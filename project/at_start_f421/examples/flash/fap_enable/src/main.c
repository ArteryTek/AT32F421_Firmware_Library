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

/** @addtogroup AT32F421_periph_examples
  * @{
  */

/** @addtogroup 421_FLASH_fap_enable FLASH_fap_enable
  * @{
  */

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  flash_status_type status = FLASH_OPERATE_DONE; 
  system_clock_config();
  at32_board_init();
  if(flash_fap_status_get() == RESET)
  {
    flash_unlock();
    /* wait for operation to be completed */
    status = flash_operation_wait_for(OPERATION_TIMEOUT);
    
    if(status != FLASH_OPERATE_TIMEOUT)
    {
      if((status == FLASH_PROGRAM_ERROR) || (status == FLASH_EPP_ERROR))
        flash_flag_clear(FLASH_PRGMERR_FLAG | FLASH_EPPERR_FLAG);
      
      status = flash_fap_enable(TRUE);
      if(status == FLASH_OPERATE_DONE)
        nvic_system_reset();
    }
  }else
  {
    at32_led_on(LED2);
    at32_led_on(LED3);
    at32_led_on(LED4);
  }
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
