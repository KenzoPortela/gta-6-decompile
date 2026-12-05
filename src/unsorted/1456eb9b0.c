#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456eb9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140526e30.h"
#include "unsorted/140526fa0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/1424c90d0.h"
#include "unsorted/1424c9e20.h"
#include "unsorted/14304c080.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145466370.h"
#include "unsorted/145467410.h"
#include "unsorted/145467420.h"

void sub_1456eb9b0(struct s_1456eb9b0_0 *a1)
{
    uint32_t v1, v2, v7, v11;
    uint64_t v3, v4, v6, v8, v9, v10, v12;
    uint8_t v5;

    if ((uint8_t)sub_145466370(a1) == 0) {
        v1 = a1->f0x224_32;
        v2 = a1->f0x214_32;
        if ((v2 > v1 ? v2 : v1) == 0) {
            sub_1456ebd40(a1); return;
        }
        v3 = 0;
        v4 = 140;
        v5 = 0;
        for (;;) {
            if (v3 < v2) {
                v6 = a1->f0x218_64 + v4;
                v7 = *(uint32_u *)(v6 - 92);
                v8 = sub_145467410(v7);
                v5 = v8;
                v9 = sub_145467420(v7, *(uint32_u *)v6);
                if ((uint8_t)v9 != 0 || (uint8_t)v8 == 0) break;
            }
            if (v3 >= v1) goto continue_b12;
            v10 = a1->f0x228_64 + v4;
            v11 = *(uint32_u *)(v10 - 92);
            v12 = sub_145467410(v11);
            v5 = v12;
            v9 = sub_145467420(v11, *(uint32_u *)v10);
            if ((uint8_t)v9 != 0 || (uint8_t)v12 == 0) break;
        continue_b12:
            v3 = v3 + 1;
            if ((v1 > v2 ? (uint64_t)v1 : (uint64_t)v2) == v3) {
                if ((v5 & 1) == 0) {
                    sub_1456ebd40(a1); return;
                }
                sub_1424c9e90(a1); return;
            }
            v4 = v4 + 144;
        }
        if (v5 != 0) {
            sub_1424c9e90(a1); return;
        }
        if ((uint8_t)v9 != 0) {
            return;
        }
        sub_1456ebd40(a1); return;
    }
    sub_1456ebd40(a1);
    sub_1424c9e90(a1); return;
}

int8_t sub_1456ebae0(struct s_1456ebae0_0 *a1, struct s_1456ebae0_1 *a2)
{
    uint32_t v1;
    bool v2;
    void *v3;
    uint64_t v4;
    struct s_1456ebae0_32 *v5;
    uint16_t v6;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;
    struct class_1462e6510 *v10;
    float v28;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)(a1->f0x40_64 + 52);
    v2 = (v1 & 0x280000) == 0x80000;
    if ((v1 & 0x300000) != 0 || ((((uint8_t)v1 & 1) == 0) | v2) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632) + 32);
    if (v3 == NULL) {
        v4 = sub_140edba10(a2);
    } else if ((uint8_t)VCALL(v3, 47)(v3, v2, v1)   == 0) {
        v4 = sub_140edba10(a2);
    } else {
        v4 = VCALL(v3, 145)(v3, a2);
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    v5 = (struct s_1456ebae0_32 *)a1->f0x40_64;
    if (v5->f0x20_16 != 1) {
        return 0;
    }
    v6 = v5->f0xe4_16;
    __unknown("unlifted vcvtph2ps",   v6,   &v7);
    __unknown("unlifted vcvtps2ph",   v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v8);
    __unknown("unlifted vcvtph2ps",   v8,   &v9);
    if (!(as_f32((uint32_t)v9) > 0.9f)) {
        return 1;
    }
    v10 = (struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64);
    v11 = *(uint128_t *)((void *)v10 + 80);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    if ((uint8_t)sub_14304c080(v10) != 0) {
        v17 = v_fmuladd32x4(v_fneg32x4(v16), v11, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v17 = v_fmul32x4(v16, v11);
    }
    v18 = *(uint128_t *)(sub_145310cd0(a1->f0x8_64) + 112);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_78);
    v20 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18), local_78), 0, 0, 1, 6, 3);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    __unknown("unlifted vcvtph2ps",   v6,   &v25);
    v26 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v17), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    if (0.0f > as_f32((uint32_t)v25)) {
        v28 = as_f32(as_u32(v28) ^ 0x80000000);
    }
    if (v28 > 0.0f) {
        return 0;
    }
    return 1;
}

void sub_1456ebd40(struct s_1456ebd40_0 *a1)
{
    uint32_t v1, v2, v5, v6, v10, v27;
    uint16_t v3, v7, v24;
    uint64_t v4, v11, v18, v28, v35;
    void *v8, *v12, *v16, *v25, *v29, *v33;
    uint128_t v9, v13, v14, v17, v19, v21, v22, v26, v30, v31, v34, v36, v38, v39;
    float v15, v20, v32, v37;
    struct s_1424c9bf0_3 *v23;
    struct s_1424c9bf0_3 *v40;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140526e30(a1);
    if (a1->f0x38_16 == 0) {
        if ((a1->f0x214_32 | a1->f0x224_32) != 0) {
            return;
        }
        sub_140ab3370(a1, 1); return;
    }
    v1 = a1->f0x48_32;
    v2 = a1->f0x58_32;
    v3 = (uint16_t)v1 > (uint16_t)v2 ? v1 : v2;
    if (v3 == 0) {
        if ((a1->f0x214_32 | a1->f0x224_32) != 0) {
            return;
        }
        sub_140ab3370(a1, 1); return;
    }
    local_e0 = (uint64_t)&a1->f0x210_32;
    if (a1->f0x210_32 < v3) {
        sub_1424c9c20(local_e0, v3);
    }
    local_e8 = (uint64_t)&a1->f0x220_32;
    if (a1->f0x220_32 < v3) {
        sub_1424c9c20(local_e8, v3);
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if (v4 < a1->f0x48_16) {
            v7 = a1->f0x38_16;
            v8 = (void *)a1->f0x30_64;
            v9 = *(uint128_t *)(a1->f0x40_64 + (v4 << 7) + 80);
            v10 = (uint64_t)v7 - 1;
            if (v5 >= v10) {
                v11 = v5;
            } else {
                v11 = v5;
                v12 = v8 + (v11 << 7);
                v13 = v_fsub32x4(v9, *(uint128_u *)(v12 + 80));
                v14 = v_fmul32x4(v13, v13);
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                if (!(v15 > 3.4028235e38f)) {
                    v16 = v12 + 208;
                    while ((uint64_t)v10 - 1 != v11) {
                        v17 = v_fsub32x4(v9, *(uint128_u *)v16);
                        v18 = v11 + 1;
                        v19 = v_fmul32x4(v17, v17);
                        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                        if (v20 > v15) {
                            v5 = v11;
                            v11 = (uint32_t)v18;
                            goto L_b18;
                        }
                        v11 = v18;
                        v16 = v16 + 128;
                        v15 = v20;
                    }
                    v5 = (uint32_t)v7 - 2;
                    v11 = v10;
                }
            }
        L_b18:
            sub_144f7ac60(&local_d8);
            v21 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, *(uint128_u *)(v8 + ((uint64_t)v5 << 7) + 80));
            sub_144f7ac60(&local_d8);
            v22 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, v9);
            v23 = (struct s_1424c9bf0_3 *)sub_1424c9cf0(local_e0);
            local_98 = v22;
            local_a8 = v21;
            sub_1424c9bf0(a1, &local_a8, &local_98, v23);
            v5 = v11;
        }
        if (v4 >= a1->f0x58_16) goto continue_b28;
        v24 = a1->f0x38_16;
        v25 = (void *)a1->f0x30_64;
        v26 = *(uint128_t *)(a1->f0x50_64 + (v4 << 7) + 80);
        v27 = (uint64_t)v24 - 1;
        if (v6 >= v27) {
            v28 = v6;
        } else {
            v28 = v6;
            v29 = v25 + (v28 << 7);
            v30 = v_fsub32x4(v26, *(uint128_u *)(v29 + 80));
            v31 = v_fmul32x4(v30, v30);
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            if (!(v32 > 3.4028235e38f)) {
                v33 = v29 + 208;
                while ((uint64_t)v27 - 1 != v28) {
                    v34 = v_fsub32x4(v26, *(uint128_u *)v33);
                    v35 = v28 + 1;
                    v36 = v_fmul32x4(v34, v34);
                    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                    if (v37 > v32) {
                        v6 = v28;
                        v28 = (uint32_t)v35;
                        goto L_b27;
                    }
                    v28 = v35;
                    v33 = v33 + 128;
                    v32 = v37;
                }
                v6 = (uint32_t)v24 - 2;
                v28 = v27;
            }
        }
    L_b27:
        sub_144f7ac60(&local_d8);
        v38 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, *(uint128_u *)(v25 + ((uint64_t)v6 << 7) + 80));
        sub_144f7ac60(&local_d8);
        v39 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, v26);
        v40 = (struct s_1424c9bf0_3 *)sub_1424c9cf0(local_e8);
        local_b8 = v39;
        local_c8 = v38;
        sub_1424c9bf0(a1, &local_c8, &local_b8, v40);
        v6 = v28;
    continue_b28:
        v4 = v4 + 1;
    } while (v4 < v3);
    if ((a1->f0x214_32 | a1->f0x224_32) != 0) {
        return;
    }
    sub_140ab3370(a1, 1); return;
}
