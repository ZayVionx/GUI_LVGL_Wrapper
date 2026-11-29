/****************************************************************************
*  Copyright 2026 ZJY <Email:zhujinyuan818@gmail.com>                       *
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

/*============================ INCLUDES ======================================*/
#include "gui_lv_global_timer.h"
#include "gui_lv_scene_manage.h"

/*---------------------------*
 * APP layer header includes *
 *---------------------------*/
#if !defined(_WIN64)

#endif

/*============================ MACROS ========================================*/
/*============================ MACROFIED FUNCTIONS ===========================*/
/*============================ TYPES =========================================*/
typedef struct {
    lv_timer_t      *ptTimer;
    lv_timer_cb_t    fnTimer_cb;
    uint32_t         wPeriod;
    void            *pUser_data;
    uint8_t          chIsInitAfterStart;
} gui_lv_global_timer;


/*============================ USER CONFIGURATION ============================*/
/*
 * Set GUI_LV_GLOBAL_TIMER_NUM in gui_lv_conf.h, then configure each timer here:
 * 1. Implement the timer callback.
 * 2. Add a configuration entry with the callback, period in milliseconds,
 *    user data, and auto-start flag.
 *
 * Configure one entry for each timer ID.
 * Timer handles are managed internally.
 */
#if GUI_LV_GLOBAL_TIMER_NUM > 0

/*----------------------------------------------------------------------------*
 * Timer callbacks                                                            *
 *----------------------------------------------------------------------------*/
GUI_LV_NONNULL(1)
static void __global_timer0_event_cb(lv_timer_t *ptTimer)
{
    GUI_LV_UNUSED(ptTimer);

    /*------------------- user code begin: timer 0 -------------------*/

    /*------------------- user code end  : timer 0 -------------------*/
}


/*----------------------------------------------------------------------------*
 * Timer configuration                                                        *
 *----------------------------------------------------------------------------*/
static gui_lv_global_timer s_aptGlobalTimer[GUI_LV_GLOBAL_TIMER_NUM] = {
    [0] = {
        .fnTimer_cb         = __global_timer0_event_cb,
        .wPeriod            = 100,      /* Period in milliseconds. */
        .pUser_data         = NULL,
        .chIsInitAfterStart = 1,        /* Start automatically after initialization. */
    },
};

#endif  /* GUI_LV_GLOBAL_TIMER_NUM > 0 */


/*============================ IMPLEMENTATION ================================*/

#if GUI_LV_GLOBAL_TIMER_NUM > 0

bool gui_lv_global_timer_init(void)
{
    for (uint8_t i = 0; i < GUI_LV_GLOBAL_TIMER_NUM; i++)
    {
        s_aptGlobalTimer[i].ptTimer = lv_timer_create(NULL, 0, NULL);
        GUI_LV_TIMER_SET(   s_aptGlobalTimer[i].ptTimer,
                            s_aptGlobalTimer[i].fnTimer_cb,
                            s_aptGlobalTimer[i].wPeriod,
                            s_aptGlobalTimer[i].pUser_data  
                        );

        if (s_aptGlobalTimer[i].chIsInitAfterStart) {
            GUI_LV_TIMER_START(s_aptGlobalTimer[i].ptTimer);
        } else {
            GUI_LV_TIMER_STOP(s_aptGlobalTimer[i].ptTimer);
        }
    }

    return true;
}

bool gui_lv_global_timer_start(uint32_t wId)
{
    if (wId >= GUI_LV_GLOBAL_TIMER_NUM) return false;

    lv_timer_reset(s_aptGlobalTimer[wId].ptTimer);
    GUI_LV_TIMER_START(s_aptGlobalTimer[wId].ptTimer);
    return true;
}

bool gui_lv_global_timer_stop(uint32_t wId)
{
    if (wId >= GUI_LV_GLOBAL_TIMER_NUM) return false;
    
    GUI_LV_TIMER_STOP(s_aptGlobalTimer[wId].ptTimer);
    return true;
}

#else

bool gui_lv_global_timer_init(void) 
{ 
    return true;
}
bool gui_lv_global_timer_start(uint32_t wId) 
{ 
    GUI_LV_UNUSED(wId);
    return false;
}
bool gui_lv_global_timer_stop(uint32_t wId) 
{ 
    GUI_LV_UNUSED(wId);
    return false;
}

#endif

/*============================ END ===========================================*/
