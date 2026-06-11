#include "sl_emlib_gpio_simple_init.h"
#include "sl_emlib_gpio_init_FLASH_CS_config.h"
#include "sl_emlib_gpio_init_PE_config.h"
#include "sl_emlib_gpio_init_POT_CS_config.h"
#include "em_gpio.h"
#include "em_cmu.h"

void sl_emlib_gpio_simple_init(void)
{
  CMU_ClockEnable(cmuClock_GPIO, true);
  GPIO_PinModeSet(SL_EMLIB_GPIO_INIT_FLASH_CS_PORT,
                  SL_EMLIB_GPIO_INIT_FLASH_CS_PIN,
                  SL_EMLIB_GPIO_INIT_FLASH_CS_MODE,
                  SL_EMLIB_GPIO_INIT_FLASH_CS_DOUT);

  GPIO_PinModeSet(SL_EMLIB_GPIO_INIT_PE_PORT,
                  SL_EMLIB_GPIO_INIT_PE_PIN,
                  SL_EMLIB_GPIO_INIT_PE_MODE,
                  SL_EMLIB_GPIO_INIT_PE_DOUT);

  GPIO_PinModeSet(SL_EMLIB_GPIO_INIT_POT_CS_PORT,
                  SL_EMLIB_GPIO_INIT_POT_CS_PIN,
                  SL_EMLIB_GPIO_INIT_POT_CS_MODE,
                  SL_EMLIB_GPIO_INIT_POT_CS_DOUT);
}
