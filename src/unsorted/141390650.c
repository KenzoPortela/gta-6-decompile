#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141390650.h"
#include "unsorted/1401cd480.h"
#include "unsorted/140686500.h"

uint64_t sub_141390650(struct s_141390650_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = sub_1413906e0(v1);
        return sub_140686500((uint8_t)v2);
    }
    return sub_141390680(a1->f0x5_8);
}

uint64_t sub_141390680(uint8_t a1)
{
    uint8_t v1, v2, v3, v4;

    v1 = *(uint8_t *)&g_1469cc694;
    if (v1 == 255) {
        return 0;
    }
    v2 = *(uint8_t *)&g_1469cc695;
    if (v2 == 255) {
        return 0;
    }
    v3 = *(uint8_t *)&g_1469cc696;
    if (v3 == 255) {
        return 0;
    }
    if (a1 == 1) {
        v4 = v1;
    } else {
        v4 = v2;
        if (a1 != 2) {
            if (a1 == 3) {
                v4 = v3;
            } else {
                v4 = 255;
            }
        }
    }
    if (*(uint32_u *)&g_147c22934 <= v4) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_147c22938 + ((uint64_t)v4 << 3));
}

uint64_t sub_1413906e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v11, v12;
    void *v2;
    uint64_t v6, v7, v8, v9, v10;

    v1 = *(uint32_u *)&g_147c22950;
    v2 = *(ptr_u *)&g_147c22958;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return 0;
    }
    v9 = v8 + 16;
    v10 = (v7 & 0xffffffffffffff00) | 1;
    do {
        v11 = *(uint32_u *)(v2 + v9);
        if (v11 == a1) {
            return v10;
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b17;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b17;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b17:
        v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        v4 = v12;
        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + (v11 != a1));
    } while (v9 != v6 + 16);
    return 0;
}
