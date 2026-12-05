#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce33c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141dd7020.h"
#include "unsorted/142264170.h"
#include "unsorted/143ce3700.h"
#include "unsorted/143ce38a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_143ce33c0(void *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_18[24];

    v1 = a7;
    v2 = a6;
    if (a4 == a5) {
        v3 = *(uint128_t *)a1;
        local_28 = v1;
        local_30 = v2;
        local_38 = 0;
        v4 = (uint64_t)local_18;
        v5 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        local_28 = v1;
        local_30 = v2;
        local_38 = a4;
        v4 = (uint64_t)local_18;
        v5 = 1;
    }
    *(uint128_t *)v4 = v3;
    return sub_143ce3430(v4, a2, a3, v5, local_38, __noarg, local_28);
}

int8_t sub_143ce3430(void *a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143ce3430_32 *v1;
    uint32_t v2, v3, v8, v12, v14;
    uint64_t v4, v5, v7, v16, v18, v19, v21;
    void *v6, *v9, *v11, *v17, *v22;
    struct s_1451a42f0_0 *v10;
    uint128_t v13;
    struct s_143ce3430_33 *v15, *v20;
    uint8_t local_c0[16];
    uint32_t local_ac;
    uint8_t local_a8[52];
    uint8_t local_68[32];

    sub_144f61f00(&local_ac);
    v1 = (struct s_143ce3430_32 *)sub_144f61f30(local_ac);
    *(uint64_u *)local_c0 = 0xe742406dcb615b68;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xcb615b68;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xe742406dcb615b68) {
            if (v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xe742406dcb615b68);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_143ce350a;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return 0;
            continue_143ce350a:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xe742406dcb615b68);
    if (v10 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_a8, local_c0);
    if (*(uint8_t *)&local_a8[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)*(uint32_u *)&local_a8[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = (void *)a7;
    v12 = a5;
    *(uint32_u *)&local_c0[4] = 0;
    *(uint64_u *)&local_c0[8] = sub_144d9c140(4, 3072);
    *(uint32_u *)local_c0 = 256;
    *(ptr_u *)local_a8 = local_c0;
    *(uint32_u *)&local_a8[8] = a4;
    *(uint32_u *)&local_a8[12] = v12;
    *(ptr_u *)&local_a8[16] = &a6;
    v13 = *(uint128_t *)a1;
    *(ptr_u *)local_68 = local_a8;
    *(ptr_u *)&local_68[8] = (void *)sub_143ce3700;
    *(ptr_u *)&local_68[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint128_t *)&local_a8[32] = v13;
    *(float_u *)&local_a8[48] = a2 * a2;
    sub_141dd7020(a3, local_68);
    qsort(*(uint64_u *)&local_c0[8], *(uint32_u *)&local_c0[4], 12, sub_143ce38a0);
    v14 = *(uint32_u *)&local_c0[4];
    v15 = *(ptr_u *)v11;
    if (v15 == NULL || v15->f0xc_32 < v14) {
        sub_1414a2360(v11, sub_140aeb590(v14, v14, v10));
        v15 = *(ptr_u *)v11;
    } else {
        v15->f0x8_32 = v14;
    }
    *(ptr_u *)v11 = v15;
    if (v14 == 0) {
        *(uint32_u *)&local_c0[4] = 0;
        v16 = *(uint64_u *)&local_c0[8];
        if (v16 == 0) {
            return 0;
        }
        sub_144d9c130(v16);
        return 0;
    }
    v17 = *(ptr_u *)&local_c0[8];
    if (*(uint32_u *)&local_c0[4] == 0) {
        if (v17 == NULL) {
            return 1;
        }
    } else {
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(ptr_u *)v11;
            v21 = v19 + 1;
            v22 = (void *)v20 + v20->f0x10_32 * (uint32_t)v19;
            *(uint32_u *)(v22 + 40) = *(uint32_u *)(v17 + v18);
            v17 = *(ptr_u *)&local_c0[8];
            *(uint32_u *)(v22 + 44) = *(uint32_u *)(v17 + v18 + 4);
            v18 = v18 + 12;
            v19 = v21;
        } while (v19 < *(uint32_u *)&local_c0[4]);
        *(uint32_u *)&local_c0[4] = 0;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17,   &v15);
    return 1;
}
