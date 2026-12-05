#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256fa70.h"
#include "unsorted/140007980.h"
#include "unsorted/14003f3f0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140063cd0.h"
#include "unsorted/14006aed0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140c692e0.h"
#include "unsorted/144fffce0.h"
#include "unsorted/145560a20.h"

int8_t sub_14256fa70(struct s_14256fa70_0 *a1)
{
    void *v1, *v27;
    struct s_14256fa70_33 *v2;
    struct s_14256fa70_34 *v3, *v9;
    uint64_t v4, v7, v8, v17, v18, v22, v24, v25, v36, v37, v38;
    uint32_t v5, v15, v16, v20, v21, v23, v31, v33, v34, v35;
    struct s_14256fa70_35 *v6, *v28;
    struct s_14256fa70_36 *v10, *v12;
    struct s_144fffce0_0 *v11;
    int64_t v13;
    struct s_14256fa70_37 *v14;
    struct s_14256fa70_38 *v19;
    bool v26, v39;
    uint8_t v29, v30;
    struct s_14256fa70_39 *v32;
    struct s_140063cd0_0 *v40;
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[11];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_70[8] = a1;
    v2 = (struct s_14256fa70_33 *)a1->f0x18_64;
    v3 = *(ptr_u *)v1;
    local_60 = (uint64_t)v2;
    *(uint64_u *)local_58 = 1;
    *(uint16_u *)&local_50[8] = 0;
    *(uint8_t *)&local_50[10] = 1;
    v4 = v3->f0xfe0_64;
    v3->f0xfe0_64 = (uint64_t)&local_60;
    if ((uint64_t)v2 + 280 != (uint64_t)local_58) {
        v5 = v2->f0x11c_32;
        if (v5 != 0) {
            if (v5 != 1) {
                *(uint32_u *)local_58 = v5;
            }
            memcpy(local_50, (void *)v2 + 288, (uint64_t)v5 << 3);
            *(uint32_u *)&local_58[4] = v5;
        }
    }
    v6 = (struct s_14256fa70_35 *)v2->f0x100_64;
    if (v6 == NULL) {
        ((fn_t)v2->f0xb0_64)(((uint64_t)v2 + 47) & 0xfffffffffffffff0);
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072;
        *(ptr_u *)v7 = v6;
        v8 = v2->f0x108_64;
        if (v8 != 0) {
            v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v9->f0xa20_64 = v8;
            v9->f0xa28_16 = v2->f0x110_16;
        }
        v10 = (struct s_14256fa70_36 *)v6->f0x80_64;
        VCALL(v10, 4)(v10, v6, 0);
        ((fn_t)v2->f0xb0_64)(((uint64_t)v2 + 47) & 0xfffffffffffffff0);
        v11 = (struct s_144fffce0_0 *)v2->f0x108_64;
        if (v11 != NULL) {
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2592) = 0;
            sub_144fffce0(v11, v2->f0x110_16);
            v2->f0x108_64 = 0;
        }
        v12 = (struct s_14256fa70_36 *)v6->f0x80_64;
        VCALL(v12, 5)(v12, v6);
        *(uint64_u *)v7 = 0;
    }
    v3->f0xfe0_64 = v4;
    if ((int32_t)v2->f0xcc_32 >= 1) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v2->f0xd0_64 + (v13 << 3));
            v15 = v14->f0xa0_32;
            v14->f0xa0_32 = v15 - 1;
            if (v15 != 1) goto continue_b24;
            sub_140c692e0(v14);
            v16 = v14->f0xa4_32;
            v14->f0xa4_32 = v16 - 1;
            if (v16 != 1) goto continue_b24;
            v17 = v14->f0x90_64;
            if (v17 != 0) {
                ((fn_t)v17)(((uint64_t)v14 + 95) & 0xfffffffffffffff0);
            }
            v18 = v14->f0x40_64;
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
            }
            v19 = *(ptr_u *)&g_1498f14e8;
            v20 = ((uint64_t)v14 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v19->f0x20_64;
            v23 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v19->f0x10_32 = v19->f0x10_32 - 1;
            v24 = v23 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | (v23 & 0xfffe0000);
                v25 = v19->f0x20_64;
                v26 = v22 == v25;
                v19->f0x20_64 = v26 ? ((v22 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                if (v22 != v25) {
                    v22 = v26 ? v22 : v25;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v14);
            }
        continue_b24:
            v13 = v13 + 1;
        } while (v13 < (int32_t)v2->f0xcc_32);
    }
    v27 = *(ptr_u *)&local_70[8];
    v2->f0xcc_32 = 0;
    *(uint64_u *)local_70 = 0;
    v28 = (struct s_14256fa70_35 *)v2->f0x100_64;
    v29 = *(uint8_t *)(v27 + 12);
    v30 = *(uint8_t *)(v27 + 11);
    if (v28 != NULL) {
        v2->f0x100_64 = 0;
        sub_14006aed0(v28->f0x80_64, v28, local_70, v29, v30);
    }
    v31 = v2->f0x12c_32;
    v2->f0x12c_32 = v31 - 1;
    if (v31 == 1) {
        sub_145560a20(v2);
        v32 = *(ptr_u *)&g_14764a8f0;
        v33 = ((uint64_t)v2 - v32->f0x0_64) / v32->f0x8_32;
        v34 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
        v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
        v36 = v32->f0x20_64;
        v32->f0x10_32 = v32->f0x10_32 - 1;
        v37 = v35 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v32->f0x28_64 + (v37 << 2)) = ((uint32_t)v36 & 0x1ffff) | (v35 & 0xfffe0000);
            v38 = v32->f0x20_64;
            v39 = v36 == v38;
            v32->f0x20_64 = v39 ? ((v36 & 0xffffffff00000000) + 0x100000000) | v37 : v38;
            if (v36 != v38) {
                v36 = v39 ? v36 : v38;
            } else {
                break;
            }
        }
        if (v32->f0x18_64 != 0) {
            sub_140189080(v32, v2);
        }
    }
    v40 = *(ptr_u *)local_70;
    if (v40 != NULL) {
        sub_140063cd0(v40, v29, v30, 0);
    }
    return 1;
}
