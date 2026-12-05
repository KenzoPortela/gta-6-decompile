#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d4070.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1411915e0.h"
#include "unsorted/1441d4170.h"

uint64_t sub_1441d4070(struct s_1441d4070_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v8, v9;
    uint32_t v2, v4, v10;
    bool v3, v5, v11;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    if (a1->f0x0_8 < 2) {
        v1 = a1->f0x4_32;
        if ((uint8_t)a2 != 3) {
            sub_1441d4170(v1);
            v1 = 0xffffffff;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            a2 = (uint32_t)a2;
        }
        *(uint32_u *)a1->f0x20_64 = v1;
    }
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a4;
    a1->f0x50_32 = (int8_t)a3;
    if ((uint8_t)a2 != 3) {
        if ((uint8_t)a2 != 2) {
            v2 = a1->f0x4c_32;
            v3 = v2 == 1;
            a1->f0x4c_32 = v3 ? 4 : v2;
            return v3 ? 1 : (uint64_t)v2;
        }
        v4 = a1->f0x4c_32;
        v5 = v4 == 1;
        a1->f0x4c_32 = v5 ? 2 : v4;
        v6 = v5 ? 1 : (uint64_t)v4;
        if (v5) {
            return v6;
        }
        local_28 = v6;
        local_30 = 3;
        local_38 = 0x2ac1ef23;
        v7 = (uint64_t)&g_146dd5b58;
        v8 = 1;
        v9 = 133;
    } else {
        v10 = a1->f0x4c_32;
        v11 = v10 == 1;
        a1->f0x4c_32 = v11 ? 3 : v10;
        v6 = v11 ? 1 : (uint64_t)v10;
        if (v10 == 1) {
            return v6;
        }
        local_28 = v6;
        local_30 = 3;
        local_38 = 0x2ac1ef23;
        v7 = (uint64_t)&g_146dd5b58;
        v8 = 1;
        v9 = 126;
    }
    v6 = sub_1402675a0(v7, v8, __noarg, v9, local_38, local_30);
    return v6;
}
