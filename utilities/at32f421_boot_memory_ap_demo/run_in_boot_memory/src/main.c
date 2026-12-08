/**
  **************************************************************************
  * @file     main.c
  * @brief    main program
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

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup AP_run_in_boot_memory
  * @{
  */

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  /* confif system clock */
  system_clock_config();

  /* initialize usart1 printf */
  uart_print_init(115200);

  printf("check the led toggle in boot memmory\r\n");
  run_in_boot_memory_test();
  while(1)
  {
  }

}

/**
  * @}
  */

/**
  * @}
  */


