# Results and verification

## Recorded project evidence

The screenshots are extracted from report Figures 5.3(a) and 5.3(b). The fully visible rows are transcribed into [observed-readings.csv](observed-readings.csv).

### Within project thresholds

![Original hygienic-condition output](hygienic-condition.png)

Example: 31.00 °C, 67.40% humidity and raw gas reading 63. All are within the project limits. The Serial Monitor reported **Fan OFF - Hygienic**.

### Elevated humidity

![Original unhygienic-condition output](unhygienic-condition.png)

Example: 26.60 °C, 74.60% humidity and raw gas reading 266. Humidity exceeded 70%, which explains the **Fan ON - Unhygienic** message. Temperature and gas readings did not exceed their thresholds.

## Reference firmware test cases

The cases below represent logic checks, not additional physical prototype measurements.

| Case | Input (°C, %, raw ADC) | Expected reference state |
|---|---|---|
| Normal | 31.0, 67.4, 63 | Within limits |
| Humidity high | 26.6, 74.6, 266 | Elevated |
| Temperature high | 36, 60, 200 | Elevated |
| Gas high | 30, 65, 401 | Elevated |
| Exact thresholds | 35, 70, 400 | Within limits |
| Demo button held | 30, 60, 200 | Elevated |
| DHT read fails | NaN, 60, 200 | Sensor error |

See [reproducible tests](../tests/README.md).

## Limitations

The report supports a qualitative demonstration of condition classification and commanded fan states. It does not provide an independently measured fan response, microbial counts, a validated hygiene threshold, a calibrated MQ-135 concentration, a drying time comparison, latency metrics or accuracy percentages. No such results are invented here. The project is a proof of concept.
