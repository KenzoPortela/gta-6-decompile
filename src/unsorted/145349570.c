#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145349570.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14059d080.h"
#include "unsorted/140623b20.h"
#include "unsorted/140623b40.h"
#include "unsorted/140623b60.h"
#include "unsorted/140623b80.h"
#include "unsorted/140623dc0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14458a1e0.h"
#include "unsorted/1445b0a20.h"
#include "unsorted/1445d1520.h"
#include "unsorted/145159190.h"
#include "unsorted/14515ba70.h"
#include "unsorted/14518ae40.h"
#include "unsorted/14534a100.h"
#include "unsorted/14547b660.h"

int32_t sub_145349570(struct class_1461b1ce0 *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2;
    uint8_t local_e8[214];

    if ((a1->f0x28_32 & 0x8f) != 10) {
        return 0;
    }
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[96] = 0x3f800000;
    *(uint32_u *)&local_e8[116] = 0x3f800000;
    *(uint32_u *)&local_e8[136] = 0x3f800000;
    *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[144] = 0x3f800000;
    *(uint32_u *)&local_e8[164] = 0x3f800000;
    *(uint32_u *)&local_e8[184] = 0x3f800000;
    *(uint32_u *)&local_e8[204] = 0x3f800000;
    *(uint16_u *)&local_e8[212] = 0;
    if (a2 == 0) {
        v1 = a3(local_e8);
    } else {
        v1 = a3(a2, local_e8);
    }
    if ((uint8_t)v1 != 0) {
        v2 = sub_145349640(a1->f0x30_64, local_e8);
        return v2;
    }
    return 0;
}

int8_t sub_145349640(struct s_145349640_0 *a1, struct s_145349640_1 *a2)
{
    struct s_145349640_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145349640_33 *v3;
    uint64_t v4, v9, v15, v20, v23, v27, v34, v47, v48, v71, v77, v78, v84;
    struct s_14515ba70_0 *v7;
    int8_t v8;
    float v10, v11, v68, v69, v75, v83;
    double v12, v13, v14, v16, v18, v21, v22, v26, v30, v53, v54, v55, v60, v61, v65, v66, v67, v74, v81,
        v86, v88;
    uint8_t v17, v42, v57, v59, v62, v64, v70, v85;
    uint128_t v19, v25, v29, v32, v33, v40, v41, v43, v44, v45, v46, v49, v50, v51, v52, v56, v58, v63,
        v72, v73, v79, v80;
    struct s_145349640_34 *v24, *v28, *v36;
    uint16_t v31, v38;
    bool v35, v76;
    v256_t v37, v39;
    int32_t v82, v87, v89;
    uint8_t local_128[32];
    uint8_t local_108[64];

    v1 = (struct s_145349640_32 *)a1->f0x28_64;
    v2 = v1->f0x90_32 - 24;
    if (v2 > 11) {
        return 0;
    }
    if ((v1->f0x88_8 & 0x20) != 0) {
        return 0;
    }
    v3 = (struct s_145349640_33 *)a1->f0x88_64;
    v4 = *(uint64_u *)(v3->f0x0_64 + 664);
    if (v4 != (uint64_t)sub_14547b660) {
        v5 = (uint32_t)((fn_t)v4)(v3, v2);
    } else {
        v5 = 3;
    }
    v6 = a2->f0xd4_32;
    if ((v6 >> 14) & 1) {
        v7 = (struct s_14515ba70_0 *)sub_145159650(v3);
        sub_14458a1e0(v7, a2->f0xd0_32);
        v8 = a2->f0xd4_16;
    } else {
        v8 = v6;
    }
    if ((v8 & 0x20) != 0) {
        v9 = a2->f0x28_64;
        if ((((~v9 & 0x7ff0000000000000) == 0) & (v9 << 12 != 0)) == 0) {
            *(v256_u *)local_128 = *(v256_u *)sub_14059d080(v3->f0x48_64);
            v10 = *(float_u *)&local_128[12];
            v11 = (float)(a2->f0x28_f64 * 0.01);
            if (v10 != v11) {
                *(float_u *)&local_128[12] = v11;
                sub_14518b010(v3, local_128);
                VCALL(v3, 54)(v3, 0);
            }
            v8 = a2->f0xd4_16;
        }
    }
    if ((v8 & 0x40) != 0) {
        VCALL(v3, 59)(v3, a2->f0xd6_8);
        v8 = a2->f0xd4_16;
    }
    if (v8 < 0) {
        v12 = as_f64((uint64_t)sub_14534a100(a2->f0x30_64));
        if ((as_u64(v12) & 0x7fffffffffffffff) == 0x7ff0000000000000) {
            v13 = 0.0;
        } else {
            v13 = v12;
        }
        if ((as_u64(v12) & 0xfffffffffffff) == 0) {
            v14 = v13;
        } else {
            v14 = 0.0;
        }
        if ((~as_u64(v12) & 0x7ff0000000000000) == 0) {
            v13 = v14;
        }
        sub_1445b23c0(v3);
        v15 = v3->f0x50_64 + 64;
        v16 = *(double_u *)v15;
        if (v13 != v16) {
            *(double_u *)v15 = v13;
            v17 = 1;
        } else {
            v17 = 0;
        }
    } else {
        v17 = 0;
    }
    if ((a2->f0xd5_8 & 4) != 0) {
        v18 = a2->f0x48_f64;
        if ((as_u64(v18) & 0xfffffffffffff) != 0) {
            v19 = 0x4059000000000000;
        } else {
            v19 = (uint128_t)as_u64(v18);
        }
        if ((~as_u64(v18) & 0x7ff0000000000000) != 0) {
            v19 = (uint128_t)as_u64(v18);
        }
        sub_1445b23c0(v3);
        v20 = v3->f0x50_64 + 72;
        v21 = *(double_u *)v20;
        v22 = as_f64((uint64_t)v_select64x2(insert128(0x7ff0000000000000, (uint64_t)-(int32_t)(as_f64(0x7ff0000000000000) <= v18), 0, 64), 0x4059000000000000, v_select64x2((uint128_t)(uint64_t)-(int32_t)(v18 <= as_f64(0xfff0000000000000)), 0x4059000000000000, v19)));
        if (v21 != v22) {
            *(double_u *)v20 = v22;
            v17 = 1;
        }
    }
    if ((a2->f0xd5_8 & 1) != 0) {
        v23 = a2->f0x38_64;
        sub_1445b23c0(v3);
        v24 = (struct s_145349640_34 *)v3->f0x50_64;
        v25 = fmod(v23, 360.0);
        if (!(as_f64((uint64_t)v25) > 180.0)) {
            if (-180.0 > as_f64((uint64_t)v25)) {
                v25 = insert128(v25, as_u64(as_f64((uint64_t)v25) + 360.0), 0, 64);
            }
        } else {
            v25 = insert128(v25, as_u64(as_f64((uint64_t)v25) + -360.0), 0, 64);
        }
        v26 = v24->f0x50_f64;
        if (f64_lessgreater(as_f64((uint64_t)v25), v26) || f64_unordered(as_f64((uint64_t)v25), v26)) {
            v24->f0x50_64 = v25;
            v17 = 1;
        }
    }
    if ((a2->f0xd5_8 & 2) != 0) {
        v27 = a2->f0x40_64;
        sub_1445b23c0(v3);
        v28 = (struct s_145349640_34 *)v3->f0x50_64;
        v29 = fmod(v27, 360.0);
        if (!(as_f64((uint64_t)v29) > 180.0)) {
            if (-180.0 > as_f64((uint64_t)v29)) {
                v29 = insert128(v29, as_u64(as_f64((uint64_t)v29) + 360.0), 0, 64);
            }
        } else {
            v29 = insert128(v29, as_u64(as_f64((uint64_t)v29) + -360.0), 0, 64);
        }
        v30 = v28->f0x58_f64;
        if (f64_lessgreater(as_f64((uint64_t)v29), v30) || f64_unordered(as_f64((uint64_t)v29), v30)) {
            v28->f0x58_64 = v29;
            VCALL(v3, 14)(v3);
            goto L_b12;
        }
    }
    if (v17 != 0) {
        VCALL(v3, 14)(v3);
    }
L_b12:
    v31 = a2->f0xd4_16;
    if ((v31 >> 11) & 1) {
        v32 = fmod(a2->f0x50_64, 180.0);
        v33 = VCALL(v3, 41)(v3,   &v34);
        if (f64_lessgreater(as_f64((uint64_t)v32), as_f64((uint64_t)v33)) || f64_unordered(as_f64((uint64_t)v32), as_f64((uint64_t)v33))) {
            VCALL(v3, 40)(v3, v32,   &v34);
        }
    } else {
        if ((v31 >> 12) & 1) {
            VCALL(v3, 8)(v3, (v31 >> 12) & 1 ? (uint64_t)a2 + 144 : 0);
            v34 = a2->f0xd4_16;
        } else {
            v34 = v31;
        }
        if ((v34 >> 13) & 1) {
            VCALL(v3, 11)(v3, (void *)a2 + 96,   &v34);
        }
    }
    if ((a2->f0xd4_8 & 0x1f) == 0) {
        return 1;
    }
    v35 = v5 == 4;
    if (v35) {
        v3->f0xfd_8 = v3->f0xfd_8 | 0x20;
        sub_140eb5080(v3);
    }
    VCALL(v3, 54)(v3, 0);
    v36 = (struct s_145349640_34 *)v3->f0x50_64;
    v37 = *(v256_u *)VCALL(v3, 3)(v3);
    *(v256_u *)local_128 = v37;
    v38 = a2->f0xd4_16;
    if (v35 && ((uint8_t)v38 & 3) != 0) {
        *(v256_u *)&local_108[32] = v37;
        sub_1445d1520(v3, local_108, a2);
        v39 = *(v256_u *)&local_108[32];
        v40 = trunc128_256(v39);
        v41 = extract128_256(v39, 128);
        v42 = a2->f0xd4_16;
        v43 = insert128(__clobbered_xmm5, as_u64((double)*(float_u *)local_108), 0, 64);
        v44 = insert128(__clobbered_xmm5, as_u64((double)*(float_u *)&local_108[4]), 0, 64);
    } else {
        if (((uint8_t)v38 & 1) == 0) {
            v43 = 0;
        } else {
            v43 = a2->f0x0_64;
        }
        if (((uint8_t)v38 & 2) == 0) {
            v40 = trunc128_256(v37);
            v41 = extract128_256(v37, 128);
            v42 = v38;
            v44 = 0;
        } else {
            v40 = trunc128_256(v37);
            v41 = extract128_256(v37, 128);
            v42 = v38;
            v44 = a2->f0x8_64;
        }
    }
    v45 = v_shuffle32x4(v40, v40, 3, 3, 7, 7);
    v46 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
    if ((v42 & 0x1c) != 0) {
        v47 = v36->f0x20_64;
        *(uint64_u *)local_108 = v47;
        *(uint32_u *)&local_108[8] = v36->f0x28_32;
        v48 = v36->f0x30_64;
        *(uint64_u *)&local_108[16] = v48;
        *(uint32_u *)&local_108[24] = v36->f0x38_32;
        *(uint32_u *)&local_108[12] = v45;
        *(uint32_u *)&local_108[28] = v46;
        v49 = sub_140623b20((uint32_t)v47, (uint32_t)v48);
        v50 = sub_140623b40((uint32_t)v47, v48);
        v51 = sub_140623b60(v_shuffle32x4((uint128_t)v47, (uint128_t)v47, 1, 1, 3, 3), v_shuffle32x4((uint128_t)v48, (uint128_t)v48, 1, 1, 3, 3));
        if ((v42 & 4) == 0) {
            v52 = 0xfff8000000000000;
        } else {
            v52 = a2->f0x10_64;
        }
        v53 = 0.01 * v36->f0x8_f64;
        v54 = 0.01 * v36->f0x10_f64;
        v55 = v36->f0x18_f64;
        if ((((~(uint64_t)v52 & 0x7ff0000000000000) == 0) & (((uint64_t)v52 & 0xfffffffffffff) != 0)) == 0) {
            v56 = fmod(v52, 360.0);
            if (as_f64((uint64_t)v56) > 180.0) {
                v56 = insert128(v56, as_u64(as_f64((uint64_t)v56) + -360.0), 0, 64);
            } else if (-180.0 > as_f64((uint64_t)v56)) {
                v56 = insert128(v56, as_u64(as_f64((uint64_t)v56) + 360.0), 0, 64);
            }
            if (f64_lessgreater(v55, as_f64((uint64_t)v56)) || f64_unordered(v55, as_f64((uint64_t)v56))) {
                v36->f0x18_64 = v56;
                v57 = 1;
            } else {
                v57 = 0;
            }
        } else {
            v57 = 0;
            v56 = (uint128_t)as_u64(v55);
        }
        if ((v42 & 8) == 0) {
            v58 = 0xfff8000000000000;
        } else {
            v58 = (uint128_t)as_u64(a2->f0x18_f64 * 0.01);
        }
        v59 = ((int64_t)((uint64_t)v58 & 0x7fffffffffffffff) > 9218868437227405311) | (!f64_lessgreater(as_f64((uint64_t)v58), v53) & !f64_unordered(as_f64((uint64_t)v58), v53));
        if ((f64_lessgreater(as_f64((uint64_t)v50), 0.0) || f64_unordered(as_f64((uint64_t)v50), 0.0)) && !(as_f64((uint64_t)v58) > 1e16) && v59 == 0) {
            v36->f0x8_64 = a2->f0x18_64;
            v60 = as_f64((uint64_t)v50);
            v57 = 1;
        } else if (v59 != 0) {
            v58 = insert128(0x3f847ae147ae147b, as_u64(v53), 0, 64);
            v60 = as_f64((uint64_t)v50);
        } else {
            v36->f0x8_64 = a2->f0x18_64;
            if (((uint8_t)((uint32_t)v_fcmp_oeq64x2(v50, 0) | (uint32_t)v_fcmp_olt64x2(0x4341c37937e08000, v58)) & 1) == 0) {
                v60 = as_f64((uint64_t)v50);
                v57 = 1;
            } else {
                v58 = 0;
                v60 = 1.0;
                v57 = 1;
            }
        }
        v61 = a2->f0x20_f64 * 0.01;
        v62 = v42 & 0x10;
        if (v62 != 0) {
            v63 = (uint128_t)as_u64(v61);
        } else {
            v63 = 0xfff8000000000000;
        }
        v64 = (!f64_lessgreater(as_f64((uint64_t)v63), v54) & !f64_unordered(as_f64((uint64_t)v63), v54)) | (v62 == 0) | ((int64_t)(as_u64(v61) & 0x7fffffffffffffff) > 9218868437227405311);
        if ((f64_lessgreater(as_f64((uint64_t)v51), 0.0) || f64_unordered(as_f64((uint64_t)v51), 0.0)) && !(as_f64((uint64_t)v63) > 1e16) && v64 == 0) {
            v36->f0x10_64 = a2->f0x20_64;
            v65 = as_f64((uint64_t)v51);
            v57 = 1;
        } else if (v64 != 0) {
            v63 = insert128(0x3f847ae147ae147b, as_u64(v54), 0, 64);
            v65 = as_f64((uint64_t)v51);
        } else {
            v36->f0x10_64 = a2->f0x20_64;
            if (((uint8_t)((uint32_t)v_fcmp_oeq64x2(v51, 0) | (uint32_t)v_fcmp_olt64x2(0x4341c37937e08000, v63)) & 1) == 0) {
                v65 = as_f64((uint64_t)v51);
                v57 = 1;
            } else {
                v63 = 0;
                v65 = 1.0;
                v57 = 1;
            }
        }
        v66 = as_f64((uint64_t)v63) / v65;
        v67 = as_f64((uint64_t)v58) / v60;
        sub_140624060(local_108, insert128(insert128(v58, as_u64(v67), 0, 64), as_u32((float)v67), 0, 32), insert128(insert128(v63, as_u64(v66), 0, 64), as_u32((float)v66), 0, 32), (float)(as_f64((uint64_t)v56) * 0.017453292519943295 - as_f64((uint64_t)v49)));
        v68 = *(float_u *)&local_108[12];
        v69 = *(float_u *)&local_108[28];
        *(v256_u *)local_128 = *(v256_u *)local_108;
    } else {
        v68 = as_f32((uint32_t)v45);
        v57 = 0;
        v69 = as_f32((uint32_t)v46);
    }
    v70 = v42 & 1;
    v71 = v70 == 0 ? 0xfff8000000000000 : (uint64_t)v43;
    if ((((~v71 & 0x7ff0000000000000) == 0) & ((v71 & 0xfffffffffffff) != 0)) == 0) {
        if (((uint64_t)v43 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
            v72 = 0;
        } else {
            v72 = v43;
        }
        if (v70 == 0) {
            v72 = 0xfff8000000000000;
        }
        v73 = sub_14534a100(v72);
        v74 = f64_round_floor(as_f64((uint64_t)v73));
        v36->f0x0_32 = f64_to_i32_trunc(v74);
        v75 = as_f32((uint32_t)v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(insert128(v73, as_u64(v74), 0, 64))));
        if (v68 != v75) {
            *(float_u *)&local_128[12] = v75;
            v57 = 1;
        }
    }
    v76 = (v42 & 2) != 0;
    v77 = v76 ? (uint64_t)v44 : 0xfff8000000000000;
    if ((((~v77 & 0x7ff0000000000000) == 0) & ((v77 & 0xfffffffffffff) != 0)) != 0) {
        v78 = v44;
    } else {
        if (((uint64_t)v44 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
            v79 = 0;
        } else {
            v79 = v44;
        }
        if (!v76) {
            v79 = 0xfff8000000000000;
        }
        v80 = sub_14534a100(v79);
        v81 = f64_round_floor(as_f64((uint64_t)v80));
        v82 = f64_to_i32_trunc(v81);
        v36->f0x4_32 = v82;
        v83 = as_f32((uint32_t)v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(insert128(v80, as_u64(v81), 0, 64))));
        if (v69 != v83) {
            *(float_u *)&local_128[28] = v83;
            goto L_b40;
        }
        v78 = (uint32_t)v82;
    }
    if (v57 != 0) {
    L_b40:
        v78 = sub_140623b80(local_128);
        if ((uint8_t)v78 != 0) {
            v84 = v3->f0x48_64;
            if (v84 == 0) {
                VCALL(v3, 4)(v3, local_128, 0xfffffffffffff,   &v78);
            } else if ((*(uint8_t *)(sub_145159620(v84) + 11) & 2) != 0) {
                VCALL(v3, 14)(v3, __noarg, 0xfffffffffffff,   &v78);
            } else {
                VCALL(v3, 4)(v3, local_128, 0xfffffffffffff,   &v78);
            }
        }
    }
    if (!v35) {
        return 1;
    }
    v85 = a2->f0xd4_16;
    if ((v85 & 1) != 0) {
        v86 = as_f64((uint64_t)sub_14534a100(v43));
        v87 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v86), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + v86);
        v36->f0x0_32 = v87;
        v78 = (uint32_t)v87;
    }
    if ((v85 & 2) != 0) {
        v88 = as_f64((uint64_t)sub_14534a100(v44));
        v89 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v88), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + v88);
        v36->f0x4_32 = v89;
        v78 = (uint32_t)v89;
    }
    return 1;
}
