# Project overview

## Title

Helmet Hygiene System

## Context

Design Thinking project, Centre for Presencing and Design Thinking, VNR VJIET, May 2026.

## Objective

Create a compact, affordable proof of concept for monitoring environmental conditions inside helmets and demonstrating automatic ventilation and visually understandable status feedback.

## Problem and motivation

Sweat, moisture and poor ventilation are common concerns for daily helmet users. Shared helmets may also raise concerns about cleaning between users. The team focused on identifying conditions associated with discomfort and hygiene maintenance needs and demonstrating an accessible embedded solution.

## Scope and implementation

Arduino Uno reads DHT11 temperature and humidity and an MQ-135 raw analog signal. The report defines fixed thresholds and describes red/green status LEDs, a fan, blue sanitization indicator and a demo button. The most clearly documented evidence consists of prototype photos, Serial Monitor output and survey charts.

The report's abstract clarifies that the blue LED represents sanitization and actual UV integration is a future enhancement, although some other chapters describe UV sterilization more broadly. This repository follows the abstract's narrower, demonstrated scope. No direct bacterial measurement, microbial reduction test or verified sterilization result is provided.

## Source and provenance

This repository was prepared from the team's 31-page May 2026 Design Thinking project report:

- Abstract and chapters 1–3: problem and objectives.
- Chapter 4 and Figure 4.1: ideation mind map.
- Chapter 5, Figures 5.1–5.4 and Table 5.1: components, prototype photos, circuit illustration, thresholds and Serial Monitor results.
- Chapters 6–7: mentor feedback, conclusions and future scope.
- Appendix A: survey questionnaire and aggregate response charts.

The original report does not include the actual Arduino source code, exact wiring pin map, relay polarity, sensor calibration details or full measured test logs. The reference firmware and wiring guide here were reconstructed from the documented behavior. Original report figures have been extracted as supporting evidence. The complete academic report is not included in the public-facing repository because it contains student registration details and academic certificate pages; project content is summarized here instead.

## Contributors

- Valluru Srinivas
- Vishwen Reddy
- Godavarti Sindhu
- S. Jyothi Teja

Faculty guide: Dr. Priyanka Veeramosu, Senior Assistant Professor.
