#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f5c30.h"
#include "unsorted/1401338a0.h"
#include "unsorted/143b1ac50.h"
#include "unsorted/143b273a0.h"

int8_t sub_1452f5c30(uint64_t a1, uint32_t a2)
{
    uint64_t r8;
    struct s_1452f5c30_32 *v1;
    uint32_t v2, v4, v5, v7, v8;
    uint8_t v3;
    void *v6;
    uint64_t v9;
    uint8_t local_20[13];

    v1 = *(ptr_u *)&g_149269df0;
    *(uint8_t *)&local_20[12] = 0;
    *(uint64_u *)local_20 = a1;
    *(uint32_u *)&local_20[8] = a2;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        for (;;) {
            v5 = v4 - 1;
            v6 = (void *)v1->f0x0_64;
            v7 = v5 & 0xffffff;
            v8 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v1->f0x30_32) == 0) {
                r8 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v6 == NULL);
            } else {
                r8 = (r8 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)r8 == 0) {
                v9 = sub_143b1b9d0(v6 + v7 * v1->f0x8_32, local_20);
                if (v4 == 1) break;
                if ((uint8_t)v9 == 0) break;
                v4 = v5;
                r8 = __clobbered_r8;
            } else {
                if (v4 == 1) {
                    v9 = v7;
                    break;
                }
                v4 = v5;
            }
        }
        v3 = *(uint8_t *)&local_20[12];
    }
    return v3 & 1;
}
