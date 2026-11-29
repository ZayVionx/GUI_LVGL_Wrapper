/****************************************************************************
*  Copyright 2025 ZJY <Email:zhujinyuan818@gmail.com>                       *
*                                                                           *
*  Licensed under the Apache License, Version 2.0 (the "License");          *
*  you may not use this file except in compliance with the License.         *
*  You may obtain a copy of the License at                                  *
*                                                                           *
*     http://www.apache.org/licenses/LICENSE-2.0                            *
*                                                                           *
*
*  Unless required by applicable law or agreed to in writing, software      *
*  distributed under the License is distributed on an "AS IS" BASIS,        *
*  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied. *
*  See the License for the specific language governing permissions and      *
*  limitations under the License.                                           *
*                                                                           *
****************************************************************************/

#ifndef __GUI_LV_CONF_H__
#define __GUI_LV_CONF_H__

/*============================ INCLUDES ======================================*/

#ifdef   __cplusplus
extern "C" {
#endif
/*============================ MACROS ========================================*/
#define LV_DISP_ONE_BUFFER          0
#define LV_DISP_TWO_BUFFER          1
#define LV_DISP_DOUBLE_BUFFER       2

/* NOTE: The __LV_* macro names are retained as the stable configuration
 * contract for existing projects and Pack-generated RTE files.
 */
// <<< Use Configuration Wizard in Context Menu >>>

// <q> Enable file system support
#ifndef __LV_USE_FILE_SYSTEM__
#   define __LV_USE_FILE_SYSTEM__   0
#endif

// <h> Display configuration
    // <o> Horizontal resolution 
	// <1-4096>
    #ifndef MY_DISP_HOR_RES
    #   define MY_DISP_HOR_RES              320
    #endif
    // <o> Vertical resolution 
	// <1-4096>
    #ifndef MY_DISP_VER_RES
    #   define MY_DISP_VER_RES              240
    #endif
    // <o> Display buffer size in pixels 
    // <i> Default: (MY_DISP_HOR_RES * MY_DISP_VER_RES / 10)
	// <1-273373156>
    #ifndef __BUF_PX_SIZE__
    #   define __BUF_PX_SIZE__              (MY_DISP_HOR_RES * MY_DISP_VER_RES / 10)
    #endif

    // <o> Buffering mode
    //     <0=>One buffer
    //     <1=>Two buffer
    //     <2=>Double buffer
    #ifndef __LV_DISP_USE_BUFFER__
    #   define __LV_DISP_USE_BUFFER__       0
    #endif

    // <o> Is DMA used for display flushing?
    //     <0=>DMA Disable
    //     <1=>DMA Enable
    #ifndef __LV_PORT_DISP_USE_DMA__
    #   define __LV_PORT_DISP_USE_DMA__     0
    #endif

    // <o> Is GPU used for filling operations?
    //     <0=>GPU Disable
    //     <1=>GPU Enable
    #ifndef __LV_DISP_HELPER_USE_GPU__
    #   define __LV_DISP_HELPER_USE_GPU__   0
    #endif
// </h>


// <h> Input device selection
    // <q> Enable touch input device
    #ifndef __LV_USE_TOUCHPAD_INDEV__
    #   define __LV_USE_TOUCHPAD_INDEV__    0
    #endif
    // <q> Enable mouse input device
    #ifndef __LV_USE_MOUSE_INDEV__
    #   define __LV_USE_MOUSE_INDEV__       0
    #endif
    // <q> Enable keypad input device
    #ifndef __LV_USE_KEYPAD_INDEV__
    #   define __LV_USE_KEYPAD_INDEV__      1
    #endif
    // <q> Enable encoder input device
    #ifndef __LV_USE_ENCODER_INDEV__
    #   define __LV_USE_ENCODER_INDEV__     0
    #endif
    // <q> Enable button input device
    #ifndef __LV_USE_BUTTON_INDEV__
    #   define __LV_USE_BUTTON_INDEV__      0
    #endif
    // <o> Default scene input device
    //     <0=>LV_INDEV_TOUCHPAD
    //     <1=>LV_INDEV_MOUSE
    //     <2=>LV_INDEV_KEYPAD
    //     <3=>LV_INDEV_ENCODER
    //     <4=>LV_INDEV_BUTTON
    #ifndef __LV_SCENE_DEFAULT_INDEV__
    #   define __LV_SCENE_DEFAULT_INDEV__   2
    #endif
// </h>


// <h> Time base configuration
    /* Optional custom time source hooks for gui_lv_helper.
     * Define both macros together when binding to a board-specific timer.
     *
     * Example:
     *   #define GUI_LV_GET_SYSTEM_TIMESTAMP()              sys_run_count
     *   #define GUI_LV_GET_REFERENCE_CLOCK_FREQUENCY()     1000u
     *
     * Default behaviour:
     * - target builds use lv_tick_get() with a 1000 Hz reference clock
     * - host/simulation builds fall back to platform time APIs
     */
    // <i> System timestamp source used by gui_lv_helper.
    // <i> Default: lv_tick_get()
    // <i> Override this macro in board config when a custom timer is needed.
    #ifndef GUI_LV_GET_SYSTEM_TIMESTAMP
    #   define GUI_LV_GET_SYSTEM_TIMESTAMP()            lv_tick_get()
    #endif
    // <o> Custom reference clock frequency (Hz)    
    // <i> Default: 1000 Hz
    // <i> Override this macro in board config when a custom timer is needed.
    #ifndef GUI_LV_GET_REFERENCE_CLOCK_FREQUENCY
    #   define GUI_LV_GET_REFERENCE_CLOCK_FREQUENCY()   1000u 
    #endif

    // <o> Global timer number
    // <i> Default Number: 0
	// <0-5>
    #ifndef GUI_LV_GLOBAL_TIMER_NUM
    #   define GUI_LV_GLOBAL_TIMER_NUM                  0
    #endif
// </h>


// <<< end of configuration section >>>

/*============================ END ===========================================*/
#ifdef   __cplusplus
}
#endif
#endif /* __GUI_LV_CONF_H__ */
