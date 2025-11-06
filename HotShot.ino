#include <Servo.h>

Servo slingshotServo;

// --- Configuration ---
const int servoPin = 9;             // Servo signal pin
const int startPos = 180;           // Start position (down)
const int launchPos = 60;           // Maximum pullback angle (launch)
const int bounceCount = 6;          // Number of swings
const int bounceAmplitude = 25;     // Swing amplitude in degrees
const int bounceDelay = 200;        // Time between bounce motions (ms)
const int pause = 5000;             // Pause between shots (ms)
float dampingFactor = 0.8;          // Damping factor per cycle (0.8 = 80%)
int stepDelay = 10;                 // Delay between servo updates (ms)
int stepsPerCycle = 60;             // Smoothness of motion (higher = smoother)

void setup() {
  slingshotServo.attach(servoPin);
  slingshotServo.write(startPos);
  delay(1000);  // Short pause at startup
}

void loop() {
  // --- Fast upward shot ---
  shootUp();

  // --- Bouncing / swinging motion ---
  bounce();

  // --- Hold at top for 2 seconds ---
  slingshotServo.write(launchPos);
  delay(2000);

  // --- Slowly return to start position ---
  lowerDown();

  // --- Pause before repeating ---
  delay(pause);
}

// --- Quick launch motion ---
void shootUp() {
  for (int pos = startPos; pos >= launchPos; pos -= 10) {
    slingshotServo.write(pos);
    delay(20);  // Smaller delay = faster launch
  }
}

// --- Smooth, damped bounce motion ---
void bounce() {
  int totalCycles = bounceCount;       // Number of oscillations
  int base = launchPos;                // Center position of the movement
  float amplitude = bounceAmplitude;   // Starting amplitude in degrees

  // Total motion steps = number of cycles * steps per cycle
  int totalSteps = bounceCount * stepsPerCycle;

  for (int step = 0; step < totalSteps; step++) {
    // Calculate current phase (radians)
    float phase = (step / (float)stepsPerCycle) * 2 * PI;

    // Damping over time: exponentially decreasing amplitude
    float currentAmplitude = amplitude * pow(dampingFactor, step / (float)stepsPerCycle);

    // Calculate servo position using sine wave
    int pos = base + sin(phase) * currentAmplitude;

    // Safety limits
    if (pos > startPos) pos = startPos;
    if (pos < launchPos) pos = launchPos;

    slingshotServo.write(pos);
    delay(stepDelay);
  }
}

// --- Slowly lower back to the starting position ---
void lowerDown() {
  for (int pos = launchPos; pos <= startPos; pos++) {
    slingshotServo.write(pos);
    delay(30);  // Larger delay = slower descent
  }
}
