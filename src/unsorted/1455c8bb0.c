#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c8bb0.h"
#include "unsorted/140070090.h"

void sub_1455c8bb0(struct s_1455c8bb0_0 *a1, void *a2, int32_t a3, uint16_t a4)
{
    uint64_t rax;
    uint32_t v1, v7, v11, v18, v19, v20;
    uint64_t v2, v8, v13, v14, v15, v17;
    uint16_t v3, v4, v12;
    uint8_t v5, v6, v9, v10, v16;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    *(uint32_u *)&local_48[4] = 0;
    v1 = a1->f0x3870_32;
    a1->f0x3870_32 = v1 + a3;
    if ((uint16_t)v1 + (uint32_t)a3 > a1->f0x3824_32) {
        a1->f0x3870_32 = a1->f0x3870_32 - a3;
    } else {
        v2 = ((uint32_t)((uint64_t)a4 * 3) << 4) + a1->f0x3868_64;
        if (a3 < 1) {
            v3 = v1;
            v4 = v1;
            v5 = 0;
            v6 = 0;
            v7 = 7;
        } else {
            *(uint32_u *)local_48 = v1;
            v8 = 0;
            v7 = 7;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(uint16_u *)(a2 + (v8 << 1));
                v13 = a1->f0x3828_64 + (uint64_t)(uint16_t)(v1 + v8) * 20;
                *(uint16_u *)v13 = v12;
                *(uint16_u *)(v13 + 2) = a4;
                *(uint16_u *)(v13 + 14) = 0xfff0;
                *(uint32_u *)(v13 + 4) = 0;
                *(uint16_u *)(v13 + 8) = 0;
                *(uint16_u *)(v13 + 10) = 0;
                *(uint8_t *)(v13 + 16) = 0;
                *(uint16_u *)(v13 + 12) = 0;
                v14 = a1->f0x428_64 + (uint64_t)v12 * 2000;
                v15 = (uint64_t)local_48 + ((uint64_t)*(uint8_t *)(v14 + 25) << 1) + 4;
                *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
                v16 = *(uint8_t *)(v14 + 27);
                v17 = v2 + ((uint64_t)v16 << 1) + 18;
                *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
                v18 = *(uint32_u *)(v14 + 12) != 0 ? 1 : (uint32_t)v9;
                v19 = *(uint8_t *)(v14 + 1991) != 0 ? 1 : (uint32_t)v10;
                v20 = v11 + *(uint8_t *)(v14 + 1992);
                v7 = v7 < v16 ? v7 : (uint32_t)v16;
                v8 = v8 + 1;
                v9 = v18;
                v10 = v19;
                v11 = v20;
            } while ((uint32_t)a3 != v8);
            if (v20 != 0) {
                a1->f0x394c_32 = a1->f0x394c_32 + v20;
            }
            v3 = *(uint32_u *)local_48;
            v4 = v1 + (uint32_t)v8;
            v5 = (uint8_t)v19 & 1;
            v6 = (uint8_t)v18 & 1;
        }
        *(uint16_u *)(v2 + 4) = v3;
        *(uint16_u *)(v2 + 6) = v4;
        *(uint8_t *)(v2 + 14) = v5;
        *(uint8_t *)(v2 + 15) = v6;
        a1->f0x3988_32 = a1->f0x3988_32 + *(uint16_u *)&local_48[4];
        *(uint32_u *)(v2 + 32) = v7;
    }
    return;
}
