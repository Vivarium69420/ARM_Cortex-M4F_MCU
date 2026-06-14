# Embedded Systems Learning Roadmap

This repository is organized as a progressive learning path for bare-metal embedded development on the S32K144.

The goal is to understand how the hardware works by programming peripherals directly through registers.

## Phase 0: Foundations

### 1. C for Embedded Systems

Topics:

- Bitwise operators
- Pointers
- Structures
- Volatile keyword
- Memory-mapped registers
- Header files
- Linker scripts (basic)

Learning outcomes:

- Understand register-level programming
- Understand how peripheral registers are accessed in C

---

### 2. ARM Cortex-M4 Fundamentals

Topics:

- CPU registers
- Stack and heap
- Program Counter (PC)
- Link Register (LR)
- Vector table
- Reset handler
- Exceptions and interrupts

Learning outcomes:

- Understand what happens between reset and `main()`
- Understand the Cortex-M execution model

---

## Phase 1: Digital I/O

### 3. Peripheral Clock Controller (PCC)

Reference Manual:

- Chapter 29

Topics:

- Clock gating
- Peripheral enable sequence

Project ideas:

- Enable PORT clock
- Verify peripheral activation

---

### 4. Port Control and Interrupts (PORT)

Reference Manual:

- Chapter 12

Topics:

- Pin multiplexing
- Pull-up and pull-down resistors
- Input filtering
- Interrupt configuration

Project ideas:

- Configure GPIO pins
- Configure external interrupts

---

### 5. General Purpose Input/Output (GPIO)

Reference Manual:

- Chapter 13

Topics:

- Inputs
- Outputs
- Reading switches
- Driving LEDs

Project ideas:

- Blink LED
- Button controls LED
- LED toggle on button press

---

### 6. GPIO Interrupts

Topics:

- Interrupts vs polling
- NVIC
- ISR design

Project ideas:

- Button interrupt toggles LED
- Multiple interrupt sources

---

## Phase 2: Timing

### 7. LPIT (Low-Power Interrupt Timer)

Topics:

- Periodic interrupts
- Time base generation

Project ideas:

- Blink LED every second
- Multiple software timers

---

### 8. SysTick Timer

Topics:

- Cortex-M system timer
- Delay generation

Project ideas:

- Millisecond delay library
- Non-blocking timing

---

### 9. Watchdog (WDOG)

Topics:

- Safety mechanisms
- Watchdog refresh sequence

Project ideas:

- Disable watchdog
- Periodically service watchdog

---

## Phase 3: Communication

### 10. LPUART

Topics:

- Baud rate configuration
- Transmission and reception

Project ideas:

- UART Hello World
- Echo terminal

---

### 11. SPI

Topics:

- Master/slave communication
- Clock polarity and phase

Project ideas:

- Read data from an external sensor

---

### 12. I2C

Topics:

- Addressing
- ACK/NACK handling

Project ideas:

- Interface with EEPROM or sensor

---

## Phase 4: Analog Peripherals

### 13. ADC

Topics:

- Sampling
- Conversion
- Resolution

Project ideas:

- Read potentiometer
- Display readings over UART

---

### 14. DAC (if applicable)

Topics:

- Analog signal generation

Project ideas:

- Generate simple waveforms

---

## Phase 5: PWM and Motor Control

### 15. FlexTimer Module (FTM)

Topics:

- PWM generation
- Duty cycle control
- Frequency configuration

Project ideas:

- RGB LED fading
- Servo control

Board LED mapping:

| LED   | Pin   | FTM Channel |
| ----- | ----- | ----------- |
| Red   | PTD15 | FTM0_CH0    |
| Green | PTD16 | FTM0_CH1    |
| Blue  | PTD0  | FTM0_CH2    |

---

## Phase 6: Automotive Communication

### 16. CAN (FlexCAN)

Topics:

- CAN frames
- Arbitration
- Message identifiers

Project ideas:

- Send CAN messages
- Receive CAN messages

---

### 17. Advanced FlexCAN

Topics:

- Filtering
- Mailboxes
- Error handling

Project ideas:

- Multi-node CAN network

---

## Phase 7: Direct Memory Access

### 18. eDMA

Topics:

- Peripheral-to-memory transfers
- Memory-to-memory transfers

Project ideas:

- ADC to RAM without CPU intervention

---

## Phase 8: Real-Time Operating Systems

### 19. FreeRTOS

Topics:

- Tasks
- Queues
- Semaphores
- Mutexes

Project ideas:

- Multitasking LED controller
- UART command processor

---

## Phase 9: Professional Embedded Development

### 20. Debugging

Topics:

- OpenOCD
- GDB
- Breakpoints
- Watchpoints

---

### 21. Linker Scripts

Topics:

- Memory sections
- Startup code
- Flash and RAM layout

---

### 22. Memory Layout

Topics:

- Stack
- Heap
- BSS
- Data
- Text sections

---

# Recommended Study Order

```text
C Language
    ↓
ARM Cortex-M4
    ↓
PCC
    ↓
PORT
    ↓
GPIO
    ↓
GPIO Interrupts
    ↓
LPIT
    ↓
SysTick
    ↓
Watchdog
    ↓
UART
    ↓
ADC
    ↓
FTM / PWM
    ↓
SPI
    ↓
I2C
    ↓
CAN
    ↓
DMA
    ↓
FreeRTOS
    ↓
Advanced Debugging
```
