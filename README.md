# Helmet Hygiene System

An Arduino-based embedded systems prototype that monitors temperature, humidity and air-quality trends inside a helmet and demonstrates automatic ventilation and visual hygiene alerts.

**Academic project · Design Thinking · VNR VJIET · May 2026**

[Watch the project demo video](https://drive.google.com/file/d/1KaYfFHGEJK7Alk6tbTz7iz699jY15JYc/view?usp=drive_link) | [Hardware setup](hardware/wiring-guide.md) | [Firmware](firmware/HelmetHygiene/HelmetHygiene.ino) | [Results](results/test-results.md)

<table>
  <tr>
    <td align="center"><img src="images/hardware-setup.jpg" width="240" alt="Original prototype with green LED lit"><br>Normal-condition demonstration</td>
    <td align="center"><img src="images/working-prototype.jpg" width="240" alt="Original Arduino prototype with red LED lit"><br>Elevated-condition demonstration</td>
  </tr>
</table>

## Problem statement

Helmets used by commuters, students, delivery riders and shared-helmet services can accumulate sweat, moisture and unpleasant odours. Regular manual cleaning is often inconvenient, and users lack an easy way to recognize conditions that may require attention.

## Proposed solution

The prototype uses an Arduino Uno, a DHT11 temperature and humidity sensor and an MQ-135 gas sensor. It evaluates sensor readings against configurable thresholds, provides visual feedback through LEDs and is designed to activate a DC fan when conditions exceed those thresholds. A push button allows a manual warning-mode demonstration.

The blue LED represents a proposed sanitization stage; **it is not a UV sterilizer**. The prototype does not directly measure bacteria or establish that a helmet is safe to wear.

## Features

- Automatic monitoring of temperature, relative humidity and raw gas-sensor readings.
- Rule-based classification with green and red status LEDs.
- Fan activation through a relay when any threshold is exceeded.
- Blue LED to represent the sanitization concept during ventilation.
- Manual warning simulation using a push button.
- Live sensor readings and status messages in the Arduino Serial Monitor.

## Tech stack

| Layer | Technology |
|---|---|
| Microcontroller | Arduino Uno |
| Programming | Arduino C/C++ (Arduino IDE) |
| Temperature and humidity | DHT11 |
| Gas-sensing proxy | MQ-135 (analog output) |
| Output | Red, green and blue LEDs; 5 V DC fan via relay |
| Testing | Arduino Serial Monitor; threshold checks |

See the [complete component list](hardware/components.md) and [wiring guide](hardware/wiring-guide.md).

## How it works

```mermaid
flowchart TD
    A[Read DHT11 and MQ-135] --> B{Valid sensor readings?}
    B -- No --> C[Show sensor error]
    B -- Yes --> D{Warning threshold exceeded or demo button held?}
    D -- Yes --> E[Red and blue LEDs ON; fan ON]
    D -- No --> F[Green LED ON; fan OFF]
    C --> G[Wait and read again]
    E --> G
    F --> G
    G --> A
```

The classification rules documented in the report are:

| Parameter | Elevated-condition threshold |
|---|---:|
| Temperature | > 35 °C |
| Relative humidity | > 70% |
| MQ-135 raw analog reading | > 400 (ADC counts) |

Only one parameter needs to exceed its threshold to trigger a warning. These are experimental project settings, not validated medical or hygiene limits. Temperature and humidity at the thresholds themselves do not trigger a warning.

The diagram includes a sensor-error state and demo-button behavior implemented in the reconstructed sketch. See the [working principle](documentation/working-principle.md) for details.

## Getting started

1. Install Arduino IDE from [arduino.cc](https://www.arduino.cc/en/software).
2. In Arduino IDE Library Manager, install **DHT sensor library** by Adafruit and **Adafruit Unified Sensor**.
3. Assemble the low-voltage circuit using the [wiring guide](hardware/wiring-guide.md). Confirm the hardware pin assignments and relay polarity first.
4. Open `firmware/HelmetHygiene/HelmetHygiene.ino`.
5. Connect the Arduino Uno using USB, select **Arduino Uno** and the correct serial port, then upload.
6. Open Serial Monitor at **9600 baud**. Observe the readings and indicators; hold the demo button to simulate a warning condition.

The source report did not include the original sketch or a complete pin table. This repository therefore provides a reconstructed reference implementation with explicit pin choices, not an identical copy of the original firmware.

## Demonstrated results

| Condition | Temperature | Humidity | MQ-135 raw | Reported fan status |
|---|---:|---:|---:|---|
| Within limits | 31.00 °C | 67.40% | 63 | OFF |
| Elevated humidity | 26.60 °C | 74.60% | 266 | ON |

Both rows were transcribed from the original project's Serial Monitor screenshots. The second reading triggered the humidity rule even though temperature and gas readings were below their thresholds.

### Within-limit condition

![Original Serial Monitor screenshot showing Fan OFF](results/hygienic-condition.png)

### Elevated condition

![Original Serial Monitor screenshot showing Fan ON](results/unhygienic-condition.png)

See [test results and limitations](results/test-results.md), [transcribed readings](results/observed-readings.csv) and [threshold tests](tests/README.md).

## User research

The original survey charts show 100 responses for the multiple-choice questions and 40 responses for improvement suggestions.

- 57% reported sweat smell as a helmet problem.
- 47% cleaned their helmets monthly/rarely or never.
- 38% would use an automatic cleaning/drying device; another 29% answered maybe.

[Survey results and original charts](survey/survey-results.md) | [Design thinking process](documentation/design-thinking.md)

## Repository contents

| Location | Description |
|---|---|
| `firmware/` | Reference Arduino sketch and reusable threshold logic |
| `hardware/` | Bill of materials, circuit illustration and pin connections |
| `documentation/` | Project overview, design process, working principle and future scope |
| `images/` | Original report's prototype photos and mind map |
| `results/` | Serial Monitor screenshots, readings and result interpretation |
| `survey/` | User research questions, aggregate findings and charts |
| `tests/` | Reproducible host-side threshold tests |
| `demo/` | Project video link |

## Future improvements

- Calibrate sensor baselines and investigate time-based ventilation and hysteresis.
- Add a display, IoT monitoring and optional mobile notifications.
- Evaluate drying effectiveness and battery-powered operation.
- Investigate separately validated, professionally engineered sanitization methods; no UV hardware is used in this reference prototype.

## Team and acknowledgement

**Valluru Srinivas · Vishwen Reddy · Godavarti Sindhu · S. Jyothi Teja**

Under the guidance of **Dr. Priyanka Veeramosu**, Senior Assistant Professor, Centre for Presencing and Design Thinking, VNR VJIET.

This repository is adapted from the team's May 2026 academic project report. Report-derived images and measurements are retained with their original context. The firmware and wiring table are a reference reconstruction. See [source and scope notes](documentation/project-overview.md).
