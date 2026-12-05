#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b29470.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14059e840.h"
#include "unsorted/1410fadd0.h"
#include "unsorted/1417184c0.h"
#include "unsorted/144dd5cf0.h"

uint64_t sub_141b29470(void *a1, struct s_141b29470_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    struct s_141b29470_37 *v5;
    struct s_141b29470_32 *v6;
    struct s_141b29470_33 *v7;
    uint32_t v8, v13, v17, v19;
    struct s_1400ff260_0 *v9;
    uint16_t v10, v12, v16;
    struct s_141b29470_34 *v11;
    struct s_1400ff260_0 *v14;
    struct s_141b29470_35 *v15;
    struct s_1400ff260_0 *v18;
    int32_t v20, v24;
    struct s_141b29470_36 *v21;
    uint64_t v22, v25;
    uint8_t v23, v26;
    uint128_t local_b0;
    uint8_t local_98[44];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    *(uint32_u *)v4 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    if (a3 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_141b29470_37 *)(uint64_t)(a4 ^ 1);
        v6 = *(ptr_u *)(a3 + ((uint64_t)v5 << 3) + 752);
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_14ab7f650;
            v8 = v6->f0x1c_32;
            v9 = (struct s_1400ff260_0 *)v7->f0x2c8_64;
            v10 = v7->f0x2d0_16;
            local_b0 = 0;
            sub_1410fadd0(v9, v10, local_98, v8, a1, __unset(stack_30), __unset(stack_38));
            *(uint32_u *)v4 = *(uint32_u *)local_98;
            v11 = *(ptr_u *)&g_14ab7f650;
            v12 = v11->f0x2d0_16;
            v13 = v6->f0x20_32;
            v14 = (struct s_1400ff260_0 *)v11->f0x2c8_64;
            local_b0 = 0;
            sub_1410fadd0(v14, v12, local_98, v13, a1, __unset(stack_30), __unset(stack_38));
            *(uint32_u *)v2 = *(uint32_u *)local_98;
            v15 = *(ptr_u *)&g_14ab7f650;
            v16 = v15->f0x2d0_16;
            v17 = v6->f0x24_32;
            v18 = (struct s_1400ff260_0 *)v15->f0x2c8_64;
            local_b0 = 0;
            sub_1410fadd0(v18, v16, local_98, v17, a1, __unset(stack_30), __unset(stack_38));
            v19 = *(uint32_u *)local_98;
            *(uint32_u *)v1 = v19;
            v5 = (struct s_141b29470_37 *)(uint64_t)v19;
        }
    }
    if (*(uint32_u *)v2 == 0) {
        if (a2 != NULL) {
            *(uint64_u *)local_98 = a2->f0x40_64;
            *(uint64_u *)&local_98[8] = 0xffffffff;
            *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = 0x3f80000000000000;
            *(uint32_u *)&local_98[40] = 0xe0c02e41;
            sub_144dd6e40(local_98);
            v20 = *(uint32_u *)&local_98[8];
            if (v20 >= *(int32_u *)&local_98[16]) {
                v21 = *(ptr_u *)local_98;
                if (v20 < (int32_t)(v21->f0x1c_32 & 0x7fffffff)) {
                    v22 = v21->f0x20_64;
                    v23 = (v22 == 0xffffffffffffffe0 - (uint64_t)v21) | (v22 == 1);
                    if (v23 == 0) {
                        *(uint32_u *)v3 = 0xe0c02e41;
                        v5 = (struct s_141b29470_37 *)(((uint64_t)v21 & 0xffffffffffffff00) | v23);
                        goto L_b16;
                    }
                }
            }
            *(uint64_u *)local_98 = a2->f0x40_64;
            *(uint64_u *)&local_98[8] = 0xffffffff;
            *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = 0x3f80000000000000;
            *(uint32_u *)&local_98[40] = 0x7242ca60;
            ((float (*)(FD_ANYARGS))sub_144dd6e40)(local_98,   &v5);
            v24 = *(uint32_u *)&local_98[8];
            if (v24 >= *(int32_u *)&local_98[16]) {
                v5 = *(ptr_u *)local_98;
                if (v24 < (int32_t)(v5->f0x1c_32 & 0x7fffffff)) {
                    v25 = v5->f0x20_64;
                    v26 = (v25 == 0xffffffffffffffe0 - (uint64_t)v5) | (v25 == 1);
                    v5 = (struct s_141b29470_37 *)(((uint64_t)v5 & 0xffffffffffffff00) | v26);
                    if (v26 == 0) {
                        *(uint32_u *)v3 = 0x7242ca60;
                        goto L_b16;
                    }
                }
            }
        }
        if (*(uint32_u *)v4 == 0) {
            *(uint32_u *)v3 = 0xa2b96987;
            *(uint32_u *)v4 = 0x9b600b1d;
        }
    } else {
        *(uint32_u *)v3 = 0xbee46552;
    }
L_b16:
    if (*(uint32_u *)v3 != 0 && *(uint32_u *)v4 == 0) {
        *(uint32_u *)v4 = 0x6a33a8d4;
    }
    return (uint64_t)v5;
}
