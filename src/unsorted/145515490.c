#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145515490.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140073f60.h"
#include "unsorted/140080400.h"
#include "unsorted/14010fb80.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140301860.h"
#include "unsorted/1403d21d0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/140cb74c0.h"
#include "unsorted/1413d8870.h"
#include "unsorted/1413d8920.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/1453e2820.h"
#include "unsorted/1454b5500.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145515490(struct s_145515490_0 *a1, struct s_145515490_1 *a2)
{
    uint32_t v1, v4, v21, v29, v30, v38;
    uint64_t v2, v3, v5, v6, v8, v9, v16, v22, v32, v33, v34, v36, v37, v39, v40, v41, v43, v44, v45,
        v49, v53, v54, v55, v57;
    void *v7, *v10, *v17, *v18, *v58, *v59;
    uint128_t v11, v12, v13, v14, v20, v23, v24, v25, v26, v28;
    float v15, v27, v35;
    uint8_t v19;
    int32_t v31, v42, v48;
    struct s_145515490_0 *v46;
    int64_t v47;
    struct s_1408b0940_0 *v50;
    struct s_1408b0940_2 *v51;
    struct s_145515490_34 *v52;
    bool v56;
    uint8_t local_2238[104];
    uint32_t local_21d0;
    uint32_t local_21cc;
    uint128_t local_21c8;
    uint128_t local_21b8;
    uint128_t local_21a8;
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint128_t local_2168;
    uint8_t local_2150[132];
    uint128_t local_20c8;
    uint8_t local_20b8[8192];

    __chkstk();
    local_20c8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_20c8, &local_2168);
    v1 = a2->f0xa0_32;
    local_21cc = 8768;
    local_21d0 = 0;
    *(uint32_u *)&local_2238[84] = v1;
    v2 = sub_140cb7d30(a2);
    v3 = sub_1453e2820(*(uint64_u *)&g_14ab72e08, &local_2168, *(uint32_u *)((v2 == 0 ? (uint64_t)&g_1477b2d30 : (uint64_t)&g_1477b2de8) + 20), local_20b8, 1024, &local_21cc, &local_21d0, 0);
    v4 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_2150[128] = 0;
    *(uint32_u *)&local_2238[80] = v4;
    if ((int32_t)v3 < 1) {
        return;
    }
    v5 = (uint32_t)v3;
    *(ptr_u *)&local_2238[72] = a1;
    *(ptr_u *)&local_2238[96] = a2;
    *(uint64_u *)&local_2238[88] = v5;
    v6 = 0;
    do {
        v7 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2238 + (v6 << 3) + 384) - 32) & 0xfffffffffffffff0);
        if (v7 == NULL) goto continue_b27;
        v8 = sub_144f20050(*(uint32_u *)(v7 + 156));
        v9 = sub_1454b5500(a1, v7);
        local_21a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_21a8, &local_2178);
        v10 = v7 + 112;
        local_21b8 = *(uint128_t *)v10;
        sub_144dc3790(&local_21b8, &local_2188);
        v11 = v_fsub32x4(local_2178, local_2188);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        if ((uint32_t)v9 != -1) {
            v16 = (uint32_t)v9;
            v17 = (void *)a1 + v16 * 20;
            v18 = v17 + 4;
            v19 = *(uint8_t *)(v17 + 16);
            v20 = *(uint32_u *)(v17 + 8);
        } else {
            v18 = (void *)&g_14abbef40;
            v19 = 0;
            v20 = 0x7f7fffff;
        }
        if (v8 == 0) goto continue_b27;
        v21 = *(uint32_u *)v18;
        if ((uint8_t)sub_140cb79e0(a2, v7, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32), v20, v19) == 0) goto continue_b27;
        v22 = sub_144dc06d0(v21, *(uint32_u *)&local_2238[80]);
        local_21c8 = *(uint128_t *)v10;
        sub_144dc3790(&local_21c8, &local_2198);
        v23 = v_fsub32x4(local_2168, local_2198);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32(rsqrtss((uint32_t)v26));
        v28 = sub_1413d8920(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32), (uint32_t)v22);
        v29 = *(uint32_u *)&local_2238[84];
        v30 = *(uint32_u *)(v7 + 160);
        v31 = *(uint32_u *)&local_2150[128];
        if (v31 != 8) {
            *(uint32_u *)&local_2150[128] = v31 + 1;
            v32 = (uint64_t)local_2238 + ((int64_t)v31 << 4) + 232;
        } else {
            v33 = (uint64_t)local_2150;
            v34 = 16;
            do {
                v35 = *(float_u *)(v33 + 24);
                v36 = (uint64_t)local_2238 + v34;
                v37 = v36 + 232;
                v38 = *(uint32_u *)(v33 + 28);
                v39 = *(uint64_u *)v37;
                if (!(*(float_u *)&local_2150[8] > v35)) {
                    if (!(*(float_u *)(v36 + 224) > v35)) {
                        v40 = v37;
                    } else {
                        v41 = v37;
                        for (;;) {
                            v40 = v41 - 16;
                            *(uint128_u *)v41 = *(uint128_u *)v40;
                            if (*(float_u *)(v41 - 24) > v35) {
                                v41 = v40;
                            } else {
                                break;
                            }
                        }
                    }
                    *(uint64_u *)v40 = v39;
                } else {
                    sub_140301860(local_2150, v37, v33 + 32);
                    *(uint64_u *)local_2150 = v39;
                    v40 = (uint64_t)local_2150;
                }
                *(float_u *)(v40 + 8) = v35;
                *(uint32_u *)(v40 + 12) = v38;
                v33 = v37;
                v34 = v34 + 16;
            } while (v34 != 128);
            v42 = *(uint32_u *)&local_2150[128];
            a2 = *(ptr_u *)&local_2238[96];
            a1 = *(ptr_u *)&local_2238[72];
            v5 = *(uint64_u *)&local_2238[88];
            if (v42 < 1) goto continue_b27;
            if (v30 != v29) {
                v32 = (uint64_t)local_2150;
                v43 = v42;
                while (!(as_f32((uint32_t)v28) > *(float_u *)(v32 + 8))) {
                    if (v43 == 1) goto continue_b27;
                    v32 = v32 + 16;
                    v43 = v43 - 1;
                }
            } else {
                v32 = (uint64_t)local_2150;
                v44 = v42;
                while (!(as_f32((uint32_t)v28) > *(float_u *)(v32 + 8)) && *(uint8_t *)(v32 + 12) == 1) {
                    if (v44 == 1) goto continue_b27;
                    v32 = v32 + 16;
                    v44 = v44 - 1;
                }
            }
        }
        *(uint64_u *)v32 = v8;
        *(uint32_u *)(v32 + 8) = v28;
        *(uint8_t *)(v32 + 12) = v30 == v29;
    continue_b27:
        v6 = v6 + 1;
    } while (v6 != v5);
    if (*(int32_u *)&local_2150[128] < 1) {
        return;
    }
    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v46 = a1;
    v47 = 0;
    do {
        v48 = v46->f0x1c8_32;
        v46->f0x1c8_32 = v48 + 1;
        v49 = (uint64_t)a1 + 328 + ((int64_t)v48 << 4);
        v50 = *(ptr_u *)v49;
        v51 = *(ptr_u *)(local_2238 + (v47 << 4) + 232);
        if (v50 != NULL) goto continue_b41;
        v52 = *(ptr_u *)&g_14a02df88;
        v53 = v52->f0x20_64;
        for (;;) {
            if ((uint32_t)v53 != 0x1fffe) goto continue_145515921;
            __trap("bp");
        continue_145515921:
            v54 = (uint64_t)(uint32_t)v53 << 2;
            v55 = v52->f0x20_64;
            v56 = v53 == v55;
            v52->f0x20_64 = v56 ? (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000) : v55;
            if (v53 != v55) {
                v53 = v56 ? v53 : v55;
            } else {
                break;
            }
        }
        v52->f0x10_32 = v52->f0x10_32 + 1;
        v57 = v52->f0x28_64 + v54;
        *(uint32_u *)v57 = *(uint32_u *)v57 | v52->f0x30_32;
        v58 = (void *)v52->f0x0_64;
        if (v58 == NULL) {
            __trap("bp");
        }
        v50 = v58 + v52->f0x8_32 * (uint32_t)v53;
        if (v52->f0x18_64 != 0) {
            sub_14004c030(v52, v50);
            v46 = *(ptr_u *)&local_2238[72];
        }
        *(uint64_u *)v50 = 0xffffffffffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)&local_2238[72];
        }
        if (*(uint64_u *)v45 == 0) {
            *(uint32_u *)((void *)v50 + 8) = 0;
        }
        *(uint64_u *)((void *)v50 + 12) = 0x1ffff0001ffff;
        *(uint32_u *)((void *)v50 + 20) = 0x1ffff;
        v59 = (void *)v50 + 24;
        *(uint8_t *)v59 = *(uint8_t *)v59 & 0xfc;
        *(ptr_u *)v49 = v50;
    continue_b41:
        sub_1408b0940(v50, a2, v51, 1);
        *(uint8_t *)(v49 + 8) = 1;
        v47 = v47 + 1;
    } while (v47 < *(int32_u *)&local_2150[128]);
    return;
}
