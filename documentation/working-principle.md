# Working principle

## Inputs

- DHT11: temperature in degrees Celsius and relative humidity in percent.
- MQ-135: raw analog ADC reading (0–1023 for Arduino Uno); a non-specific gas-sensing proxy, not a calibrated gas concentration.
- Push button: when held, requests a warning demonstration in the reference sketch (with valid sensor readings).

## Processing

The Arduino evaluates the following condition each sample:

```text
temperature > 35 OR humidity > 70 OR gas reading > 400
```

The reference sketch samples approximately every 2 seconds at a 9600 baud Serial Monitor setting. It treats invalid temperature/humidity values or out-of-range humidity/ADC values as a sensor error. A held button simulates an elevated condition but cannot force a green indication.

## Outputs

| State | Red LED | Green LED | Blue LED | Fan relay |
|---|---|---|---|---|
| Within project limits | OFF | ON | OFF | OFF |
| Elevated reading / demo warning | ON | OFF | ON | ON |
| Invalid sensor reading | ON | OFF | OFF | OFF |

After the next valid reading returns within limits and the button is released, the green LED turns on and fan command turns off. No timing hysteresis is implemented in the baseline reference sketch.

## What the prototype does not establish

The sensor thresholds are design choices and the green LED means only that these environmental readings are within those settings. The sensors do not identify microorganisms; the fan provides intended ventilation, and the blue LED represents a sanitization concept. No real UV sterilization is implemented or verified. The screenshots show serial messages, not measured fan speed, drying efficacy or bacterial reduction.
