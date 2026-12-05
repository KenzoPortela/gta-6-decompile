#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bfa00.h"
#include "unsorted/1400317f0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1404f4be0.h"
#include "unsorted/141d5cc70.h"
#include "unsorted/14354f7d0.h"

void sub_1455bfa00(void)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4;

    if (*(uint32_u *)&g_148d7a9b0 != 0) {
        v1 = *(uint32_u *)&g_148d7a9b0;
        *(uint32_u *)&g_148d7a9b0 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_148d7a9b8);
        }
        *(uint32_u *)&g_148d7a9b0 = 0;
    }
    v2 = *(uint32_u *)&g_14876fc48;
    if (v2 == 0) {
        *(uint32_u *)&g_14876fc4c = 0;
        return;
    }
    v3 = *(ptr_u *)&g_14876fc50;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 1))) {
            *(uint8_t *)(v5 + 1) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 2))) {
            *(uint8_t *)(v5 + 2) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 3))) {
            *(uint8_t *)(v5 + 3) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 4))) {
            *(uint8_t *)(v5 + 4) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 5))) {
            *(uint8_t *)(v5 + 5) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 6))) {
            *(uint8_t *)(v5 + 6) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 7))) {
            *(uint8_t *)(v5 + 7) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 8))) {
            *(uint8_t *)(v5 + 8) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 9))) {
            *(uint8_t *)(v5 + 9) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 10))) {
            *(uint8_t *)(v5 + 10) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 11))) {
            *(uint8_t *)(v5 + 11) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 12))) {
            *(uint8_t *)(v5 + 12) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 13))) {
            *(uint8_t *)(v5 + 13) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 14))) {
            *(uint8_t *)(v5 + 14) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + 15))) {
            *(uint8_t *)(v5 + 15) = 128;
        }
        v4 = v4 + 144;
    } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v4);
    *(uint32_u *)&g_14876fc4c = 0;
    return;
}
