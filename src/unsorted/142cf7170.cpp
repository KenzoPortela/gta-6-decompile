#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf7170.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14020c490.h"
#include "unsorted/14061ca70.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1413f27e0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/144f20ff0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1455db8cc.h"

void sub_142cf7170(uint32_t a1, uint32_t a2)
{
    struct s_142cf7170_34 *v1;
    struct s_142cf7170_33 *v2;
    uint32_t v3, v4, v5, v7, v9, v12, v13, v16, v17, v18, v32;
    uint64_t v6, v20, v21, v22, v24, v27, v28, v29;
    struct s_142cf7170_35 *v8;
    void *v10, *v14, *v25, *v26;
    uint128_t v11, v15, v31;
    struct s_142cf7170_38 *v19;
    bool v23;
    struct class_146216120 *v30;
    uint8_t local_90[60];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_142cf7170_34 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v5) == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_144f20ff0(v5)));
    if (v6 == 0) {
        return;
    }
    sub_14061ca70(((void *)(v6 + 672)), local_90, 0);
    v7 = *(uint32_u *)local_90;
    if (v7 == 0) {
        return;
    }
    v8 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v9 = v8->f0x20_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x28_64;
    v11 = (uint8_t)v7 & 0x7f;
    v12 = v7 >> 7;
    for (;;) {
        v13 = v12 & (v9 - 1);
        v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + 16 + (v18 << 4)) != v7) goto continue_142cf727b;
                if ((v18 | (v13 << 4)) == -1) {
                    return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v20 = v19->f0x20_64;
                for (;;) {
                    if ((uint32_t)v20 == 0x1fffe) break;
                    v21 = (uint64_t)(uint32_t)v20 << 2;
                    v22 = v19->f0x20_64;
                    v23 = v20 == v22;
                    v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
                    if (v20 == v22) {
                        v19->f0x10_32 = v19->f0x10_32 + 1;
                        v24 = v19->f0x28_64 + v21;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
                        v25 = (void *)v19->f0x0_64;
                        if (v25 == NULL) break;
                        v26 = ((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20;
                        if (v19->f0x18_64 != 0) {
                            sub_14004c030(v19, v26);
                        }
                        v27 = *(uint64_u *)&g_14a02dbe8;
                        v28 = *(uint64_u *)&g_14a02dc00;
                        v29 = *(uint64_u *)&g_14a02dbf0;
                        local_50 = 1024;
                        local_40 = v27;
                        local_38 = v28;
                        local_48 = v29;
                        ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v26))->ctor_2(v7, a2, 0x540bb62, 0x3dcccccd, 0x3dcccccd, ((uint64_t)(&local_50)), 0, ((uint64_t)(&local_48)), 0xbf800000, 0, ((uint64_t)(&local_40)), ((uint64_t)(&local_38)), 0, 0, 0, 0, 0);
                        v30 = (struct class_146216120 *)sub_140871a00();
                        if (v30 == NULL) {
                            VCALL(v26, 0)(v26, 1); return;
                        }
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v31 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_90[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_90[32] = v31;
                        *(ptr_u *)local_90 = local_90;
                        *(uint32_u *)&local_90[8] = 0;
                        *(uint32_u *)&local_90[24] = 0;
                        *(uint8_t *)&local_90[28] = 0;
                        *(uint64_u *)&local_90[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_90[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_90)));
                        ((struct class_146216120 *)(v30))->ctor(1, ((struct s_1400016d0_33 *)(v26)), 0, 405, ((uint64_t)(local_90)), 0, 0, 0);
                        sub_140871790(v1->f0x9c_32, v30);
                        return;
                    }
                    v20 = v23 ? v20 : v22;
                }
                __trap("bp");
            continue_142cf727b:
                v32 = (v17 - 1) & v17;
                v17 = v32;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
