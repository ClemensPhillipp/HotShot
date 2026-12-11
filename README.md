# Hot Shot

Drives a servo through pullback, launch, damped bounce and return for the Slingshot-style model.

[Hot Shot on mini-fair](https://mini-fair.com/en/model/hot-shot/)

[Building instructions](https://mini-fair.com/wp-content/uploads/2025/11/Anleitung_HotShot.pdf) · [Wiring diagram](https://mini-fair.com/wp-content/uploads/2025/11/wiring_HotShot.pdf) · [STL files on Cults3D](https://cults3d.com/en/3d-model/game/3d-printable-hully-gully-ride-ho-scale](https://cults3d.com/en/3d-model/game/3d-printable-hot-shot-ride-ho-scale-slingshot-bungee-ride)

## Build and upload

1. Copy [`HotShot.ino`](HotShot.ino) into a folder named `HotShot` and open it in the Arduino IDE.
2. In Boards Manager, install the package for the board specified in the wiring diagram. Select your board and serial port under **Tools**.
3. Install **Servo** from Library Manager. Click **Verify** and then **Upload**. Keep the linkage free during the first test.

## Pin assignments

These are the pin numbers used by the sketch. Use the model documentation for the power supply and complete wiring.

| Arduino pin | Connection |
| --- | --- |
| D9 | Launch servo |

## Configuration

Set `startPos`, `launchPos`, `bounceCount` and `bounceAmplitude` to fit the linkage. Check the two endpoint angles before mounting the servo horn.

## License

The original mini-fair firmware and repository documentation are covered by the [MIT License](LICENSE). See [third-party notices](THIRD_PARTY_LICENSES.md) for the Arduino platform and libraries. Downloadable model files follow the terms on their own listing.
