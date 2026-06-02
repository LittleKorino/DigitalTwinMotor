#include "sl_event_handler.h"

#include "sl_si91x_clock_manager.h"
#include "rsi_board.h"
#include "rsi_debug.h"
#include "sl_tflite_micro_init.h"
#include "sl_si91x_iostream_rtt.h"
#include "sl_si91x_gpdma.h"
#include "sl_si91x_rgb_led_instances.h"
#include "sl_mvp.h"
#include "sl_iostream_init_instances.h"
#include "sl_iostream_handles.h"

void sli_driver_permanent_allocation(void)
{
}

void sli_service_permanent_allocation(void)
{
}

void sli_stack_permanent_allocation(void)
{
}

void sli_internal_permanent_allocation(void)
{
}

void sl_platform_init(void)
{
  sl_si91x_clock_manager_init();
  RSI_Board_Init();
  DEBUGINIT();
}

void sli_internal_init_early(void)
{
}

void sl_driver_init(void)
{
  sl_si91x_gpdma_init();
  rgb_led_init_instances();
  sli_mvp_init();
}

void sl_service_init(void)
{
  sl_iostream_init_instances_stage_1();
  sl_iostream_init_instances_stage_2();
}

void sl_stack_init(void)
{
}

void sl_internal_app_init(void)
{
  sl_tflite_micro_init();
}

void sli_platform_process_action(void)
{
}

void sli_service_process_action(void)
{
}

void sli_stack_process_action(void)
{
}

void sli_internal_app_process_action(void)
{
}

void sl_iostream_init_instances_stage_1(void)
{
  sl_si91x_iostream_rtt_init();
}

void sl_iostream_init_instances_stage_2(void)
{
  sl_iostream_set_console_instance();
}

