#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145560df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140037f30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14005c700.h"
#include "unsorted/14031a940.h"
#include "unsorted/1406046c0.h"
#include "unsorted/144e9b6c0.h"
#include "unsorted/144e9e390.h"
#include "unsorted/144f048e0.h"
#include "unsorted/1450df170.h"
#include "unsorted/14511f970.h"
#include "unsorted/1453e3640.h"

void sub_145560df0(void *a1, struct s_145560df0_1 *a2, struct s_145560df0_2 *a3, void *a4)
{
    uint32_t v1, v3, v6, v7, v10, v11, v14, v15, v16, v18, v19, v22, v23, v28, v29, v44, v56, v57, v59;
    uint64_t v2, v13, v17, v25, v30, v31, v32, v43, v47, v48, v50;
    struct s_145560df0_32 *v4;
    uint8_t v5, v24, v53;
    struct s_145560df0_44 *v8;
    struct s_145560df0_1 *v9;
    void *v12, *v20;
    struct s_145560df0_33 *v21;
    struct s_145560df0_34 *v26, *v33;
    float v27, v34, v37, v38, v40;
    uint128_t v35, v36;
    struct s_1450df170_2 *v39;
    uint16_t v41, v45, v55;
    bool v42;
    struct s_145560df0_38 *v46;
    struct s_144f0f480_1 *v49;
    struct s_144f0dea0_0 *v51;
    struct s_145560df0_40 *v52;
    struct s_145560df0_42 *v54;
    struct s_145560df0_43 *v58;
    uint8_t local_8b8[80];
    uint8_t local_868[12];
    uint8_t local_858[40];
    uint8_t local_830[1984];

    *(ptr_u *)&local_8b8[56] = a1;
    *(ptr_u *)&local_8b8[48] = a4;
    *(uint64_u *)&local_858[32] = 0;
    *(uint64_u *)&local_830[24] = 0;
    *(uint64_u *)&local_830[56] = 0;
    *(uint64_u *)&local_830[88] = 0;
    *(uint64_u *)&local_830[120] = 0;
    *(uint64_u *)&local_830[152] = 0;
    *(uint64_u *)&local_830[184] = 0;
    *(uint64_u *)&local_830[216] = 0;
    *(uint64_u *)&local_830[248] = 0;
    *(uint64_u *)&local_830[280] = 0;
    *(uint64_u *)&local_830[312] = 0;
    *(uint64_u *)&local_830[344] = 0;
    *(uint64_u *)&local_830[376] = 0;
    *(uint64_u *)&local_830[408] = 0;
    *(uint64_u *)&local_830[440] = 0;
    *(uint64_u *)&local_830[472] = 0;
    *(uint64_u *)&local_830[504] = 0;
    *(uint64_u *)&local_830[536] = 0;
    *(uint64_u *)&local_830[568] = 0;
    *(uint64_u *)&local_830[600] = 0;
    *(uint64_u *)&local_830[632] = 0;
    *(uint64_u *)&local_830[664] = 0;
    *(uint64_u *)&local_830[696] = 0;
    *(uint64_u *)&local_830[728] = 0;
    *(uint64_u *)&local_830[760] = 0;
    *(uint64_u *)&local_830[792] = 0;
    *(uint64_u *)&local_830[824] = 0;
    *(uint64_u *)&local_830[856] = 0;
    *(uint64_u *)&local_830[888] = 0;
    *(uint64_u *)&local_830[920] = 0;
    *(uint64_u *)&local_830[952] = 0;
    *(uint64_u *)&local_830[984] = 0;
    *(uint64_u *)&local_830[1016] = 0;
    *(uint64_u *)&local_830[1048] = 0;
    *(uint64_u *)&local_830[1080] = 0;
    *(uint64_u *)&local_830[1112] = 0;
    *(uint64_u *)&local_830[1144] = 0;
    *(uint64_u *)&local_830[1176] = 0;
    *(uint64_u *)&local_830[1208] = 0;
    *(uint64_u *)&local_830[1240] = 0;
    *(uint64_u *)&local_830[1272] = 0;
    *(uint64_u *)&local_830[1304] = 0;
    *(uint64_u *)&local_830[1336] = 0;
    *(uint64_u *)&local_830[1368] = 0;
    *(uint64_u *)&local_830[1400] = 0;
    *(uint64_u *)&local_830[1432] = 0;
    *(uint64_u *)&local_830[1464] = 0;
    *(uint64_u *)&local_830[1496] = 0;
    *(uint64_u *)&local_830[1528] = 0;
    *(uint64_u *)&local_830[1560] = 0;
    *(uint64_u *)&local_830[1592] = 0;
    *(uint64_u *)&local_830[1624] = 0;
    *(uint64_u *)&local_830[1656] = 0;
    *(uint64_u *)&local_830[1688] = 0;
    *(uint64_u *)&local_830[1720] = 0;
    *(uint64_u *)&local_830[1752] = 0;
    *(uint64_u *)&local_830[1784] = 0;
    *(uint64_u *)&local_830[1816] = 0;
    *(uint64_u *)&local_830[1848] = 0;
    *(uint64_u *)&local_830[1880] = 0;
    *(uint64_u *)&local_830[1912] = 0;
    *(uint64_u *)&local_830[1944] = 0;
    *(uint64_u *)&local_830[1976] = 0;
    v1 = *(uint32_u *)((uint64_t)a4 + 0x168060);
    v2 = sub_145120140(v1);
    v3 = a3->f0x20_32;
    *(uint64_u *)&local_8b8[64] = v2;
    if (((uint8_t)v3 & 0x3f) == 0) {
        return;
    }
    v4 = (struct s_145560df0_32 *)a2->f0x98_64;
    v5 = a3->f0x24_8;
    *(ptr_u *)&local_8b8[72] = a3;
    *(ptr_u *)&local_8b8[40] = a3;
    v6 = (uint32_t)(((uint64_t)a3 - *(uint64_u *)(v4->f0x10_64 + ((uint32_t)v5 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v4->f0x18_64 + ((uint64_t)v5 << 2));
    v7 = a2->f0xc8_32 + 6;
    *(uint32_u *)&local_8b8[36] = v6;
    if (v7 < 5) {
        v8 = (struct s_145560df0_44 *)sub_1453e3640(*(uint64_u *)(*(uint64_u *)&local_8b8[48] + 0x168068), v6);
        v9 = (struct s_145560df0_1 *)sub_144f0eb80(v8->f0x0_32, 0);
        v10 = v8->f0x4_16;
        v11 = ((v10 >> 2) * 0x5817) >> 21;
        v12 = *(ptr_u *)(*(uint64_u *)(v9->f0x98_64 + 16) + (v11 << 4));
        v13 = (uint64_t)(v11 * 0xfffffe8c + v10) * 44;
        *(ptr_u *)&local_8b8[40] = v12;
        v14 = *(uint32_u *)(v12 + v13 + 32);
        if (((uint8_t)v14 & 0x3f) == 0) {
            return;
        }
        *(uint64_u *)&local_8b8[40] = *(uint64_u *)&local_8b8[40] + v13;
        v15 = v14;
        v16 = *(uint32_u *)&local_8b8[36];
    } else {
        v15 = v3;
        v9 = a2;
        v16 = v6;
    }
    v17 = 0;
    v18 = v1;
    v19 = 0;
    do {
        v20 = (void *)(v9->f0xa8_64 + ((uint32_t)*(uint16_u *)(v9->f0xb0_64 + ((v15 >> 5) & 0x3fffe) + (v17 << 1)) << 5));
        if ((*(uint8_t *)(v20 + 24) & 4) != 0) goto continue_b14;
        v21 = (struct s_145560df0_33 *)sub_144f0f480(*(uint64_u *)&local_8b8[48], v20);
        if (v21 == NULL) goto continue_b14;
        v22 = *(uint32_u *)(v20 + 16);
        v23 = a2->f0xc8_32;
        v24 = v21->f0x0_32;
        if (((v24 & 1) == 0 ? v22 : v18) == v23) {
            if (v16 == v21->f0x4_16) {
                v25 = (uint64_t)local_8b8 + ((int64_t)(int32_t)v19 << 5);
                *(ptr_u *)(v25 + 128) = v20;
                *(uint8_t *)(v25 + 136) = 1;
                v26 = (struct s_145560df0_34 *)v9->f0xa0_64;
                v27 = f32_fma(v9->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(v20 + 4) * 1.5259022e-5f, v26->f0x8_f32);
                *(uint64_u *)(v25 + 112) = v_fmuladd32x4((uint128_t)v9->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v20)), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v26->f0x0_64);
                *(float_u *)(v25 + 120) = v27;
                v19 = v19 + 1;
                goto continue_b14;
            }
        }
        v28 = v18;
        if ((v24 & 2) != 0) {
            v29 = v28;
        } else {
            v29 = *(uint32_u *)(v20 + 20);
        }
        if (v29 != v23) goto continue_b14;
        if (v16 != v21->f0x6_16) goto continue_b14;
        v30 = (uint64_t)local_8b8 + ((int64_t)(int32_t)v19 << 5);
        v31 = v30 + 112;
        *(ptr_u *)(v30 + 128) = v20;
        *(uint8_t *)(v30 + 136) = 0;
        v32 = sub_144f0eb80(v22, 0);
        v33 = (struct s_145560df0_34 *)v9->f0xa0_64;
        v34 = v9->f0x68_f32;
        v35 = v9->f0x60_64;
        v36 = v33->f0x0_64;
        v37 = v33->f0x8_f32;
        if (v32 == 0) {
            v38 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v20 + 10) * 1.5259022e-5f, v34, v37);
            *(uint64_u *)v31 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v20 + 6))), u128(0x3780008037800080, 0x3780008037800080)), v35, v36);
            *(float_u *)(v30 + 120) = v38;
        } else {
            v39 = *(ptr_u *)&local_8b8[72];
            v40 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v20 + 4), v34 * 1.5259022e-5f, v37);
            *(uint64_u *)local_868 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v20)), v_fmul32x4(v35, u128(0x3780008037800080, 0x3780008037800080)), v36);
            *(float_u *)&local_868[8] = v40;
            sub_1450df170(a2, local_868, v39, v31);
        }
        v18 = v28;
        v16 = *(uint32_u *)&local_8b8[36];
        v19 = v19 + 1;
    continue_b14:
        v17 = v17 + 1;
    } while ((uint32_t)v17 < (*(uint32_u *)(*(uint64_u *)&local_8b8[40] + 32) & 0x3f));
    v41 = *(uint16_u *)(*(uint64_u *)&local_8b8[56] + 0x60178);
    if (v41 == 0) {
        return;
    }
    v42 = v19 == 0;
    if (v42 || v42 | ((v19 >> 31) & 1)) {
        return;
    }
    v43 = 0;
    v44 = v19;
    v45 = v41;
    do {
        v46 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_8b8[56] + 0x60170) + (v43 << 3));
        if (v46 == NULL) goto continue_b31;
        v47 = 0;
        do {
            v48 = (uint64_t)local_8b8 + v47;
            v49 = *(ptr_u *)(v48 + 128);
            if (v49 == NULL) goto continue_b24;
            v50 = (uint64_t)local_830 + v47;
            v51 = *(ptr_u *)&local_8b8[64];
            *(uint128_t *)local_858 = *(uint128_t *)(v50 - 24);
            if ((uint8_t)sub_144f0dea0(v51, local_858, v46->f0x4_32, 0.1f) == 0) goto continue_b24;
            v52 = (struct s_145560df0_40 *)sub_144f0f480(*(uint64_u *)&local_8b8[48], v49);
            if (v52 == NULL) goto continue_b24;
            v53 = v46->f0x24_8;
            v54 = *(ptr_u *)(*(uint64_u *)&local_8b8[64] + 152);
            v55 = (((uint32_t)(uint64_t)v46 - *(uint32_u *)(v54->f0x10_64 + ((uint32_t)v53 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v54->f0x18_64 + ((uint64_t)v53 << 2));
            v56 = v52->f0x0_32;
            if (*(uint8_t *)(v48 + 136) != 0) {
                v52->f0x4_16 = v55;
                v57 = v56 | 1;
            } else {
                v52->f0x6_16 = v55;
                v57 = v56 | 2;
            }
            v58 = *(ptr_u *)&local_8b8[40];
            v52->f0x0_32 = v57;
            v59 = (v46->f0x20_32 & 0xffffffc0) | (v58->f0x20_32 & 0x3f);
            v46->f0x20_32 = v59;
            v46->f0x20_32 = (v59 & 0xff80003f) | (v58->f0x20_32 & 0x7fffc0);
            *(uint64_u *)(v50 - 8) = 0;
            v44 = v44 - 1;
        continue_b24:
            v47 = v47 + 32;
        } while ((uint64_t)v19 << 5 != v47);
        v45 = *(uint16_u *)(*(uint64_u *)&local_8b8[56] + 0x60178);
    continue_b31:
        v43 = v43 + 1;
    } while (v43 < v45 && v44 != 0);
    return;
}
