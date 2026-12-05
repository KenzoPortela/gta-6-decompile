#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420807c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140989c90.h"
#include "unsorted/1410660a0.h"
#include "unsorted/1453c0740.h"

int8_t sub_1420807c0(void)
{
    uint32_t v1, v2, v3, v5, v6, v7;
    bool v4, v8;
    uint64_t v9;
    uint8_t v10;
    uint32_t local_4;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_14929c114;
    v3 = *(uint32_u *)&g_14929bd00;
    v4 = v3 == 0;
    *(uint32_u *)&g_14929bd00 = v4 ? 1 : v3;
    if ((uint32_t)(v4 ? 0 : (uint64_t)v3) == 1) {
        v5 = 8;
        for (;;) {
            local_4 = 0;
            v6 = 0;
            for (;;) {
                if (v6 >= v5) break;
                v6 = v6 + 1;
                local_4 = v6;
            }
            v7 = *(uint32_u *)&g_14929bd00;
            v8 = v7 == 0;
            *(uint32_u *)&g_14929bd00 = v8 ? 1 : v7;
            if ((uint32_t)(v8 ? 0 : (uint64_t)v7) != 1) break;
            v5 = shl32(v5, (uint8_t)(v5 < 1024));
        }
    }
    if (*(uint32_u *)&g_14929bd08 != 0 || v1 - v2 >= 501) {
        v9 = sub_1453c0740(0);
        v10 = (uint8_t)v9 ^ 1;
    } else {
        v10 = 0;
    }
    *(uint32_u *)&g_14929bd00 = 0;
    return v10;
}
