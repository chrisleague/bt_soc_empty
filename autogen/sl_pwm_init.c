/***************************************************************************//**
 * @file
 * @brief PWM Driver Instance Initialization
 *******************************************************************************
 * # License
 * <b>Copyright 2020 Silicon Laboratories Inc. www.silabs.com</b>
 *******************************************************************************
 *
 * SPDX-License-Identifier: Zlib
 *
 * The licensor of this software is Silicon Laboratories Inc.
 *
 * This software is provided 'as-is', without any express or implied
 * warranty. In no event will the authors be held liable for any damages
 * arising from the use of this software.
 *
 * Permission is granted to anyone to use this software for any purpose,
 * including commercial applications, and to alter it and redistribute it
 * freely, subject to the following restrictions:
 *
 * 1. The origin of this software must not be misrepresented; you must not
 *    claim that you wrote the original software. If you use this software
 *    in a product, an acknowledgment in the product documentation would be
 *    appreciated but is not required.
 * 2. Altered source versions must be plainly marked as such, and must not be
 *    misrepresented as being the original software.
 * 3. This notice may not be removed or altered from any source distribution.
 *
 ******************************************************************************/

#include "sl_pwm.h"

#include "sl_pwm_init_IN_A_config.h"

#include "sl_pwm_init_IN_B_config.h"

#include "sl_pwm_init_IN_C_config.h"

#include "sl_pwm_init_IN_C_alt_config.h"

#include "sl_pwm_init_IN_D_config.h"

#include "sl_pwm_init_IN_D_alt_config.h"


#include "sl_gpio.h"


sl_pwm_instance_t sl_pwm_IN_A = {
  .timer = SL_PWM_IN_A_PERIPHERAL,
  .channel = (uint8_t)(SL_PWM_IN_A_OUTPUT_CHANNEL),
  .port = (uint8_t)(SL_PWM_IN_A_OUTPUT_PORT),
  .pin = (uint8_t)(SL_PWM_IN_A_OUTPUT_PIN),
#if defined(SL_PWM_IN_A_OUTPUT_LOC)
  .location = (uint8_t)(SL_PWM_IN_A_OUTPUT_LOC),
#endif
};

sl_pwm_instance_t sl_pwm_IN_B = {
  .timer = SL_PWM_IN_B_PERIPHERAL,
  .channel = (uint8_t)(SL_PWM_IN_B_OUTPUT_CHANNEL),
  .port = (uint8_t)(SL_PWM_IN_B_OUTPUT_PORT),
  .pin = (uint8_t)(SL_PWM_IN_B_OUTPUT_PIN),
#if defined(SL_PWM_IN_B_OUTPUT_LOC)
  .location = (uint8_t)(SL_PWM_IN_B_OUTPUT_LOC),
#endif
};

sl_pwm_instance_t sl_pwm_IN_C = {
  .timer = SL_PWM_IN_C_PERIPHERAL,
  .channel = (uint8_t)(SL_PWM_IN_C_OUTPUT_CHANNEL),
  .port = (uint8_t)(SL_PWM_IN_C_OUTPUT_PORT),
  .pin = (uint8_t)(SL_PWM_IN_C_OUTPUT_PIN),
#if defined(SL_PWM_IN_C_OUTPUT_LOC)
  .location = (uint8_t)(SL_PWM_IN_C_OUTPUT_LOC),
#endif
};

sl_pwm_instance_t sl_pwm_IN_C_alt = {
  .timer = SL_PWM_IN_C_ALT_PERIPHERAL,
  .channel = (uint8_t)(SL_PWM_IN_C_ALT_OUTPUT_CHANNEL),
  .port = (uint8_t)(SL_PWM_IN_C_ALT_OUTPUT_PORT),
  .pin = (uint8_t)(SL_PWM_IN_C_ALT_OUTPUT_PIN),
#if defined(SL_PWM_IN_C_ALT_OUTPUT_LOC)
  .location = (uint8_t)(SL_PWM_IN_C_ALT_OUTPUT_LOC),
#endif
};

sl_pwm_instance_t sl_pwm_IN_D = {
  .timer = SL_PWM_IN_D_PERIPHERAL,
  .channel = (uint8_t)(SL_PWM_IN_D_OUTPUT_CHANNEL),
  .port = (uint8_t)(SL_PWM_IN_D_OUTPUT_PORT),
  .pin = (uint8_t)(SL_PWM_IN_D_OUTPUT_PIN),
#if defined(SL_PWM_IN_D_OUTPUT_LOC)
  .location = (uint8_t)(SL_PWM_IN_D_OUTPUT_LOC),
#endif
};

sl_pwm_instance_t sl_pwm_IN_D_alt = {
  .timer = SL_PWM_IN_D_ALT_PERIPHERAL,
  .channel = (uint8_t)(SL_PWM_IN_D_ALT_OUTPUT_CHANNEL),
  .port = (uint8_t)(SL_PWM_IN_D_ALT_OUTPUT_PORT),
  .pin = (uint8_t)(SL_PWM_IN_D_ALT_OUTPUT_PIN),
#if defined(SL_PWM_IN_D_ALT_OUTPUT_LOC)
  .location = (uint8_t)(SL_PWM_IN_D_ALT_OUTPUT_LOC),
#endif
};


void sl_pwm_init_instances(void)
{

  sl_pwm_config_t pwm_IN_A_config = {
    .frequency = SL_PWM_IN_A_FREQUENCY,
    .polarity = SL_PWM_IN_A_POLARITY,
  };

  sl_pwm_init(&sl_pwm_IN_A, &pwm_IN_A_config);

  sl_pwm_config_t pwm_IN_B_config = {
    .frequency = SL_PWM_IN_B_FREQUENCY,
    .polarity = SL_PWM_IN_B_POLARITY,
  };

  sl_pwm_init(&sl_pwm_IN_B, &pwm_IN_B_config);

  sl_pwm_config_t pwm_IN_C_config = {
    .frequency = SL_PWM_IN_C_FREQUENCY,
    .polarity = SL_PWM_IN_C_POLARITY,
  };

  sl_pwm_init(&sl_pwm_IN_C, &pwm_IN_C_config);

  sl_pwm_config_t pwm_IN_C_alt_config = {
    .frequency = SL_PWM_IN_C_ALT_FREQUENCY,
    .polarity = SL_PWM_IN_C_ALT_POLARITY,
  };

  sl_pwm_init(&sl_pwm_IN_C_alt, &pwm_IN_C_alt_config);

  sl_pwm_config_t pwm_IN_D_config = {
    .frequency = SL_PWM_IN_D_FREQUENCY,
    .polarity = SL_PWM_IN_D_POLARITY,
  };

  sl_pwm_init(&sl_pwm_IN_D, &pwm_IN_D_config);

  sl_pwm_config_t pwm_IN_D_alt_config = {
    .frequency = SL_PWM_IN_D_ALT_FREQUENCY,
    .polarity = SL_PWM_IN_D_ALT_POLARITY,
  };

  sl_pwm_init(&sl_pwm_IN_D_alt, &pwm_IN_D_alt_config);

}
