![Upper Limb Rehabilitation Device cover](cover.png)

<div align="center">

# Upper Limb Rehabilitation Device

**Motion-tracking therapy device for stroke recovery**

![Motion tracking](https://img.shields.io/badge/Motion_tracking-informational?style=for-the-badge) ![Stroke rehab](https://img.shields.io/badge/Stroke_rehab-informational?style=for-the-badge) ![Prototyping](https://img.shields.io/badge/Prototyping-informational?style=for-the-badge)

![Status](https://img.shields.io/badge/Status-Portfolio_Project-blue?style=for-the-badge)

</div>

---

## Overview

A lightweight, portable device that tracks arm motion to guide upper limb therapy after stroke, with motion-tracking sensors giving precise feedback during therapy exercises.

> Note: Appears in both electrical and industrial portfolios; one repo only, no duplicate.

## Highlights

- Precise motion feedback during exercises
- Lightweight build, compact power supply
- 3D-modelled first, then built and tested as hardware
- Also featured in the industrial design portfolio

## Tools and methods

| Area | Detail |
|---|---|
| Category | Electrical and Robotics |
| Tools | Motion tracking, Stroke rehab, Prototyping |

## Repository contents

- `cover.png`: project cover (1280 x 640), also the social preview image
- `README.md`: this file
- `meta.txt`: repository description and topics for setup

Source material is drawn from Hafizur Rahman Chowdhury's portfolio. Project images are shown whole and uncropped in the cover.

## Author

**Hafizur Rahman Chowdhury**, Medical Physics and Biomedical Instrumentation Graduate, Tampere University.

- GitHub: https://github.com/zanydruid6
- LinkedIn: https://www.linkedin.com/in/hafizur-rahman-chowdhury-96387b192/
- ORCID: https://orcid.org/0009-0004-8128-5737

Educational and portfolio project. Not a medical device and not for clinical use.

## Block diagram

```mermaid
flowchart LR
 Motion[Motion tracking sensors] --> MCU[Controller]
 MCU --> FB[Exercise feedback]
 P[Compact power supply] --> MCU
```

Diagram drawn from the components documented above. It is a system block diagram, not a wiring schematic.

## Arduino code

- `arduino/upper_limb_example.ino`: example reconstruction sketch showing the documented flow. It is not the original project code, and pin numbers are examples.

## Hardware and circuit images

The project image is in `cover.png` at the top of this README, shown whole. Local source note: upper_hw.jpg, upper_elec.jpg, upper_3d.jpg in portfolio assets. Separate binary photo files cannot be pushed through the current GitHub connector text route, so no photo is fabricated here.
