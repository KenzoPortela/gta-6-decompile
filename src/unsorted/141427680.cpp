#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141427680.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14010e720.h"
#include "unsorted/14017dc60.h"
#include "unsorted/14017df60.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402a9b90.h"
#include "unsorted/14031a940.h"
#include "unsorted/1404e12d0.h"
#include "unsorted/1406d9590.h"
#include "unsorted/14076b7e0.h"
#include "unsorted/140835770.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/14187e590.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142056640.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144f97130.h"
#include "unsorted/145289d30.h"
#include "unsorted/1453bbaf0.h"
#include "unsorted/14542c750.h"

void sub_141427680(struct class_1463e5de0 *a1, struct s_141427680_1 *a2)
{
    struct s_141427680_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v72;
    uint64_t v3, v20, v23, v24, v26, v27, v29, v30, v32, v33, v35, v36, v38, v39, v41, v42, v44, v45,
        v47, v48, v50, v51, v53, v54, v56, v57, v59, v60, v62, v63, v64, v66, v70, v78, v97, v98;
    void *v8, *v12, *v21, *v84, *v89, *v91, *v92;
    uint128_t v9, v13, v81, v82, v86, v88, v90, v93;
    struct s_141427680_34 *v19;
    int16_t v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58, v61;
    uint16_t v65, v99;
    struct s_141427680_35 *v67;
    uint8_t v68, v74, v75, v76, v77;
    bool v69;
    struct class_14651c7e0 *v71;
    int64_t v73;
    struct s_141427680_36 *v79;
    struct s_141427680_37 *v80, *v94;
    struct class_14667b090 *v83;
    struct class_146622850 *v85;
    struct s_141427680_38 *v87;
    float v95;
    struct s_141427680_32 *v96;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return;
    }
    sub_142056640(((void *)(a1->f0xf8_64)), a1->f0x280_32, ((struct s_142056640_2 *)(a2)));
    v1 = (struct s_141427680_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v1->f0x28_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14142775e;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        v3 = 0;
                        goto break_b12;
                    }
                    v3 = *(uint64_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                    goto break_b12;
                continue_14142775e:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b12:
    v19 = (struct s_141427680_34 *)a2->f0x40_64;
    v20 = a2->f0x10_64;
    a2->f0xb8_8 = a2->f0xb8_8 | 0x10;
    if (v19->f0x8_8 == 0) {
        sub_1419c6e50(a1, v1);
        *(uint8_t *)(a2->f0x40_64 + 8) = 1;
    }
    local_b8 = v3;
    sub_14076b7e0(a1);
    if (a1->f0x1dc_32 == 1) {
        VCALL(v20, 18)(v20, 250.0f);
    }
    v21 = *(ptr_u *)a1->f0xf8_64;
    v22 = (uint16_t)sub_14076bda0(v21, a2, 81);
    if (v22 != -1) {
        v23 = a2->f0x20_64 + (int64_t)v22 * 112;
        v24 = *(uint64_u *)v23;
        if (!((v24 >> 18) & 1)) {
            *(uint64_u *)v23 = v24 | 0x400000;
        }
    }
    v25 = (uint16_t)sub_14076bda0(v21, a2, 82);
    if (v25 != -1) {
        v26 = a2->f0x20_64 + (int64_t)v25 * 112;
        v27 = *(uint64_u *)v26;
        if (!((v27 >> 18) & 1)) {
            *(uint64_u *)v26 = v27 | 0x400000;
        }
    }
    v28 = (uint16_t)sub_14076bda0(v21, a2, 83);
    if (v28 != -1) {
        v29 = a2->f0x20_64 + (int64_t)v28 * 112;
        v30 = *(uint64_u *)v29;
        if (!((v30 >> 18) & 1)) {
            *(uint64_u *)v29 = v30 | 0x400000;
        }
    }
    v31 = (uint16_t)sub_14076bda0(v21, a2, 84);
    if (v31 != -1) {
        v32 = a2->f0x20_64 + (int64_t)v31 * 112;
        v33 = *(uint64_u *)v32;
        if (!((v33 >> 18) & 1)) {
            *(uint64_u *)v32 = v33 | 0x400000;
        }
    }
    v34 = (uint16_t)sub_14076bda0(v21, a2, 85);
    if (v34 != -1) {
        v35 = a2->f0x20_64 + (int64_t)v34 * 112;
        v36 = *(uint64_u *)v35;
        if (!((v36 >> 18) & 1)) {
            *(uint64_u *)v35 = v36 | 0x400000;
        }
    }
    v37 = (uint16_t)sub_14076bda0(v21, a2, 86);
    if (v37 != -1) {
        v38 = a2->f0x20_64 + (int64_t)v37 * 112;
        v39 = *(uint64_u *)v38;
        if (!((v39 >> 18) & 1)) {
            *(uint64_u *)v38 = v39 | 0x400000;
        }
    }
    v40 = (uint16_t)sub_14076bda0(v21, a2, 87);
    if (v40 != -1) {
        v41 = a2->f0x20_64 + (int64_t)v40 * 112;
        v42 = *(uint64_u *)v41;
        if (!((v42 >> 18) & 1)) {
            *(uint64_u *)v41 = v42 | 0x400000;
        }
    }
    v43 = (uint16_t)sub_14076bda0(v21, a2, 88);
    if (v43 != -1) {
        v44 = a2->f0x20_64 + (int64_t)v43 * 112;
        v45 = *(uint64_u *)v44;
        if (!((v45 >> 18) & 1)) {
            *(uint64_u *)v44 = v45 | 0x400000;
        }
    }
    v46 = (uint16_t)sub_14076bda0(v21, a2, 89);
    if (v46 != -1) {
        v47 = a2->f0x20_64 + (int64_t)v46 * 112;
        v48 = *(uint64_u *)v47;
        if (!((v48 >> 18) & 1)) {
            *(uint64_u *)v47 = v48 | 0x400000;
        }
    }
    v49 = (uint16_t)sub_14076bda0(v21, a2, 90);
    if (v49 != -1) {
        v50 = a2->f0x20_64 + (int64_t)v49 * 112;
        v51 = *(uint64_u *)v50;
        if (!((v51 >> 18) & 1)) {
            *(uint64_u *)v50 = v51 | 0x400000;
        }
    }
    v52 = (uint16_t)sub_14076bda0(v21, a2, 91);
    if (v52 != -1) {
        v53 = a2->f0x20_64 + (int64_t)v52 * 112;
        v54 = *(uint64_u *)v53;
        if (!((v54 >> 18) & 1)) {
            *(uint64_u *)v53 = v54 | 0x400000;
        }
    }
    v55 = (uint16_t)sub_14076bda0(v21, a2, 92);
    if (v55 != -1) {
        v56 = a2->f0x20_64 + (int64_t)v55 * 112;
        v57 = *(uint64_u *)v56;
        if (!((v57 >> 18) & 1)) {
            *(uint64_u *)v56 = v57 | 0x400000;
        }
    }
    local_b0 = v20;
    v58 = (uint16_t)sub_14076bda0(v21, a2, 93);
    if (v58 != -1) {
        v59 = a2->f0x20_64 + (int64_t)v58 * 112;
        v60 = *(uint64_u *)v59;
        if (!((v60 >> 18) & 1)) {
            *(uint64_u *)v59 = v60 | 0x400000;
        }
    }
    v61 = (uint16_t)sub_14076bda0(v21, a2, 94);
    if (v61 != -1) {
        v62 = a2->f0x20_64 + (int64_t)v61 * 112;
        v63 = *(uint64_u *)v62;
        if (!((v63 >> 18) & 1)) {
            *(uint64_u *)v62 = v63 | 0x400000;
        }
    }
    sub_14187e590(a1);
    v64 = sub_1404e12d0(((struct s_1404e12d0_0 *)(a2)));
    v65 = a2->f0x36_16;
    if (v65 != 0) {
        v66 = 0;
        do {
            v67 = ((struct class_14667b160 *)(*(ptr_u *)(a2->f0x28_64 + v66 + 48)));
            v68 = v67->f0x10_8;
            if (v68 == 4) {
                v69 = (uint8_t)v64 == 0;
                if (!v69) {
                    v67->f0x11_8 = v67->f0x11_8 | 0x10;
                }
                v70 = VCALL(v67, 10)(v67, 0);
                v71 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v72 = v71->f0x10_16 & (uint32_t)v70;
                if (v72 >= v71->f0x18_32) {
                    v73 = 0;
                } else {
                    v73 = v72;
                }
                v74 = v67->f0x100_8;
                v75 = v74;
                if ((v74 & 2) == 0) {
                    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v71->f0x20_64 + v73 * (uint64_t)v71->f0x1c_32 + 64), 3) != 0) {
                        v76 = v74 | 2;
                        v67->f0x100_8 = v76;
                        v75 = v76;
                    } else if ((*(uint8_t *)(a2->f0x20_64 + (int64_t)*(int16_u *)(a2->f0x28_64 + v66 + 72) * 112) & 2) != 0) {
                        v77 = v74 | 2;
                        v67->f0x100_8 = v77;
                        v75 = v77;
                    }
                }
                if (v69 || (((v75 & 2) == 0) & (v67->f0xf8_64 == 0)) != 1) {
                    v20 = v75;
                } else {
                    local_a8 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
                    v78 = sub_14083e670(v67->f0x112_8);
                    sub_1409f80d0(v67, (uint32_t)v78, &local_a8);
                    v20 = v75;
                }
            } else if (v68 == 8) {
                v67->f0x11_8 = v67->f0x11_8 | 0x20;
            }
            v66 = v66 + 80;
        } while ((uint64_t)((uint32_t)v65 << 4) * 5 != v66);
    }
    v79 = (struct s_141427680_36 *)local_b0;
    if (a1->f0x8_64 == 0 && a1->f0x1dc_32 - 9 >= 3) {
        v80 = (struct s_141427680_37 *)v79->f0x20_64;
        v81 = *(uint128_t *)(((char *)((void *)v80)) + 32);
        v82 = v_fmul32x4(v_fadd32x4(v81, *(uint128_u *)(((char *)((void *)v80)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v83 = (struct class_14667b090 *)sub_144f97130(112);
        local_78 = v_fmul32x4(v_fsub32x4(v81, v82), u128(0x3ff333333ff33333, 0x3ff333333ff33333));
        class_14667b090__ctor(v83, &local_78);
        v84 = (void *)(uint64_t)v83->vt;
        local_88 = v82;
        ((struct class_14667b090_vtbl *)v84)->vf4(v83, &local_88);
        v83->vt->vf12(v83, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 528), 0xffffffff);
        v85 = (struct class_146622850 *)sub_144f97130(208);
        ((struct class_146622850 *)(v85))->ctor_2();
        v85->f0x28_64 = 256;
        v85->f0x30_64 = 0x2005b33f40;
        v86 = VCALL(v79, 6)(v79);
        v85->vt->vf13(v85, v86);
        VCALL(v79, 9)(v79, local_98);
        v85->vt->vf14(v85, local_98, 0xffff);
        v87 = (struct s_141427680_38 *)local_b8;
        v88 = v87->f0xc_32;
        v89 = ((char *)((void *)v85)) + 144;
        *(uint128_t *)v89 = v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 4, -1, -1), *(uint128_u *)v89, 0, 1, 2, 7);
        v90 = *(uint128_t *)(((char *)((void *)v87)) + 80);
        *(uint128_t *)(((char *)((void *)v85)) + 128) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v87)) + 96), (uint128_t)v87->f0xb0_32, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)v85)) + 112) = v_shuffle32x4(v90, (uint128_t)v87->f0xac_32, 0, 1, 2, 4);
        v91 = ((char *)((void *)v85)) + 160;
        *(uint128_t *)v91 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v91, 0, 1, 2, 7);
        v92 = ((char *)((void *)v85)) + 176;
        *(uint128_t *)v92 = v_shuffle32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v92, 0, 1, 2, 7);
        sub_14542c750(((struct s_140007c20_0 *)(v85)), ((struct s_14002eb40_35 *)(v83)));
        v93 = VCALL(v79, 16)(v79);
        v85->vt->vf18(v85, v93);
        sub_14017dc60(((struct s_14002eb40_35 *)(v83)), 1);
        v85->f0x3a_16 = v85->f0x3a_16 + 1;
        sub_140e44d50(((struct class_146501de0 *)(a1)), v85);
    }
    sub_14031a940(a1, a2);
    v94 = (struct s_141427680_37 *)v79->f0x20_64;
    v95 = f32_fma(v94->f0x24_f32 - v94->f0x34_f32, 0.2f, -1.0f);
    a1->f0x220_32 = ~insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v95 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v95)), 0, 32);
    v96 = (struct s_141427680_32 *)a1->f0xf8_64;
    if (v96->f0x845_8 == 0) {
        return;
    }
    v97 = 0;
    do {
        v98 = sub_140970550(((char *)((void *)v96)) + 8, (uint32_t)v97);
        if ((int32_t)v98 < 0) goto continue_141427eaa;
        v99 = (uint16_t)sub_1453bbaf0(a2, (uint32_t)v98);
        if (v99 != 0xffff) {
            *(uint16_u *)(((char *)((void *)v96)) + (v97 << 1) + 2176) = v99;
            a1->f0x3db_8 = a1->f0x3db_8 | 0x40;
        }
    continue_141427eaa:
        v97 = v97 + 1;
    } while (v97 < v96->f0x845_8);
    return;
}
