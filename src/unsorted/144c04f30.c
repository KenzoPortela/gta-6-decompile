#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c04f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037d730.h"
#include "unsorted/14037e810.h"
#include "unsorted/140d35050.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/1423fc760.h"
#include "unsorted/14246a7a0.h"
#include "unsorted/144c04f20.h"

int32_t sub_144c04f30(struct s_144c04f30_0 *a1, struct s_1410a9e60_3 *a2, uint32_t a3)
{
    uint64_t v1, v2, v18;
    struct s_14037e810_1 *v3;
    v256_t v4;
    uint32_t v5, v7, v9, v10, v13, v14, v15, v16, v17, v19;
    uint128_t v6, v12;
    void *v8, *v11;
    uint32_t local_354;
    uint8_t local_350[17];
    uint8_t local_338[56];
    uint8_t local_300[40];
    uint8_t local_2d8[56];
    uint8_t local_2a0[40];
    uint8_t local_270[16];
    uint8_t local_22c[20];
    uint8_t local_218[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_270 = v1;
    *(uint64_u *)&local_270[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14037e810_1 *)sub_140d35050(local_270);
    if (v3 == NULL) {
        return 0;
    }
    sub_14037d980(local_2d8);
    sub_14037e810(local_2d8, v3);
    v4 = *(v256_u *)&local_2d8[16];
    v5 = *(uint32_u *)&local_2d8[52];
    *(v256_u *)local_338 = *(v256_u *)local_2d8;
    *(v256_u *)&local_338[16] = v4;
    *(uint64_u *)&local_338[48] = 3;
    if (v5 != 0) {
        if (v5 >= 4) {
            *(uint32_u *)&local_338[48] = v5;
        }
        memcpy(local_300, local_2a0, (uint64_t)v5 << 2);
        *(uint32_u *)&local_338[52] = v5;
    }
    v6 = *(uint128_u *)&local_2a0[12];
    *(uint128_u *)&local_300[24] = *(uint128_u *)&local_2a0[24];
    *(uint128_u *)&local_300[12] = v6;
    sub_14246b090(local_270, local_338, a3, a2);
    v7 = *(uint32_u *)local_218;
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_218[8];
        v9 = v7 - 1;
        v10 = v9 & 0xd54ebd;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, u128(0x4343434343434343, 0x4343434343434343)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 5)) == 0x6aa75ec3) {
                        if ((v15 | (v10 << 4)) != -1) goto L_b19;
                        goto break_b17;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v10 = (v10 + 1) & v9;
        }
    }
break_b17:
    local_354 = 0x6aa75ec3;
    sub_1423fc950(local_218, local_350, &local_354);
    if (*(uint8_t *)&local_350[16] == 1) {
        v17 = *(uint32_u *)&local_350[12];
        v18 = ((v17 & 0xf) << 5) + ((uint64_t)(v17 >> 4) * 528 + *(uint64_u *)local_350);
        *(uint32_u *)(v18 + 16) = 0x6aa75ec3;
        sub_1401bd1f0(v18 + 24, 0, 0);
        *(uint32_u *)(v18 + 40) = a3;
    }
L_b19:
    sub_144c04f20(local_22c, 0);
    v19 = (uint32_t)sub_140365c60(local_270);
    class_1466e56b8__dtor((struct class_1466e56b8 *)local_270);
    return v19;
}
