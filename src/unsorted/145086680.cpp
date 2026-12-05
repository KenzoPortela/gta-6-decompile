#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145086680.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140019db0.h"
#include "unsorted/140038430.h"
#include "unsorted/1400461f0.h"
#include "unsorted/14004b990.h"
#include "unsorted/140073030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400ea610.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1400fddc0.h"
#include "unsorted/14010feb0.h"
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
#include "unsorted/14026d370.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1402dd990.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140308b50.h"
#include "unsorted/14062aa60.h"
#include "unsorted/1408738e0.h"
#include "unsorted/1408cf5d0.h"
#include "unsorted/140b18f10.h"
#include "unsorted/14186da10.h"
#include "unsorted/142913630.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144e93230.h"
#include "unsorted/144f50d60.h"
#include "unsorted/144f68c40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1463008d0::sub_145086680(struct s_145086680_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t v1, v11, v23, v24, v25, v26, v31, v32, v39, v50, v51, v52, v55, v56, v60, v63, v66, v77,
        v81, v82, v86, v92;
    struct s_145086680_34 *v2;
    uint128_t v3, v7, v8, v10, v12, v13, v14, v15, v16, v17, v20, v29, v30, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v43, v44, v58, v59, v61;
    uint8_t v4, v5, v19, v65, v68, v72, v73, v75, v76, v89, v90;
    struct class_1463008d0 *v6;
    v256_t v9, v27, v85;
    uint32_t v18, v54, v67, v69, v70, v71, v74, v80, v88, v96;
    struct class_1463008d0 *v21;
    struct s_144f69c60_1 *v22;
    void *v28, *v62;
    struct s_145086680_38 *v45;
    struct class_1463008d0 *v46;
    int32_t v47, v48, v49, v95;
    struct s_145086680_39 *v53;
    struct s_145086680_40 *v57;
    uint16_t v64;
    struct s_145086680_41 *v78;
    struct s_145086680_42 *v79;
    struct s_145086680_44 *v83;
    struct s_145086680_45 *v84;
    struct s_144f69c60_1 *v87;
    struct class_1463008d0 *v91;
    struct s_1401cc870_1 *v93;
    struct s_145086680_43 *v94;
    uint8_t local_3a98[80];
    uint8_t local_3a48[12];
    uint32_t local_3a3c;
    uint8_t local_3a38[80];
    uint8_t local_39e8[29];
    uint128_t local_39b8;
    uint128_t local_39a8;
    uint8_t local_3998[16];
    uint8_t local_3988[16];
    uint128_t local_3978;
    uint128_t local_3968;
    uint8_t local_3958[32];
    uint8_t local_3938[32];
    uint8_t local_3918[32];
    uint8_t local_38f8[32];
    uint8_t local_38d8[32];
    uint8_t local_38b8[964];
    uint8_t local_34e8[13408];

    __chkstk();
    *(ptr_u *)&local_3a98[64] = this;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = ((struct s_1408cf5d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_3a3c = 0;
    v3 = *(uint128_t *)(g_14a94bca0 + v1);
    *(uint64_u *)&local_3a38[72] = v2->f0x12a8_64;
    sub_1401cc900(((struct s_1401cc900_0 *)(a2)));
    sub_145087770(((struct s_145087770_0 *)(local_34e8)));
    v4 = a9;
    a2->f0x130_f32 = *(float_u *)(g_14a94c2a4 + v1) * 20000.0f / f32_round_trunc(f32_fma(*(float_u *)(g_14a94bdc4 + v1), -2.0f, 0.5f));
    a2->f0x144_64 = 0x3d8f5c2900000000;
    a2->f0x14c_32 = 0x41000000;
    a2->f0x150_32 = *(uint32_u *)(g_14a94c284 + v1);
    *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_u *)(g_14a94bc90 + v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)(a2->f0x18_64 + 16) = 0;
    if (v4 != 0) {
        sub_1401cc820(((struct s_1401cc820_0 *)(*(uint64_u *)&local_3a98[64] + 0x3230)));
    }
    v5 = a10;
    *(ptr_u *)&local_3a98[72] = a2;
    if (v5 != 0) {
        v6 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
        v6->f0x2120_32 = 0;
        v6->f0x2938_32 = 0;
    }
    *(uint64_u *)local_3958 = a3;
    *(uint64_u *)&local_3958[8] = a4;
    *(uint64_u *)&local_3958[16] = 0;
    *(uint64_u *)&local_3958[24] = 0xffffffff;
    sub_1401cc760(((struct s_1450871e0_0 *)(local_3958)));
    if ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_3958 + 8160), *(uint32_u *)&local_3958[16]) == 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        __unknown("unlifted vcvtps2ph",   10.0f,   &v8);
        do {
            *(uint128_u *)&local_39e8[13] = 0;
            *(uint128_t *)local_39e8 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[16])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[24])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[32])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[40])));
            *(uint128_t *)local_3a38 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_38b8)));
            v9 = zext256_64(*(uint64_u *)local_38b8);
            *(uint128_u *)&local_38b8[12] = 0;
            *(uint128_t *)local_38b8 = 0;
            *(uint32_u *)&local_38b8[28] = ((uint32_t)v7 << 16) | (uint16_t)v8;
            *(uint32_u *)&local_38b8[32] = 0;
            *(uint64_u *)&local_38b8[40] = 0xffff0000ffff;
            *(uint64_u *)&local_38b8[53] = 0;
            *(uint64_u *)&local_38b8[48] = 0;
            *(v256_u *)&local_3a38[16] = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
            *(uint32_u *)&local_3a38[56] = 0;
            *(uint64_u *)&local_3a38[48] = 0;
            if ((uint8_t)sub_1450871e0(((struct s_1450871e0_0 *)(local_3958)), ((struct s_14026d370_0 *)(local_39e8)), ((struct s_14186db00_0 *)(local_3a38)), &local_3a3c, ((uint64_t)(&local_38b8[40]))) == 0) continue;
            v10 = *(uint32_u *)&local_3a38[56];
            v11 = a8;
            v12 = v_sitof32x4((uint128_t)*(uint64_u *)&local_3a38[8]);
            v13 = v_shuffle32x4(v_shuffle32x4(v12, v10, 0, 1, 4, 3), v12, 0, 1, 2, 4);
            v14 = v_sitof32x4((uint128_t)*(uint64_u *)local_3a38);
            v15 = v_shuffle32x4(v_shuffle32x4(v14, v10, 0, 1, 4, 3), v14, 0, 1, 2, 4);
            *(uint128_t *)local_38d8 = v15;
            *(uint128_t *)&local_38d8[16] = v13;
            if ((uint8_t)((fn_t)a5)(v11, local_38d8, local_39e8)   == 0) continue;
            v16 = v_fsub32x4(v15, v3);
            v17 = v_fsub32x4(v13, v3);
            v18 = movemask32x4(v_fcmp_oeq32x4(v16, v17));
            if (((uint8_t)v18 & 1) != 0) {
                v19 = 1;
            } else {
                v19 = ((uint8_t)v18 & 2) >> 1;
            }
            if (v19 == 0) {
                v20 = sub_144f696c0();
                v21 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
                v22 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a98[72]));
                *(uint32_u *)&local_38b8[52] = v20;
                *(uint32_u *)local_3a48 = 255;
                *(uint8_t *)&local_3a48[4] = 0;
                *(uint8_t *)&local_38b8[36] = 1;
                *(uint32_u *)&local_3a48[8] = 0;
                local_3968 = v17;
                local_3978 = v16;
                ((struct class_1463008d0 *)(v21))->sub_144f696d0(v22, ((uint64_t)(local_3a48)), 0, ((uint64_t)(&local_3978)), ((uint64_t)(&local_3968)), ((uint64_t)(local_38b8)));
            }
        } while ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_3958 + 8160), *(uint32_u *)&local_3958[16]) == 0);
    }
    v23 = a6;
    sub_1401ccb50(local_3988, local_3998, ((struct s_1401ccb50_2 *)(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840)));
    v24 = 0;
    do {
        v25 = (uint64_t)local_3a98 + v24;
        v26 = v25 + 496;
        sub_144e93a10(((struct s_1400947e0_0 *)(v26)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v25 + 504)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v25 + 512)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v25 + 520)));
        *(uint128_u *)(v25 + 480) = 0;
        sub_144e93a10(((struct s_1400947e0_0 *)(local_3a38)));
        v27 = zext256_64(*(uint64_u *)local_3a38);
        *(v256_u *)v26 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        *(uint32_u *)(v25 + 536) = 0;
        *(uint64_u *)(v25 + 528) = 0;
        v24 = v24 + 60;
    } while (v24 != 960);
    v28 = (void *)(*(uint64_u *)&g_1492db3b0 + 0xc07c);
    *(uint32_u *)&local_38b8[960] = 0;
    sub_145087320(((struct s_145087320_0 *)(v28)), local_3988, local_3998, ((struct s_140279120_1 *)(local_38b8)));
    if (*(uint32_u *)&local_38b8[960] != 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v29);
        __unknown("unlifted vcvtps2ph",   10.0f,   &v30);
        v31 = (uint64_t)local_38b8;
        v32 = 0;
        do {
            v33 = *(uint64_u *)v31;
            v34 = *(uint64_u *)(v31 + 8);
            *(uint128_u *)&local_3a38[12] = 0;
            *(uint128_t *)local_3a38 = 0;
            *(uint32_u *)&local_3a38[28] = ((uint32_t)v29 << 16) | (uint16_t)v30;
            *(uint32_u *)&local_3a38[32] = 0;
            *(uint32_u *)local_3a48 = 0xffffffff;
            *(uint64_u *)&local_3a38[40] = 0xffff0000ffff;
            *(uint64_u *)&local_3a38[53] = 0;
            *(uint64_u *)&local_3a38[48] = 0;
            v35 = v_sitof32x4(v33);
            v36 = v_sitof32x4(v34);
            v37 = v_fcmp_oeq32x4(v35, v36);
            if ((v_shuffle32x4(v37, v37, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b24;
            v38 = *(uint32_u *)(v31 + 56);
            v39 = a8;
            v40 = v_shuffle32x4(v35, v38, 0, 1, 4, 3);
            v41 = v_shuffle32x4(v36, v38, 0, 1, 4, 3);
            v42 = v_shuffle32x4(v40, v35, 0, 1, 2, 4);
            v43 = v_shuffle32x4(v41, v36, 0, 1, 2, 4);
            *(uint128_t *)local_38f8 = v42;
            *(uint128_t *)&local_38f8[16] = v43;
            if ((uint8_t)((fn_t)v23)(v39, local_38f8, v41, v40)   == 0) goto continue_b24;
            v44 = sub_144f696c0();
            v45 = ((struct s_144f68c40_38 *)(*(ptr_u *)&local_3a98[72]));
            v46 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
            *(uint32_u *)&local_3a38[52] = v44;
            *(uint32_u *)local_39e8 = 255;
            local_39a8 = v_fsub32x4(v43, v3);
            local_39b8 = v_fsub32x4(v42, v3);
            *(uint8_t *)&local_39e8[4] = 0;
            *(uint8_t *)&local_3a38[36] = 0;
            *(uint32_u *)&local_39e8[8] = 0;
            ((struct class_1463008d0 *)(v46))->sub_144f69c60(((struct s_140308e40_1 *)(v45)), local_39e8, &local_39b8, ((uint64_t)(&local_39a8)), ((uint64_t)(local_3a38)), ((uint64_t)(local_3a48)), 0xffffffff);
            v47 = *(uint32_u *)local_3a48;
            if (v47 != -1) {
                v48 = v45->f0x128_32;
                v49 = v45->f0x12c_32;
                v45->f0x128_32 = v48 >= v47 ? v47 : v48;
                v45->f0x12c_32 = v49 > v47 ? v49 : v47;
            }
        continue_b24:
            v32 = v32 + 1;
            v31 = v31 + 60;
        } while (v32 < *(uint32_u *)&local_38b8[960]);
    }
    v50 = *(uint32_u *)(((char *)(sub_144f50d60())) + 12);
    v51 = (int64_t)*(int32_u *)&g_14a210d14 * 1352;
    *(uint64_u *)&local_3a38[64] = v50 * 3;
    v52 = v51 + (uint64_t)g_1497dfe58;
    v53 = ((struct s_144f68c40_39 *)(*(ptr_u *)(v52 + v50 * 24 + 528)));
    v54 = v53->f0x4a4_32;
    if (v54 != 0) {
        v55 = 0;
        v56 = 0;
        do {
            if ((*(uint8_t *)(v53->f0x4a8_64 + v55 + 20) & 0x40) == 0) goto continue_b32;
            v57 = (struct s_145086680_40 *)sub_1401cc730((uint32_t)v56);
            v58 = *(uint128_t *)v57;
            v59 = *(uint128_t *)(((char *)((void *)v57)) + 16);
            v60 = a8;
            *(uint128_t *)local_3918 = *(uint128_t *)(((char *)((void *)v57)) + 32);
            v61 = *(uint128_t *)(((char *)((void *)v57)) + 48);
            *(uint128_t *)local_3938 = v58;
            *(uint128_t *)&local_3938[16] = v59;
            *(uint128_t *)&local_3918[16] = v61;
            if ((uint8_t)((fn_t)a7)(v60, local_3938, local_3918, ((char *)((void *)v53)) + 1152, (uint32_t)v56)   == 0) goto continue_b32;
            v62 = *(ptr_u *)(v53->f0x4a8_64 + v55 + 8);
            v63 = VCALL(v62, 10)(v62);
            v64 = *(uint16_u *)(v53->f0x4a8_64 + v55 + 30);
            *(uint32_u *)local_38b8 = v56;
            *(uint128_t *)&local_38b8[16] = v58;
            *(uint128_t *)&local_38b8[32] = v59;
            *(ptr_u *)&local_38b8[48] = v62;
            *(ptr_u *)&local_38b8[56] = v57;
            if ((v64 >> 13) & 1) {
                v65 = a9;
                v66 = *(uint64_u *)&local_3a98[72];
                v67 = ((uint32_t)v64 >> 5) & 0xff;
                v68 = a10;
                *(uint32_u *)&local_3a38[8] = ctz32((uint32_t)v64 & 0x1f);
                *(uint32_u *)local_3a38 = v67;
                *(uint8_t *)&local_3a38[4] = 0;
                ((struct class_1463008d0 *)(*(uint64_u *)&local_3a98[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_3a38)), v66, ((uint64_t)(local_34e8)), v65, v68);
                v69 = (uint32_t)*(uint16_u *)(v53->f0x4a8_64 + v55 + 30) & 0x1f;
                v70 = ctz32(v69) + 1;
                v71 = v67 ^ 0xff;
                v72 = 1;
            } else {
                v73 = (uint8_t)(v57->f0x48_32 >> 27) & 7;
                v74 = v73 == 5 ? 0 : (uint32_t)v73;
                v70 = ctz32((uint32_t)v64 & 0x1f);
                v71 = (uint8_t)v63;
                v72 = (((uint8_t)v74 & 1) == 0) & ((uint8_t)v74 != 6);
            }
            *(uint32_u *)&local_3a38[8] = v70;
            v75 = a10;
            v76 = a9;
            v77 = *(uint64_u *)&local_3a98[72];
            *(uint32_u *)local_3a38 = v71;
            *(uint8_t *)&local_3a38[4] = v72;
            ((struct class_1463008d0 *)(*(uint64_u *)&local_3a98[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_3a38)), v77, ((uint64_t)(local_34e8)), v76, v75);
        continue_b32:
            v56 = v56 + 1;
            v55 = v55 + 32;
        } while (v54 != v56);
    }
    v78 = ((struct s_145086680_41 *)(*(ptr_u *)&local_3a98[72]));
    if (a10 != 0) {
        v79 = ((struct s_144f68c40_42 *)(*(ptr_u *)(v52 + (*(uint64_u *)&local_3a38[64] << 3) + 528)));
        v80 = v79->f0x4d4_32;
        if (v80 != 0) {
            v81 = 0;
            v82 = 0;
            for (;;) {
                v83 = (struct s_145086680_44 *)sub_1401ccf10((uint32_t)v81);
                v84 = ((struct s_144f68c40_45 *)(*(ptr_u *)(v79->f0x4d8_64 + v82 + 8)));
                if (sub_1401ccf30(((struct s_1401ccf30_0 *)(v84)), (uint8_t)(v83->f0x48_32 >> 31)) != 0) {
                    v85 = *(v256_u *)v83;
                    *(uint32_u *)local_38b8 = v81;
                    *(v256_u *)&local_38b8[16] = v85;
                    *(ptr_u *)&local_38b8[48] = v84;
                    *(ptr_u *)&local_38b8[56] = v83;
                    *(uint32_u *)&local_3a38[8] = ctz32((uint32_t)*(uint16_u *)(v79->f0x4d8_64 + v82 + 30) & 0x1f);
                    v86 = VCALL(v84, 10)(v84);
                    v87 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a98[72]));
                    *(uint32_u *)local_3a38 = (uint8_t)v86;
                    v88 = v83->f0x48_32;
                    v89 = (uint8_t)(v88 >> 27) & 7;
                    v90 = v89 == 5 ? 0 : (uint32_t)v89;
                    *(uint8_t *)&local_3a38[4] = ((v90 & 1) == 0) & (v90 != 6);
                    ((struct class_1463008d0 *)(*(uint64_u *)&local_3a98[64]))->sub_1401cd0d0(((struct s_1401cd0d0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_3a38)), v87, (uint8_t)(v88 >> 31));
                }
                v81 = v81 + 1;
                if (v80 == v81) {
                    v78 = ((struct s_145086680_41 *)(*(ptr_u *)&local_3a98[72]));
                    break;
                }
                v82 = v82 + 32;
            }
        }
        sub_1401cc800(v78->f0x140_32);
        v91 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
        sub_1401cc780(v91->f0x2120_32);
        sub_1401cc7a0(v78->f0x138_8);
        v92 = sub_1401cc750();
        sub_1401cc7c0((uint8_t)v92);
        sub_1401cc7e0(v91->f0x2938_32);
    }
    v93 = ((struct s_140004430_0 *)(*(ptr_u *)&local_3a38[72]));
    if (a9 != 0) {
        sub_1401cc870(((struct s_1401cc870_0 *)(*(uint64_u *)&local_3a98[64] + 0x3230)), v93);
    }
    sub_1401ccd50(((struct s_1401ccd50_0 *)(v78)), v93);
    sub_1401cca20(((struct s_1401cca20_0 *)(v78->f0x8_64)), v93, ((struct s_14002b5a0_0 *)(v78->f0x10_64)));
    v94 = (struct s_145086680_43 *)v78->f0x0_64;
    v94->f0x38_64 = 0;
    v95 = v78->f0x12c_32;
    if (v95 >= 0) {
        v96 = v78->f0x128_32;
        v94->f0x38_32 = v96;
        v94->f0x3c_32 = v95 - v96 + 1;
    }
    return;
}

int8_t sub_1450871d0(int32_t a1, int32_t a2)
{
    return a2 >= a1;
}

uint64_t sub_1450871e0(struct s_1450871e0_0 *a1, struct s_1450871e0_1 *a2, struct s_1450871e0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    struct s_1450871e0_32 *v2;
    uint64_t v3;
    v256_t v4;
    struct s_1450871e0_33 *v5;
    uint32_t v6, v8, v10, v13;
    uint8_t v9;
    int32_t v11;
    float v12;

    v1 = (void *)a5;
    v2 = ((struct s_1450871e0_32 *)(*(ptr_u *)&g_1492db3b0));
    v3 = v2->f0x0_64 + (uint64_t)a1->f0x14_32 * 44;
    v4 = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a2)) + 12) = *(v256_u *)(v3 + 12);
    *(v256_u *)a2 = v4;
    v5 = (struct s_1450871e0_33 *)v2->f0xc158_64;
    v6 = a1->f0x14_32;
    v7 = (void *)a1->f0x8_64;
    if ((int32_t)v6 >= v5->f0x18_16) {
        v8 = 0xffffffff;
    } else {
        v8 = *(int16_u *)(v5->f0x10_64 + ((uint64_t)v6 << 1));
    }
    v9 = *(uint8_t *)(((char *)(v7)) + (v6 >> 3));
    *(uint32_u *)v1 = v8;
    sub_144e93b20(a2, a3);
    v10 = a1->f0x1c_32;
    a1->f0x1c_32 = v10 + 1;
    *(uint32_u *)a4 = v10;
    v11 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v11;
    v12 = *(float_u *)&g_14a91d744;
    a2->f0x18_f32 = v12 + a2->f0x18_f32;
    a3->f0x38_f32 = v12 + a3->f0x38_f32;
    if (v11 >= (int32_t)a1->f0x18_32) {
        v13 = a1->f0x10_32 + 1;
        a1->f0x10_32 = v13;
        sub_1450872d0(a1, v13);
    }
    return ((uint32_t)v9 >> (v6 & 7)) & 1;
}

void sub_1450872d0(struct s_1450872d0_0 *a1, int32_t a2)
{
    struct s_1450872d0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1450872d0_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0x1fe0_32 > a2) {
        v2 = *(uint64_u *)&g_1492db3b0 + (uint64_t)*(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)a2 << 1)) * 12;
        v3 = *(int16_u *)(v2 + 322);
        a1->f0x14_32 = v3;
        a1->f0x18_32 = *(int16_u *)(v2 + 320) + v3;
    }
    return;
}

int8_t sub_145087310(struct s_145087310_0 *a1)
{
    return a1->f0x121_8;
}

uint64_t sub_145087320(struct s_145087320_0 *a1, void *a2, void *a3, struct s_145087320_3 *a4)
{
    uint128_t v1, v2, v6, v8, v9;
    int64_t v3, v5;
    void *v4;
    uint32_t v7;
    float v10, v11, v12, v13;
    uint8_t local_d0[20];
    uint8_t local_b8[20];

    a4->f0x3c0_32 = 0;
    *(uint128_t *)a2 = v_fround_rdn32x4(*(uint128_u *)a2);
    v1 = v_fround_rup32x4(*(uint128_u *)a3);
    *(uint128_t *)a3 = v1;
    v2 = v_ftosi_rtz32x4(v_shuffle32x4(*(uint128_t *)a2, v1, 0, 4, 1, 5));
    *(uint128_t *)local_b8 = v2;
    *(uint32_u *)&local_b8[16] = 0;
    if ((int32_t)a1->f0xd0_32 < 1) {
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a1)) + 24;
        v5 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v6);
            v7 = *(uint32_u *)(((char *)(v4)) - 8) - 1;
            if (v7 > 3) goto continue_b10;
            switch ((uint64_t)v7) {
            case 0:
                *(uint64_u *)local_d0 = v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32(f32_round_floor(f32_fma(*(float_u *)(((char *)(v4)) - 4), 30720.0f, -19456.0f))), (uint128_t)as_u32(f32_round_ceil(f32_fma(*(float_u *)v4, 30720.0f, -19456.0f))), 0, 4, 2, 3));
                *(uint32_u *)&local_d0[8] = 0x4400;
                *(uint32_u *)&local_d0[12] = (uint32_t)(v2 >> 96);
                goto L_b9;
            case 1:
                v8 = *(uint32_u *)v4;
                v9 = *(uint32_u *)(((char *)(v4)) - 4);
                *(uint32_u *)local_d0 = 0x2c00;
                *(uint32_u *)&local_d0[4] = (uint32_t)(v2 >> 32);
                break;
            case 2:
                *(uint64_u *)local_d0 = v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32(f32_round_floor(f32_fma(*(float_u *)(((char *)(v4)) - 4), 30720.0f, -19456.0f))), (uint128_t)as_u32(f32_round_ceil(f32_fma(*(float_u *)v4, 30720.0f, -19456.0f))), 0, 4, 2, 3));
                *(uint32_u *)&local_d0[8] = (uint32_t)(v2 >> 64);
                *(uint32_u *)&local_d0[12] = 0xffffbc00;
                goto L_b9;
            case 3:
                v8 = *(uint32_u *)v4;
                v9 = *(uint32_u *)(((char *)(v4)) - 4);
                *(uint32_u *)local_d0 = v2;
                *(uint32_u *)&local_d0[4] = 0xffffb400;
                break;
            default:
                __unreachable();
            }
            *(uint64_u *)&local_d0[8] = v_ftosi_rtz32x4(v_shuffle32x4(insert128(v9, as_u32(f32_round_floor(f32_fma(as_f32((uint32_t)v9), 34816.0f, -17408.0f))), 0, 32), insert128(v8, as_u32(f32_round_ceil(f32_fma(as_f32((uint32_t)v8), 34816.0f, -17408.0f))), 0, 32), 0, 4, 2, 3));
        L_b9:
            *(uint32_u *)&local_d0[16] = v6;
            sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
        continue_b10:
            v3 = (int32_t)a1->f0xd0_32;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 16;
        } while (v5 < v3);
    }
    v10 = a1->f0x0_f32;
    if (v10 >= 0.0f) {
        *(uint32_u *)local_d0 = 0x2c00;
        *(uint32_u *)&local_d0[4] = (uint32_t)(v2 >> 32);
        *(uint32_u *)&local_d0[8] = 0x4400;
        *(uint32_u *)&local_d0[12] = (uint32_t)(v2 >> 96);
        *(float_u *)&local_d0[16] = v10;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    v11 = a1->f0x4_f32;
    if (v11 >= 0.0f) {
        *(uint32_u *)local_d0 = 0x2c00;
        *(uint32_u *)&local_d0[4] = (uint32_t)(v2 >> 32);
        *(uint32_u *)&local_d0[8] = (uint32_t)(v2 >> 64);
        *(uint32_u *)&local_d0[12] = 0xffffbc00;
        *(float_u *)&local_d0[16] = v11;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    v12 = a1->f0x8_f32;
    if (v12 > 0.0f) {
        *(uint32_u *)local_d0 = v2;
        *(uint32_u *)&local_d0[4] = 0xffffb400;
        *(uint32_u *)&local_d0[8] = (uint32_t)(v2 >> 64);
        *(uint32_u *)&local_d0[12] = 0xffffbc00;
        *(float_u *)&local_d0[16] = v12;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    v13 = a1->f0xc_f32;
    if (v13 >= 0.0f) {
        *(uint32_u *)local_d0 = v2;
        *(uint64_u *)&local_d0[4] = 0x4400ffffb400;
        *(uint32_u *)&local_d0[12] = (uint32_t)(v2 >> 96);
        *(float_u *)&local_d0[16] = v13;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    return v3;
}

uint64_t sub_145087650(struct s_145087650_0 *a1, struct s_145087650_1 *a2, struct s_145087650_2 *a3)
{
    uint64_t rax;
    int32_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v17;
    uint8_t v5;
    uint64_t v14;
    uint32_t v15;
    v256_t v16;
    void *v18;
    uint8_t local_90[28];
    uint8_t local_74[8];
    uint8_t local_6c[8];
    uint8_t local_64[8];
    uint8_t local_5c[20];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    v5 = v1 <= v2;
    if (((v3 <= v4) & v5) == 1) {
        v6 = a2->f0xc_32;
        v7 = a2->f0x8_32;
        v8 = a2->f0x0_32;
        v9 = a2->f0x4_32;
        v10 = v6 < v4 ? v6 : v4;
        v11 = v7 > v3 ? v7 : v3;
        v12 = v9 < v2 ? v9 : v2;
        v13 = v8 > v1 ? v8 : v1;
        if (v11 > v10 || v13 > v12) {
            v14 = (uint32_t)v6;
        } else {
            v15 = a1->f0x10_32;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_74)));
            sub_144e93a10(((struct s_1400947e0_0 *)(local_6c)));
            sub_144e93a10(((struct s_1400947e0_0 *)(local_64)));
            sub_144e93a10(((struct s_1400947e0_0 *)(local_5c)));
            *(uint32_u *)&local_90[12] = v13;
            *(uint32_u *)&local_90[16] = v11;
            *(uint32_u *)&local_90[20] = v12;
            *(uint32_u *)&local_90[24] = v10;
            *(uint32_u *)&local_5c[16] = v15;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_90)));
            *(uint64_u *)&local_5c[8] = 0;
            v16 = zext256_64(*(uint64_u *)local_90);
            v17 = a3->f0x3c0_32;
            v14 = (int64_t)v17 * 60;
            a3->f0x3c0_32 = v17 + 1;
            v18 = ((char *)((void *)a3)) + v14;
            *(uint128_u *)v18 = *(uint128_u *)&local_90[12];
            *(v256_u *)(((char *)(v18)) + 16) = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
            *(uint64_u *)(((char *)(v18)) + 48) = *(uint64_u *)&local_5c[8];
            *(uint32_u *)(((char *)(v18)) + 56) = *(uint32_u *)&local_5c[16];
        }
    } else {
        v14 = (rax & 0xffffffffffffff00) | v5;
    }
    return v14;
}

struct s_145087770_0 *sub_145087770(struct s_145087770_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v14;
    void *v13, *v15;

    v1 = *(v256_t *)&g_146164320;
    v2 = *(v256_t *)&g_146164340;
    v3 = *(v256_t *)&g_146164360;
    v4 = *(v256_t *)&g_146164380;
    v5 = *(v256_t *)&g_1461643a0;
    v6 = *(v256_t *)&g_1461643c0;
    v7 = *(v256_t *)&g_1461643e0;
    v8 = *(v256_t *)&g_146164400;
    v9 = *(v256_t *)&g_146164420;
    v10 = *(v256_t *)&g_146164440;
    v11 = *(v256_t *)&g_146164460;
    a1->f0x0_32 = 0x3f800000;
    v12 = 836;
    do {
        v13 = ((char *)((void *)a1)) + v12;
        *(v256_u *)(((char *)(v13)) - 832) = v1;
        *(v256_u *)(((char *)(v13)) - 800) = v2;
        *(v256_u *)(((char *)(v13)) - 768) = v1;
        *(v256_u *)(((char *)(v13)) - 736) = v3;
        *(v256_u *)(((char *)(v13)) - 704) = v4;
        *(v256_u *)(((char *)(v13)) - 672) = v5;
        *(v256_u *)(((char *)(v13)) - 640) = v6;
        *(v256_u *)(((char *)(v13)) - 608) = v5;
        *(v256_u *)(((char *)(v13)) - 576) = v7;
        *(v256_u *)(((char *)(v13)) - 544) = v8;
        *(v256_u *)(((char *)(v13)) - 512) = v9;
        *(v256_u *)(((char *)(v13)) - 480) = v10;
        *(v256_u *)(((char *)(v13)) - 448) = v11;
        *(v256_u *)(((char *)(v13)) - 416) = v1;
        *(v256_u *)(((char *)(v13)) - 384) = v2;
        *(v256_u *)(((char *)(v13)) - 352) = v1;
        *(v256_u *)(((char *)(v13)) - 320) = v3;
        *(v256_u *)(((char *)(v13)) - 288) = v4;
        *(v256_u *)(((char *)(v13)) - 256) = v5;
        *(v256_u *)(((char *)(v13)) - 224) = v6;
        *(v256_u *)(((char *)(v13)) - 192) = v5;
        *(v256_u *)(((char *)(v13)) - 160) = v7;
        *(v256_u *)(((char *)(v13)) - 128) = v8;
        *(v256_u *)(((char *)(v13)) - 96) = v9;
        *(v256_u *)(((char *)(v13)) - 64) = v10;
        *(v256_u *)(((char *)(v13)) - 32) = v11;
        *(uint32_u *)v13 = 0;
        v12 = v12 + 836;
    } while (v12 != 0x3784);
    a1->f0x3448_8 = 1;
    a1->f0x0_32 = 0x42800000;
    a1->f0x3444_32 = 16;
    v14 = 836;
    do {
        v15 = ((char *)((void *)a1)) + v14;
        *(uint32_u *)(((char *)(v15)) - 784) = 4;
        *(uint32_u *)(((char *)(v15)) - 732) = 4;
        *(uint32_u *)(((char *)(v15)) - 680) = 4;
        *(uint32_u *)(((char *)(v15)) - 628) = 4;
        *(uint32_u *)(((char *)(v15)) - 576) = 4;
        *(uint32_u *)(((char *)(v15)) - 524) = 4;
        *(uint32_u *)(((char *)(v15)) - 472) = 4;
        *(uint32_u *)(((char *)(v15)) - 420) = 4;
        *(uint32_u *)(((char *)(v15)) - 368) = 4;
        *(uint32_u *)(((char *)(v15)) - 316) = 4;
        *(uint32_u *)(((char *)(v15)) - 264) = 4;
        *(uint32_u *)(((char *)(v15)) - 212) = 4;
        *(uint32_u *)(((char *)(v15)) - 160) = 4;
        *(uint32_u *)(((char *)(v15)) - 108) = 4;
        *(uint32_u *)(((char *)(v15)) - 56) = 4;
        *(uint64_u *)(((char *)(v15)) - 4) = 0x1000000004;
        v14 = v14 + 836;
    } while (v14 != 0x3784);
    return a1;
}
