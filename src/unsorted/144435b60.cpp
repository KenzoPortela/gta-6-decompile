#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144435b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005a070.h"
#include "unsorted/14005b720.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140239c10.h"
#include "unsorted/14023a120.h"
#include "unsorted/14026e850.h"
#include "unsorted/140299310.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140340570.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"
#include "unsorted/1407a07b0.h"
#include "unsorted/14193c4b0.h"
#include "unsorted/141ce6940.h"
#include "unsorted/1420ef860.h"
#include "unsorted/144438c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144f20ec0.h"
#include "unsorted/144fbbf30.h"
#include "unsorted/144fbbfa0.h"
#include "unsorted/145022fb0.h"
#include "unsorted/145080420.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145162950.h"
#include "unsorted/14517c090.h"
#include "unsorted/1451e1780.h"
#include "unsorted/14526bf60.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1452e7a00.h"
#include "unsorted/1452e7a40.h"
#include "unsorted/145317940.h"
#include "unsorted/145376d00.h"
#include "unsorted/1453c71d0.h"
#include "unsorted/1453d5660.h"
#include "unsorted/1453f2db0.h"
#include "unsorted/145599ef0.h"
#include "unsorted/1455cd9b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_144435b60(struct class_14651ccc0 *a1, struct class_14651ccc0 *a2, struct s_144435b60_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v27, *v35, *v41, *v48, *v50, *v54, *v68, *v70, *v79, *v101;
    uint128_t v2, v3, v37, v38, v49, v53, v56, v61, v67, v94, v95, v108;
    uint32_t v4, v5, v6, v17, v28, v32, v58, v71, v72, v85;
    struct s_144435b60_32 *v7, *v14;
    struct s_144435b60_33 *v8;
    uint8_t v9, v10, v12, v13, v15, v29, v33, v64, v107;
    struct s_144435b60_34 *v11;
    uint64_t v16, v19, v20, v21, v22, v23, v24, v25, v26, v30, v36, v39, v40, v42, v43, v44, v45, v51,
        v55, v57, v59, v60, v62, v63, v69, v73, v74, v75, v77, v78, v80, v81, v83, v84, v88, v89, v91,
        v92, v93, v96, v97, v100, v102, v103, v105, v110, v111, v112, v113;
    uint16_t v18, v82;
    float v31, v46, v47, v52, v76, v90, v104, v106;
    struct s_144435b60_36 *v34;
    v256_t v65, v66, v86, v87, v98, v99;
    struct s_144436970_0 *v109;
    uint8_t local_e448[72];
    uint8_t local_e3f8[49152];
    uint8_t local_23f8[128];
    uint8_t local_2378[8200];
    uint8_t local_360[56];
    uint8_t local_328[80];
    uint8_t local_2d8[80];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[32];
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint8_t local_1b8[80];
    uint8_t local_168[40];
    uint8_t local_140[88];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)a1->vt->vf25(a1, 1, 0)   == 0) {
        return 0;
    }
    v1 = (void *)(uint64_t)a1->vt;
    *(uint8_t *)&local_140[87] = a4;
    v2 = ((struct class_14651ccc0_vtbl *)v1)->vf102(a1, a2);
    v3 = a1->vt->vf103(a1, a2);
    v4 = a3->f0x0_32;
    v5 = a1->f0x10_32;
    v6 = a2->f0x10_32;
    v7 = (struct s_144435b60_32 *)a3->f0x8_64;
    *(uint32_u *)&local_140[68] = 0;
    *(uint32_u *)&local_140[36] = v5;
    *(uint32_u *)&local_140[32] = v4;
    local_1e0 = (uint64_t)v7;
    *(uint32_u *)&local_140[52] = v5 != v4;
    *(uint8_t *)&local_140[24] = v6 != v4;
    v8 = (struct s_144435b60_33 *)sub_1402c4ea0(((struct s_14002cd70_0 *)(a2)));
    v9 = v8->f0x1a_8;
    v10 = (v8->f0x1c_8 & 8) == 0;
    if ((v9 & 0x10) != 0 || ((v9 >> 5) & v10) != 0 || v8->f0x28_64 != 0) {
        v11 = (struct s_144435b60_34 *)sub_1402c4ea0(((struct s_14002cd70_0 *)(a1)));
        v12 = v11->f0x1a_8;
        v13 = (v11->f0x1c_8 & 8) == 0;
        if ((v12 & 0x10) != 0 || ((v12 >> 5) & v13) != 0 || v11->f0x28_64 != 0) {
            if (v7 == NULL) {
                return 0;
            }
            *(uint32_u *)&local_140[8] = v6;
            v14 = v7;
            v15 = 0;
            do {
                if (v14->f0x4c_8 == 0) {
                    sub_14526bf60(v14, ((struct s_14031bc70_0 *)(local_23f8)), *(uint32_u *)&local_140[52], a1);
                    v16 = *(uint64_u *)local_23f8;
                    *(ptr_u *)local_e448 = a2;
                    *(uint64_u *)&local_e448[8] = v16;
                    *(uint16_u *)&local_e448[16] = 1;
                    v15 = v15 | (uint8_t)sub_140441670(((struct s_14002cd70_0 *)(a1)), 0xffffffff00000000, ((struct s_140004330_32 *)(local_e448)));
                }
                v14 = (struct s_144435b60_32 *)v14->f0x20_64;
            } while (v14 != NULL);
            if ((v15 & 1) == 0) {
                return 0;
            }
            v17 = *(uint32_u *)&local_140[8];
        } else {
            v17 = v6;
        }
    } else {
        v17 = v6;
    }
    v18 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 36);
    if (v18 == 0) {
        v19 = (uint64_t)local_e448;
        v20 = 0;
    } else {
        __chkstk();
        v19 = (uint64_t)local_e448 - ((uint32_t)(((uint64_t)v18 << 1) + 15) & 0xfffffff0);
        v20 = v19;
    }
    __chkstk();
    __chkstk();
    *(uint16_u *)(v19 - 48) = 1;
    sub_14527dee0(((struct s_14527dee0_0 *)(local_360)), v20, v18, ((void *)(v19 - 16)), __unset(stack_28));
    *(uint64_u *)&local_360[48] = v19 - 32;
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_e448))->ctor(((uint64_t)(local_e3f8)), 0xc000);
    *(ptr_u *)&local_e448[64] = local_360;
    *(uint64_u *)local_328 = 0xffffffff00000000;
    *(uint64_u *)&local_328[8] = 0xffffffff00000000;
    *(uint64_u *)local_2d8 = 0xffffffff00000000;
    *(uint64_u *)&local_2d8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_328[20] = 0xbf800000;
    *(uint32_u *)&local_2d8[20] = 0xbf800000;
    __chkstk();
    v21 = v19 - 0x5020;
    v22 = a1->vt->vf126(a1);
    if ((uint16_t)v22 > 256) {
        v23 = sub_144d9c140(2, (uint64_t)(uint16_t)v22 << 1);
        *(uint64_u *)&local_140[16] = v23;
        v24 = v21;
    } else if ((uint16_t)v22 == 0) {
        *(uint64_u *)&local_140[16] = 0;
        v24 = v21;
        v23 = 0;
    } else {
        __chkstk();
        v24 = v21 - ((uint32_t)((v22 << 1) + 15) & 0xfff0);
        *(uint64_u *)&local_140[16] = 0;
        v23 = v24;
    }
    v25 = (uint32_t)(uint16_t)v22 << 1;
    v26 = v24 - 32;
    *(uint64_u *)&local_168[16] = v23;
    memset(((void *)(v23)), 0, v25);
    if (v7 == NULL) {
        v27 = NULL;
        v28 = 0;
    } else {
        v29 = *(uint8_t *)&local_140[24];
        v30 = *(uint32_u *)&local_140[68];
        v31 = as_f32((uint32_t)v3) * as_f32(a7);
        *(uint64_u *)&local_140[40] = 0;
        *(uint64_u *)&local_140[72] = 0;
        *(ptr_u *)&local_140[56] = a2;
        *(ptr_u *)&local_168[8] = a1;
        *(uint32_u *)&local_140[68] = (v30 & 0xffffffffffffff00) | v29;
        v32 = *(uint32_u *)&local_140[32];
        *(uint64_u *)&local_208[16] = 0x8000000080000000;
        *(uint64_u *)&local_208[24] = 0x8000000080000000;
        *(float_u *)&local_168[32] = as_f32((uint32_t)v2) * 0.75f;
        *(float_u *)&local_168[36] = v31;
        *(uint64_u *)&local_1d8[16] = v17 != v32;
        *(uint64_u *)&local_1d8[24] = *(uint32_u *)&local_140[36] != v32;
        do {
            if (v7->f0x4c_8 != 0) goto continue_b61;
            v33 = v7->f0x84_8;
            if (v33 == 255) goto continue_b61;
            v34 = (struct s_144435b60_36 *)sub_145165400();
            v35 = (void *)v34->f0x8_64;
            if (v35 == NULL) goto continue_b61;
            v36 = *(uint16_u *)(((char *)((void *)v7)) + ((uint64_t)v33 << 1) + 112) * v34->f0x14_32;
            sub_14526bf60(v7, ((struct s_14031bc70_0 *)(local_140)), *(uint32_u *)&local_140[52], a1);
            sub_14526bf60(v7, ((struct s_14031bc70_0 *)(local_168)), *(uint32_u *)&local_140[68], a2);
            if (*(uint16_u *)&local_140[4] == 0xfffe) goto continue_b61;
            if ((a2->f0x1d_8 & 2) == 0) {
                v37 = v7->f0x58_32;
            } else if ((int8_t)a2->f0x1f_8 < 0) {
                v37 = 0x7f7fffff;
            } else {
                v37 = v7->f0x58_32;
            }
            a1 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_168[8]));
            v38 = (uint32_t)v37;
            local_288 = 0;
            v39 = *(uint64_u *)local_168;
            v40 = *(uint64_u *)local_140;
            local_278 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v41 = (void *)(uint64_t)a1->vt;
            v42 = v24 - 40;
            *(ptr_u *)v42 = a2;
            v43 = v24 - 16;
            *(uint32_u *)v43 = 0;
            v44 = v24 - 24;
            *(uint8_t *)v44 = 1;
            *(uint64_u *)&local_140[24] = v40;
            *(uint64_u *)&local_140[8] = v39;
            *(ptr_u *)v26 = &local_288;
            v45 = v24 - 48;
            *(ptr_u *)v45 = &local_278;
            ((struct class_14651ccc0_vtbl *)v41)->vf115(a1, local_23f8, v40, v39);
            v46 = *(float_u *)local_23f8;
            if (0.0001f > v46) {
                v25 = (uint64_t)local_23f8;
                goto continue_b61;
            }
            v47 = as_f32((uint32_t)v37) * *(float_u *)&local_168[32];
            local_268 = 0;
            v48 = ((char *)(v35)) + v36;
            v49 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
            local_258 = v49;
            v50 = (void *)(uint64_t)a1->vt;
            v25 = *(uint64_u *)&local_140[8];
            *(ptr_u *)v42 = a2;
            *(ptr_u *)v26 = &local_268;
            v51 = *(uint64_u *)&local_140[24];
            *(uint32_u *)v43 = 0;
            *(uint8_t *)v44 = 1;
            *(ptr_u *)v45 = &local_258;
            ((struct class_14651ccc0_vtbl *)v50)->vf115(a1, local_23f8, v51, v25);
            v52 = as_f32((uint32_t)v37) * *(float_u *)&local_168[36];
            v53 = *(uint32_u *)local_23f8;
            local_248 = 0;
            local_238 = v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0);
            v54 = (void *)(uint64_t)a1->vt;
            *(ptr_u *)v42 = a2;
            v55 = *(uint64_u *)&local_140[24];
            *(uint32_u *)v43 = 0;
            *(uint8_t *)v44 = 1;
            *(ptr_u *)v26 = &local_248;
            *(ptr_u *)v45 = &local_238;
            ((struct class_14651ccc0_vtbl *)v54)->vf115(a1, local_23f8, v55, v25);
            v56 = *(uint128_t *)(((char *)(v48)) + 64);
            if (*(uint32_u *)&local_140[36] != *(uint32_u *)&local_140[32]) {
                v56 = v56 ^ *(uint128_u *)&local_208[16];
            }
            v57 = *(uint64_u *)&local_1d8[24];
            v58 = v7->f0x64_32;
            v59 = *(uint64_u *)&local_140[40];
            a1 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_168[8]));
            v60 = *(uint64_u *)(((char *)(v48)) + (v57 << 3) + 192);
            v61 = *(uint128_t *)(((char *)(v48)) + ((uint32_t)v57 << 4));
            v62 = *(uint64_u *)&local_1d8[16];
            *(uint32_u *)&local_168[28] = *(uint32_u *)local_23f8;
            v63 = *(uint64_u *)(((char *)(v48)) + (v62 << 3) + 192);
            v64 = a5;
            *(uint64_u *)local_23f8 = v55;
            *(uint64_u *)&local_23f8[8] = v25;
            *(uint32_u *)&local_23f8[16] = v37;
            *(float_u *)&local_23f8[20] = v46;
            *(uint32_u *)&local_23f8[24] = v58;
            *(uint32_u *)&local_23f8[28] = 0;
            *(uint128_t *)&local_23f8[32] = v61;
            *(uint128_t *)&local_23f8[48] = v56;
            *(uint64_u *)&local_23f8[64] = v60;
            *(uint64_u *)&local_1d8[8] = v63;
            *(uint64_u *)&local_23f8[72] = v63;
            if (v64 != 0) {
                if ((uint8_t)a1->vt->vf100(a1, local_23f8)   != 0) {
                    if (*(float_u *)&local_23f8[20] > *(float_u *)&local_328[20]) {
                        v65 = *(v256_u *)local_23f8;
                        v66 = *(v256_u *)&local_23f8[32];
                        *(v256_u *)&local_328[48] = *(v256_u *)&local_23f8[48];
                        *(v256_u *)&local_328[32] = v66;
                        *(v256_u *)local_328 = v65;
                    }
                }
            }
            if (*(uint8_t *)&local_140[87] == 0) {
                a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_140[56]));
            } else {
                if ((uint8_t)a1->vt->vf99(a1, v55, v25, insert128(v37, as_u32(v47), 0, 32))   != 0) {
                    local_228 = 0;
                    v67 = v7->f0x64_32;
                    v68 = (void *)(uint64_t)a1->vt;
                    *(uint64_u *)v45 = v55;
                    *(uint8_t *)v43 = 1;
                    *(uint8_t *)v44 = 1;
                    *(ptr_u *)v26 = &local_228;
                    *(uint64_u *)v42 = 0xffffffff00000000;
                    ((struct class_14651ccc0_vtbl *)v68)->vf42(a1, v53, v67, local_e448);
                    if (v59 == 0) {
                        v59 = ((uint64_t)(sub_145376d00(((struct class_1461ecb50 *)(local_e448)), a1->f0x10_32)));
                        if (v59 == 0) goto L_b44;
                    }
                    sub_144f20ec0(v7, ((struct s_14031bc70_0 *)(local_1d8)), *(uint32_u *)&local_140[68], ((struct class_14651ccc0 *)(*(uint64_u *)&local_140[56])));
                    local_218 = v61;
                    v69 = *(uint64_u *)local_1d8;
                    *(uint128_t *)local_208 = v_fmul32x4(v56, v49);
                    v70 = (void *)(uint64_t)a1->vt;
                    *(uint64_u *)v44 = v69;
                    *(uint8_t *)v43 = 0;
                    *(ptr_u *)v26 = &local_218;
                    ((struct class_14651ccc0_vtbl *)v70)->vf39(a1, v59, v55, local_208);
                    v55 = *(uint64_u *)local_140;
                    v25 = *(uint64_u *)local_168;
                }
            L_b44:
                v71 = v7->f0x64_32;
                v72 = *(uint32_u *)&local_168[28];
                v73 = *(uint64_u *)&local_1d8[8];
                *(uint64_u *)local_1b8 = v55;
                *(uint64_u *)&local_1b8[8] = v25;
                *(float_u *)&local_1b8[16] = v52;
                *(uint32_u *)&local_1b8[20] = v72;
                *(uint32_u *)&local_1b8[24] = v71;
                *(uint32_u *)&local_1b8[28] = 0;
                *(uint128_t *)&local_1b8[32] = v61;
                *(uint128_t *)&local_1b8[48] = v56;
                *(uint64_u *)&local_1b8[64] = v60;
                *(uint64_u *)&local_1b8[72] = v73;
                v74 = a1->vt->vf98(a1, local_1b8, &local_1b8[28]);
                *(uint64_u *)&local_140[40] = v59;
                if ((uint8_t)v74 == 0) {
                    a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_140[56]));
                    v75 = *(uint64_u *)&local_140[72];
                    *(uint64_u *)&local_140[72] = v75;
                } else {
                    v76 = *(float_u *)&local_1b8[28];
                    if (v76 != 3.4028235e38f) {
                        v77 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v55 << 4);
                        if (*(uint16_u *)(v77 + 8) != (uint16_t)(v55 >> 16)) {
                            a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_140[56]));
                            v78 = *(uint64_u *)&local_140[72];
                        } else {
                            v79 = *(ptr_u *)v77;
                            if (v79 != NULL) {
                                if ((uint16_t)(v55 >> 32) == 0xfffe) {
                                    v80 = (v77 & 0xffffffffffff0000) | 0xfffe;
                                } else {
                                    v80 = ((uint64_t)(sub_1403dc2f0(v79, (uint16_t)(uint32_t)(v55 >> 32))));
                                    if ((uint16_t)v80 == 0xffff) {
                                        a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_140[56]));
                                        v78 = *(uint64_u *)&local_140[72];
                                        goto L_b60;
                                    }
                                }
                                a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_140[56]));
                                v81 = (uint64_t)(uint16_t)v80 << 1;
                                v82 = *(uint16_u *)(*(uint64_u *)&local_168[16] + v81);
                                if (v82 == 0) {
                                    v83 = *(uint64_u *)&local_140[72];
                                    if ((uint32_t)v83 == 256) {
                                        v84 = 256;
                                        *(uint64_u *)&local_140[72] = v84;
                                        goto continue_b61;
                                    }
                                    v85 = v83 + 1;
                                    *(uint16_u *)(*(uint64_u *)&local_168[16] + v81) = v85;
                                    v86 = *(v256_u *)local_1b8;
                                    v87 = *(v256_u *)&local_1b8[32];
                                    v88 = v21 + (uint64_t)(uint32_t)v83 * 80;
                                    *(v256_u *)(v88 + 48) = *(v256_u *)&local_1b8[48];
                                    *(v256_u *)(v88 + 32) = v87;
                                    *(v256_u *)v88 = v86;
                                    v89 = v85;
                                    *(uint64_u *)&local_140[72] = v89;
                                    goto continue_b61;
                                }
                                v90 = *(float_u *)&local_1b8[20];
                                v91 = v21 + (uint64_t)((uint32_t)v82 - 1) * 80;
                                v92 = v91 + 20;
                                if (!(v90 > *(float_u *)v92)) {
                                    v93 = *(uint64_u *)&local_140[72];
                                    *(uint64_u *)&local_140[72] = v93;
                                    goto continue_b61;
                                }
                                v94 = *(uint128_t *)&local_1b8[32];
                                v95 = *(uint128_t *)&local_1b8[48];
                                *(float_u *)v92 = v90;
                                *(uint128_t *)(v91 + 32) = v94;
                                *(uint128_t *)(v91 + 48) = v95;
                                v96 = *(uint64_u *)&local_140[72];
                                *(uint64_u *)&local_140[72] = v96;
                                goto continue_b61;
                            }
                            a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_140[56]));
                            v78 = *(uint64_u *)&local_140[72];
                        }
                    } else {
                        a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_140[56]));
                        if (a6 != 0) {
                            if (!(*(float_u *)&local_1b8[20] > *(float_u *)&local_2d8[20])) {
                                v97 = *(uint64_u *)&local_140[72];
                                *(uint64_u *)&local_140[72] = v97;
                                goto continue_b61;
                            }
                            v98 = *(v256_u *)local_1b8;
                            v99 = *(v256_u *)&local_1b8[32];
                            *(v256_u *)&local_2d8[48] = *(v256_u *)&local_1b8[48];
                            *(v256_u *)&local_2d8[32] = v99;
                            *(v256_u *)local_2d8 = v98;
                            v100 = *(uint64_u *)&local_140[72];
                            *(uint64_u *)&local_140[72] = v100;
                            goto continue_b61;
                        }
                        v78 = *(uint64_u *)&local_140[72];
                    }
                L_b60:
                    *(uint64_u *)&local_140[72] = v78;
                }
            }
        continue_b61:
            v7 = (struct s_144435b60_32 *)v7->f0x20_64;
        } while (v7 != NULL);
        if (*(float_u *)&local_328[20] > -1.0f) {
            sub_144436910(local_328);
        }
        v27 = *(ptr_u *)&local_140[40];
        v28 = *(uint64_u *)&local_140[72];
    }
    v101 = (void *)(uint64_t)a1->vt;
    v102 = *(uint32_u *)&local_140[52];
    *(uint8_t *)(v24 - 8) = 1;
    *(uint8_t *)(v24 - 16) = 1;
    *(uint8_t *)(v24 - 24) = 1;
    *(ptr_u *)v26 = local_e448;
    ((struct class_14651ccc0_vtbl *)v101)->vf116(a1, v102, &local_1e0, a2);
    if (v27 == NULL) {
        v27 = (void *)sub_145376d00(((struct class_1461ecb50 *)(local_e448)), a1->f0x10_32);
        if (v27 == NULL) {
            v103 = 0;
            goto L_b74;
        }
    }
    v104 = as_f32(a8);
    v105 = a1->vt->vf44(a1, v27, local_1b8);
    v106 = *(float_u *)local_1b8;
    v107 = (v104 > v106) & (uint8_t)v105;
    v103 = (v25 & 0xffffffffffffff00) | v107;
    if (v107 == 1) {
        *(uint64_u *)local_23f8 = 0;
        *(uint32_u *)&local_23f8[8] = 0;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v108);
        *(uint16_u *)&local_23f8[100] = v108;
        *(uint16_u *)&local_23f8[102] = 0;
        *(ptr_u *)&local_23f8[112] = a1;
        *(uint32_u *)&local_23f8[120] = a1->f0x10_32;
        *(uint32_u *)&local_23f8[124] = *(uint32_u *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(a1))) + 16);
        memcpy(local_2378, v27, 8192);
        v109 = ((struct s_144436970_0 *)(*(ptr_u *)&g_14a95dee0));
        *(uint8_t *)&local_2378[8192] = a1->f0x156_8 == 3;
        *(float_u *)&local_2378[8196] = v106;
        sub_144436970(v109, ((struct s_1400525e0_33 *)(local_23f8)));
    }
L_b74:
    if (v28 == 0) {
        if ((!(*(float_u *)&local_2d8[20] > -1.0f) | (uint8_t)v103) == 0) {
            ((struct class_14651ccc0 *)(a1))->sub_144436d60(((uint64_t)(local_2d8)));
            v103 = 0;
        }
    } else {
        v110 = v28;
        v111 = (v110 << 4) + (v110 << 6);
        do {
            ((struct class_14651ccc0 *)(a1))->sub_144436d60(v21);
            v21 = v21 + 80;
            v111 = v111 - 80;
        } while (v111 != 0);
        v103 = (v103 & 0xffffffffffffff00) | 1;
    }
    v112 = *(uint64_u *)&local_140[16];
    if (v112 != 0) {
        sub_144d9c130(v112);
    }
    sub_1452e7a40(((struct class_1461ecb50 *)(local_e448)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_e448))->dtor();
    if (*(uint8_t *)&local_360[40] == 1) {
        v113 = *(uint64_u *)&local_360[48];
        if (v113 != 0) {
            sub_144d9c130(v113);
        }
    }
    sub_14527df60(((struct s_140076200_34 *)(local_360)));
    return v103;
}

void sub_144436910(void *a1)
{
    struct s_144436910_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v9;
    bool v5;
    v256_t v7, v8;

    v1 = ((struct s_144436910_32 *)(*(ptr_u *)&g_14a95dee0));
    v2 = v1->f0x20e48_32;
    v3 = v1->f0x20e4c_32;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = v1->f0x20e4c_32;
        v5 = (uint32_t)v3 == v4;
        v1->f0x20e4c_32 = v5 ? (uint32_t)(v3 + 1) : v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            v7 = *(v256_u *)a1;
            v8 = *(v256_u *)(((char *)(a1)) + 32);
            v9 = v1->f0x20e50_64 + (uint64_t)(uint32_t)v6 * 80;
            *(v256_u *)(v9 + 48) = *(v256_u *)(((char *)(a1)) + 48);
            *(v256_u *)(v9 + 32) = v8;
            *(v256_u *)v9 = v7;
            break;
        }
        v3 = v6;
    }
    return;
}

void sub_144436970(struct s_144436970_0 *a1, struct s_144436970_1 *a2)
{
    uint32_t v1, v4, v10;
    uint64_t v2, v5, v6, v9, v11, v14, v18, v21, v23, v25, v27, v29, v30, v34, v36, v37, v38, v40, v42;
    struct s_144436970_34 *v3;
    void *v7, *v13, *v20, *v24, *v31;
    struct s_144436970_35 *v8, *v28;
    uint16_t v12, v15, v32, v39;
    struct s_144436970_37 *v16;
    uint8_t v17, v19;
    struct s_144436970_38 *v22;
    struct s_144436970_39 *v26;
    struct s_144436970_41 *v33;
    struct s_144436970_36 *v35, *v41;

    v1 = a2->f0x78_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = ((struct s_144436970_34 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149dd7a80)));
    v4 = a1->f0x294_32;
    if (v4 == a1->f0x290_32) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7a80))); return;
    }
    v5 = (uint64_t)v4 * 8336;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = ((char *)((void *)a1)) + v6;
            if (*(uint32_u *)(((char *)(v7)) + 680) != 2 && *(uint32_u *)(((char *)(v7)) + 792) == v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7a80))); return;
            }
            v6 = v6 + 8336;
        } while (v5 != v6);
    }
    a1->f0x294_32 = v4 + 1;
    memcpy(((char *)((void *)a1)) + v5 + 672, a2, 8336);
    v8 = (struct s_144436970_35 *)v3->f0x38_64;
    if (v8 == NULL) {
        v3->f0x1e_8 = v3->f0x1e_8 | 8;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7a80))); return;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v9 != 0) {
        v10 = 0xffffffff;
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v12 = *(uint16_u *)v11;
        if (v12 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v8 = (struct s_144436970_35 *)v3->f0x38_64;
            *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
            if (v8 == NULL) {
                if (*(uint16_u *)v9 == 0) goto L_b42;
                v3->f0x1e_8 = v3->f0x1e_8 | 8;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7a80))); return;
            }
        } else {
            *(uint16_u *)v11 = v12 + 1;
        }
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint64_u *)v13 + 4842;
        v15 = *(uint16_u *)v14;
        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v17 = v16->f0x8_8;
        if (v15 != 0) {
            v18 = v8->f0xa8_64;
            if (v17 == 0) {
                v19 = 0;
                v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v21 = 0;
                for (;;) {
                    if (v19 == 0) {
                        sub_1455db994();
                        v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v19 = v22->f0x8_8;
                    }
                    if (*(uint64_u *)v20 == v18) break;
                    v23 = *(uint16_u *)v14;
                    v21 = v21 + 1;
                    if (v21 >= v23) goto L_b26;
                    v20 = ((char *)(v20)) + 16;
                }
            } else {
                v24 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v21 = 0;
                while (*(uint64_u *)v24 != v18) {
                    v21 = v21 + 1;
                    if (v15 == v21) {
                        *(uint16_u *)v14 = v15 + 1;
                        v23 = v15;
                        goto L_b28;
                    }
                    v24 = ((char *)(v24)) + 16;
                }
            }
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v21 << 4) + 4856;
            *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
            v10 = (uint16_t)v21;
            goto L_b30;
        }
        v23 = 0;
        v19 = v17;
    L_b26:
        *(uint16_u *)v14 = v23 + 1;
        if (v19 == 0) {
            sub_1455db994();
        }
    L_b28:
        v26 = (struct s_144436970_39 *)v8->f0xa8_64;
        v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v23 << 4);
        *(ptr_u *)(v27 + 4848) = v26;
        *(uint16_u *)(v27 + 4856) = 1;
        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v26)) + 8)));
        v10 = (uint16_t)v23;
    }
L_b30:
    v28 = (struct s_144436970_35 *)v3->f0x38_64;
    if (v28 != NULL) {
        v29 = v28->f0xa8_64 + 83;
        *(uint8_t *)v29 = *(uint8_t *)v29 | 2;
    }
    if (*(uint16_u *)v9 != 0) {
        v3->f0x1e_8 = v3->f0x1e_8 | 8;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7a80))); return;
    }
    if ((int32_t)v10 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v10 << 4);
        v31 = (void *)(v30 + 4856);
        v32 = *(uint16_u *)v31;
        *(uint16_u *)v31 = v32 - 1;
        if (v32 == 1) {
            v33 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v30 + 4848)));
            v34 = v33->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v35 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v35->f0x1440_8 = 1;
                v36 = sub_1400063f0();
                v35->f0x1438_64 = v36;
            } else {
                v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v36 != v34) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v33)) + 8)));
            }
            v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
        }
    }
L_b42:
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v39 = *(uint16_u *)v38;
    *(uint16_u *)v38 = v39 - 1;
    if (v39 != 1) {
        v3->f0x1e_8 = v3->f0x1e_8 | 8;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7a80))); return;
    }
    v40 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v41 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v41->f0x1440_8 = 1;
        v42 = sub_1400063f0();
        v41->f0x1438_64 = v42;
    } else {
        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v42 != v40) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    v3->f0x1e_8 = v3->f0x1e_8 | 8;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7a80))); return;
}

void class_14651ccc0::sub_144436d60(uint64_t a2)
{
    struct s_144436d60_33 *v1;
    uint32_t v2, v4, v9, v15;
    uint64_t v3, v6, v8, v12, v14, v16, v19, v23, v26, v28, v30, v32, v34, v35, v39, v41, v42, v43, v45,
        v47;
    bool v5;
    void *v7, *v10, *v11, *v18, *v25, *v29, *v36;
    struct s_144436d60_34 *v13, *v33;
    uint16_t v17, v20, v37, v44;
    struct s_144436d60_36 *v21;
    uint8_t v22, v24;
    struct s_144436d60_37 *v27;
    struct s_144436d60_38 *v31;
    struct s_144436d60_40 *v38;
    struct s_144436d60_35 *v40, *v46;
    uint64_t local_48;

    v1 = ((struct s_141ce6940_33 *)(*(ptr_u *)&g_14a95dee0));
    v2 = v1->f0x20e28_32;
    v3 = v1->f0x20e2c_32;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = v1->f0x20e2c_32;
        v5 = (uint32_t)v3 == v4;
        v1->f0x20e2c_32 = v5 ? (uint32_t)(v3 + 1) : v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            v7 = (void *)v1->f0x20e30_64;
            v8 = (uint32_t)v6;
            if (v7 == NULL) {
                v9 = v2;
            } else {
                v10 = ((char *)(v7)) + (v8 << 7);
                *(uint16_u *)(((char *)(v10)) + 20) = 0;
                *(uint128_u *)(((char *)(v10)) + 24) = 0;
                *(uint128_u *)(((char *)(v10)) + 36) = 0;
                *(uint64_u *)(((char *)(v10)) + 52) = 0xffffffff;
                *(uint32_u *)(((char *)(v10)) + 60) = 0xffffffff;
                *(v256_u *)(((char *)(v10)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v10)) + 94) = v256(0, 0, 0, 0);
                v11 = ((char *)(v10)) + 126;
                *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfc;
                *(uint8_t *)(((char *)(v10)) + 127) = 0;
                v9 = v1->f0x20e28_32;
            }
            if ((uint32_t)v6 == v9) break;
            v12 = (v8 << 7) + v1->f0x20e30_64;
            v13 = (struct s_144436d60_34 *)this->f0x38_64;
            if (v13 == NULL) {
                this->f0x1e_8 = this->f0x1e_8 | 8;
                this->vt->vf104(this, a2, v12); return;
            }
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            if (*(uint16_u *)v14 != 0) {
                v15 = 0xffffffff;
            } else {
                v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v17 = *(uint16_u *)v16;
                if (v17 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v13 = (struct s_144436d60_34 *)this->f0x38_64;
                    *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
                    if (v13 == NULL) {
                        if (*(uint16_u *)v14 == 0) goto L_b40;
                        this->f0x1e_8 = this->f0x1e_8 | 8;
                        this->vt->vf104(this, a2, v12); return;
                    }
                } else {
                    *(uint16_u *)v16 = v17 + 1;
                }
                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                v19 = *(uint64_u *)v18 + 4842;
                v20 = *(uint16_u *)v19;
                v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_48 = v14;
                v22 = v21->f0x8_8;
                if (v20 != 0) {
                    v23 = v13->f0xa8_64;
                    if (v22 == 0) {
                        v24 = 0;
                        v25 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v26 = 0;
                        for (;;) {
                            if (v24 == 0) {
                                sub_1455db994();
                                v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v24 = v27->f0x8_8;
                            }
                            if (*(uint64_u *)v25 == v23) break;
                            v28 = *(uint16_u *)v19;
                            v26 = v26 + 1;
                            if (v26 >= v28) goto L_b23;
                            v25 = ((char *)(v25)) + 16;
                        }
                    } else {
                        v29 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v26 = 0;
                        while (*(uint64_u *)v29 != v23) {
                            v26 = v26 + 1;
                            if (v20 == v26) {
                                *(uint16_u *)v19 = v20 + 1;
                                v28 = v20;
                                goto L_b25;
                            }
                            v29 = ((char *)(v29)) + 16;
                        }
                    }
                    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v26 << 4) + 4856;
                    *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
                    v15 = (uint16_t)v26;
                    goto L_b27;
                }
                v28 = 0;
                v24 = v22;
            L_b23:
                *(uint16_u *)v19 = v28 + 1;
                if (v24 == 0) {
                    sub_1455db994();
                }
            L_b25:
                v31 = (struct s_144436d60_38 *)v13->f0xa8_64;
                v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v28 << 4);
                *(ptr_u *)(v32 + 4848) = v31;
                *(uint16_u *)(v32 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v31)) + 8)));
                v15 = (uint16_t)v28;
            L_b27:;
            }
            v33 = (struct s_144436d60_34 *)this->f0x38_64;
            if (v33 != NULL) {
                v34 = v33->f0xa8_64 + 83;
                *(uint8_t *)v34 = *(uint8_t *)v34 | 2;
            }
            if (*(uint16_u *)v14 != 0) {
                this->f0x1e_8 = this->f0x1e_8 | 8;
                this->vt->vf104(this, a2, v12); return;
            }
            if ((int32_t)v15 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v15 << 4);
                v36 = (void *)(v35 + 4856);
                v37 = *(uint16_u *)v36;
                *(uint16_u *)v36 = v37 - 1;
                if (v37 == 1) {
                    v38 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v35 + 4848)));
                    v39 = v38->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v40 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v40->f0x1440_8 = 1;
                        v41 = sub_1400063f0();
                        v40->f0x1438_64 = v41;
                    } else {
                        v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v41 != v39) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v38)) + 8)));
                    }
                    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v42 = *(uint16_u *)v42 - 1;
                }
            }
        L_b40:
            v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v44 = *(uint16_u *)v43;
            *(uint16_u *)v43 = v44 - 1;
            if (v44 != 1) {
                this->f0x1e_8 = this->f0x1e_8 | 8;
                this->vt->vf104(this, a2, v12); return;
            }
            v45 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v46 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v46->f0x1440_8 = 1;
                v47 = sub_1400063f0();
                v46->f0x1438_64 = v47;
            } else {
                v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v47 != v45) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
            this->f0x1e_8 = this->f0x1e_8 | 8;
            this->vt->vf104(this, a2, v12); return;
        }
        v3 = v6;
    }
    return;
}

int8_t sub_1444371f0(struct s_1444371f0_0 *a1, struct s_1444371f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_1453f2db0(((struct s_14002cd70_0 *)(a1)), ((struct s_14002cd70_0 *)(a2)), ((struct s_14024a040_34 *)(a5)));
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint128_u *)(((char *)(a3)) + 160);
    if ((v_eq64x2(v_shuffle32x4(v2, v2, 2, 3, 0, 1) & *(uint128_u *)(((char *)(a4)) + 160), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((void *)a1 != a2) {
        if ((uint8_t)VCALL(a1, 65)(a1, a2)   == 0) {
            return 0;
        }
        v1 = VCALL(a2, 65)(a2, a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144437270(struct s_144437270_0 *a1, struct s_144437270_1 *a2, struct s_144437270_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v6, v7, v10;
    struct s_144fbbfa0_0 *v2;
    void *v3, *v4;
    struct s_1450809f0_2 *v5;
    uint32_t v8, v9;
    uint8_t local_b8[109];

    v1 = *(uint64_u *)&g_14abbf348 + 344;
    v2 = ((struct s_140003c30_33 *)(*(ptr_u *)a8));
    v3 = (void *)sub_144fbbf30(v2, ((struct s_14002cd70_0 *)(a2)));
    v4 = (void *)sub_144fbbf30(v2, ((struct s_14002cd70_0 *)(a3)));
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return 0;
    }
    v5 = (struct s_1450809f0_2 *)a7;
    if ((uint8_t)sub_1444371f0(((struct s_1400535c0_34 *)(a2)), ((struct s_1400535c0_34 *)(a3)), v3, v4, ((uint64_t)(v5))) == 0) {
        return 0;
    }
    v6 = a6;
    v7 = a5;
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x20_64 = v7;
    a1->f0x18_64 = v6;
    if ((a2->f0x18_8 & 0x10) != 0) {
        v8 = 1;
    } else {
        v8 = (a3->f0x18_32 >> 4) & 1;
    }
    if ((a2->f0x19_8 & 0x40) != 0) {
        v9 = 2;
    } else {
        v9 = ((uint32_t)a3->f0x19_8 >> 5) & 2;
    }
    v10 = *(uint64_u *)&g_14a95dee0 + 304;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = v10;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = v1;
    *(uint64_u *)&local_b8[48] = a4;
    *(ptr_u *)&local_b8[56] = a1;
    *(uint64_u *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[80] = 0x3c23d70a3c23d70a;
    *(uint64_u *)&local_b8[88] = 0x3c23d70a3c23d70a;
    *(uint32_u *)&local_b8[96] = 0xffffffff;
    *(uint16_u *)&local_b8[100] = 0;
    *(uint32_u *)&local_b8[102] = 0x1010101;
    *(uint16_u *)&local_b8[106] = 0;
    *(uint8_t *)&local_b8[108] = 1;
    if ((a2->f0x9c_8 & 2) != 0 || (a3->f0x9c_8 & 2) != 0) {
        *(uint8_t *)&local_b8[101] = 1;
    }
    *(uint32_u *)&local_b8[72] = v8 > v9 ? v8 : v9;
    if ((void *)a2 == a3) {
        sub_144437420(((struct s_140096f50_45 *)(local_b8)));
    } else {
        sub_145080420(((struct s_145080420_0 *)(local_b8)), ((void *)(a8)), v5);
    }
    return 1;
}

uint64_t sub_144437420(struct s_144437420_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v8, v37, v38, v43, v52, v53, v55, v56, v59, v64, v66, v68, v69, v70, v75, v77, v79,
        v80, v81, v82, v83, v164, v165, v166, v168, v170, v173, v178;
    struct s_144437420_32 *v2;
    struct s_144437420_33 *v3;
    struct s_144437420_34 *v4;
    struct s_144437420_35 *v6;
    struct s_144437420_36 *v7;
    uint32_t v9, v161, v169, v171;
    v256_t v10, v40, v41, v46, v47, v49;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v39, v42, v44, v45, v48, v65, v67, v76, v78, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v175;
    struct s_144437420_37 *v35;
    uint16_t v36, v50, v51, v167, v179, v183, v184, v185;
    void *v54, *v57, *v58, *v60, *v61, *v62, *v63, *v71, *v72, *v73, *v74, *v84, *v174, *v180, *v182;
    uint8_t v162;
    struct s_144437420_40 *v163;
    struct s_140167cf0_0 *v172;
    struct s_145162950_0 *v176;
    struct s_144437420_41 *v177;
    struct s_144437420_42 *v181;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint8_t local_1c8[80];
    uint8_t local_170[24];
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x38_64;
    *(ptr_u *)&local_158[88] = a1;
    v2 = ((struct s_144437420_32 *)(*(ptr_u *)v1));
    v3 = (struct s_144437420_33 *)v2->f0x88_64;
    v4 = (struct s_144437420_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        return v1;
    }
    if ((v4->f0x26e_8 & 2) == 0) {
        return v1;
    }
    v5 = sub_1407a07b0(v3);
    v6 = (struct s_144437420_35 *)v2->f0x60_64;
    v7 = (struct s_144437420_36 *)v2->f0x40_64;
    v1 = (uint32_t)(uint16_t)v5 << 5;
    v8 = v4->f0x528_64 + v1;
    v9 = *(uint32_u *)(v8 + 16);
    if (v6->f0xc_32 == 0) {
        v10 = *(v256_u *)v2;
        *(v256_u *)&local_218[32] = *(v256_u *)(((char *)((void *)v2)) + 32);
        *(v256_u *)local_218 = v10;
        v11 = __clobbered_xmm3;
    } else {
        v12 = *(uint128_t *)(((char *)((void *)v6)) + 96);
        v13 = v6->f0x6c_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = *(uint128_t *)(((char *)((void *)v2)) + 32);
        v16 = v_fadd32x4(v12, v12);
        v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v21 = *(uint128_t *)v2;
        v22 = v_fmuladd32x4(v_fneg32x4(v14), v20, v_fmul32x4(v17, v16));
        v23 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v14));
        v24 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v25 = *(uint128_t *)(((char *)((void *)v2)) + 16);
        v26 = (uint32_t)v24;
        v27 = (uint32_t)v22;
        v28 = v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21)));
        v29 = (uint32_t)v23;
        *(uint128_t *)local_218 = v28;
        v30 = v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21)));
        v31 = v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v21)));
        *(uint128_t *)&local_218[16] = v30;
        *(uint128_t *)&local_218[32] = v31;
        v32 = v6->f0x70_32;
        v33 = v6->f0x74_32;
        v34 = v6->f0x78_32;
        v11 = v_fmuladd32x4(v_fsub32x4(v15, v31), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v25, v30), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v21, v28), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 48), *(uint128_u *)(((char *)((void *)v6)) + 80)))));
        *(uint128_t *)&local_218[48] = v11;
    }
    v35 = ((struct s_14006eb50_1 *)(*(ptr_u *)(v8 + 8)));
    v36 = v7->f0x9a_16;
    *(ptr_u *)&local_158[80] = v4;
    if (v36 == 0) {
        *(uint64_u *)&local_158[72] = 0;
        v37 = 0;
        v38 = (uint64_t)local_218;
    } else {
        __chkstk();
        __chkstk();
        v38 = (uint64_t)local_218 - (uint32_t)v36 * 96 - ((uint32_t)v36 << 7);
        v39 = v_eq32x4(v11, v11);
        *(uint64_u *)&local_158[72] = v38;
        v1 = (uint64_t)((uint32_t)((uint64_t)v36 + 3) >> 2 << 7) * 3;
        v40 = zext256_64((uint64_t)v36 - 1);
        v41 = v_shuffle64x4(v40, v40, 0, 0, 0, 0);
        v42 = u128(0x1, 0x0);
        v43 = 0;
        v44 = u128(0x3, 0x2);
        do {
            v45 = v_sgt64x2(v42 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v45 & 1) != 0) {
                *(uint64_u *)(__clobbered_r10 + v43 + 64) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(v45, v45, 2, 2, 2, 2) ^ v39) >> 32) & 1) != 0) {
                *(uint64_u *)(__clobbered_r10 + v43 + 160) = 0;
            }
            v46 = concat256_128(v44, v42);
            v47 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v48 = extract64_256(v47, 128);
            if (((uint8_t)((v_shuffle64x2(v48, v48, 0, 0) ^ v39) >> 64) & 1) != 0) {
                *(uint64_u *)(__clobbered_r10 + v43 + 256) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v47, 128), extract128_256(v47, 128), 2, 2, 2, 2) ^ v39) >> 96) & 1) != 0) {
                *(uint64_u *)(__clobbered_r10 + v43 + 352) = 0;
            }
            v49 = v_add64x4(v46, v256(0x4, 0x4, 0x4, 0x4));
            v43 = v43 + 384;
            v42 = trunc128_256(v49);
            v44 = extract128_256(v49, 128);
        } while (v1 != v43);
        v37 = __clobbered_r10;
    }
    if (v9 == 0) {
        return v1;
    }
    *(ptr_u *)&local_158[64] = v2;
    *(ptr_u *)&local_158[96] = v7;
    *(uint64_u *)&local_158[104] = v37;
    *(ptr_u *)&local_170[16] = ((char *)((void *)v35)) + ((uint64_t)v9 << 2);
    *(uint64_u *)&local_1c8[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1c8[72] = 0x7fffffff7fffffff;
    do {
        v50 = v35->f0x0_16;
        v51 = v35->f0x2_16;
        v52 = v2->f0xa0_64;
        v53 = v2->f0xa8_64;
        v54 = (void *)v7->f0x88_64;
        *(ptr_u *)&local_170[8] = v35;
        if (v54 == NULL) {
            *(uint64_u *)&local_158[32] = v52;
            *(uint64_u *)&local_158[48] = v53;
            v55 = v53;
            v56 = v52;
        } else {
            v57 = ((char *)(v54)) + ((uint32_t)v50 << 4);
            v56 = *(uint64_u *)v57 & v52;
            v55 = *(uint64_u *)(((char *)(v57)) + 8) & v53;
            v58 = ((char *)(v54)) + ((uint32_t)v51 << 4);
            v59 = v53 & *(uint64_u *)(((char *)(v58)) + 8);
            *(uint64_u *)&local_158[32] = v52 & *(uint64_u *)v58;
            *(uint64_u *)&local_158[48] = v59;
        }
        v60 = *(ptr_u *)&local_158[72];
        v61 = (void *)(((uint32_t)((uint64_t)v50 * 3) << 5) + v37);
        v62 = ((char *)(v60)) + ((uint32_t)v50 << 7);
        if (*(uint64_u *)(((char *)(v61)) + 64) == 0) {
            v63 = *(ptr_u *)&local_158[80];
            v64 = sub_145317940(((void *)(*(uint64_u *)(((char *)(v63)) + 1320))), ((void *)(*(uint64_u *)(((char *)(v63)) + 1336))), v50, 0);
            v65 = *(uint128_t *)(((char *)(v63)) + 192);
            v7 = ((struct s_144437420_36 *)(*(ptr_u *)&local_158[96]));
            v66 = (uint32_t)v50 << 6;
            v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v68 = *(uint64_u *)(v7->f0x70_64 + ((uint64_t)v50 << 3));
            local_1d8 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v65), *(uint128_u *)(*(uint64_u *)(((char *)(v63)) + ((uint64_t)(uint8_t)v64 << 3) + 784) + 48));
            v69 = v7->f0x80_64 + v66;
            v70 = v66 + v7->f0x78_64;
            v71 = *(ptr_u *)&local_158[64];
            *(uint64_u *)(v38 - 40) = v68;
            *(uint64_u *)(v38 - 56) = v69;
            *(uint64_u *)(v38 - 64) = v70;
            *(uint64_u *)(v38 - 16) = v55;
            *(uint64_u *)(v38 - 24) = v56;
            *(uint16_u *)(v38 - 32) = v50;
            *(ptr_u *)(v38 - 48) = &local_1d8;
            sub_1420ef860(((struct s_1420ef860_0 *)(v61)), ((struct s_1401be7e0_36 *)(v62)), v71, local_218, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
            v37 = *(uint64_u *)&local_158[104];
            v60 = *(ptr_u *)&local_158[72];
        }
        v72 = (void *)(((uint32_t)((uint64_t)v51 * 3) << 5) + v37);
        v73 = ((char *)(v60)) + ((uint32_t)v51 << 7);
        if (*(uint64_u *)(((char *)(v72)) + 64) == 0) {
            v74 = *(ptr_u *)&local_158[80];
            v75 = sub_145317940(((void *)(*(uint64_u *)(((char *)(v74)) + 1320))), ((void *)(*(uint64_u *)(((char *)(v74)) + 1336))), v51, 0);
            v76 = *(uint128_t *)(((char *)(v74)) + 192);
            v77 = (uint32_t)v51 << 6;
            v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v79 = *(uint64_u *)(v7->f0x70_64 + ((uint64_t)v51 << 3));
            *(uint128_t *)local_1c8 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v76), *(uint128_u *)(*(uint64_u *)(((char *)(v74)) + ((uint64_t)(uint8_t)v75 << 3) + 784) + 48));
            v80 = v7->f0x80_64 + v77;
            v81 = v77 + v7->f0x78_64;
            v82 = *(uint64_u *)&local_158[48];
            v83 = *(uint64_u *)&local_158[32];
            *(uint64_u *)(v38 - 40) = v79;
            *(uint64_u *)(v38 - 56) = v80;
            *(uint64_u *)(v38 - 64) = v81;
            *(uint16_u *)(v38 - 32) = v51;
            *(ptr_u *)(v38 - 48) = local_1c8;
            *(uint64_u *)(v38 - 16) = v82;
            v84 = *(ptr_u *)&local_158[64];
            *(uint64_u *)(v38 - 24) = v83;
            sub_1420ef860(((struct s_1420ef860_0 *)(v72)), ((struct s_1401be7e0_36 *)(v73)), v84, local_218, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
            v37 = *(uint64_u *)&local_158[104];
        }
        *(ptr_u *)local_158 = v61;
        *(ptr_u *)&local_158[8] = v62;
        *(ptr_u *)&local_158[16] = v72;
        *(ptr_u *)&local_158[24] = v73;
        v85 = *(uint128_t *)v61;
        v86 = *(uint32_u *)(((char *)(v62)) + 32);
        v87 = *(uint128_t *)(((char *)(v61)) + 16);
        v88 = *(uint32_u *)(((char *)(v62)) + 36);
        v89 = *(uint128_t *)(((char *)(v61)) + 32);
        v90 = *(uint32_u *)(((char *)(v62)) + 40);
        v91 = *(uint32_u *)(((char *)(v62)) + 56);
        v92 = *(uint32_u *)(((char *)(v62)) + 68);
        v93 = *(uint32_u *)(((char *)(v62)) + 72);
        v94 = *(uint32_u *)(((char *)(v73)) + 40);
        v95 = *(uint32_u *)(((char *)(v73)) + 72);
        v96 = *(uint32_u *)(((char *)(v62)) + 48);
        v97 = v_fmuladd32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
        v98 = *(uint32_u *)(((char *)(v62)) + 52);
        v99 = *(uint32_u *)(((char *)(v62)) + 64);
        v100 = v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
        v101 = *(uint128_t *)v72;
        v102 = *(uint32_u *)(((char *)(v73)) + 32);
        v103 = *(uint128_t *)(((char *)(v72)) + 16);
        v104 = v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
        v105 = *(uint32_u *)(((char *)(v73)) + 36);
        v106 = *(uint128_t *)(((char *)(v72)) + 32);
        v107 = *(uint32_u *)(((char *)(v73)) + 48);
        v108 = *(uint32_u *)(((char *)(v73)) + 52);
        v109 = v_fmuladd32x4(v106, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
        v110 = *(uint32_u *)(((char *)(v73)) + 56);
        v111 = *(uint32_u *)(((char *)(v73)) + 64);
        v112 = v_fmuladd32x4(v106, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v101, v_shuffle32x4(v107, v107, 0, 0, 0, 0))));
        v113 = *(uint32_u *)(((char *)(v73)) + 68);
        v114 = v_fmuladd32x4(v106, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v101, v_shuffle32x4(v111, v111, 0, 0, 0, 0))));
        v115 = v_shuffle32x4(v_fmul32x4(v109, v97), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_1c8[32] = v115;
        v116 = v_shuffle32x4(v_fmul32x4(v112, v97), 0, 0, 1, 2, 7);
        v117 = v_shuffle32x4(v_fmul32x4(v114, v97), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_158[32] = v117;
        v118 = v_shuffle32x4(v_fmul32x4(v109, v100), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_1c8[48] = v118;
        v119 = v_shuffle32x4(v_fmul32x4(v112, v100), 0, 0, 1, 2, 7);
        v120 = v_shuffle32x4(v_fmul32x4(v114, v100), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_158[48] = v120;
        v121 = v_shuffle32x4(v_fmul32x4(v109, v104), 0, 0, 1, 2, 7);
        v122 = v_shuffle32x4(v_fmul32x4(v112, v104), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v118, v119, 0, 2, 4, 6), v_shuffle32x4(v118, v119, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v121, v122, 0, 2, 4, 6), v_shuffle32x4(v121, v122, 1, 3, 5, 7));
        v126 = v_shuffle32x4(v_fmul32x4(v114, v104), 0, 0, 1, 2, 7);
        v127 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
        *(uint128_t *)&local_1c8[16] = v126;
        v128 = v_fadd32x4(v_shuffle32x4(v120, v119, 0, 2, 4, 6), v_shuffle32x4(v120, v119, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v126, v122, 0, 2, 4, 6), v_shuffle32x4(v126, v122, 1, 3, 5, 7));
        v130 = *(uint128_t *)&local_1c8[64];
        v131 = v_fadd32x4(v_shuffle32x4(v123, v127, 0, 2, 4, 6), v_shuffle32x4(v123, v127, 1, 3, 5, 7)) & v130;
        v132 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v62);
        v133 = v_fadd32x4(v_shuffle32x4(v125, v129, 0, 2, 4, 6), v_shuffle32x4(v125, v129, 1, 3, 5, 7)) & v130;
        v134 = v_fadd32x4(v_shuffle32x4(v124, v128, 0, 2, 4, 6), v_shuffle32x4(v124, v128, 1, 3, 5, 7)) & v130;
        v135 = v_shuffle32x4(v131, v133, 0, 4, 1, 5);
        v136 = v_zext32to64x2((uint64_t)v134);
        v137 = *(uint32_u *)v73;
        v138 = *(uint32_u *)(((char *)(v73)) + 4);
        v139 = (uint32_t)v132;
        v140 = v_fadd32x4(v_shuffle32x4(v122, 0, 0, 2, 4, 6), v_shuffle32x4(v122, 0, 1, 3, 5, 7));
        v141 = *(uint32_u *)(((char *)(v73)) + 8);
        v142 = *(uint128_t *)&local_1c8[32];
        v2 = ((struct s_144437420_32 *)(*(ptr_u *)&local_158[64]));
        v143 = v_fsub32x4(*(uint128_t *)(((char *)(v62)) + 16), *(uint128_u *)(((char *)(v73)) + 16));
        v144 = *(uint128_u *)&local_1c8[48];
        v145 = v_fadd32x4(v_shuffle32x4(v142, v144, 0, 2, 4, 6), v_shuffle32x4(v142, v144, 1, 3, 5, 7));
        v146 = v_fadd32x4(v_shuffle32x4(v121, 0, 0, 2, 4, 6), v_shuffle32x4(v121, 0, 1, 3, 5, 7));
        v147 = v_shuffle32x4(v_fmul32x4(v109, v143), 0, 0, 1, 2, 7);
        v148 = v_shuffle32x4(v_fmul32x4(v112, v143), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
        v150 = v_fadd32x4(v_shuffle32x4(v147, v148, 0, 2, 4, 6), v_shuffle32x4(v147, v148, 1, 3, 5, 7));
        v151 = v_fadd32x4(v_shuffle32x4(v116, v119, 0, 2, 4, 6), v_shuffle32x4(v116, v119, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v153 = *(uint128_t *)&local_158[32];
        v154 = *(uint128_t *)&local_1c8[16];
        v155 = *(uint128_u *)&local_158[48];
        v156 = v_fadd32x4(v_shuffle32x4(v153, v155, 0, 2, 4, 6), v_shuffle32x4(v153, v155, 1, 3, 5, 7));
        v157 = v_shuffle32x4(v_fmul32x4(v114, v143), 0, 0, 1, 2, 7);
        v158 = v_fadd32x4(v_shuffle32x4(v154, 0, 0, 2, 4, 6), v_shuffle32x4(v154, 0, 1, 3, 5, 7));
        v159 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v157, v148, 0, 2, 4, 6), v_shuffle32x4(v157, v148, 1, 3, 5, 7));
        v161 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v150, v160, 0, 2, 4, 6), v_shuffle32x4(v150, v160, 1, 3, 5, 7)) & v130, v_fmuladd32x4(v133, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmuladd32x4(v131, v_shuffle32x4(v139, v139, 0, 0, 0, 0), *(uint128_u *)v73)))) & v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v156, v158, 0, 2, 4, 6), v_shuffle32x4(v156, v158, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v151, v140, 0, 2, 4, 6), v_shuffle32x4(v151, v140, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v145, v146, 0, 2, 4, 6), v_shuffle32x4(v145, v146, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))))) & v130, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v131, v133, 2, 6, 3, 7), v_shuffle32x4(v134, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v135, v136, 2, 6, 3, 7), v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v135, v136, 0, 4, 1, 5), v_shuffle32x4(v137, v137, 0, 0, 0, 0), v132)))));
        v162 = ~(uint8_t)v161;
        if ((v162 & 7) != 0) {
            v1 = ((uint64_t)v161 & 0xffffffffffffff00) | v162;
            goto continue_b46;
        }
        v163 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_158[88] + 56) + 136)));
        if (v163 == NULL) {
            v164 = 0xffffffff00000000;
            v165 = 0;
            v166 = 0xffffffff00000000;
        } else {
            v167 = *(uint16_u *)(((char *)(v72)) + 12);
            v168 = sub_1401c0010(v163, *(uint16_u *)(((char *)(v61)) + 12));
            v169 = v163->f0x10_32;
            v170 = sub_1401c0010(v163, v167);
            v171 = v163->f0x10_32;
            v164 = ((uint64_t)(uint16_t)v170 << 32) | 0xffff000000000000;
            v165 = v171 + (v171 == 0);
            v166 = (v169 + (v169 == 0)) | ((uint64_t)(uint16_t)v168 << 32) | 0xffff000000000000;
        }
        v172 = ((struct class_14667ad00 *)(*(ptr_u *)&local_158[80]));
        v173 = sub_145022fb0(v172, v166);
        if ((uint8_t)v173 != (uint8_t)sub_145022fb0(v172, v164 | v165)) {
            v174 = *(ptr_u *)(*(uint64_u *)&local_158[88] + 64);
            if (v174 != NULL) {
                v1 = VCALL(v174, 0)(v174, local_158);
                v7 = ((struct s_144437420_36 *)(*(ptr_u *)&local_158[96]));
                v37 = *(uint64_u *)&local_158[104];
                if ((uint8_t)v1 == 0) goto continue_b46;
            } else {
                v1 = *(uint64_u *)local_158;
                v7 = ((struct s_144437420_36 *)(*(ptr_u *)&local_158[96]));
                v175 = *(uint128_u *)(v1 + 72);
                if ((v_eq64x2(v_shuffle32x4(v175, v175, 2, 3, 0, 1) & *(uint128_u *)(*(uint64_u *)&local_158[16] + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                    v37 = *(uint64_u *)&local_158[104];
                    goto continue_b46;
                }
            }
            *(ptr_u *)local_170 = (void *)&g_146622968;
            v176 = ((struct s_140299310_0 *)(*(ptr_u *)&local_158[88]));
            *(uint64_u *)(v38 - 8) = 0;
            *(uint32_u *)(v38 - 16) = 0xffffffff;
            v1 = sub_145162950(v176, ((struct s_140481920_32 *)(local_158)), local_158, ((uint64_t)(local_170)), __unset(stack_28), __unset(stack_30));
            v37 = *(uint64_u *)&local_158[104];
        } else {
            v177 = ((struct s_144437420_41 *)(*(ptr_u *)&local_158[16]));
            v178 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
            v179 = 0xffff;
            v180 = (void *)v177->f0x40_64;
            if (v180 != NULL && *(uint8_t *)(((char *)(v180)) + 16) == 4 && (*(uint8_t *)(((char *)(v180)) + 256) & 1) != 0) {
                v179 = v177->f0x1c_16;
            }
            v181 = ((struct s_144437420_41 *)(*(ptr_u *)local_158));
            v7 = ((struct s_144437420_36 *)(*(ptr_u *)&local_158[96]));
            v182 = (void *)v181->f0x40_64;
            if (v182 != NULL && *(uint8_t *)(((char *)(v182)) + 16) == 4 && (*(uint8_t *)(((char *)(v182)) + 256) & 1) != 0) {
                v178 = v181->f0x1c_16;
            }
            v183 = v177->f0xc_16;
            v184 = v181->f0xc_16;
            v185 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[88] + 56) + 32) + 32);
            *(uint16_u *)(v38 - 16) = v179;
            v1 = ((uint64_t)(sub_145163c70(v185, v184, v178, v183, __unset(stack_28))));
            v37 = *(uint64_u *)&local_158[104];
            if (v1 != 0 && *(uint8_t *)(v1 + 139) != 0) {
                v1 = sub_1453c71d0(((struct s_140115100_35 *)(v1)));
                v37 = *(uint64_u *)&local_158[104];
            }
        }
    continue_b46:
        v35 = (struct s_144437420_37 *)(*(uint64_u *)&local_170[8] + 4);
    } while ((uint64_t)v35 != *(uint64_u *)&local_170[16]);
    return v1;
}

int32_t sub_144437f80(uint64_t a1, struct s_144437f80_1 *a2, struct s_144437f80_2 *a3, struct s_14517c090_2 *a4)
{
    struct s_144437f80_32 *v1;
    struct s_144437f80_33 *v2;
    uint16_t v3, v5;
    void *v4, *v10;
    uint8_t v6, v11;
    uint64_t v7;
    struct s_1453d5660_0 *v8;
    struct s_144437f80_34 *v9;
    struct s_14517c090_3 *v12;
    uint8_t local_24[5];
    uint8_t local_1e[5];

    v1 = (struct s_144437f80_32 *)a2->f0x38_64;
    v2 = (struct s_144437f80_33 *)a3->f0x10_64;
    v3 = 0xffff;
    v4 = (void *)v2->f0x40_64;
    if (v4 == NULL) {
        v5 = 0xffff;
        v6 = 0;
    } else if (*(uint8_t *)(((char *)(v4)) + 16) != 4) {
        v5 = 0xffff;
        v6 = 0;
    } else if ((*(uint8_t *)(((char *)(v4)) + 256) & 1) != 0) {
        v5 = v2->f0x1c_16;
        v6 = 1;
    } else {
        v5 = 0xffff;
        v6 = 0;
    }
    v7 = a2->f0x18_64;
    v8 = (struct s_1453d5660_0 *)v1->f0x20_64;
    *(uint16_u *)local_24 = v2->f0xc_16;
    *(uint16_u *)&local_24[2] = v5;
    *(uint8_t *)&local_24[4] = v6;
    v9 = (struct s_144437f80_34 *)a3->f0x0_64;
    v10 = (void *)v9->f0x40_64;
    if (v10 == NULL) {
        v11 = 0;
    } else if (*(uint8_t *)(((char *)(v10)) + 16) != 4) {
        v11 = 0;
    } else if ((*(uint8_t *)(((char *)(v10)) + 256) & 1) != 0) {
        v3 = v9->f0x1c_16;
        v11 = 1;
    } else {
        v11 = 0;
    }
    *(uint16_u *)local_1e = v9->f0xc_16;
    *(uint16_u *)&local_1e[2] = v3;
    *(uint8_t *)&local_1e[4] = v11;
    v12 = (struct s_14517c090_3 *)sub_1453d5660(v8, ((struct s_1453d5660_1 *)(a2->f0x10_64)), a2->f0x48_32, ((struct s_14057cff0_0 *)(local_1e)), ((uint64_t)(local_24)), v7);
    if (v12 != NULL) {
        sub_14517c090(a2, a3, a4, v12);
    }
    return 0;
}

void sub_144438070(struct s_144438070_0 *a1, void *a2, uint64_t a3)
{
    struct s_144438070_32 *v1, *v16, *v20, *v32;
    struct class_14651ccc0 *v2;
    struct class_14651ccc0 *v3;
    uint8_t v4, v8, v13, v17, v23, v29, v33, v35, v38, v40;
    uint32_t v5, v6, v9, v10, v15, v19, v22, v24, v25, v26, v27, v37, v39, v42;
    uint64_t v7, v11, v21, v28, v30, v34, v36;
    void *v12, *v31, *v41, *v43;
    struct s_144438070_33 *v14;
    bool v18;
    uint8_t local_be;
    uint8_t local_bd;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144438070_32 *)a1->f0x10_64;
    *(uint64_u *)&local_b8[8] = a3;
    if (v1->f0x8_64 != 0) {
        v2 = (struct class_14651ccc0 *)a1->f0x0_64;
        v3 = (struct class_14651ccc0 *)a1->f0x8_64;
        v4 = v2->f0x1a_8;
        v5 = (uint32_t)v3->f0x1d_8 & 2;
        v6 = (((uint32_t)v2->f0x1d_8 >> 1) & 1) | v5;
        if ((((v4 & 0x10) == 0) & ((v2->f0x28_64 == 0) & ((v2->f0x1c_8 >> 3) | ((v4 & 0x20) == 0)))) != 0 || (v6 & 1) != 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(uint8_t)v2->vt->vf25(v2, 0, 0)   << 2;
        }
        v8 = v3->f0x1a_8;
        if ((((v8 & 0x10) == 0) & ((v3->f0x28_64 == 0) & ((v3->f0x1c_8 >> 3) | ((v8 & 0x20) == 0)))) != 0) {
            v9 = 0;
            v10 = 0;
        } else if ((uint8_t)v5 != 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v3->vt->vf25(v3, 0, 0);
            v9 = (uint32_t)(uint8_t)v11 << 3;
            v10 = v11;
        }
        v12 = *(ptr_u *)&local_b8[8];
        v13 = (uint32_t)v7 != 0;
        *(uint32_u *)local_b8 = v7 + (v9 | v6) + 16;
        local_58 = *(uint128_t *)v12;
        sub_144438530(a2, v2, v3, ((uint64_t)(&local_58)), ((uint64_t)(local_b8)));
        sub_1455cd9b0(((struct s_1455cd9b0_0 *)(*(uint64_u *)a2)));
        if (*(uint64_u *)(a1->f0x10_64 + 16) != 0) {
            v14 = ((struct s_1402b3760_33 *)(*(ptr_u *)&g_14a95dee0));
            v15 = *(uint32_u *)local_b8;
            local_bc = v10;
            if (v14->f0x20c20_64 != 0) {
                if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(v2))) != 0) {
                    if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(v3))) != 0) {
                        sub_144438c00(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), ((struct s_14002cd70_0 *)(v2)), ((struct s_14002cd70_0 *)(v3)));
                    }
                }
            }
            v16 = (struct s_144438070_32 *)a1->f0x10_64;
            v17 = (uint8_t)sub_145599ef0(v2, v3, v16->f0x0_32, ((void *)(v16->f0x10_64)));
            v18 = v17 != 0;
            v19 = v18 ? (uint32_t)((uint8_t)v15 ^ 1) : 0;
            v20 = (struct s_144438070_32 *)a1->f0x10_64;
            v21 = sub_145599ef0(v3, v2, v20->f0x0_32, ((void *)(v20->f0x10_64)));
            *(uint32_u *)&local_b8[4] = v15;
            local_bd = v17;
            v22 = (uint8_t)v21 == 0 ? v19 : (((uint8_t)v15 & 2) != 0 ? v19 : 1);
            if (!v18 && v2->f0x156_8 != 1) {
                v13 = 0;
            }
            v23 = local_bc;
            local_be = v21;
            if ((uint8_t)v21 == 0 && v3->f0x156_8 != 1) {
                v23 = 0;
            }
            *(ptr_u *)&local_b8[24] = a2;
            if ((v13 | v23) != 1) {
                v24 = *(uint32_u *)&local_b8[4];
                if (((uint8_t)v22 & 1) == 0) {
                    v25 = v24 & 0xfffffff3;
                    v26 = 0;
                    v27 = 0;
                    v28 = v24;
                    v29 = v22;
                    goto L_b25;
                }
                v28 = v24;
                v30 = 0;
                v26 = 0;
            } else {
                v26 = (uint32_t)sub_144435b60(v2, v3, ((struct s_144435b60_2 *)(a1->f0x10_64)), 1, 0, 0, 0x3f000000, 0x3e99999a);
                v30 = sub_144435b60(v3, v2, ((struct s_144435b60_2 *)(a1->f0x10_64)), 1, 0, 0, 0x3f000000, 0x3e99999a);
                v28 = *(uint32_u *)&local_b8[4];
            }
            v31 = *(ptr_u *)&local_b8[8];
            *(uint32_u *)local_b8 = (((uint8_t)v28 & 2) == 0 ? (uint32_t)(local_be | (uint8_t)v30) << 1 : 2) | (((uint32_t)v28 & 0xfffffff0) | ((uint32_t)((uint8_t)v28 | (uint8_t)v26 | local_bd) & 1));
            local_68 = *(uint128_t *)v31;
            sub_144438530(a2, v2, v3, ((uint64_t)(&local_68)), ((uint64_t)(local_b8)));
            v25 = *(uint32_u *)local_b8;
            v27 = v30;
            v29 = 0;
        L_b25:
            local_bc = v25;
            v32 = (struct s_144438070_32 *)a1->f0x10_64;
            *(uint32_u *)&local_b8[16] = v26;
            *(uint32_u *)&local_b8[20] = v27;
            *(uint32_u *)&local_b8[4] = (v28 & 0xffffffffffffff00) | ((uint8_t)v28 >> 5);
            v33 = (uint8_t)v27 ^ 1;
            v34 = sub_144435b60(v2, v3, v32, (uint8_t)v26 ^ 1, 1, 1, 0x3f400000, 0x3f800000);
            v35 = local_bc;
            v36 = sub_144435b60(v3, v2, ((struct s_144435b60_2 *)(a1->f0x10_64)), v33, 1, 1, 0x3f400000, 0x3f800000);
            v37 = v29;
            v38 = local_bd;
            v39 = v38 != 0 ? v37 : (*(uint8_t *)&local_b8[16] != 0 ? v37 : ((uint8_t)v34 == 0 ? v37 : (uint32_t)(((v35 & 1) == 0) | v29)));
            v40 = local_be;
            v41 = *(ptr_u *)&local_b8[24];
            if ((((uint8_t)(v40 != 0 ? v39 : (*(uint8_t *)&local_b8[20] != 0 ? v39 : ((uint8_t)v36 == 0 ? v39 : (uint32_t)((uint8_t)v39 | ((v35 & 2) == 0))))) | *(uint8_t *)&local_b8[4]) & 1) != 0) {
                v42 = local_bc;
                v43 = *(ptr_u *)&local_b8[8];
                *(uint32_u *)local_b8 = (((uint8_t)v42 & 2) == 0 ? (uint32_t)(v40 | (uint8_t)v36) << 1 : 2) | ((v42 & 0xffffffec) | ((uint32_t)(v38 | ((uint8_t)v34 | (uint8_t)v42)) & 1));
                local_78 = *(uint128_t *)v43;
                sub_144438530(v41, v2, v3, ((uint64_t)(&local_78)), ((uint64_t)(local_b8)));
            }
        }
        *(v256_u *)local_98 = *(v256_u *)(*(uint64_u *)&g_14a95dee0 + 0x20da0);
        ((fn_t)*(uint64_u *)&local_98[24])(local_98, a1);
    }
    *(v256_u *)local_98 = *(v256_u *)(*(uint64_u *)&g_14a95dee0 + 0x20dc0);
    ((fn_t)*(uint64_u *)&local_98[24])(local_98, a1);
    return;
}

void sub_144438530(void *a1, struct class_14651ccc0 *a2, struct class_14651ccc0 *a3, uint64_t a4, uint64_t a5)
{
    struct s_144438530_32 *v1, *v3, *v56;
    uint128_t v2, v6, v7, v17, v18, v19, v20, v23, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v46,
        v47, v55, v58, v59, v69, v72, v76, v78, v82;
    uint8_t v4, v14;
    void *v5, *v28;
    uint32_t v8, v9, v10, v21, v42, v49, v50;
    float v11, v12, v24, v36, v37, v52;
    struct class_14651ccc0 *v13;
    uint64_t v15, v16, v22, v27, v43, v44, v45, v48, v51, v57, v63, v65, v74, v80;
    struct s_144438530_33 *v25;
    struct class_14651ccc0 *v26;
    struct class_14651ccc0 *v29;
    int64_t v53;
    int32_t v54;
    bool v60;
    uint16_t v61, v62, v66, v68, v71, v75, v77, v81;
    struct s_144438530_34 *v64;
    struct class_14651ccc0 *v67;
    struct class_14651ccc0 *v70;
    struct class_14651ccc0 *v73;
    struct s_144438530_35 *v79;
    struct s_144438530_36 *v83;
    uint8_t local_318[80];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint8_t local_2a8[80];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[24];
    uint8_t local_208[288];

    *(uint64_u *)&local_228[16] = 9;
    *(uint64_u *)&local_2a8[24] = a4;
    *(ptr_u *)&local_318[48] = a3;
    *(ptr_u *)&local_2a8[16] = a1;
    v1 = ((struct s_144438530_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = v1->f0x42_8;
        v5 = (void *)a5;
        *(ptr_u *)&local_318[64] = a2;
        *(uint64_u *)&local_2a8[48] = 0x8000000080000000;
        *(uint64_u *)&local_2a8[56] = 0x8000000080000000;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
        *(uint128_t *)&local_2a8[32] = v6;
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v2 = 0;
        v3 = v4 == 0 ? v1 : NULL;
        do {
            if (v1->f0x42_8 == 0) {
                if ((v1->f0x8d_8 & 8) != 0) {
                    v8 = *(uint32_u *)v5;
                    *(uint32_u *)v5 = v8 | 0x20;
                    if (((uint8_t)v8 & 0x10) == 0) {
                        v1->f0x84_8 = 255;
                        v1->f0x64_32 = 0;
                        v1->f0x58_32 = 0;
                        goto continue_b50;
                    }
                }
                *(uint128_t *)&local_2a8[64] = v2;
                sub_144f20ec0(v1, ((struct s_14031bc70_0 *)(&local_2c0)), 0, a2);
                sub_144f20ec0(v1, ((struct s_14031bc70_0 *)(&local_2c8)), 1, ((struct class_14651ccc0 *)(*(uint64_u *)&local_318[48])));
                *(uint64_u *)&local_228[16] = 9;
                v9 = *(uint32_u *)v5;
                if (((uint8_t)v9 & 4) != 0) {
                    v10 = v9;
                    v11 = 0.0f;
                } else {
                    v11 = as_f32((uint32_t)a2->vt->vf8(a2, local_2c0, 1, (uint8_t)v9 & 1));
                    v10 = *(uint32_u *)v5;
                }
                if (((uint8_t)v10 & 8) != 0) {
                    v12 = 0.0f;
                } else {
                    v13 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[48]));
                    v12 = as_f32((uint32_t)v13->vt->vf8(v13, local_2c8, 1, (v10 & 2) >> 1));
                }
                v14 = v1->f0x8b_8;
                *(ptr_u *)&local_318[72] = v3;
                *(uint128_t *)local_2a8 = 0;
                local_2b8 = 0;
                *(uint32_u *)&local_318[60] = (uint8_t)(v14 - 1);
                if (v14 != 0) {
                    v15 = local_2c0;
                    v16 = local_2c8;
                    v17 = (uint128_t)as_u32(v12 + v11);
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = rcpps(v18);
                    v20 = v_fcmp_une32x4(v18, v18 ^ *(uint128_u *)&local_2a8[48]) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
                    v21 = (uint32_t)(uint16_t)*(uint128_t *)&local_2a8[32] | 0x10000;
                    v22 = 0;
                    v23 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v24 = 0.0f;
                    do {
                        v25 = (struct s_144438530_33 *)sub_145165400();
                        v26 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[64]));
                        v27 = v25->f0x8_64 + *(uint16_u *)(((char *)((void *)v1)) + (v22 << 1) + 112) * v25->f0x14_32;
                        local_238 = *(uint128_t *)v27;
                        sub_14026e850(local_228, ((struct s_14002cd70_0 *)(v26)), v15, ((uint64_t)(&local_238)), v21);
                        v28 = (void *)(v27 + 16);
                        v29 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[48]));
                        local_258 = *(uint128_t *)v28;
                        sub_14026e850(&local_248, ((struct s_14002cd70_0 *)(v29)), v16, ((uint64_t)(&local_258)), v21);
                        v30 = *(uint128_t *)(v27 + 64);
                        v31 = v_fsub32x4(*(uint128_t *)local_228, local_248);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_shuffle32x4(v_fmul32x4(v31, v30), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                        v37 = as_f32(rsqrtss(as_u32(v36)));
                        v38 = (uint128_t)as_u32(*(float_u *)(v27 + 12) - -0.2857143f * v1->f0x60_f32);
                        v39 = *(uint128_u *)(v27 + 48);
                        v40 = v_fmax_x86_32x4(0, v_fmul32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0), *(uint128_u *)*(uint64_u *)&local_2a8[24], v_fneg32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))), v_fmul32x4(v20, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v39, v39, 3, 3, 3, 3)))));
                        if (v_fcmp_olt32x4(v23, v40) != 0) {
                            v41 = *(uint128_t *)v27;
                            *(uint32_u *)&local_318[60] = v22;
                            *(uint128_t *)local_2a8 = v41;
                            local_2b8 = *(uint128_t *)v28;
                            v23 = v40;
                        }
                        v42 = *(uint32_u *)&local_228[20];
                        v43 = (uint64_t)v42 << 5;
                        if (v42 != 0) {
                            v44 = (uint64_t)local_208;
                            v45 = v43;
                            do {
                                v46 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)v44), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                if (v_fcmp_olt32x4(u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) != 0) {
                                    v48 = v44 + 16;
                                    *(uint128_t *)v48 = v_fmax_x86_32x4(*(uint128_t *)v48, v40);
                                    v49 = v42;
                                    goto continue_b23;
                                }
                                v44 = v44 + 32;
                                v45 = v45 - 32;
                            } while (v45 != 0);
                        }
                        v50 = v42 + 1;
                        *(uint32_u *)&local_228[20] = v50;
                        v51 = (uint64_t)local_318 + (v43 | 0x10);
                        *(uint128_t *)(v51 + 256) = v30;
                        *(uint128_t *)(v51 + 272) = v40;
                        v49 = v50;
                    continue_b23:
                        v22 = v22 + 1;
                        v52 = f32_max_x86(v24, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36)));
                        v24 = v52;
                    } while (v22 != v14);
                } else {
                    v49 = *(uint32_u *)&local_228[20];
                    v52 = 0.0f;
                }
                v53 = v49;
                if (v49 == 0) {
                    v54 = *(uint32_u *)&local_318[60];
                    a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[64]));
                    v55 = 0;
                    v56 = ((struct s_144438530_32 *)(*(ptr_u *)&local_318[72]));
                } else {
                    a2 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[64]));
                    v56 = ((struct s_144438530_32 *)(*(ptr_u *)&local_318[72]));
                    v54 = *(uint32_u *)&local_318[60];
                    v55 = 0;
                    v57 = 0;
                    do {
                        v55 = v_fadd32x4(v55, *(uint128_u *)(local_318 + v57 + 288));
                        v57 = v57 + 32;
                    } while ((uint64_t)(v53 << 5) != v57);
                }
                v1->f0x84_8 = v54;
                if ((a2->f0x1f_8 & 4) != 0) {
                    v52 = 0.0f;
                } else if ((*(uint8_t *)(*(uint64_u *)&local_318[48] + 31) & 4) != 0) {
                    v52 = 0.0f;
                }
                v1->f0x64_f32 = v52;
                v58 = (uint128_t)as_u32(1.0f / (float)v53);
                v59 = v_fmul32x4(v55, v_shuffle32x4(v58, v58, 0, 0, 0, 0));
                v1->f0x58_32 = v59;
                v60 = v_fcmp_olt32x4(v7, v59) != 0;
                v3 = v60 ? v1 : v56;
                if (!v60) {
                    v59 = v7;
                }
                v61 = v1->f0x50_16;
                if (v61 != 0xfffe) {
                    if (v61 < (uint16_t)a2->vt->vf126(a2)) {
                        v62 = v61;
                        goto L_b42;
                    }
                }
                if ((uint8_t)a2->vt->vf25(a2, 0, 0)   == 0) {
                    v62 = v61;
                } else {
                    v63 = a2->vt->vf41(a2, local_2a8);
                    if ((uint16_t)v63 == 0xfffe) {
                        v62 = 0xfffe;
                    } else if (v54 >= v1->f0x8b_8) {
                        v62 = v63;
                    } else {
                        v64 = (struct s_144438530_34 *)sub_145165400();
                        v65 = v64->f0x8_64 + *(uint16_u *)(((char *)((void *)v1)) + ((int64_t)v54 << 1) + 112) * v64->f0x14_32;
                        *(uint128_t *)v65 = v_shuffle32x4(*(uint128_t *)local_2a8, *(uint128_u *)v65, 0, 1, 2, 7);
                        v62 = v63;
                    }
                }
            L_b42:
                v1->f0x50_16 = v62;
                v66 = v1->f0x52_16;
                if (v66 != 0xfffe) {
                    v67 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[48]));
                    if (v66 < (uint16_t)v67->vt->vf126(v67)) {
                        v68 = v66;
                        v69 = *(uint128_t *)&local_2a8[64];
                        v1->f0x52_16 = v68;
                        v7 = v59;
                        v5 = (void *)a5;
                        v2 = v_fmax_x86_32x4(v69, v55);
                        goto continue_b50;
                    }
                }
                v70 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[48]));
                if ((uint8_t)v70->vt->vf25(v70, 0, 0)   == 0) {
                    v71 = v66;
                    v72 = *(uint128_t *)&local_2a8[64];
                    v1->f0x52_16 = v71;
                    v7 = v59;
                    v5 = (void *)a5;
                    v2 = v_fmax_x86_32x4(v72, v55);
                } else {
                    v73 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_318[48]));
                    v74 = v73->vt->vf41(v73, &local_2b8);
                    if ((uint16_t)v74 == 0xfffe) {
                        v75 = 0xfffe;
                        v76 = *(uint128_t *)&local_2a8[64];
                        v1->f0x52_16 = v75;
                        v7 = v59;
                        v5 = (void *)a5;
                        v2 = v_fmax_x86_32x4(v76, v55);
                    } else if (v54 >= v1->f0x8b_8) {
                        v77 = v74;
                        v78 = *(uint128_t *)&local_2a8[64];
                        v1->f0x52_16 = v77;
                        v7 = v59;
                        v5 = (void *)a5;
                        v2 = v_fmax_x86_32x4(v78, v55);
                    } else {
                        v79 = (struct s_144438530_35 *)sub_145165400();
                        v80 = v79->f0x8_64 + *(uint16_u *)(((char *)((void *)v1)) + ((int64_t)v54 << 1) + 112) * v79->f0x14_32 + 16;
                        *(uint128_t *)v80 = v_shuffle32x4(local_2b8, *(uint128_u *)v80, 0, 1, 2, 7);
                        v81 = v74;
                        v82 = *(uint128_t *)&local_2a8[64];
                        v1->f0x52_16 = v81;
                        v7 = v59;
                        v5 = (void *)a5;
                        v2 = v_fmax_x86_32x4(v82, v55);
                    }
                }
            }
        continue_b50:
            v1 = (struct s_144438530_32 *)v1->f0x20_64;
        } while (v1 != NULL);
    }
    v83 = ((struct s_144438530_36 *)(*(ptr_u *)&local_2a8[16]));
    v83->f0x8_64 = (uint64_t)v3;
    v83->f0x18_f32 = as_f32((uint32_t)v2) * 1.5f;
    return;
}
