#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433b70f0.h"
#include "unsorted/140e28840.h"

void sub_1433b70f0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint32_u *)&g_14875ba00;
    if (v1 == 0) {
        *(uint64_u *)&g_14875ba00 = 8;
        return;
    }
    v2 = 0;
    do {
        v3 = v2 + (uint64_t)g_14875ba10;
        if (!sub_overflow_s8(0, *(uint8_t *)v3)) {
            *(uint8_t *)v3 = 128;
        }
        v4 = v2 + (uint64_t)g_14875ba11;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v2 + (uint64_t)g_14875ba12;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v2 + (uint64_t)g_14875ba13;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v2 + (uint64_t)g_14875ba14;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v2 + (uint64_t)g_14875ba15;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v2 + (uint64_t)g_14875ba16;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v2 + (uint64_t)g_14875ba17;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v2 + (uint64_t)g_14875ba18;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v2 + (uint64_t)g_14875ba19;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v2 + (uint64_t)g_14875ba1a;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v2 + (uint64_t)g_14875ba1b;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v2 + (uint64_t)g_14875ba1c;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v2 + (uint64_t)g_14875ba1d;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v2 + (uint64_t)g_14875ba1e;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v2 + (uint64_t)g_14875ba1f;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v2 = v2 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v2);
    *(uint64_u *)&g_14875ba00 = 8;
    return;
}
