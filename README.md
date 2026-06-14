<!-- markdownlint-disable MD013 -->

# ARM Cortex-M4F microcontroller

## S32K14x

- S32K14x series of devices are 32-bit general purpose automotive microcontrollers based on the Arm Cortex-M4F core. They offer superior performance, large memories and the most scalable peripherals in this class. This product series provides up to 112 MHz CPU performance with DSP and FPU support, with up to 2 MB Flash and up to 256 KB SRAM.

## Manual

- https://www.nxp.com/webapp/sps/download/preDownload.jsp?render=true

## Datasheet

- https://www.verical.com/datasheet/nxp-semiconductors-embedded-system-development-tools-s32k144evb-q100-5033020.pdf?srsltid=AfmBOop2GUYf2NdNcefMFMmT8XlgkAPN6so57sbDs26gyR_ODKM0li6D

### HMI Mapping S32K144

- Red LED: PTD15 (FTM0 CH0)
- Blue LED: PTD0 (FTM0 CH2)
- Green LED: PTD16 (FTM0 CH1)
- SW2: PTC12
- SW3: PTC13

# Archlinux Environment

- Bare-metal build:

```bash
sudo pacman -S arm-none-eabi-gcc
sudo pacman -S arm-none-eabi-newlib
sudo pacman -S arm-none-eabi-gdb
sudo pacman -S openocd
```

# Chapters

# Chapter 12 Port Control and Interrupts (PORT)

- The Port Control and Interrupt (PORT) module provides support for port control, digital filtering, and external interrupt functions.
- Modes: Run, Wait, Stop, Debug.

# Chapter 13 General-Purpose Input/Output (GPIO)

# Chapter 29 Peripheral Clock Controller (PCC)

- **Introduction**: The Peripheral Clock Control (PCC) module provides clock control and configuration for on-chip peripherals. Each peripheral has its own clock control and configuration register.
- Functional description: The PCC module provides on-chip peripherals (modules) their own dedicated PCC registers for clock gating and configuration options. Each module's PCC register contains a clock gating control bit (CGC) for the module's interface clock. **Before a module can be used, its interface clock must be enabled (CGC = 1) in the module's PCC register**.
