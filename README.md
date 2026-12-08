<!-- File: agricultural-robotic-arm/README.md -->
# Multifunctional Robotic Arm for an Agricultural Robot

Team project carried out during an academic internship at **General Invasion Sarl (YoupiLab)**, Benin, in August–September 2024, as part of the Bachelor's programme in Embedded Systems and IoT (SEIoT) at IFRI, University of Abomey-Calavi.

**Team:** Elvis Yélian ADJAKOTAN, Tcha-Sousso Ferdinand ATI, Kévino DEDEGBE, Bion Trinité CODJIA

![Robotic arm prototype](images/arm_prototype.jpg)

## Goal

The arm was designed to be mounted on a mobile agricultural robot and to handle different tools for four tasks: **weeding, spraying, harvesting and sowing**.

## Design

| Part | Choice |
|---|---|
| Structure | Plywood segments, modelled beforehand in Tinkercad |
| Degrees of freedom | Two joints, one base rotation and a gripper |
| Actuators | Servomotors (360° continuous rotation and positional) |
| Control | Arduino Uno, two analogue joysticks (manual teleoperation) |
| Power | External supply for the servos |

The code is in [`robotic_arm.ino`](robotic_arm.ino).

## Results

| Function | Status |
|---|---|
| Harvesting | Working, but not fully reliable |
| Weeding | Not implemented |
| Spraying | Not implemented |
| Sowing | Not implemented |

## What we learned

- **Precision.** The 360° continuous-rotation servos cannot hold an angle: they can only turn in one direction or the other, stop, or change speed. This made precise positioning impossible. The next step is to replace them with 180° positional servos.
- **Power.** The servos draw significant current, so they need a supply separate from the Arduino.
- **Autonomy.** The arm only goes where an operator steers it with the joysticks. Picking a fruit autonomously would require perception (a camera to detect and locate the target) and motion planning. This is the gap I want to address in my master's studies.

## Documents

- [Internship report (French)](docs/rapport_bras_robotique.pdf)
- More photos in [`images/`](images/)
