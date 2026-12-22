# Hardware components

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino Uno | 1 | Reads sensors and controls the outputs |
| DHT11 sensor module | 1 | Temperature and relative humidity |
| MQ-135 gas sensor module | 1 | Raw analog gas-sensing signal |
| Red LED | 1 | Warning indication |
| Green LED | 1 | Within-limit indication |
| Blue LED | 1 | Simulated sanitization-stage indication |
| 220 Ω resistors | 3 | Current limiting, one per LED |
| 5 V DC fan | 1 | Ventilation concept |
| 5 V relay module | 1 | Controls fan power using a signal from Arduino |
| Push button | 1 | Manual warning demonstration |
| Breadboard | 1 | Prototype connections |
| Jumper wires | As required | Interconnections |
| USB data cable | 1 | Arduino programming and USB connection |
| Suitable regulated 5 V adapter | 1 | Separate fan supply and, if required, module power |

Source: report Table 5.1 and abstract. The report lists a USB cable twice; combined here. The push button is described in the report's abstract and working design although omitted from its component table.

A bare DHT11 may need a pull-up resistor on its data line; confirm the module documentation. Use the MQ-135 **analog** output, not its digital comparator output. Select a relay, regulated supply and wiring appropriate for the load.

No UV-C lamp is included in this build. The blue LED is a visible demonstration indicator, not a sterilization device.

## Software

- Arduino IDE
- Arduino Uno board support
- Adafruit DHT sensor library and Adafruit Unified Sensor
- Serial Monitor (9600 baud in the reference sketch)
