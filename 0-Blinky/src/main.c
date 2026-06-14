#include "device_registers.h"

/*! Port PTD16, bit 16: FRDM EVB output to GREEN
 */
#define PTD16

/*! Port PTC13, bit 13: FRDM EVB input from BTN1 [SW3]
 */
#define PTC13 13

int main(void) {

  /*!
   * Pins definitions
   * ===================================================
   *
   * Pin number        | Function
   * ----------------- |------------------
   * PTD16             | GPIO [BLUE LED]
   * PTC13             | GPIO [SW3]
   *
   */

  /*!
   * Initialization
   * ===================================================
   */

  /*!
   * Infinite for:
   * ========================
   */
  for (;;) {

    /*! -If Pad Data Input = 1 (BTN0 [SW2] pushed)
     *
     * Clear Output on port D0 (LED on)
     *
     */
  }
}
