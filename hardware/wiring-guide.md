# Wiring guide

The following table is a **proposed pin mapping for the reconstructed sketch**. The original report's circuit photo is not a complete pin-by-pin schematic. Match the table to your actual module labels and verify before connecting power.

## Signal connections

| Component connection | Arduino / destination |
|---|---|
| DHT11 DATA | D2 |
| DHT11 VCC / GND | Suitable module supply / common GND |
| MQ-135 AO | A0 |
| MQ-135 VCC / GND | Suitable regulated 5 V supply / common GND |
| Red LED anode via 220 Ω resistor | D3 |
| Green LED anode via 220 Ω resistor | D4 |
| Blue LED anode via 220 Ω resistor | D5 |
| LED cathodes | Common GND |
| Relay IN | D6 |
| Relay VCC / GND | Suitable 5 V supply / common GND (for the assumed non-isolated control module) |
| Push button | Between D7 and GND |

The code enables the Arduino's internal pull-up for D7. The button is active when held down. The assumed relay is active-low; verify the module's operation with no load attached before connecting the fan. The firmware constants `RELAY_ON` and `RELAY_OFF` can be reversed for an active-high module.

## Fan connection

Use the relay's normally-open contact to switch a separate regulated **5 V DC** fan supply (positive supply to COM, NO to fan positive, fan negative to supply negative). Confirm contact ratings, fan current, and suitable motor suppression before assembly. Keep the fan disconnected during initial sensor and relay tests. Never drive the fan directly from an Arduino GPIO pin.

The sensor and relay modules must receive suitable power; do not assume the Arduino's USB/5 V output can supply all loads. Keep supplies appropriately arranged; do not tie separate positive supply outputs together. Use only low-voltage DC prototype components, not mains wiring.

## Original circuit illustration

![Circuit illustration from the project report](circuit-diagram.jpg)

Source: report Figure 5.4. This is an illustrative photo, not a validated electrical schematic; use the pin table for the included firmware.

## Bring-up checklist

1. With power disconnected, confirm all connections and resistor placement.
2. Connect the Arduino by USB with the fan load disconnected.
3. Verify sensor values in Serial Monitor, then test the red, green and blue LEDs and relay behavior.
4. Connect the fan only after confirming the relay state and the supply/load ratings.
5. Let the MQ-135 stabilize according to its module instructions. Adjust the experimental thresholds for your setup only after calibration.
6. Press and hold the button for at least one sample cycle to test the warning behavior; release it to resume automatic operation.

Use the prototype on a bench, not inside a helmet while it is worn. The build contains no UV lamp.
