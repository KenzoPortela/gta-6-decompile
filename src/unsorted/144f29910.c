#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f29910.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140095a70.h"
#include "unsorted/1401d7710.h"
#include "unsorted/140539af0.h"
#include "unsorted/14063af30.h"
#include "unsorted/142055680.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/145290580.h"

void sub_144f29910(struct class_146501de0 *a1)
{
    void *v1, *v3, *v6, *v21, *v30, *v31, *v33, *v43, *v44, *v45, *v46;
    uint64_t v2, v10, v16, v17, v22, v25, v29, v32, v34, v35, v38, v39, v40, v42;
    struct s_144f29910_32 *v4;
    uint16_t v5, v20;
    v256_t v7, v8, v9, v11, v12, v13, v15;
    uint128_t v14;
    uint32_t v18, v36;
    struct s_144f29910_33 *v19;
    struct s_144f29910_34 *v23;
    uint8_t v24;
    int32_t v26, v27;
    struct s_144f29910_35 *v28;
    struct s_144f29910_38 *v37;
    bool v41;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[64];

    v1 = (void *)a1 + 16;
    if (sub_144e8f430(v1, *(uint32_u *)&g_14999ec44) != 0) {
        return;
    }
    v2 = sub_144e91330(a1);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 16);
    v4 = *(ptr_u *)v3;
    *(ptr_u *)&local_a8[56] = v1;
    v5 = v4->f0x18_16;
    *(uint128_t *)local_a8 = 0;
    if (v5 == 0) {
        *(uint32_u *)&local_a8[4] = v5;
        v6 = NULL;
    } else {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        *(ptr_u *)&local_a8[8] = v6;
        *(uint32_u *)local_a8 = v5;
        *(uint32_u *)&local_a8[4] = v5;
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = zext256_64((uint64_t)v5 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v7, v7));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v10,   0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
            v10 = v10 + 8;
        } while ((((uint32_t)v5 + 7) & 0xfffffff8) != v10);
    }
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v2 + (v16 << 3) + 80);
        if (v19 == NULL) goto continue_b14;
        v20 = v19->f0x8_16;
        if (v20 == 0) goto continue_b14;
        v21 = (void *)v19->f0x0_64;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v21 + (v22 << 3));
            if (v23 == NULL) goto continue_b13;
            if ((a1->f0x99_8 & 7) != 1) goto continue_b13;
            if (v23->f0x16_16 == 0) {
                v24 = v23->f0x35_8;
                if (((v23->f0x14_16 != 0 ? 0 : ((v24 & 1) != 0 ? 0 : (uint32_t)v23->f0x30_8 << 7)) | ((uint32_t)v24 >> 1)) == 0) goto continue_b13;
            }
            local_c0 = (uint64_t)v6;
            v25 = *(uint64_u *)v3;
            local_c8 = v17;
            local_cc = v18;
            local_b8 = v25;
            local_ac = 0;
            local_b0 = 0;
            sub_1401d7710(2, v23, &local_ac, &local_b0);
            v26 = local_ac;
            v27 = local_b0;
            *(uint64_u *)&local_a8[48] = v27;
            if (v26 >= v27) {
                v6 = (void *)local_c0;
                v17 = local_c8;
                v18 = local_cc;
            } else {
                v28 = (struct s_144f29910_35 *)local_b8;
                v17 = local_c8;
                v18 = local_cc;
                *(uint64_u *)&local_a8[40] = v23->f0x20_64;
                *(uint64_u *)&local_a8[32] = v28->f0x10_64;
                v29 = v26;
                do {
                    v30 = *(ptr_u *)&local_a8[40];
                    *(uint64_u *)&local_a8[24] = v29;
                    local_c8 = v17;
                    v31 = *(ptr_u *)&local_a8[32];
                    local_cc = v18;
                    v32 = *(uint16_u *)(v30 + (v29 << 1));
                    v33 = *(ptr_u *)(v31 + (v32 << 3));
                    local_b8 = v32;
                    v34 = sub_144f42210(*(uint64_u *)(*(uint64_u *)v33 + 3224) + 8, 0xc3253282, 0xffffffff);
                    if ((uint32_t)v34 == -1) {
                        v35 = *(uint64_u *)&local_a8[24];
                        v17 = local_c8;
                        v18 = local_cc;
                        v6 = (void *)local_c0;
                    } else {
                        v35 = *(uint64_u *)&local_a8[24];
                        v36 = (uint32_t)local_c8 | ((uint32_t)1 << ((uint8_t)v34 & 0x1f));
                        v6 = (void *)local_c0;
                        v18 = (*(uint32_u *)(*(uint64_u *)(v23->f0x8_64 + ((uint64_t)(uint32_t)v35 << 3)) + 48) & 0xc0) == 128 ? 1 : (((uint8_t)v36 & 4) != 0 ? 1 : (uint32_t)(uint8_t)local_cc);
                        *(uint32_u *)(v6 + (local_b8 << 2)) = v34;
                        v17 = v36;
                    }
                    v29 = v35 + 1;
                } while (*(uint64_u *)&local_a8[48] != v29);
            }
        continue_b13:
            v22 = v22 + 1;
        } while (v22 < v20);
    continue_b14:
        v16 = v16 + 1;
    } while (v16 != 4);
    if ((uint32_t)v17 != 0) {
        sub_144e8f430(*(uint64_u *)&local_a8[56], *(uint32_u *)&g_14999ec44);
        v37 = *(ptr_u *)&g_14999ec30;
        v38 = v37->f0x20_64;
        for (;;) {
            if ((uint32_t)v38 == 0xfffffe) break;
            v39 = (uint64_t)(uint32_t)v38 << 2;
            v40 = v37->f0x20_64;
            v41 = v38 == v40;
            v37->f0x20_64 = v41 ? (*(uint32_u *)(v37->f0x28_64 + v39) & 0xffffff) | (v38 & 0xffffffff00000000) : v40;
            if (v38 == v40) {
                v37->f0x10_32 = v37->f0x10_32 + 1;
                v42 = v37->f0x28_64 + v39;
                *(uint32_u *)v42 = *(uint32_u *)v42 | v37->f0x30_32;
                v43 = (void *)v37->f0x0_64;
                if (v43 == NULL) break;
                v44 = v43 + v37->f0x8_32 * (uint32_t)v38;
                if (v37->f0x18_64 != 0) {
                    sub_14004c030(v37, v44);
                }
                v45 = v44 + 16;
                *(ptr_u *)v44 = (void *)&g_14659daf0;
                v46 = v44 + 8;
                *(uint32_u *)v46 = *(uint32_u *)v46 & 0xfffffe00;
                *(uint128_u *)v45 = 0;
                sub_145290d80(sub_144e3bfa0(a1), v44);
                *(uint32_u *)v46 = (*(uint32_u *)v46 & 0xfffffe00) + (((uint32_t)((uint8_t)v18 & 1) << 1) + ((uint64_t)((uint32_t)v17 & 0x7f) << 2)) + 1;
                sub_140641050(v45, local_a8);
                v6 = *(ptr_u *)&local_a8[8];
                goto L_b16;
            }
            v38 = v41 ? v38 : v40;
        }
        __trap("bp");
    }
L_b16:
    *(uint32_u *)&local_a8[4] = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    return;
}
