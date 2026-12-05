#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448dd260.h"
#include "unsorted/14001cc30.h"

void sub_1448dd260(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint32_u *)&g_149fee010;
    if (v1 == 0) {
        *(uint64_u *)&g_149fee010 = 4;
        return;
    }
    v2 = 0;
    do {
        v3 = v2 + (uint64_t)g_149fee020;
        if (!sub_overflow_s8(0, *(uint8_t *)v3)) {
            *(uint8_t *)v3 = 128;
        }
        v4 = v2 + (uint64_t)g_149fee021;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v2 + (uint64_t)g_149fee022;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v2 + (uint64_t)g_149fee023;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v2 + (uint64_t)g_149fee024;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v2 + (uint64_t)g_149fee025;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v2 + (uint64_t)g_149fee026;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v2 + (uint64_t)g_149fee027;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v2 + (uint64_t)g_149fee028;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v2 + (uint64_t)g_149fee029;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v2 + (uint64_t)g_149fee02a;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v2 + (uint64_t)g_149fee02b;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v2 + (uint64_t)g_149fee02c;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v2 + (uint64_t)g_149fee02d;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v2 + (uint64_t)g_149fee02e;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v2 + (uint64_t)g_149fee02f;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v2 = v2 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v2);
    *(uint64_u *)&g_149fee010 = 4;
    return;
}
