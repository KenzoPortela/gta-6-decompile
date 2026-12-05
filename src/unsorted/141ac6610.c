#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac6610.h"
#include "unsorted/1400fce80.h"
#include "unsorted/140c8aa30.h"
#include "unsorted/1416a7860.h"

int32_t sub_141ac6610(uint32_t a1)
{
    return sub_141ac6620(a1);
}

int32_t sub_141ac6620(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v7, v8, v10, v11;
    uint64_t v3, v4;
    uint8_t v6;
    uint16_t v9;
    void *v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149df7a28;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149df7a30;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 12);
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = ((uint32_t)((v3 + 12 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v7 = *(uint32_u *)(v3 + v4 * 12);
            v6 = v7 != 0;
        } while (v7 != 0 && v7 != a1);
    }
    if (v6 == 0) {
        return 0;
    }
    v8 = (rsi & 0xffffffffffffff00) | 1;
    v9 = *(uint16_u *)(v3 + v4 * 12 + 4);
    v10 = *(uint32_u *)&g_149df79f4;
    v11 = 1000;
    do {
        if (v10 <= v9) {
            return v8;
        }
        v12 = (void *)(*(uint64_u *)&g_149df79f8 + (uint64_t)v9 * 12);
        v9 = *(uint16_u *)(v12 + 8);
        if (*(uint8_t *)(v12 + 4) == 0) {
            sub_1416a7860(v12, 1);
            v10 = *(uint32_u *)&g_149df79f4;
        }
        v11 = v11 - 1;
    } while (v11 != 0);
    return v8;
}
