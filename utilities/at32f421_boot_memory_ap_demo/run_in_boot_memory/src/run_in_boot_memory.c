/**
  **************************************************************************
  * @file     run_in_boot_memory.c
  * @brief    code for run in boot memmory
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at32f421_board.h"
#include "at32f421_clock.h"
#include "run_in_boot_memory.h"
#include "stdio.h"


/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup AP_run_in_boot_memory
  * @{
  */

void run_in_boot_memory_test(void)
{

  /* initialize delay function */
  delay_init();

  /* configure led in at_start_board */
  at32_led_init(LED2);

  while(1)
  {
    /* toggle led2 */
    at32_led_toggle(LED2);
    delay_ms(500);
  }
}


/**
  * @}
  */

/**
  * @}
  */

