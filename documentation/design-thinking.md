# Design thinking process

| Stage | Project activity |
|---|---|
| Empathize | Interviews and a questionnaire for students, commuters, riders and other helmet users |
| Define | Identified discomfort from sweat, moisture, odour, infrequent cleaning and the absence of a simple status indicator |
| Ideate | Mapped user needs to possible sensor, LED, fan and sanitization concepts; prioritized simplicity, feasibility and cost |
| Prototype | Selected Arduino, DHT11 and MQ-135 sensing, status LEDs and fan control |
| Test | Demonstrated within-limit and elevated-humidity conditions via prototype photos and Serial Monitor output |

## Association-based mind map

![Original mind map from the project report](../images/mind-map.png)

This figure reflects the original ideation, including UV-C as a proposed sanitization concept; the actual reference build uses a blue LED indicator only.

## Evaluation

- **Desirability:** addresses self-reported sweat smell, discomfort and a need for convenient maintenance.
- **Feasibility:** uses familiar Arduino hardware and simple threshold logic.
- **Viability:** aims for a low-cost, accessible design; no verified cost analysis or commercial deployment is claimed.

## Mentor feedback

The report credits mentor guidance with simplifying implementation, clarifying the association-based mind map and improving documentation with circuit diagrams, thresholds and prototype evidence.

See [survey results](../survey/survey-results.md) and [test results](../results/test-results.md).
