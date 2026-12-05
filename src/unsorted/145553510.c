#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145553510.h"
#include "unsorted/141e297a0.h"

void sub_145553510(void)
{
    v256_t v1, v2, v3;
    uint64_t v4, v5, v7, v8, v13, v14, v15;
    void *v6, *v12, *v19;
    uint32_t v9, v10, v11, v16, v17, v18;

    memset(&g_147a0b2c0, 0, 0x8f80);
    v1 = *(v256_t *)&g_146162c20;
    v2 = *(v256_t *)&g_146162c40;
    *(v256_t *)g_147a0b240 = *(v256_t *)&g_146162c00;
    *(v256_t *)&g_147a0b260 = v1;
    v3 = *(v256_t *)&g_146162c60;
    *(v256_t *)&g_147a0b280 = v2;
    *(v256_t *)&g_147a0b2a0 = v3;
    v4 = 0;
    for (;;) {
        v5 = v4 + 1;
        v6 = (void *)g_147a0b240 + (v4 << 7);
        v7 = 0;
        do {
            v8 = v7 << 2;
            v9 = *(uint32_u *)(v6 + v8);
            if (v9 == 0) {
                v10 = 0;
                goto continue_b7;
            }
            v11 = v9;
            v10 = 0;
            v12 = v6;
            for (;;) {
                if (((uint8_t)v11 & 1) != 0) {
                    v10 = v10 ^ *(uint32_u *)v12;
                }
                if (v11 > 1) {
                    v11 = v11 >> 1;
                    v12 = v12 + 4;
                } else {
                    break;
                }
            }
        continue_b7:
            *(uint32_u *)(g_147a0b240 + (v5 << 7) + v8) = v10;
            v7 = v7 + 1;
        } while (v7 != 32);
        if (v4 != 30) {
            v4 = v5;
        } else {
            break;
        }
    }
    *(v256_t *)g_147a0c240 = *(v256_t *)&g_147a0b3c0;
    *(v256_t *)&g_147a0c260 = *(v256_t *)&g_147a0b3e0;
    *(v256_t *)&g_147a0c280 = *(v256_t *)&g_147a0b400;
    *(v256_t *)&g_147a0c2a0 = *(v256_t *)&g_147a0b420;
    v13 = 1;
    do {
        v14 = 0;
        do {
            v15 = (v13 << 7) + (uint64_t)g_147a0c240 + (v14 << 2);
            v16 = *(uint32_u *)(v15 - 128);
            if (v16 == 0) {
                v17 = 0;
                goto continue_b16;
            }
            v18 = v16;
            v17 = 0;
            v19 = (void *)g_147a0c240;
            for (;;) {
                if (((uint8_t)v18 & 1) != 0) {
                    v17 = v17 ^ *(uint32_u *)v19;
                }
                if (v18 > 1) {
                    v18 = v18 >> 1;
                    v19 = v19 + 4;
                } else {
                    break;
                }
            }
        continue_b16:
            *(uint32_u *)v15 = v17;
            v14 = v14 + 1;
        } while (v14 != 32);
        v13 = v13 + 1;
    } while (v13 != 256);
    sub_141e2a840(); return;
}
