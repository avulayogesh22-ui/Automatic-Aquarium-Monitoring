# Automatic Aquarium Monitoring

A microcontroller monitors aquarium conditions. The C example separates out-of-range readings from invalid sensor data.

**Résumé project** · Microcontroller · Sensors · Monitoring

![Automatic Aquarium Monitoring concept](docs/concept.webp)

*Concept illustration for the engineering portfolio.*

## How it works

1. Collect environmental sensor readings.
2. Process the readings in embedded logic.
3. Monitor aquarium conditions automatically.

The example accepts configurable thresholds. Actual sensor types and calibration values are undocumented.

## Run the C example

[aquarium.c](src/aquarium.c) isolates the decision logic so you can test it without a board. This educational example runs on a computer and does not include hardware drivers or the original board firmware.

```sh
gcc -std=c11 -DTEST src/aquarium.c -o check
./check
```

The program exits silently when all assertions pass. Hardware behavior requires separate validation.

## Next iteration

Document actual sensors, thresholds, calibration, logging and fail-safe behavior.

[View the project on my portfolio](https://avula-yogesh.dearpause16.chatgpt.site/projects/aquarium) · Avula Yogesh
