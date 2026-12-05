#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d857e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/145b25990.h"
#include "unsorted/145eceb90.h"

void sub_141d857e0(struct s_141d857e0_0 *a1)
{
    struct s_141d857e0_32 *v1;
    uint32_t v2, v10, v11;
    uint64_t v3, v6;
    struct s_141d857e0_33 *v4, *v12;
    void *v5, *v7;
    uint16_t v8, v13;
    struct s_141d857e0_34 *v9;
    uint8_t local_e8[128];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000152;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 338) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = (void *)v4 + 148;
    do {
        *(uint64_u *)local_e8 = 0;
        *(uint32_u *)&local_e8[8] = 0;
        if ((uint8_t)sub_145b25990(v4, local_e8) != 0) {
            v8 = a1->f0xa_16;
            if (v8 != 0) {
                sub_145eceb90(a1->f0x0_64, v8);
            }
            a1->f0x0_64 = *(uint64_u *)local_e8;
            a1->f0x8_32 = *(uint32_u *)&local_e8[8];
            *(uint64_u *)local_e8 = 0;
            *(uint32_u *)&local_e8[8] = 0;
        }
        v9 = *(ptr_u *)&g_14abcd238;
        v10 = v9->f0x4_32;
        v11 = *(uint32_u *)v7 + 1;
        for (;;) {
            if (v11 >= v10) {
                v4 = (void *)v9 + 96;
                break;
            }
            v12 = (struct s_141d857e0_33 *)(v9->f0x8_64 + (uint64_t)v11 * 192);
            if (v12->f0x90_32 == v4->f0x90_32) {
                v4 = v12;
                break;
            }
            v11 = v11 + 1;
        }
        v13 = *(uint16_u *)&local_e8[10];
        if (v13 != 0) {
            sub_145eceb90(*(uint64_u *)local_e8, v13);
        }
        v7 = (void *)v4 + 148;
    } while (v4->f0x94_32 != -1);
    return;
}
