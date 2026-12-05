#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14262d410.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/140d8c280.h"
#include "unsorted/141973e10.h"
#include "unsorted/141973e20.h"
#include "unsorted/14220fca0.h"
#include "unsorted/142212f80.h"
#include "unsorted/142228210.h"
#include "unsorted/145647140.h"
#include "unsorted/1457e6a20.h"
#include "unsorted/14580e6b0.h"
#include "unsorted/145c8f4b0.h"
#include "unsorted/145c8f630.h"
#include "unsorted/145cb6fd0.h"
#include "unsorted/145cb7030.h"

void sub_14262d410(void)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t local_25e8[48];
    uint8_t local_25b8[128];
    uint8_t local_2538[13];
    uint8_t local_252b[9483];

    __chkstk();
    if (*(uint8_t *)&g_1476cf3b8 != 0) {
        return;
    }
    v1 = (uint8_t)sub_14580e6b0();
    v2 = (uint8_t)sub_145c8f4b0(1) == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 2);
    v3 = (uint8_t)sub_145c8f4b0(2) == 0 ? v2 : v2 + 4;
    v4 = sub_145cb6fd0();
    sub_141973e20(((struct s_141973e20_0 *)(local_2538)));
    v5 = (uint8_t)sub_1457e6a20(((struct s_141973e20_0 *)(local_2538))) == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)local_252b;
    if ((uint8_t)sub_142213370() == 0) {
        v6 = *(uint64_u *)&g_147134ed8;
        v7 = *(int8_t *)&g_147134ee7 < 0 ? (uint64_t)&g_147134ed8 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb);
    } else {
        v7 = (uint64_t)"DE";
    }
    ((struct class_146203620 *)((struct class_146203620 *)local_25b8))->ctor(sub_145c8f630(), v3, v7, v5, (uint32_t)v4);
    sub_140bb9650(local_25b8);
    *(uint8_t *)&g_1476cf3b8 = 1;
    v8 = 9172;
    do {
        sub_141973e10(local_25e8 + v8 + 176);
        v8 = v8 - 64;
    } while (v8 != 980);
    return;
}
