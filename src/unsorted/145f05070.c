#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05070.h"
#include "unsorted/140005030.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"

uint64_t sub_145f05070(struct s_145f05070_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3, v9;
    bool v2, v4, v10;
    uint64_t v5, v6, v7, v8;
    uint32_t local_18;
    uint32_t local_10;
    uint32_t local_8;

    a1->f0x4_32 = a3;
    if (a2 != 3) {
        if (a2 != 2) {
            v1 = a1->f0x0_32;
            v2 = v1 == 1;
            a1->f0x0_32 = v2 ? 4 : v1;
            return v2 ? 1 : (uint64_t)v1;
        }
        v3 = a1->f0x0_32;
        v4 = v3 == 1;
        a1->f0x0_32 = v4 ? 2 : v3;
        v5 = v4 ? 1 : (uint64_t)v3;
        if (v4) {
            return v5;
        }
        local_8 = v5;
        local_10 = 3;
        local_18 = 0x2ac1ef23;
        v6 = (uint64_t)&g_146dd5b58;
        v7 = 1;
        v8 = 133;
    } else {
        v9 = a1->f0x0_32;
        v10 = v9 == 1;
        a1->f0x0_32 = v10 ? 3 : v9;
        v5 = v10 ? 1 : (uint64_t)v9;
        if (v9 == 1) {
            return v5;
        }
        local_8 = v5;
        local_10 = 3;
        local_18 = 0x2ac1ef23;
        v6 = (uint64_t)&g_146dd5b58;
        v7 = 1;
        v8 = 126;
    }
    v5 = sub_1402675a0(v6, v7, __noarg, v8, local_18, local_10);
    return v5;
}
