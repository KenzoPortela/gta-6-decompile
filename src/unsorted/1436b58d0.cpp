#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b58d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140048260.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401db080.h"
#include "unsorted/1413c4300.h"
#include "unsorted/141bef960.h"
#include "unsorted/143695700.h"
#include "unsorted/1436b53b0.h"
#include "unsorted/1436b5d00.h"
#include "unsorted/1446956c0.h"
#include "unsorted/14469d1f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145072460.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453c60b0.h"

void class_1464aea20::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b58d0_32 *v1;
    uint64_t v2, v3, v5, v18;
    uint32_t v4, v6, v15, v16, v22;
    struct s_1436b58d0_34 *v7;
    struct s_1436b58d0_35 *v8;
    struct s_14469d1f0_0 *v9;
    float v10, v11;
    struct s_1436b58d0_33 *v12, *v13, *v25;
    struct s_1436b58d0_36 *v14;
    void *v17, *v20;
    struct s_1436b58d0_37 *v19;
    uint128_t v21, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t local_dc;
    uint8_t local_d8[21];
    uint8_t local_c0[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x1c0_32 = 12;
    a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
    v1 = (struct s_1436b58d0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 131) & 0x10) != 0 || (*(uint8_t *)(v2 + 271) & 0x10) != 0) {
                a2->f0x178_8 = 1;
            }
        }
    }
    v3 = *(uint64_u *)a3 + 156;
    v4 = *(uint32_u *)v3;
    v5 = sub_144ef6280(v4);
    if (v5 == 0) {
        v6 = v4;
    } else if ((*(uint8_t *)(v5 + 131) & 0x20) != 0 || (*(uint8_t *)(v5 + 271) & 0x20) != 0) {
        a2->f0x178_8 = 1;
        v6 = *(uint32_u *)v3;
    } else {
        v6 = v4;
    }
    v7 = (struct s_1436b58d0_34 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1436b58d0_35 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v7->f0x650_64)), 132);
    if (v8 == NULL) {
        return;
    }
    local_dc = 0xbf800000;
    if ((uint8_t)sub_1446956c0(((struct s_1408d5e80_76 *)(v8)), &local_dc) == 0) {
        v9 = (struct s_14469d1f0_0 *)sub_1413c4a40(((struct s_1408d5e80_76 *)(v8)));
        if (v9 != NULL) {
            if ((uint8_t)sub_14469d1f0(v9) != 0) {
                a2->f0x1c0_32 = 12;
                a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
            }
        }
    } else {
        a2->f0x1c0_32 = 16;
        a2->f0x168_8 = 1;
        v10 = as_f32(local_dc);
        v11 = v8->f0x924_f32;
        a2->f0x114_f32 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v8->f0x374_f32), insert128(0x40000000, as_u32(f32_fma(v10, 2.0f, -1.0f)), 0, 32), (uint128_t)as_u32(v10))), v8->f0x928_f32 - v11, v11);
    }
    a2->f0x17d_8 = 1;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    a2->f0x50_64 = (uint64_t)v12;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), v12);
    *(uint128_t *)a2 = *(uint128_t *)local_d8;
    a2->f0xd_64 = *(uint64_u *)&local_d8[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_c0)));
    a2->f0x30_64 = *(uint64_u *)&local_c0[24];
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    local_88 = *(uint128_t *)(((char *)((void *)v13)) + 112);
    sub_144dc3790(&local_88, local_d8);
    v14 = (struct s_1436b58d0_36 *)v13->f0x20_64;
    if (v14 == NULL) {
        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
        return;
    }
    v15 = v14->f0x22c_32;
    if (v15 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
        return;
    }
    v16 = *(uint32_u *)&g_14a9e88f8;
    if (v16 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
        return;
    }
    v17 = *(ptr_u *)&g_14a9e88f0;
    v18 = v15 % v16;
    v19 = ((struct s_1436b58d0_37 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
    for (; v19 != NULL; v19 = ((struct s_1436b58d0_37 *)(v19->f0x10_64))) {
        if (v19->f0x0_32 != v15) continue;
        v20 = (void *)v19->f0x8_64;
        if (v20 == NULL) break;
        v21 = VCALL(v20, 8)(v20, v18, v16, v17);
        v22 = *(uint32_u *)&g_14a951450;
        v23 = sinf(v22);
        v24 = cosf(v22);
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        v26 = (uint32_t)v21;
        ((void (*)(FD_ANYARGS))sub_141bef960)(v25,   &v27);
        v28 = *(uint128_t *)(((char *)((void *)v25)) + 96);
        v29 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.225f);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        local_98 = *(uint128_t *)(((char *)((void *)v25)) + 112);
        v33 = rsqrtps(v32);
        sub_144dc3790(&local_98, &local_78);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v28), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v23, 0, 4, -1, -1), v24, 0, 1, -1, 4), v_shuffle32x4(v26, v26, 0, 0, 0, 0), local_78));
        break;
    }
    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
    return;
}
