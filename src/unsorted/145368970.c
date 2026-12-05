#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145368970.h"
#include "unsorted/140005030.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/14015aa60.h"
#include "unsorted/1402a1900.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/1450de4f0.h"
#include "unsorted/145647140.h"

void sub_145368970(struct s_145368970_0 *a1)
{
    void *v1, *v3, *v18, *v26, *v27, *v32, *v33;
    uint32_t v2, v4, v16, v17, v19, v20, v21, v25, v28, v31, v54, v58;
    uint64_t v5, v10, v13;
    int32_t v6, v11, v56, v57;
    struct s_145368ec0_1 *v7;
    struct s_145368970_34 *v8;
    struct s_145368970_36 *v9;
    struct s_145368970_35 *v12;
    struct s_145368970_38 *v14;
    struct s_145368970_40 *v15;
    uint16_t v22, v29;
    bool v23;
    uint128_t v24, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50,
        v51, v52, v53;
    float v48, v55;
    uint8_t local_2198[64];
    uint128_t local_2158;
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint8_t local_20f8[8224];

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)((uint64_t)v1 + 0x1df0c4);
    *(ptr_u *)&local_2198[56] = v1;
    if (v2 < 3) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_2198[48] = v2;
    *(ptr_u *)&local_2198[40] = a1;
    local_2118 = *(uint128_t *)(v3 + 288);
    v4 = 0;
    v5 = (uint64_t)&local_2118;
    for (;;) {
        v6 = v4 + 1;
        v7 = *(ptr_u *)(*(uint64_u *)&local_2198[56] + ((int64_t)v6 << 3) + 0x1dd060);
        v8 = (struct s_145368970_34 *)sub_144f0ec80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2198[40] + 8) + 0xf0010), v7);
        sub_145368ec0(&local_2128, v7, (void *)v8 + 8, v8->f0x0_64, (v8->f0x10_32 >> 11) & 0x1f);
        v5 = v5 + 16;
        *(uint128_t *)v5 = local_2128;
        if (v4 - v2 != -2) goto continue_145368a8a;
        v9 = *(ptr_u *)*(uint64_u *)&local_2198[40];
        if ((v9->f0xd1_8 & 3) == 0) {
            *(uint128_t *)v5 = *(uint128_t *)((void *)v9 + 304);
        }
    continue_145368a8a:
        if ((uint32_t)(-v2 + (uint64_t)v4 + 1) != -1) {
            v4 = v6;
        } else {
            break;
        }
    }
    v10 = *(uint64_u *)&local_2198[48];
    *(uint128_t *)(local_2198 + (v10 << 4) + 128) = *(uint128_t *)v5;
    *(uint128_t *)(local_2198 + ((uint64_t)(v4 + 3) << 4) + 128) = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    v11 = 1;
    v12 = *(ptr_u *)&local_2198[40];
    v13 = (uint64_t)local_20f8;
    do {
        v14 = (struct s_145368970_38 *)sub_144f0ec80(*(uint64_u *)(v12->f0x8_64 + 0xf0010), *(uint64_u *)(*(uint64_u *)&local_2198[56] + ((int64_t)v11 << 3) + 0x1dd060));
        v15 = (struct s_145368970_40 *)sub_144f0eb80(*(uint32_u *)v14->f0x0_64, 0);
        v16 = v14->f0x10_32;
        if ((~v16 & 0xf800) == 0) goto continue_b17;
        v17 = (v16 >> 11) & 0x1f;
        v18 = *(ptr_u *)(v15->f0x80_64 + 16);
        v19 = *(uint32_u *)(v14->f0x0_64 + 4);
        v20 = (v19 >> 4) & 0xfffff;
        v21 = v20 + v17;
        v22 = *(uint16_u *)(*(uint64_u *)(v18 + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
        v23 = ((uint8_t)v15->f0x10_32 & 1) == 0;
        if (v23) {
            v24 = *(uint128_t *)(v15->f0x78_64 + ((uint32_t)v22 << 4));
        } else {
            v25 = (((uint32_t)v22 >> 1) * 0xc00d) >> 26;
            v26 = *(ptr_u *)(*(uint64_u *)(v15->f0x70_64 + 16) + (v25 << 4));
            if (v26 == NULL) {
                v24 = *(uint128_t *)(v15->f0x78_64 + ((uint32_t)v22 << 4));
            } else {
                v27 = v26 + (uint64_t)(v22 + v25 * 0xfffff556) * 6;
                v24 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v27, *(uint16_u *)(v27 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v15 + 96)), *(uint128_u *)v15->f0xe0_64);
            }
            v10 = *(uint64_u *)&local_2198[48];
            v12 = *(ptr_u *)&local_2198[40];
        }
        v28 = v20 + (uint8_t)((uint8_t)v17 + 1) % ((uint8_t)v19 & 0xf);
        v29 = *(uint16_u *)(*(uint64_u *)(v18 + (v28 >> 13 << 4)) + ((uint64_t)(v28 & 0x1fff) << 1));
        if (v23) {
            v30 = *(uint128_t *)(v15->f0x78_64 + ((uint32_t)v29 << 4));
        } else {
            v31 = (((uint32_t)v29 >> 1) * 0xc00d) >> 26;
            v32 = *(ptr_u *)(*(uint64_u *)(v15->f0x70_64 + 16) + (v31 << 4));
            if (v32 == NULL) {
                v30 = *(uint128_t *)(v15->f0x78_64 + ((uint32_t)v29 << 4));
            } else {
                v33 = v32 + (uint64_t)(v29 + v31 * 0xfffff556) * 6;
                v30 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v33, *(uint16_u *)(v33 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v15 + 96)), *(uint128_u *)v15->f0xe0_64);
            }
        }
        v34 = v_fsub32x4(v30, v24);
        v35 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 1, 1, 3, 3), v34 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v34, 0, 1, -1, 5);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v35, rsqrtps(v38));
        v40 = *(uint128_t *)(v13 - 32);
        v41 = v_fsub32x4(*(uint128_t *)v13, v40);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(rsqrtps(v44), v41);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v39), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        if (f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48) > 0.0001f) {
            v49 = v_fadd32x4(v40, *(uint128_u *)(v13 - 16));
            local_2138 = v34;
            local_2148 = v24;
            v50 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v24, v40), v39), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) / v48);
            local_2158 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v45, v49));
            v53 = sub_144e9cad0(&local_2148, &local_2138, &local_2158);
            v54 = v14->f0x8_32;
            v55 = 0.003921569f * (float)(int32_t)((v54 >> 8) & 0xff);
            v56 = f32_to_i32_trunc(255.0f * as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v55), 0, 32), insert128(0x3b808081, as_u32(v55), 0, 32), insert128(0x3b808081, as_u32(f32_min_x86(0.003921569f * (float)(int32_t)((v54 >> 16) & 0xff), as_f32((uint32_t)v53))), 0, 32))));
            v57 = v56 > 253 ? 254 : v56;
            v14->f0x8_8 = v57 < 2 ? 1 : v57;
        }
    continue_b17:
        v58 = v11 + 1;
        v11 = v58;
        v13 = v13 + 16;
    } while ((uint32_t)v10 != (uint32_t)v11);
    return;
}

void sub_145368ec0(struct s_1450deea0_2 *a1, struct s_145368ec0_1 *a2, void *a3, struct s_145368ec0_3 *a4, uint32_t a5)
{
    uint32_t v1, v7, v8, v10, v14, v17, v20;
    struct s_145368ec0_35 *v2;
    struct s_145368ec0_36 *v3;
    uint8_t v4;
    struct s_145368ec0_32 *v5;
    uint128_t v6, v13, v19, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v9, *v15, *v16, *v21, *v22;
    uint16_t v11, v18;
    bool v12;

    v1 = a5;
    if ((*(uint32_u *)a3 & 0xf000000) == 0x1000000) {
        v2 = (struct s_145368ec0_35 *)sub_144f0eb80(a2->f0x0_32, 0);
        v3 = (struct s_145368ec0_36 *)v2->f0x98_64;
        v4 = a2->f0x24_8;
        sub_1450deea0(v2, (uint32_t)(((uint64_t)a2 - *(uint64_u *)(v3->f0x10_64 + ((uint32_t)v4 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v4 << 2)), a1); return;
    }
    v5 = (struct s_145368ec0_32 *)sub_144f0eb80(a4->f0x0_32, 0);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = a4->f0x4_32;
        v8 = (v7 >> 4) & 0xfffff;
        v9 = *(ptr_u *)(v5->f0x80_64 + 16);
        v10 = v8 + v1;
        v11 = *(uint16_u *)(*(uint64_u *)(v9 + (v10 >> 13 << 4)) + ((uint64_t)(v10 & 0x1fff) << 1));
        v12 = ((uint8_t)v5->f0x10_32 & 1) == 0;
        if (v12) {
            v13 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v11 << 4));
        } else {
            v14 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
            v15 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v14 << 4));
            if (v15 == NULL) {
                v13 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v11 << 4));
            } else {
                v16 = v15 + (uint64_t)(v11 + v14 * 0xfffff556) * 6;
                v13 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v16, *(uint16_u *)(v16 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
            }
        }
        v17 = (v1 + 1) % (v7 & 0xf) + v8;
        v18 = *(uint16_u *)(*(uint64_u *)(v9 + (v17 >> 13 << 4)) + ((uint64_t)(v17 & 0x1fff) << 1));
        if (v12) {
            v19 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v18 << 4));
        } else {
            v20 = (((uint32_t)v18 >> 1) * 0xc00d) >> 26;
            v21 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v20 << 4));
            if (v21 == NULL) {
                v19 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v18 << 4));
            } else {
                v22 = v21 + (uint64_t)(v18 + v20 * 0xfffff556) * 6;
                v19 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v22, *(uint16_u *)(v22 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
            }
        }
        v23 = v_fsub32x4(v19, v13);
        v24 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)a3 * 0.003921569f);
        v25 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v13);
        *(uint128_t *)a1 = v25;
        if (a2->f0x0_32 == a4->f0x0_32) {
            return;
        }
        v26 = v_shuffle32x4(v23, 0, 0, 1, 6, 3);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v6 = v_fsub32x4(v25, v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmul32x4(v26, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)));
    }
    *(uint128_t *)a1 = v6;
    return;
}
