#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5cc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003a110.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140b5bec0.h"
#include "unsorted/140d01e10.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/14257f800.h"
#include "unsorted/142d46840.h"
#include "unsorted/1439a0340.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ed28b0.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144faa920.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145311f50.h"

int32_t sub_142d5cc80(struct s_142d5cc80_0 *a1, struct s_142d5cc80_1 *a2)
{
    struct s_142d5cc80_32 *v1;
    uint32_t v2, v17, v26, v29, v33, v34, v35, v46, v49, v52, v62, v63;
    struct s_142d5cc80_34 *v3;
    struct s_142d5cc80_35 *v4;
    uint8_t v5, v6, v7, v8, v10, v16, v18, v40, v53;
    uint128_t v9, v11, v13, v19, v20, v21, v22, v23, v24, v39, v41, v43, v54, v55, v56, v57, v58, v59,
        v60;
    float v12, v42;
    uint64_t v14, v25, v50, v51, v61;
    struct s_142d5cc80_33 *v15;
    struct s_142d5cc80_38 *v27;
    int16_t v28;
    struct s_142d5cc80_39 *v30;
    struct s_142d5cc80_40 *v31;
    struct s_142d5cc80_41 *v32;
    struct s_142d5cc80_42 *v36;
    struct s_142d5cc80_43 *v37;
    struct s_142d5cc80_44 *v38;
    struct s_142d5cc80_46 *v44;
    struct s_142d5cc80_47 *v45;
    struct s_142d5cc80_48 *v47;
    struct s_144ef62d0_0 *v48;
    uint8_t local_164[28];
    uint8_t local_148[16];
    uint128_t local_138;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_142d5cc80_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142d5cc80_34 *)sub_140d01e10(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_140019da0(v3->f0xcc00_32, &local_11c);
    v4 = (struct s_142d5cc80_35 *)sub_140081740(v3, local_11c);
    v5 = v4->f0x197_8;
    v6 = v5;
    v7 = v5 & 4;
    if (((v7 >> 2) & v5) == 0) {
        v8 = v1->f0xb7a_8;
        if ((v1->f0xb79_8 | v8) != 0) {
            v9 = *(uint128_t *)((void *)a2 + 112);
            *(ptr_u *)&local_164[20] = a1;
            local_e8 = v9;
            sub_144dc3790(&local_e8, &local_138);
            v10 = a2->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v10, v2, local_148) == 0) {
                v11 = 0;
            } else {
                v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
            }
            if (v1->f0x8b0_32 != 0) {
                v12 = *(float_u *)&g_14a94b6c0;
                v13 = local_138;
                *(ptr_u *)&local_164[12] = v4;
                *(ptr_u *)&local_164[4] = a2;
                v14 = 0;
                do {
                    v15 = (struct s_142d5cc80_33 *)sub_1439a0700(v1, (uint32_t)v14);
                    if (v15 == NULL) goto continue_b19;
                    v16 = v15->f0xfa_8;
                    if (v16 == 0) {
                        a2 = (struct s_142d5cc80_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 4);
                        if (v7 != 0) goto continue_b19;
                        v17 = v8 > 1 ? (uint32_t)0x3128d69d : 0xe752a6be;
                    } else {
                        if (v16 != 9 || (v5 & 1) != 0) goto continue_b19;
                        v17 = 0xc1bf4537;
                        a2 = (struct s_142d5cc80_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                    }
                    local_108 = *(uint128_t *)((void *)v15 + 112);
                    sub_144dc3790(&local_108, local_148);
                    v18 = v15->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v18, v15->f0x9c_32, local_164) == 0) {
                        v19 = 0;
                    } else {
                        v19 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v18 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_164 << 4));
                    }
                    v20 = v_fsub32x4(v13, *(uint128_u *)local_148);
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) goto continue_b19;
                    v23 = v_shuffle32x4(v_fmul32x4(v20, v_fsub32x4(v19, v11)), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) goto continue_b19;
                    if ((uint8_t)sub_142d49600(*(uint64_u *)&local_164[20], *(uint64_u *)&local_164[4], v17, v15) != 0) {
                        v25 = *(uint64_u *)&local_164[12] + 407;
                        *(uint8_t *)v25 = *(uint8_t *)v25 | (uint8_t)(uint64_t)a2;
                        return (v14 & 0xffffffffffffff00) | 1;
                    }
                continue_b19:
                    v26 = (uint32_t)v14 + 1;
                    v14 = v26;
                } while (v26 < v1->f0x8b0_32);
                v4 = *(ptr_u *)&local_164[12];
                v6 = v4->f0x197_8;
                a2 = *(ptr_u *)&local_164[4];
            }
            a1 = *(ptr_u *)&local_164[20];
        }
    }
    if ((v6 & 2) != 0) {
        return 0;
    }
    v27 = (struct s_142d5cc80_38 *)sub_145311f50(a1->f0x9c_32);
    if (v27 == NULL) {
        return 0;
    }
    v28 = v27->f0x2d8_16;
    *(ptr_u *)&local_164[20] = a1;
    if (v28 < 1) {
        return 0;
    }
    v29 = 0;
    do {
        v30 = (struct s_142d5cc80_39 *)sub_1452cd160(v27, v29);
        if (v30 == NULL) goto continue_142d5cfa2;
        v31 = (struct s_142d5cc80_40 *)sub_140b5c2a0(v30->f0x18_32);
        if (v31 == NULL) goto continue_142d5cfa2;
        v32 = (struct s_142d5cc80_41 *)sub_144fab120(v31->f0x9c_32);
        if (v32 == NULL) goto continue_142d5cfa2;
        if ((uint8_t)sub_14062de20(*(uint32_u *)v32->f0x1a0_64) == 0) goto continue_142d5cfa2;
        v33 = v29 + 1;
        *(uint32_u *)&local_164[4] = 0xa66d954;
        v34 = v28;
        for (v35 = v33; v33 != v34; v34 = v35 + 1, v33 = v28, v35 = v34) {
            v36 = (struct s_142d5cc80_42 *)sub_1452cd160(v27, v35);
            if (v36 == NULL) continue;
            v37 = (struct s_142d5cc80_43 *)sub_140b5c2a0(v36->f0x18_32);
            if (v37 == NULL) continue;
            v38 = (struct s_142d5cc80_44 *)sub_144fab120(v37->f0x9c_32);
            if (v38 == NULL) continue;
            if ((uint8_t)sub_14062de20(*(uint32_u *)v38->f0x1a0_64) != 0) {
                *(uint32_u *)&local_164[4] = v35 < (uint32_t)v28 ? (uint32_t)0xa75ac210 : 0xa66d954;
                break;
            }
        }
        v39 = *(uint128_t *)((void *)a2 + 112);
        *(ptr_u *)&local_164[12] = v4;
        local_f8 = v39;
        sub_144dc3790(&local_f8, &local_138);
        v40 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v40, a2->f0x9c_32, local_148) == 0) {
            v41 = 0;
        } else {
            v41 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v40 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
        }
        v42 = *(float_u *)&g_14a94b6c0;
        v43 = local_138;
        v14 = 0;
        do {
            v44 = (struct s_142d5cc80_46 *)sub_1452cd160(v27, (uint32_t)v14);
            if (v44 == NULL) goto continue_b55;
            v45 = (struct s_142d5cc80_47 *)sub_140b5c2a0(v44->f0x18_32);
            if (v45 == NULL) goto continue_b55;
            v46 = v45->f0x9c_32;
            v47 = (struct s_142d5cc80_48 *)sub_144fab120(v46);
            if (v47 == NULL) goto continue_b55;
            if ((uint8_t)sub_14062de20(*(uint32_u *)v47->f0x1a0_64) == 0) goto continue_b55;
            v48 = (struct s_144ef62d0_0 *)sub_144e59150(v46);
            if ((uint8_t)sub_144ef62d0(v48, 0) == 0) {
                v49 = 0xf73ca92f;
            } else {
                v50 = *(uint64_u *)&g_146df5b88;
                v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
                *(uint64_u *)&g_146df5b88 = v51;
                if (!(0.5f > 3.051851e-5f * (float)(int32_t)((uint32_t)v51 & 0x7fff))) {
                    v49 = 0xf73ca92f;
                } else {
                    v49 = *(uint32_u *)&local_164[4];
                }
            }
            v52 = v45->f0x9c_32;
            if ((uint8_t)sub_144ed28b0(v52) == 0) goto continue_b55;
            local_118 = *(uint128_t *)((void *)v45 + 112);
            sub_144dc3790(&local_118, local_148);
            v53 = v45->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v53, v52, local_164) == 0) {
                v54 = 0;
            } else {
                v54 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v53 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_164 << 4));
            }
            v55 = v_fsub32x4(v43, *(uint128_u *)local_148);
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            if (v42 * v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) goto continue_b55;
            v58 = v_shuffle64x2(v55, v55, 1, 2);
            if (f32_max_x86(as_f32((uint32_t)(v58 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v58)) > 40.0f) goto continue_b55;
            v59 = v_shuffle32x4(v_fmul32x4(v55, v_fsub32x4(v54, v41)), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)))) goto continue_b55;
            if ((uint8_t)sub_142d49600(*(uint64_u *)&local_164[20], a2, v49, v45) != 0) {
                v61 = *(uint64_u *)&local_164[12] + 407;
                *(uint8_t *)v61 = *(uint8_t *)v61 | 2;
                return (v14 & 0xffffffffffffff00) | 1;
            }
        continue_b55:
            v62 = (uint32_t)v14 + 1;
            v14 = v62;
        } while ((uint32_t)v28 != v62);
        break;
    continue_142d5cfa2:
        v63 = v29 + 1;
        v29 = v63;
    } while ((uint32_t)v28 != v29);
    return 0;
}
