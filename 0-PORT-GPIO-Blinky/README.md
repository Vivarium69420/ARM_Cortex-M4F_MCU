# Dual Push Button Control of LEDs (SW2 & SW3)

## Objective

Demonstrate the use of multiple GPIO inputs and outputs on the S32K144.

Behavior:

| Input       | Output            |
| ----------- | ----------------- |
| SW3 (PTC13) | Green LED (PTD16) |
| SW2 (PTC12) | Blue LED (PTD0)   |

When a button is pressed, its corresponding LED turns ON.

When released, the LED turns OFF.

---

# Hardware Mapping

## Inputs

| Signal | Port  | Pin        |
| ------ | ----- | ---------- |
| SW3    | PTC13 | GPIO Input |
| SW2    | PTC12 | GPIO Input |

## Outputs

| Signal    | Port  | Pin         |
| --------- | ----- | ----------- |
| Green LED | PTD16 | GPIO Output |
| Blue LED  | PTD0  | GPIO Output |

---

# Peripheral Concepts

## 1. PCC - Peripheral Clock Control

Before a peripheral can be used, its clock must be enabled.

```c
PCC->PCCn[PCC_PORTC_INDEX] = PCC_PCCn_CGC_MASK;
PCC->PCCn[PCC_PORTD_INDEX] = PCC_PCCn_CGC_MASK;
```

Purpose:

- Enable PORTC module
- Enable PORTD module

Without clock gating, register writes have no effect.

---

## 2. PORT - Pin Configuration

Each physical pin supports multiple alternate functions.

The PCR (Pin Control Register) selects the active function.

```c
PORTC->PCR[13] = PORT_PCR_MUX(1);
PORTC->PCR[12] = PORT_PCR_MUX(1);
PORTD->PCR[16] = PORT_PCR_MUX(1);
PORTD->PCR[0]  = PORT_PCR_MUX(1);
```

MUX = 1 selects GPIO mode.

---

## 3. GPIO Direction Control

The PDDR register determines whether a pin is used as input or output.

### Inputs

```c
PTC->PDDR &= ~(1 << PTC13);
PTC->PDDR &= ~(1 << PTC12);
```

### Outputs

```c
PTD->PDDR |= (1 << PTD16);
PTD->PDDR |= (1 << PTD0);
```

---

## 4. Reading Button States

The PDIR register contains the logic level present on the pin.

```c
PTC->PDIR & (1 << PTC13)
PTC->PDIR & (1 << PTC12)
```

If the selected bit is 1, the input is HIGH.

---

## 5. Controlling LEDs

### Turn LED ON

```c
PTD->PCOR = (1 << PTD16);
PTD->PCOR = (1 << PTD0);
```

### Turn LED OFF

```c
PTD->PSOR = (1 << PTD16);
PTD->PSOR = (1 << PTD0);
```

### Toggle LED

```c
PTD->PTOR = (1 << PTD16);
```

---

# Program Flow

```text
Initialize clocks
        |
Configure GPIO pins
        |
+----------------------+
| Infinite loop        |
|                      |
| Read SW3             |
| Update Green LED     |
|                      |
| Read SW2             |
| Update Blue LED      |
+----------------------+
```

---

# Registers Used

| Register | Purpose                          |
| -------- | -------------------------------- |
| PCCn     | Enable peripheral clocks         |
| PCR      | Configure pin function           |
| PDDR     | Configure input/output direction |
| PDIR     | Read pin state                   |
| PSOR     | Set output bit                   |
| PCOR     | Clear output bit                 |
| PTOR     | Toggle output bit                |

---

# Reference Manual Study Path

## Chapter 1: PCC

Learn:

- Clock gating
- Peripheral activation

Registers:

- PCCn

---

## Chapter 2: PORT

Learn:

- Pin multiplexing
- Input filtering
- Pull-up and pull-down resistors
- Interrupt configuration

Registers:

- PCR

---

## Chapter 3: GPIO

Learn:

- PDDR
- PDIR
- PDOR
- PSOR
- PCOR
- PTOR

This project uses every fundamental GPIO operation.

---

# Learning Outcomes

After completing this example you should understand:

✓ Peripheral clock enabling

✓ GPIO pin multiplexing

✓ GPIO input configuration

✓ GPIO output configuration

✓ Reading switch states

✓ Controlling LEDs

✓ Register-level programming on S32K144

---

# Suggested Next Exercises

1. Toggle LED on button press
2. Add software debouncing
3. Use GPIO interrupts
4. Control RGB LED colors
5. Blink LED using LPIT timer
6. Read button state through interrupt service routines
