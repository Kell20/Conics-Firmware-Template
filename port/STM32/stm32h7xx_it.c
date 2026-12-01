
//function to implement the system timing increment
//interrupt occur aftyer each millsecond and this function will increment uwTick

void SysTick_Handler(void)
{
    HAL_IncTick();
    HAL_SYSTICK_IRQHandler();
}
