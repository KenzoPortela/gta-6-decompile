#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c33c40.h"
#include "unsorted/140198620.h"
#include "unsorted/140e12db0.h"
#include "unsorted/141df5350.h"
#include "unsorted/14483ba20.h"
#include "unsorted/144851a50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450517b0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/145b89be0.h"

void sub_145c33c40(void)
{
    sub_145271bd0(&g_149e575f8, 0x74a7adfd);
    *(uint64_u *)&g_149e575f0 = 0;
    *(uint32_u *)&g_149e575e8 = 0;
    sub_145c33cb0();
    sub_140e12db0(&g_149e57630, 0x3d67eda8, 225.0f);
    sub_140e12db0(&g_149e57640, 0xfa568005, 9.0f); return;
}

void sub_145c33cb0(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e57658;
    v2 = *(uint32_u *)&g_149e57650;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint64_u *)(v4 + 24) = 32;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(v4 + 552) = 32;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(v4 + 1080) = 32;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(v4 + 1608) = 32;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(v4 + 2136) = 32;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(v4 + 2664) = 32;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(v4 + 3192) = 32;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(v4 + 3720) = 32;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(v4 + 4248) = 32;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(v4 + 4776) = 32;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(v4 + 5304) = 32;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(v4 + 5832) = 32;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(v4 + 6360) = 32;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(v4 + 6888) = 32;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(v4 + 7416) = 32;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(v4 + 7944) = 32;
            }
            v3 = v3 + 8464;
            if ((uint64_t)v2 * 8464 == v3) break;
        }
    }
    *(uint32_u *)&g_149e57654 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e57658 = 0;
    *(uint32_u *)&g_149e57650 = 0;
    return;
}
