#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f68c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140019db0.h"
#include "unsorted/140038430.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/14004b990.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400ea610.h"
#include "unsorted/1400ea7d0.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1400fddc0.h"
#include "unsorted/140137420.h"
#include "unsorted/1401cc730.h"
#include "unsorted/1401cc750.h"
#include "unsorted/1401cc760.h"
#include "unsorted/1401cc780.h"
#include "unsorted/1401cc7a0.h"
#include "unsorted/1401cc7c0.h"
#include "unsorted/1401cc7e0.h"
#include "unsorted/1401cc800.h"
#include "unsorted/1401cc820.h"
#include "unsorted/1401cc870.h"
#include "unsorted/1401cc900.h"
#include "unsorted/1401cca20.h"
#include "unsorted/1401ccb50.h"
#include "unsorted/1401ccd50.h"
#include "unsorted/1401ccf10.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/1401cd0d0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140308b50.h"
#include "unsorted/1406046c0.h"
#include "unsorted/14062aa60.h"
#include "unsorted/1408738e0.h"
#include "unsorted/1408cf5d0.h"
#include "unsorted/140b18f10.h"
#include "unsorted/140f6afb0.h"
#include "unsorted/144e93230.h"
#include "unsorted/144f50d60.h"
#include "unsorted/144f6a7c0.h"
#include "unsorted/145086680.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1463008d0::sub_144f68c40(struct s_144f68c40_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v20, v21, v22, v29, v30, v43, v44, v45, v48, v49, v50, v54, v58, v69, v73, v74, v78,
        v84;
    struct s_144f68c40_34 *v2;
    uint128_t v3, v7, v8, v10, v11, v12, v13, v14, v17, v27, v28, v32, v33, v34, v35, v36, v37, v38;
    uint8_t v4, v5, v16, v57, v60, v64, v65, v67, v68, v81, v82;
    struct class_1463008d0 *v6;
    v256_t v9, v23, v55, v77;
    uint32_t v15, v25, v31, v47, v59, v61, v62, v63, v66, v72, v80, v88;
    struct class_1463008d0 *v18;
    struct s_144f69c60_1 *v19;
    void *v24, *v52, *v53;
    struct s_144f68c40_38 *v26;
    struct class_1463008d0 *v39;
    int32_t v40, v41, v42, v87;
    struct s_144f68c40_39 *v46;
    struct s_144f68c40_40 *v51;
    uint16_t v56;
    struct s_144f68c40_41 *v70;
    struct s_144f68c40_42 *v71;
    struct s_144f68c40_44 *v75;
    struct s_144f68c40_45 *v76;
    struct s_144f69c60_1 *v79;
    struct class_1463008d0 *v83;
    struct s_1401cc870_1 *v85;
    struct s_144f68c40_43 *v86;
    uint8_t local_3a38[80];
    uint8_t local_39e8[12];
    uint32_t local_39dc;
    uint8_t local_39d8[80];
    uint8_t local_3988[29];
    uint128_t local_3958;
    uint128_t local_3948;
    uint8_t local_3938[16];
    uint8_t local_3928[16];
    uint128_t local_3918;
    uint128_t local_3908;
    uint8_t local_38f8[64];
    uint8_t local_38b8[964];
    uint8_t local_34e8[13408];

    __chkstk();
    *(ptr_u *)&local_3a38[64] = this;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = ((struct s_1408cf5d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_39dc = 0;
    v3 = *(uint128_t *)(g_14a94bca0 + v1);
    *(uint64_u *)&local_39d8[72] = v2->f0x12a8_64;
    sub_1401cc900(((struct s_1401cc900_0 *)(a2)));
    sub_145087770(((struct s_145087770_0 *)(local_34e8)));
    v4 = a5;
    a2->f0x130_f32 = *(float_u *)(g_14a94c2a4 + v1) * 20000.0f / f32_round_trunc(f32_fma(*(float_u *)(g_14a94bdc4 + v1), -2.0f, 0.5f));
    a2->f0x144_64 = 0x3d8f5c2900000000;
    a2->f0x14c_32 = 0x41000000;
    a2->f0x150_32 = *(uint32_u *)(g_14a94c284 + v1);
    *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_u *)(g_14a94bc90 + v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)(a2->f0x18_64 + 16) = 0;
    if (v4 != 0) {
        sub_1401cc820(((struct s_1401cc820_0 *)(*(uint64_u *)&local_3a38[64] + 0x3230)));
    }
    v5 = a6;
    *(ptr_u *)&local_3a38[72] = a2;
    if (v5 != 0) {
        v6 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
        v6->f0x2120_32 = 0;
        v6->f0x2938_32 = 0;
    }
    *(uint64_u *)local_38f8 = a3;
    *(uint64_u *)&local_38f8[8] = a4;
    *(uint64_u *)&local_38f8[16] = 0;
    *(uint64_u *)&local_38f8[24] = 0xffffffff;
    sub_1401cc760(((struct s_1450871e0_0 *)(local_38f8)));
    if ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_38f8 + 8160), *(uint32_u *)&local_38f8[16]) == 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        __unknown("unlifted vcvtps2ph",   10.0f,   &v8);
        do {
            *(uint128_u *)&local_3988[13] = 0;
            *(uint128_t *)local_3988 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[16])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[24])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[32])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[40])));
            *(uint128_t *)local_39d8 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_38b8)));
            v9 = zext256_64(*(uint64_u *)local_38b8);
            *(uint128_u *)&local_38b8[12] = 0;
            *(uint128_t *)local_38b8 = 0;
            *(uint32_u *)&local_38b8[28] = ((uint32_t)v7 << 16) | (uint16_t)v8;
            *(uint32_u *)&local_38b8[32] = 0;
            *(uint64_u *)&local_38b8[40] = 0xffff0000ffff;
            *(uint64_u *)&local_38b8[53] = 0;
            *(uint64_u *)&local_38b8[48] = 0;
            *(v256_u *)&local_39d8[16] = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
            *(uint32_u *)&local_39d8[56] = 0;
            *(uint64_u *)&local_39d8[48] = 0;
            if ((uint8_t)sub_1450871e0(((struct s_1450871e0_0 *)(local_38f8)), ((struct s_14026d370_0 *)(local_3988)), ((struct s_14186db00_0 *)(local_39d8)), &local_39dc, ((uint64_t)(&local_38b8[40]))) == 0) continue;
            v10 = *(uint32_u *)&local_39d8[56];
            v11 = v_sitof32x4((uint128_t)*(uint64_u *)local_39d8);
            v12 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 1, 4, 3), v11, 0, 1, 2, 4), v3);
            v13 = v_sitof32x4((uint128_t)*(uint64_u *)&local_39d8[8]);
            v14 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v13, v10, 0, 1, 4, 3), v13, 0, 1, 2, 4), v3);
            v15 = movemask32x4(v_fcmp_oeq32x4(v12, v14));
            if (((uint8_t)v15 & 1) != 0) {
                v16 = 1;
            } else {
                v16 = ((uint8_t)v15 & 2) >> 1;
            }
            if (v16 == 0) {
                v17 = sub_144f696c0();
                v18 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
                v19 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a38[72]));
                *(uint32_u *)&local_38b8[52] = v17;
                *(uint32_u *)local_39e8 = 255;
                *(uint8_t *)&local_39e8[4] = 0;
                *(uint8_t *)&local_38b8[36] = 1;
                *(uint32_u *)&local_39e8[8] = 0;
                local_3908 = v14;
                local_3918 = v12;
                ((struct class_1463008d0 *)(v18))->sub_144f696d0(v19, ((uint64_t)(local_39e8)), 0, ((uint64_t)(&local_3918)), ((uint64_t)(&local_3908)), ((uint64_t)(local_38b8)));
            }
        } while ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_38f8 + 8160), *(uint32_u *)&local_38f8[16]) == 0);
    }
    sub_1401ccb50(local_3928, local_3938, ((struct s_1401ccb50_2 *)(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840)));
    v20 = 0;
    do {
        v21 = (uint64_t)local_3a38 + v20;
        v22 = v21 + 400;
        sub_144e93a10(((struct s_1400947e0_0 *)(v22)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v21 + 408)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v21 + 416)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v21 + 424)));
        *(uint128_u *)(v21 + 384) = 0;
        sub_144e93a10(((struct s_1400947e0_0 *)(local_39d8)));
        v23 = zext256_64(*(uint64_u *)local_39d8);
        *(v256_u *)v22 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        *(uint32_u *)(v21 + 440) = 0;
        *(uint64_u *)(v21 + 432) = 0;
        v20 = v20 + 60;
    } while (v20 != 960);
    v24 = (void *)(*(uint64_u *)&g_1492db3b0 + 0xc07c);
    *(uint32_u *)&local_38b8[960] = 0;
    sub_145087320(((struct s_145087320_0 *)(v24)), local_3928, local_3938, ((struct s_140279120_1 *)(local_38b8)));
    v25 = *(uint32_u *)&local_38b8[960];
    if (v25 != 0) {
        v26 = ((struct s_144f68c40_38 *)(*(ptr_u *)&local_3a38[72]));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v27);
        __unknown("unlifted vcvtps2ph",   10.0f,   &v28);
        v29 = (uint64_t)local_38b8;
        v30 = 0;
        v31 = v25;
        do {
            v32 = *(uint64_u *)v29;
            v33 = *(uint64_u *)(v29 + 8);
            *(uint128_u *)&local_39d8[12] = 0;
            *(uint128_t *)local_39d8 = 0;
            *(uint32_u *)&local_39d8[28] = ((uint32_t)v27 << 16) | (uint16_t)v28;
            *(uint32_u *)&local_39d8[32] = 0;
            *(uint32_u *)local_39e8 = 0xffffffff;
            *(uint64_u *)&local_39d8[40] = 0xffff0000ffff;
            *(uint64_u *)&local_39d8[53] = 0;
            *(uint64_u *)&local_39d8[48] = 0;
            v34 = v_sitof32x4(v32);
            v35 = v_sitof32x4(v33);
            v36 = v_fcmp_oeq32x4(v34, v35);
            if ((v_shuffle32x4(v36, v36, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b22;
            v37 = *(uint32_u *)(v29 + 56);
            v38 = sub_144f696c0();
            v39 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
            *(uint32_u *)&local_39d8[52] = v38;
            *(uint32_u *)local_3988 = 255;
            *(uint8_t *)&local_3988[4] = 0;
            *(uint8_t *)&local_39d8[36] = 0;
            *(uint32_u *)&local_3988[8] = 0;
            local_3948 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v35, v37, 0, 1, 4, 3), v35, 0, 1, 2, 4), v3);
            local_3958 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v34, v37, 0, 1, 4, 3), v34, 0, 1, 2, 4), v3);
            ((struct class_1463008d0 *)(v39))->sub_144f69c60(((struct s_140308e40_1 *)(v26)), local_3988, &local_3958, ((uint64_t)(&local_3948)), ((uint64_t)(local_39d8)), ((uint64_t)(local_39e8)), 0xffffffff);
            v40 = *(uint32_u *)local_39e8;
            if (v40 != -1) {
                v41 = v26->f0x128_32;
                v42 = v26->f0x12c_32;
                v26->f0x128_32 = v41 >= v40 ? v40 : v41;
                v26->f0x12c_32 = v42 > v40 ? v42 : v40;
            }
            v31 = *(uint32_u *)&local_38b8[960];
        continue_b22:
            v30 = v30 + 1;
            v29 = v29 + 60;
        } while (v30 < v31);
    }
    v43 = *(uint32_u *)(((char *)(sub_144f50d60())) + 12);
    v44 = (int64_t)*(int32_u *)&g_14a210d14 * 1352;
    *(uint64_u *)&local_39d8[64] = v43 * 3;
    v45 = v44 + (uint64_t)g_1497dfe58;
    v46 = ((struct s_144f68c40_39 *)(*(ptr_u *)(v45 + v43 * 24 + 528)));
    v47 = v46->f0x4a4_32;
    if (v47 != 0) {
        v48 = 0;
        v49 = 0;
        do {
            v50 = v46->f0x4a8_64 + v48;
            if ((*(uint8_t *)(v50 + 20) & 0x40) == 0) goto continue_b29;
            v51 = (struct s_144f68c40_40 *)sub_1401cc730((uint32_t)v49);
            v52 = *(ptr_u *)(v50 + 8);
            v53 = *(ptr_u *)v52;
            *(v256_u *)&local_38f8[32] = *(v256_u *)v51;
            v54 = VTCALL(v53, 10)(v52);
            v55 = *(v256_u *)&local_38f8[32];
            v56 = *(uint16_u *)(v46->f0x4a8_64 + v48 + 30);
            *(uint32_u *)local_38b8 = v49;
            *(v256_u *)&local_38b8[16] = v55;
            *(ptr_u *)&local_38b8[48] = v52;
            *(ptr_u *)&local_38b8[56] = v51;
            if ((v56 >> 13) & 1) {
                v57 = a5;
                v58 = *(uint64_u *)&local_3a38[72];
                v59 = ((uint32_t)v56 >> 5) & 0xff;
                v60 = a6;
                *(uint32_u *)&local_39d8[8] = ctz32((uint32_t)v56 & 0x1f);
                *(uint32_u *)local_39d8 = v59;
                *(uint8_t *)&local_39d8[4] = 0;
                ((struct class_1463008d0 *)(*(uint64_u *)&local_3a38[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_39d8)), v58, ((uint64_t)(local_34e8)), v57, v60);
                v61 = (uint32_t)*(uint16_u *)(v46->f0x4a8_64 + v48 + 30) & 0x1f;
                v62 = ctz32(v61) + 1;
                v63 = v59 ^ 0xff;
                v64 = 1;
            } else {
                v65 = (uint8_t)(v51->f0x48_32 >> 27) & 7;
                v66 = v65 == 5 ? 0 : (uint32_t)v65;
                v62 = ctz32((uint32_t)v56 & 0x1f);
                v63 = (uint8_t)v54;
                v64 = (((uint8_t)v66 & 1) == 0) & ((uint8_t)v66 != 6);
            }
            *(uint32_u *)&local_39d8[8] = v62;
            v67 = a6;
            v68 = a5;
            v69 = *(uint64_u *)&local_3a38[72];
            *(uint32_u *)local_39d8 = v63;
            *(uint8_t *)&local_39d8[4] = v64;
            ((struct class_1463008d0 *)(*(uint64_u *)&local_3a38[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_39d8)), v69, ((uint64_t)(local_34e8)), v68, v67);
        continue_b29:
            v49 = v49 + 1;
            v48 = v48 + 32;
        } while (v47 != v49);
    }
    v70 = ((struct s_144f68c40_41 *)(*(ptr_u *)&local_3a38[72]));
    if (a6 != 0) {
        v71 = ((struct s_144f68c40_42 *)(*(ptr_u *)(v45 + (*(uint64_u *)&local_39d8[64] << 3) + 528)));
        v72 = v71->f0x4d4_32;
        if (v72 != 0) {
            v73 = 0;
            v74 = 0;
            for (;;) {
                v75 = (struct s_144f68c40_44 *)sub_1401ccf10((uint32_t)v73);
                v76 = ((struct s_144f68c40_45 *)(*(ptr_u *)(v71->f0x4d8_64 + v74 + 8)));
                if (sub_1401ccf30(((struct s_1401ccf30_0 *)(v76)), (uint8_t)(v75->f0x48_32 >> 31)) != 0) {
                    v77 = *(v256_u *)v75;
                    *(uint32_u *)local_38b8 = v73;
                    *(v256_u *)&local_38b8[16] = v77;
                    *(ptr_u *)&local_38b8[48] = v76;
                    *(ptr_u *)&local_38b8[56] = v75;
                    *(uint32_u *)&local_39d8[8] = ctz32((uint32_t)*(uint16_u *)(v71->f0x4d8_64 + v74 + 30) & 0x1f);
                    v78 = VCALL(v76, 10)(v76);
                    v79 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a38[72]));
                    *(uint32_u *)local_39d8 = (uint8_t)v78;
                    v80 = v75->f0x48_32;
                    v81 = (uint8_t)(v80 >> 27) & 7;
                    v82 = v81 == 5 ? 0 : (uint32_t)v81;
                    *(uint8_t *)&local_39d8[4] = ((v82 & 1) == 0) & (v82 != 6);
                    ((struct class_1463008d0 *)(*(uint64_u *)&local_3a38[64]))->sub_1401cd0d0(((struct s_1401cd0d0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_39d8)), v79, (uint8_t)(v80 >> 31));
                }
                v73 = v73 + 1;
                if (v72 == v73) {
                    v70 = ((struct s_144f68c40_41 *)(*(ptr_u *)&local_3a38[72]));
                    break;
                }
                v74 = v74 + 32;
            }
        }
        sub_1401cc800(v70->f0x140_32);
        v83 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
        sub_1401cc780(v83->f0x2120_32);
        sub_1401cc7a0(v70->f0x138_8);
        v84 = sub_1401cc750();
        sub_1401cc7c0((uint8_t)v84);
        sub_1401cc7e0(v83->f0x2938_32);
    }
    v85 = ((struct s_140004430_0 *)(*(ptr_u *)&local_39d8[72]));
    if (a5 != 0) {
        sub_1401cc870(((struct s_1401cc870_0 *)(*(uint64_u *)&local_3a38[64] + 0x3230)), v85);
    }
    sub_1401ccd50(((struct s_1401ccd50_0 *)(v70)), v85);
    sub_1401cca20(((struct s_1401cca20_0 *)(v70->f0x8_64)), v85, ((struct s_14002b5a0_0 *)(v70->f0x10_64)));
    v86 = (struct s_144f68c40_43 *)v70->f0x0_64;
    v86->f0x38_64 = 0;
    v87 = v70->f0x12c_32;
    if (v87 >= 0) {
        v88 = v70->f0x128_32;
        v86->f0x38_32 = v88;
        v86->f0x3c_32 = v87 - v88 + 1;
    }
    return;
}

float sub_144f696c0(void)
{
    return *(float_u *)&g_1476aaac4;
}

void class_1463008d0::sub_144f696d0(struct s_140308e40_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v8, v11;
    void *v2, *v3;
    uint128_t v4, v6, v7, v9, v10, v12, v13, v14, v15;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_15c[4];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if ((uint32_t)sub_144f699b0(this->f0x32a8_32) == a4) {
        local_c8 = *(uint128_t *)v2;
        v4 = *(uint128_t *)v3;
        local_178 = (uint64_t)local_15c;
        local_180 = v1;
        local_188 = (uint64_t)&local_c8;
        local_170 = 0xffffffff;
        local_d8 = v4;
        v5 = (uint64_t)&local_d8;
    } else {
        v6 = *(uint128_t *)v2;
        v7 = *(uint128_t *)v3;
        local_138 = v6;
        local_128 = v7;
        v8 = sub_144f699e0(((struct s_144f6a7c0_0 *)(a2)), &local_128, &local_138);
        local_158 = v6;
        local_148 = v7;
        if ((uint32_t)sub_144f69b40(((struct s_144f6a7c0_0 *)(a2)), ((struct s_140001550_33 *)(&local_148)), ((struct s_140001550_33 *)(&local_158))) - (uint32_t)v8 > 1) {
            v9 = v_fsub32x4(v6, v7);
            v10 = v_fmul32x4(v9, u128(0x3f0000003f800000, 0x3f0000003f000000));
            v11 = a4 + 1;
            local_f8 = v7;
            v12 = v_fmuladd32x4(v9, 0x3f00000000000000, v7);
            v13 = v_fmuladd32x4(v9, 0x3f000000, v7);
            v14 = v_fmuladd32x4(v9, u128(0x3f00000000000000, 0x3f0000003f000000), v7);
            local_e8 = v_fadd32x4(v10, v7);
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            local_e8 = v_fadd32x4(v12, v10);
            local_f8 = v12;
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            local_e8 = v_fadd32x4(v13, v10);
            local_f8 = v13;
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            local_e8 = v_fadd32x4(v14, v10);
            local_f8 = v14;
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            return;
        }
        local_108 = *(uint128_t *)v2;
        v15 = *(uint128_t *)v3;
        local_178 = (uint64_t)local_15c;
        local_180 = v1;
        local_170 = 0xffffffff;
        local_188 = (uint64_t)&local_108;
        local_118 = v15;
        v5 = (uint64_t)&local_118;
    }
    this->sub_144f69c60(a2, ((void *)(a3)), ((void *)(v5)), local_188, local_180, local_178, local_170);
    return;
}

int32_t sub_144f699b0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    sub_1400ea7d0(&local_c);
    if (local_c == a1) {
        v1 = 3;
    } else {
        v1 = 1;
    }
    return v1;
}

int32_t sub_144f699e0(struct s_144f6a7c0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a3;
    local_48 = v_shuffle64x2(v1, v1, 0, 0);
    local_38 = 0;
    local_58 = v_shuffle64x2(v2, v2, 0, 0);
    sub_144f69a90(local_78, &local_38, &local_48, &local_58);
    v3 = *(uint128_u *)a2;
    v4 = *(uint128_u *)a3;
    v5 = *(uint32_u *)&local_78[4];
    local_68 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_78, v_fmul32x4(v_fadd32x4(v_shuffle64x2(v4, v4, 1, 0), v_shuffle64x2(v3, v3, 1, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0, 4, 1, 5);
    return sub_144f6a7c0(a1, &local_68);
}

uint128_t sub_144f69a90(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fmul32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fsub32x4(*(uint128_t *)a2, v3);
    v6 = v_fcmp_olt32x4(0, v_fmax_x86_32x4(v_fsub32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v4), 0)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v7 = v_fcmp_une32x4(v5, 0) & ((v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_fmul32x4(v6, v4), v_fmuladd32x4(v5, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6), v3));
    return v7;
}

uint32_t sub_144f69b40(struct s_144f6a7c0_0 *a1, struct s_144f69b40_1 *a2, struct s_144f69b40_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12;
    uint64_t v8, v11, v13;
    uint32_t v14, v15, v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fadd32x4(v2, v1);
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_shuffle32x4(v1, v6, 0, 4, -1, -1);
    local_88 = v_shuffle32x4(v7, v4, 0, 4, 1, 5);
    v8 = sub_144f6a7c0(a1, &local_88);
    v9 = a3->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_98 = v_shuffle32x4(v7, v10, 0, 4, 1, 5);
    v11 = sub_144f6a7c0(a1, &local_98);
    v12 = v_shuffle32x4(v2, v6, 0, 4, -1, -1);
    local_a8 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v13 = sub_144f6a7c0(a1, &local_a8);
    local_b8 = v_shuffle32x4(v12, v4, 0, 4, 1, 5);
    v14 = (uint32_t)sub_144f6a7c0(a1, &local_b8);
    v15 = (uint32_t)v13 > v14 ? (uint32_t)v13 : v14;
    v16 = (uint32_t)v8 > (uint32_t)v11 ? (uint32_t)v8 : (uint32_t)v11;
    return v16 > v15 ? v16 : v15;
}

void class_1463008d0::sub_144f69c60(struct s_140308e40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t xmm2;
    void *v1, *v3, *v67, *v127;
    struct s_144f69c60_32 *v2;
    int32_t v4, v5, v54;
    bool v6;
    uint128_t v7, v8, v14, v15, v16, v21, v24, v26, v27, v30, v34, v43, v49, v51, v52, v68, v69, v77,
        v78, v79, v84, v87, v89, v90, v93, v101, v109, v111, v113, v114;
    struct s_144f69c60_45 *v9;
    uint32_t v10, v11, v20, v22, v23, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48, v55,
        v58, v59, v61, v63, v64, v65, v66, v70, v74, v83, v85, v86, v96, v98, v102, v103, v104, v105,
        v106, v107, v108, v110, v115, v118, v119, v120, v122, v124, v125, v126;
    struct s_144f6a7c0_0 *v12;
    uint64_t v13, v17, v18, v19, v25, v28, v29, v31, v32, v56, v57, v71, v72, v73, v75, v76, v80, v81,
        v82, v88, v91, v92, v94, v95, v116, v117;
    struct s_144f69c60_39 *v33;
    struct s_144f69c60_40 *v44;
    float v50, v112;
    struct s_144f69c60_41 *v53;
    uint8_t v60, v97, v121;
    struct s_144f69c60_44 *v62;
    struct s_144f69c60_33 *v99;
    struct s_144f69c60_34 *v100;
    struct s_144f69c60_37 *v123;
    uint32_t local_22c;
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint8_t local_1f0[8];
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a7;
    v2 = (struct s_144f69c60_32 *)a6;
    v3 = (void *)a5;
    *(ptr_u *)local_1f8 = a3;
    local_200 = (uint64_t)a2;
    *(uint32_u *)v1 = 0xffffffff;
    v4 = a2->f0x28_32;
    v5 = a2->f0x2c_32;
    *(uint64_u *)local_1f0 = (uint32_t)v4;
    v6 = v4 >= v5;
    if (v6 || v4 == -1) {
        if (v6) {
            return;
        }
        a2->f0x28_32 = v4 + 1;
        if (v4 == -1) {
            return;
        }
        v7 = *(uint128_t *)a4;
        v8 = *(uint128_t *)v3;
        if (v2->f0x24_8 == 0) {
            v9 = (struct s_144f69c60_45 *)a6;
            *(uint64_u *)local_210 = 0;
            *(uint64_u *)local_218 = 0;
            *(uint64_u *)local_228 = 0;
            *(uint64_u *)local_220 = 0;
            *(uint32_u *)local_208 = 0;
            v10 = 0;
            v11 = v9->f0x20_32;
        } else {
            local_b8 = v8;
            local_a8 = v7;
            v12 = (struct s_144f6a7c0_0 *)local_200;
            v13 = sub_144f6a750(v12, &local_a8, &local_b8);
            v14 = v_fsub32x4(v8, v7);
            v15 = v_fmul32x4(v14, 0x3f80000000000000);
            *(uint32_u *)local_208 = v13;
            v16 = v_fmul32x4(v14, 0x3f800000);
            local_d8 = v_fsub32x4(v8, v16);
            local_c8 = v_fsub32x4(v7, v16);
            local_22c = (uint32_t)sub_144f6a750(v12, &local_c8, &local_d8);
            local_f8 = v_fadd32x4(v16, v8);
            local_e8 = v_fadd32x4(v16, v7);
            v17 = sub_144f6a750(v12, &local_e8, &local_f8);
            local_118 = v_fsub32x4(v8, v15);
            local_108 = v_fsub32x4(v7, v15);
            v18 = sub_144f6a750(v12, &local_108, &local_118);
            local_138 = v_fadd32x4(v8, v15);
            local_128 = v_fadd32x4(v7, v15);
            v19 = sub_144f6a750(v12, &local_128, &local_138);
            v20 = *(uint32_u *)(a6 + 32);
            if (v20 != 0) {
                v21 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 1, 4, 4), u128(0x4100000041000000, 0x4100000041000000));
                if (v20 >= 5) {
                    v21 = v_fround_rup32x4(v21);
                }
                *(uint64_u *)local_228 = 0;
                *(uint64_u *)local_220 = 0;
                v22 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3))) << 3;
                v23 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v21)) << 3;
                *(uint64_u *)local_218 = v22 > 0xfffffe ? 0xffffff : v22;
                *(uint64_u *)local_210 = v23 > 0xfffffe ? 0xffffff : v23;
            } else {
                v24 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
                v25 = sub_144f699b0(this->f0x32a8_32);
                v26 = v_fadd32x4(v7, v24);
                v27 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)((uint32_t)1 << ((uint8_t)v25 & 0x1f))), 0, 32);
                v28 = sub_144f6a780(v26, v27, (uint8_t)v25);
                v29 = sub_144f6a780(v_shuffle32x4(v26, v26, 1, 1, 3, 3), v27, (uint8_t)v25);
                v30 = v_fadd32x4(v8, v24);
                v31 = sub_144f6a780(v30, v27, (uint8_t)v25);
                v32 = sub_144f6a780(v_shuffle32x4(v30, v30, 1, 1, 3, 3), v27, (uint8_t)v25);
                *(uint64_u *)local_228 = (uint32_t)v28 & 0x7fff;
                *(uint64_u *)local_220 = (uint32_t)v29 & 0x7fff;
                *(uint64_u *)local_210 = (uint32_t)v31 - ((uint32_t)v28 & 0xffff8000);
                *(uint64_u *)local_218 = (uint32_t)v32 - ((uint32_t)v29 & 0xffff8000);
            }
            if ((uint32_t)*(uint64_u *)local_210 == *(uint32_u *)local_228) {
                return;
            }
            if (*(uint32_u *)local_218 == (uint32_t)*(uint64_u *)local_220) {
                return;
            }
            v10 = ((uint32_t)v19 << 20) | ((uint32_t)v18 << 15) | (((uint32_t)v17 << 10) | (local_22c << 5));
            v11 = v20;
            xmm2 = __clobbered_xmm2;
        }
        v33 = (struct s_144f69c60_39 *)a6;
        v34 = v33->f0x34_32;
        v35 = *(uint64_u *)local_210;
        v36 = *(uint64_u *)local_218;
        v37 = *(uint64_u *)local_220;
        v38 = v33->f0x10_32;
        v39 = v10 | *(uint32_u *)local_208 | (v11 << 25);
        v40 = v33->f0x28_16;
        v41 = v33->f0x2c_32 << 16;
        *(uint32_u *)local_1e8 = ((v36 >> 8) & 0xffff) | ((v35 << 8) & 0xffff0000);
        v42 = *(uint64_u *)local_228;
        __unknown("unlifted vcvtps2ph",   v34,   &v43);
        v44 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_1f8));
        v45 = v33->f0x30_32;
        v46 = v33->f0x18_16;
        local_1dc = v33->f0x14_32;
        v47 = v33->f0x4_32;
        local_1e0 = v33->f0x1c_32;
        v48 = (v47 << 16) | v33->f0x0_32;
        local_22c = ((a8 & 0x7f) << 20) | 0xfffff;
        __unknown("unlifted vcvtps2ph",   v33->f0x38_32,   &v49);
        v50 = (float)(int64_t)(uint64_t)v44->f0x0_32;
        if (v44->f0x4_8 != 0) {
            v51 = insert128(0x3b808081, as_u32(f32_fma(-v50, 0.003921569f, -0.0f)), 0, 32);
        } else {
            v51 = insert128(xmm2, as_u32(v50 * 0.003921569f), 0, 32);
        }
        __unknown("unlifted vcvtps2ph",   v51,   &v52);
        v53 = (struct s_144f69c60_41 *)a6;
        v54 = *(uint64_u *)local_1f0;
        v55 = (uint16_t)v52 | ((uint32_t)v53->f0x3c_8 << 16);
        v56 = v53->f0x8_64;
        v57 = *(uint64_u *)(local_200 + 32) + (int64_t)v54 * 84;
        *(uint32_u *)v57 = *(uint32_u *)local_1e8;
        v58 = local_1dc;
        *(uint64_u *)(v57 + 4) = v56;
        *(uint32_u *)(v57 + 12) = v58;
        *(uint128_u *)(v57 + 16) = v_shuffle32x4(v7, v8, 0, 1, 2, 4);
        *(uint64_u *)(v57 + 32) = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
        *(uint32_u *)(v57 + 40) = v39;
        *(uint32_u *)(v57 + 44) = (v45 << 16) | v46;
        *(uint32_u *)(v57 + 48) = v48;
        *(uint32_u *)(v57 + 52) = v38;
        *(uint32_u *)(v57 + 56) = v41 | v40;
        *(uint32_u *)(v57 + 60) = (v37 >> 8) | ((v42 << 8) & 0x7f0000);
        *(uint32_u *)(v57 + 64) = (v37 << 24) | (((v42 & 0xff) << 16) | ((uint16_t)(v36 << 8) | (v35 & 0xff)));
        v59 = local_1e0;
        *(uint32_u *)(v57 + 68) = local_22c;
        *(uint32_u *)(v57 + 72) = ((uint32_t)v43 << 16) | (uint16_t)v49;
        *(uint32_u *)(v57 + 76) = v59;
        *(uint32_u *)(v57 + 80) = v55;
        if (v53->f0x24_8 != 1) {
            *(uint32_u *)a7 = v54;
            return;
        }
        v60 = (uint8_t)*(uint32_u *)local_208 & 0x1f;
        v61 = ((lshr32(*(uint32_u *)local_218, v60) - lshr32(*(uint32_u *)local_220, v60) + 8) >> 3) * ((lshr32(*(uint32_u *)local_210, v60) - lshr32(*(uint32_u *)local_228, v60) + 8) >> 3);
        if (v61 == 0) {
            *(uint32_u *)a7 = v54;
            return;
        }
        v62 = ((struct s_1400ea7f0_43 *)(*(ptr_u *)(local_200 + 16)));
        if (v62->f0x10_32 >= v62->f0x0_32) {
            *(uint32_u *)a7 = v54;
            return;
        }
        v54 = *(uint64_u *)local_1f0;
        v63 = 0;
        v64 = v61;
        for (;;) {
            v65 = v62->f0x10_32;
            if (v65 < v62->f0x0_32) {
                v66 = v63 | *(uint32_u *)local_1f0;
                v67 = (void *)v62->f0x8_64;
                v62->f0x10_32 = v65 + 1;
                *(uint32_u *)(((char *)(v67)) + ((uint64_t)v65 << 2)) = v66;
            }
            if (v64 == 1) break;
            v63 = v63 + 0x10000;
            v64 = v64 - 1;
        }
    } else {
        a2->f0x28_32 = v4 + 1;
        v68 = *(uint128_t *)a4;
        v69 = *(uint128_t *)v3;
        if (v2->f0x24_8 == 0) {
            v70 = v2->f0x20_32;
            *(uint32_u *)local_228 = 0;
            v71 = 0;
            v72 = 0;
            v73 = 0;
            v74 = 0;
            v75 = 0;
        } else {
            local_158 = v69;
            local_148 = v68;
            v76 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_148, &local_158);
            v77 = v_fsub32x4(v69, v68);
            v78 = v_fmul32x4(v77, 0x3f80000000000000);
            *(uint32_u *)local_228 = v76;
            v79 = v_fmul32x4(v77, 0x3f800000);
            local_178 = v_fsub32x4(v69, v79);
            local_168 = v_fsub32x4(v68, v79);
            local_22c = (uint32_t)sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_168, &local_178);
            local_198 = v_fadd32x4(v79, v69);
            local_188 = v_fadd32x4(v79, v68);
            v80 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_188, &local_198);
            local_1b8 = v_fsub32x4(v69, v78);
            local_1a8 = v_fsub32x4(v68, v78);
            v81 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_1a8, &local_1b8);
            local_1d8 = v_fadd32x4(v69, v78);
            local_1c8 = v_fadd32x4(v68, v78);
            v82 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_1c8, &local_1d8);
            v83 = v2->f0x20_32;
            if (v83 != 0) {
                v84 = v_fmul32x4(v_shuffle32x4(v77, v77, 0, 1, 4, 4), u128(0x4100000041000000, 0x4100000041000000));
                if (v83 >= 5) {
                    v84 = v_fround_rup32x4(v84);
                }
                v85 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 3, 3))) << 3;
                v86 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v84)) << 3;
                v73 = v85 > 0xfffffe ? 0xffffff : v85;
                v75 = 0;
                v71 = v86 > 0xfffffe ? 0xffffff : v86;
                v72 = 0;
            } else {
                v87 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
                v88 = sub_144f699b0(this->f0x32a8_32);
                v89 = v_fadd32x4(v68, v87);
                v90 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)((uint32_t)1 << ((uint8_t)v88 & 0x1f))), 0, 32);
                v91 = sub_144f6a780(v89, v90, (uint8_t)v88);
                v92 = sub_144f6a780(v_shuffle32x4(v89, v89, 1, 1, 3, 3), v90, (uint8_t)v88);
                v93 = v_fadd32x4(v69, v87);
                v94 = sub_144f6a780(v93, v90, (uint8_t)v88);
                v95 = sub_144f6a780(v_shuffle32x4(v93, v93, 1, 1, 3, 3), v90, (uint8_t)v88);
                v96 = (uint32_t)v91 & 0xffff8000;
                v73 = (uint32_t)v95 - ((uint32_t)v92 & 0xffff8000);
                v75 = (uint32_t)v92 & 0x7fff;
                v71 = (uint32_t)v94 - v96;
                v72 = (uint32_t)v91 & 0x7fff;
            }
            if ((uint32_t)v71 == (uint32_t)v72) {
                v97 = 1;
            } else {
                v97 = (uint32_t)v73 == (uint32_t)v75;
            }
            if (v97 != 0) {
                return;
            }
            v74 = ((uint32_t)v82 << 20) | ((uint32_t)v81 << 15) | (((uint32_t)v80 << 10) | (local_22c << 5));
            v70 = v83;
            xmm2 = __clobbered_xmm2;
        }
        *(uint64_u *)local_220 = v71;
        *(uint64_u *)local_208 = v73;
        v98 = v74 | *(uint32_u *)local_228;
        *(uint64_u *)local_1e8 = v75;
        *(uint64_u *)local_218 = v72;
        v99 = (struct s_144f69c60_33 *)a6;
        v100 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_1f8));
        v101 = v99->f0x34_32;
        v102 = v99->f0x28_16;
        v103 = v99->f0x30_32;
        v104 = v99->f0x18_16;
        v105 = v99->f0x1c_32;
        v106 = v99->f0x2c_32 << 16;
        *(uint32_u *)local_210 = v99->f0x14_32;
        v107 = a8;
        v108 = v99->f0x4_32;
        __unknown("unlifted vcvtps2ph",   v101,   &v109);
        v110 = (v108 << 16) | v99->f0x0_32;
        local_22c = ((v107 & 0x7f) << 20) | 0xfffff;
        *(uint32_u *)local_1f8 = v99->f0x10_32;
        __unknown("unlifted vcvtps2ph",   v99->f0x38_32,   &v111);
        v112 = (float)(int64_t)(uint64_t)v100->f0x0_32;
        if (v100->f0x4_8 != 0) {
            v113 = insert128(0x3b808081, as_u32(f32_fma(-v112, 0.003921569f, -0.0f)), 0, 32);
        } else {
            v113 = insert128(xmm2, as_u32(v112 * 0.003921569f), 0, 32);
        }
        __unknown("unlifted vcvtps2ph",   v113,   &v114);
        v54 = *(uint64_u *)local_1f0;
        v115 = (uint16_t)v114 | ((uint32_t)v99->f0x3c_8 << 16);
        v116 = v99->f0x8_64;
        v117 = *(uint64_u *)(local_200 + 32) + (int64_t)v54 * 84;
        *(uint32_u *)v117 = (((uint32_t)v73 >> 8) & 0xffff) | (((uint32_t)v71 << 8) & 0xffff0000);
        v118 = *(uint32_u *)local_210;
        *(uint64_u *)(v117 + 4) = v116;
        *(uint32_u *)(v117 + 12) = v118;
        *(uint128_u *)(v117 + 16) = v_shuffle32x4(v68, v69, 0, 1, 2, 4);
        *(uint64_u *)(v117 + 32) = v_shuffle32x4(v69, v69, 1, 2, 6, 7);
        *(uint32_u *)(v117 + 40) = v98 | (v70 << 25);
        *(uint32_u *)(v117 + 44) = (v103 << 16) | v104;
        v119 = *(uint32_u *)local_1f8;
        *(uint32_u *)(v117 + 48) = v110;
        *(uint32_u *)(v117 + 52) = v119;
        *(uint32_u *)(v117 + 56) = v106 | v102;
        *(uint32_u *)(v117 + 60) = ((uint32_t)v75 >> 8) | (((uint32_t)v72 << 8) & 0x7f0000);
        v120 = local_22c;
        *(uint32_u *)(v117 + 64) = ((uint32_t)v75 << 24) | (((uint32_t)(uint8_t)v72 << 16) | ((uint16_t)((uint32_t)v73 << 8) | (uint32_t)(uint8_t)v71));
        *(uint32_u *)(v117 + 68) = v120;
        *(uint32_u *)(v117 + 72) = ((uint32_t)v109 << 16) | (uint16_t)v111;
        *(uint32_u *)(v117 + 76) = v105;
        *(uint32_u *)(v117 + 80) = v115;
        if (v99->f0x24_8 != 1) {
            *(uint32_u *)a7 = v54;
            return;
        }
        v121 = (uint8_t)*(uint32_u *)local_228 & 0x1f;
        v122 = ((lshr32(*(uint32_u *)local_208, v121) - lshr32(*(uint32_u *)local_1e8, v121) + 8) >> 3) * ((lshr32(*(uint32_u *)local_220, v121) - lshr32(*(uint32_u *)local_218, v121) + 8) >> 3);
        if (v122 == 0) {
            *(uint32_u *)a7 = v54;
            return;
        }
        v123 = ((struct s_1400ea7f0_43 *)(*(ptr_u *)(local_200 + 16)));
        if (v123->f0x10_32 >= v123->f0x0_32) {
            *(uint32_u *)a7 = v54;
            return;
        }
        v124 = 0;
        v125 = v122;
        do {
            v126 = v123->f0x10_32;
            if (v126 < v123->f0x0_32) {
                v127 = (void *)v123->f0x8_64;
                v123->f0x10_32 = v126 + 1;
                *(uint32_u *)(((char *)(v127)) + ((uint64_t)v126 << 2)) = v124 | v54;
            }
            v124 = v124 + 0x10000;
            v125 = v125 - 1;
        } while (v125 != 0);
    }
    *(uint32_u *)a7 = v54;
    return;
}

int32_t sub_144f6a750(struct s_144f6a7c0_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return sub_144f6a7c0(a1, &local_18);
}

uint64_t sub_144f6a780(float a1, float a2, uint8_t a3)
{
    float v1;

    v1 = a2 * a1;
    return (int64_t)(f32_to_i64_trunc(f32_round_trunc(v1 + as_f32((as_u32(v1) & 0x80000000) | 0x3effffff))) << 6) >> (a3 & 0x3f);
}
