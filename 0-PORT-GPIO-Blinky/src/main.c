#include "device_registers.h"

/*! Port PTD0, bit 0: FRDM EVB output to blue LED
 */
#define PTD0 0

/*! Port PTD16, bit 16: FRDM EVB output to GREEN
 */
#define PTD16 16

/*! Port PTC13, bit 13: FRDM EVB input from BTN1 [SW3]
 */
#define PTC13 13

/*! Port PTC12, bit 12: FRDM EVB input from BTN0 [SW2]
 */
#define PTC12 12

int main(void) {

  /*!
   * Pins definitions
   * ===================================================
   *
   * Pin number        | Function
   * ----------------- |------------------
   * PTD16             | GPIO [GREEN LED]
   * PTC13             | GPIO [SW3]
   *
   */

  /*!
   * Initialization
   * ===================================================
   */

  /* Enable clocks to peripherals (PORT modules) */
  PCC->PCCn[PCC_PORTC_INDEX] = PCC_PCCn_CGC_MASK; /* Enable clock to PORT C */
  PCC->PCCn[PCC_PORTD_INDEX] = PCC_PCCn_CGC_MASK; /* Enable clock to PORT D */

  /* Configure port C13 as GPIO input (BTN 1 [SW3] on EVB) */
  PTC->PDDR &= ~(1 << PTC13); /* Port C13: Data direction = input (default)*/
  PORTC->PCR[PTC13] = PORT_PCR_MUX(1) | PORT_PCR_PFE_MASK;

  /* Configure port C12 as GPIO input (BTN 0 [SW2] on EVB) */
  PTC->PDDR &= ~(1 << PTC12); /* Port C12: Data Direction= input (default) */
  PORTC->PCR[PTC12] =
      PORT_PCR_MUX(1) |
      PORT_PCR_PFE_MASK; /* Port C12: MUX = GPIO, input filter enabled */

  /* Configure port D16 as GPIO output (LED on EVB) */
  PTD->PDDR |= 1 << PTD16;             /* Port D16: Data Direction = output */
  PORTD->PCR[PTD16] = PORT_PCR_MUX(1); /* Port D16: GPIO */

  /* Configure port D0 as GPIO output (LED on EVB) */
  PTD->PDDR |= 1 << PTD0;             /* Port D0: Data Direction= output */
  PORTD->PCR[PTD0] = PORT_PCR_MUX(1); /* Port D0: MUX = GPIO */

  /*!
   * Infinite for:
   * ========================
   */
  for (;;) {

    /*! -If Pad Data Input = 1 (BTN1 [SW2] pushed)
     *
     * Clear Output on port D0 (LED on)
     *
     */
    if (PTC->PDIR & (1 << PTC13)) {
      PTD->PCOR |= 1 << PTD16;
    } else {
      PTD->PSOR |= 1 << PTD16;
    }

    if (PTC->PDIR & (1 << PTC12)) {
      PTD->PCOR |= 1 << PTD0;
    } else {                  /* -If BTN0 was not pushed*/
      PTD->PSOR |= 1 << PTD0; /*		Set Output on port D0 (LED off)
                               */
    }
  }
}
