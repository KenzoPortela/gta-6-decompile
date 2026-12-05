#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dd820.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140090e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/140321750.h"
#include "unsorted/14050c660.h"
#include "unsorted/140a2eec0.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/141930a50.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141c87010.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14526e340.h"

void sub_1444dd820(struct s_1444dd820_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1444dd820_32 *v1;
    float v2;
    uint8_t v3, v4;
    struct s_1444dd820_33 *v5;
    uint64_t v6, v8, v9, v10, v12, v15, v16, v18, v20, v21, v22, v24;
    struct s_1444dd820_34 *v7;
    bool v11, v23;
    void *v13, *v14, *v17, *v25, *v26;
    struct s_1444dd820_35 *v19;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v2 = as_f32(a6);
    v3 = a7;
    v4 = a5;
    v5 = (struct s_1444dd820_33 *)sub_141930a50(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_140a2f020(v5->f0x4c_16);
    if ((uint16_t)v6 == 0) {
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v7->f0x20_64;
        v11 = v8 == v10;
        v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v7->f0x10_32 = v7->f0x10_32 + 1;
            v12 = v7->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
            v13 = (void *)v7->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v14);
            }
            local_68 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v14))->ctor((uint32_t)v6, ((uint64_t)v3 << 40) + ((a4 >> 31 << 11) | ((uint32_t)(v4 ^ 1) << 8)) + 128, v5, ((uint64_t)(&local_68)), 0, 0);
            if ((int32_t)a4 >= 1) {
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v14))->vf134((float)(int32_t)a4 * 0.001f, 1, 1);
            }
            v15 = a1->f0x0_64;
            v16 = a1->f0x8_64;
            *(uint64_u *)local_88 = v15;
            *(uint64_u *)&local_88[8] = v16;
            if (v15 != 0) {
                sub_14526e340(((struct s_1404372d0_0 *)(local_88)));
            }
            v17 = ((char *)(v14)) + 412;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 8;
            if (a3 != NULL && *(uint8_t *)a3 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v18);
                sub_141c87010(((struct class_1463fa7c0 *)(v14)), (uint32_t)v18);
            }
            if (v2 >= 0.0f) {
                *(float_u *)(((char *)(v14)) + 2760) = v2;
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
                    ((struct class_1463fc780 *)((struct class_1463fc780 *)v26))->ctor(((struct s_1401774e0_36 *)(v14)));
                    local_78 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v26)), 182, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v20 = v23 ? v20 : v22;
            }
            __trap("bp");
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
