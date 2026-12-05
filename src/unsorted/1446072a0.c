#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446072a0.h"
#include "unsorted/14044f230.h"

uint64_t sub_1446072a0(void)
{
    return sub_144607330();
}

uint64_t sub_1446072b0(void)
{
    return sub_1446072c0();
}

uint64_t sub_1446072c0(void)
{
    void *v1, *v4, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if ((uint8_t)VCALL(v7, 1)(v7, 0xc1732c1b)   != 0) break;
            if (v6 == 8) {
                v4 = v1 + v5;
                break;
            }
            v4 = v4 + 8;
            v6 = v6 - 8;
        }
        v1 = *(ptr_u *)&g_149e38478;
        v3 = *(uint32_u *)&g_149e38474;
    }
    v8 = v1 + (v3 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}

uint64_t sub_144607330(void)
{
    void *v1, *v4, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if ((uint8_t)VCALL(v7, 1)(v7, 0x9681ded9)   != 0) break;
            if (v6 == 8) {
                v4 = v1 + v5;
                break;
            }
            v4 = v4 + 8;
            v6 = v6 - 8;
        }
        v1 = *(ptr_u *)&g_149e38478;
        v3 = *(uint32_u *)&g_149e38474;
    }
    v8 = v1 + (v3 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}
