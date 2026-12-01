

#ifndef PR_GPIO_H
#define PR_GPIO_H

#include "stm32h7xx.h"
#include "stm32h7xx_hal.h"
#include "stm32h7xx_hal_conf.h"
#include <stdint.h>
#include "PR_status.h"


/**
 * GPIO port identifiers.
 *
 * These are PR framework identifiers, not STM32 HAL port types.
 * The platform implementation maps them to physical MCU ports.
 */
typedef enum
{
    PR_GPIO_PORT_A = 0,
    PR_GPIO_PORT_B,
    PR_GPIO_PORT_C,
    PR_GPIO_PORT_D,
    PR_GPIO_PORT_E,
    PR_GPIO_PORT_F,
    PR_GPIO_PORT_G,
    PR_GPIO_PORT_H,
    PR_GPIO_PORT_I,
    PR_GPIO_PORT_J,
    PR_GPIO_PORT_K,

    PR_GPIO_PORT_COUNT

} PR_GPIO_Port_t;


/**
 * GPIO pin identification.
 *
 * Identifies a physical GPIO pin using its port and pin number.
 */
typedef struct
{
    PR_GPIO_Port_t port;
    uint8_t pinNumber;

} PR_GPIO_Pin_t;


/**
 * GPIO operating modes.
 */
typedef enum
{
    PR_GPIO_MODE_INPUT = 0,
    PR_GPIO_MODE_OUTPUT

} PR_GPIO_Mode_t;


/**
 *GPIO internal pull resistor configuration.
 */
typedef enum
{
    PR_GPIO_PULL_NONE = 0,
    PR_GPIO_PULL_UP,
    PR_GPIO_PULL_DOWN

} PR_GPIO_Pull_t;


/**
 *GPIO output driver configuration.
 */
typedef enum
{
    PR_GPIO_OUTPUT_PUSH_PULL = 0,
    PR_GPIO_OUTPUT_OPEN_DRAIN

} PR_GPIO_OutputType_t;


/**
 *GPIO logical output/input state.
 */
typedef enum
{
    PR_GPIO_LOW = 0,
    PR_GPIO_HIGH

} PR_GPIO_State_t;


/**
 *GPIO configuration parameters.
 *
 *configure a GPIO pin before performing
 *input or output operations.
 */
typedef struct
{
    PR_GPIO_Mode_t mode;

    PR_GPIO_Pull_t pull;

    PR_GPIO_OutputType_t output_type;

    PR_GPIO_State_t initial_state;

} PR_GPIO_Config_t;


/**
 *Configure a GPIO pin.
 *GPIO port and pin number.
 *config and deconfig GPIO configuration parameters
 */
PR_Status_t PR_GPIO_Configure(
    PR_GPIO_Pin_t pin,
    const PR_GPIO_Config_t *config
);


PR_Status_t PR_GPIO_Deconfigure(
    PR_GPIO_Pin_t pin
);

/**
 * GPIO OPERATIONS
 * 
*/
PR_Status_t PR_GPIO_ReadPin(
    PR_GPIO_Pin_t pin,
    PR_GPIO_State_t *state
);

PR_Status_t PR_GPIO_WritePin(
    PR_GPIO_Pin_t pin,
    PR_GPIO_State_t state
);

PR_Status_t PR_GPIO_TogglePin(
    PR_GPIO_Pin_t pin
);


#endif 