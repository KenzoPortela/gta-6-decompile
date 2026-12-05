#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8a320.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14078ac80.h"
#include "unsorted/140b1c870.h"
#include "unsorted/141f9a270.h"
#include "unsorted/1426b14e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"

int32_t sub_141c8a320(struct s_141c8a320_0 *a1, struct s_141c8a320_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    struct s_141c8a320_32 *v3;
    uint64_t v4, v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x4_32 != 0) {
        return v1;
    }
    if ((a1->f0xdd7_8 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0xdd5_8;
    if (v2 > 2) {
        a1->f0xdd8_8 = 0;
        return 0;
    }
    v3 = (void *)a1 + (uint64_t)v2 * 400 + 2312;
    v4 = v2;
    for (;;) {
        if ((uint8_t)sub_140b1d310(v3->f0x188_32) != 0) break;
        v5 = v4 + 1;
        a1->f0xdd5_8 = v5;
        if (v4 == 2) {
            a1->f0xdd8_8 = 0;
            return 0;
        }
        v3 = (void *)v3 + 400;
        v4 = v5;
    }
    a1->f0xdd5_8 = (uint8_t)v4 + 1;
    sub_141c8a420(a1, a2->f0x8_64, v3);
    if (a1->f0x4_32 != 0) {
        sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1976), a2);
    }
    if (a1->f0xdd5_8 < 3) {
        return v1;
    }
    a1->f0xdd8_8 = 0;
    return 0;
}

void sub_141c8a400(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141c8a400_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aac80;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_141c8a420(struct s_141c8a420_0 *a1, void *a2, struct s_141c8a420_2 *a3)
{
    struct s_141c8a420_32 *v1;
    uint64_t v2, v29, v46, v61, v62, v63, v64, v66, v72, v74;
    void *v3, *v4, *v47, *v48, *v49, *v51, *v52, *v56, *v59, *v60, *v70;
    uint128_t v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v69;
    struct s_141c8a420_33 *v7;
    float v12;
    struct s_141c8a420_34 *v19;
    uint32_t v43, v45, v50, v75;
    uint8_t v44;
    v256_t v53, v54, v55, v57, v58;
    uint16_t v65;
    struct s_141c8a420_39 *v67, *v68;
    struct s_141c8a420_37 *v71;
    struct s_141c8a420_38 *v73;
    uint64_t local_ed0;
    uint64_t local_ec8;
    uint64_t local_ec0;
    uint64_t local_eb8;
    uint64_t local_eb0;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1024];
    uint8_t local_a00[80];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1024];
    uint8_t local_190[120];
    uint8_t local_118[80];

    v1 = *(ptr_u *)&g_14a9ec958;
    v2 = (a3->f0x188_32 & 0x1ffff) * v1->f0x8_32;
    v3 = (void *)v1->f0x0_64;
    local_ed0 = (uint64_t)v3;
    v4 = v3 + v2;
    v5 = *(uint128_t *)(v4 + 96);
    v6 = *(uint128_t *)(v4 + 112);
    v7 = *(ptr_u *)(v4 + 224);
    v8 = *(uint128_t *)(v4 + 64);
    v9 = *(uint128_t *)(v4 + 80);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
    v12 = f32_min_x86(v7->f0xc_f32, 50.0f);
    v13 = *(uint128_t *)((void *)v7 + 32);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v16) > 1.0f) {
        v17 = rsqrtps(v16);
        v13 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    }
    v18 = (uint32_t)v13;
    v19 = (struct s_141c8a420_34 *)v7->f0x50_64;
    local_ed0 = local_ed0 + v2;
    v20 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v5, v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v9, v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    v26 = v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v11);
    v27 = tanf(v19->f0x4_f32 * 0.017453292f);
    if (0.9f > as_f32((uint32_t)v25 & 0x7fffffff)) {
        v28 = 0x3f800000;
    } else {
        v28 = 0x3f80000000000000;
    }
    v29 = local_ed0;
    local_e38 = v26;
    local_e48 = v11;
    sub_141f9a270(a2, v29, &local_e48, &local_e38, a3);
    if (a3->f0x4_32 == 0) {
        return;
    }
    if (a3->f0x18d_8 == 0) {
        return;
    }
    v30 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    local_ec8 = (uint64_t)a3;
    local_eb0 = (uint64_t)local_a00;
    v31 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v30));
    local_eb8 = (uint64_t)local_190;
    local_ec0 = (uint64_t)local_118;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
    v38 = v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v30));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = 0;
    do {
        local_e68 = v26;
        v44 = a1->f0xa95_8;
        local_e78 = v37;
        local_e88 = v_fcmp_olt32x4(0, v41) & v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
        sub_1426b14e0(v44, &local_e58, v43, &local_e68, &local_e78, &local_e88, v12 * as_f32((uint32_t)v27));
        v45 = a1->f0x4_32;
        a1->f0x4_32 = v45 + 1;
        v46 = (uint64_t)a1 + 8 + (uint64_t)v45 * 48;
        *(uint128_u *)v46 = 0;
        *(uint64_u *)(v46 + 16) = 0;
        v47 = (void *)(v46 + 24);
        *(uint64_u *)v47 = 0x1ffffffff;
        v48 = (void *)(v46 + 32);
        *(uint32_u *)v48 = 0;
        v49 = (void *)(v46 + 36);
        *(uint8_t *)v49 = 0;
        *(uint8_t *)(v46 + 40) = a3->f0x18c_8;
        *(uint32_u *)&local_988[368] = 0;
        *(uint128_u *)&local_988[376] = 0;
        *(ptr_u *)&local_988[392] = local_7f8;
        *(uint32_u *)&local_988[384] = 6;
        *(uint64_u *)&local_7f8[48] = 128;
        *(uint32_u *)&local_7f8[568] = 0;
        sub_1451ae520(local_5b8);
        if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
            memcpy(local_e28, local_5b8, 1264);
        } else {
            v50 = *(uint32_u *)&local_5b8[36];
            *(v256_u *)local_e28 = *(v256_u *)local_5b8;
            *(uint64_u *)&local_e28[32] = 256;
            if (v50 != 0) {
                if (v50 >= 257) {
                    *(uint32_u *)&local_e28[32] = v50;
                }
                memcpy(local_e00, local_590, (uint64_t)v50 << 2);
                *(uint32_u *)&local_e28[36] = v50;
            }
            v51 = (void *)local_eb8;
            v52 = (void *)local_ec0;
            a3 = (struct s_141c8a420_2 *)local_ec8;
            v53 = *(v256_u *)v51;
            v54 = *(v256_u *)(v51 + 32);
            v55 = *(v256_u *)(v51 + 64);
            v56 = (void *)local_eb0;
            *(v256_u *)(v56 + 77) = *(v256_u *)(v51 + 77);
            *(v256_u *)(v56 + 64) = v55;
            *(v256_u *)(v56 + 32) = v54;
            *(v256_u *)v56 = v53;
            v57 = *(v256_u *)v52;
            v58 = *(v256_u *)(v52 + 32);
            *(v256_u *)&local_988[48] = *(v256_u *)(v52 + 48);
            *(v256_u *)&local_988[32] = v58;
            *(v256_u *)local_988 = v57;
        }
        *(ptr_u *)local_e28 = local_988;
        *(uint64_u *)&local_988[376] = v46;
        if (*(uint32_u *)v48 == 3) {
            sub_144e71130(*(uint32_u *)v47);
            *(uint16_u *)(v46 + 30) = 0;
            *(uint32_u *)v48 = 0;
            v59 = *(ptr_u *)v46;
            if (v59 == NULL) goto L_b27;
            v60 = (void *)(v46 + 28);
            memset(v59, 0, (uint32_t)*(uint16_u *)v60 << 6);
            if (*(uint16_u *)v60 != 0) {
                v61 = 0;
                v62 = 42;
                do {
                    v61 = v61 + 1;
                    v63 = *(uint64_u *)v46 + v62;
                    *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v63 = 0;
                    *(uint16_u *)(v63 - 2) = 0xffff;
                    v62 = v62 + 64;
                } while (v61 < *(uint16_u *)v60);
            }
        }
        v64 = *(uint64_u *)v46;
        if (v64 == 0) {
        L_b27:
            sub_144ec6720();
            v65 = *(uint16_u *)(v46 + 28);
            v66 = (uint32_t)v65 << 6;
            v67 = (struct s_141c8a420_39 *)sub_144f97130(v66);
            if (v65 != 0 && v67 != NULL) {
                v68 = v67;
                do {
                    *(v256_u *)((void *)v68 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v68 = v256(0, 0, 0, 0);
                    v68->f0x20_64 = 0xffffffff00000000;
                    v68->f0x28_16 = 0xffff;
                    v68 = (void *)v68 + 64;
                } while ((uint64_t)v68 != (uint64_t)v67 + v66);
            }
            *(ptr_u *)v46 = v67;
            sub_144ec6670();
            *(uint8_t *)v49 = 1;
            v64 = *(uint64_u *)v46;
            a3 = (struct s_141c8a420_2 *)local_ec8;
        }
        sub_144f65500(*(uint64_u *)local_e28, v64, *(uint16_u *)(v46 + 28), 0);
        *(uint64_u *)(*(uint64_u *)local_e28 + 16) = v46;
        v69 = local_e58;
        v70 = (void *)sub_144febb80(local_e28);
        local_ea8 = v69;
        local_e98 = v11;
        sub_1451ae4b0(v70, &local_e98, &local_ea8);
        *(uint64_u *)&local_a00[72] = 0xc112b44;
        *(uint32_u *)&local_7f8[568] = 2;
        v71 = *(ptr_u *)local_e28;
        v71->f0x1f_8 = v71->f0x1f_8 & 0xfc;
        v72 = sub_1452b3730(2);
        v73 = (struct s_141c8a420_38 *)local_ed0;
        v71->f0x8_64 = v72;
        sub_144f64030(local_e28, v73->f0xe8_64, 0);
        sub_1400d0610(local_e28, 1);
        *(uint64_u *)&local_7f8[48] = 128;
        *(uint32_u *)&local_988[388] = 0;
        v74 = *(uint64_u *)&local_988[392];
        if ((uint64_t)local_7f8 != v74 && v74 != 0) {
            sub_144d9c130(v74);
        }
        *(uint32_u *)&local_988[384] = 6;
        *(uint64_u *)&local_988[392] = 0;
        sub_144f67c80(local_e28);
        v75 = v43 + 1;
        v43 = v75;
    } while (v43 < a3->f0x18d_8);
    return;
}
