#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f9440.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073030.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140527c60.h"
#include "unsorted/140560450.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a53010.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1412fbc10.h"
#include "unsorted/1420c3150.h"
#include "unsorted/142e611c0.h"
#include "unsorted/144306250.h"
#include "unsorted/144306290.h"
#include "unsorted/144306360.h"
#include "unsorted/144306390.h"
#include "unsorted/1443064b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fcff50.h"
#include "unsorted/14523f890.h"
#include "unsorted/14549f490.h"

void class_1465c8200::vf4()
{
    struct class_1465c8200 *self = this;
    uint64_t local_20;
    uint64_t local_18;

    sub_1419f94b0(self, 0, 1);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_140560450)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_20);
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e930, 0); return;
}

void sub_1419f94b0(struct s_1419f94b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1419f94b0_32 *v1, *v15;
    uint64_t v2, v6, v9, v19, v22, v37, v59, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v85,
        v88, v92, v122;
    struct s_1419f94b0_33 *v3, *v16;
    uint32_t v4, v8, v11, v12, v17, v39, v44, v46, v47, v48, v49, v51, v54, v55, v56, v57, v58, v60, v61,
        v62, v63, v64, v65, v67, v68, v69, v71, v86, v87, v91, v100, v102, v104, v105, v107, v108, v111,
        v112, v113, v114, v117;
    void *v5, *v13, *v14, *v18, *v20, *v29, *v30, *v31, *v38, *v42, *v45, *v52, *v66, *v81, *v83, *v84,
        *v89, *v93, *v97, *v98, *v103, *v109, *v116;
    struct s_1419f94b0_34 *v7;
    struct s_1419f94b0_35 *v10;
    struct s_1419f94b0_36 *v21;
    struct s_1419f94b0_37 *v23;
    uint8_t v24, v50;
    struct s_1419f94b0_38 *v25, *v26;
    struct s_1419f94b0_44 *v27;
    uint16_t v28, v96;
    struct s_1419f94b0_42 *v32;
    int32_t v33, v34, v35, v36, v94, v95;
    float v40, v41, v43;
    uint128_t v53, v90, v106, v110, v121;
    struct s_142e61220_0 *v99;
    struct s_1419f94b0_45 *v101;
    bool v115;
    struct s_1419f94b0_47 *v118;
    struct s_1419f94b0_48 *v119;
    struct s_1419f94b0_46 *v120;
    uint8_t local_279;
    uint64_t local_278;
    uint8_t local_270[16];
    uint8_t local_260[44];
    uint8_t local_230[40];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a0[258];

    v1 = (struct s_1419f94b0_32 *)a1->f0x10_64;
    local_279 = a3;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    *(uint64_u *)local_1e8 = v2;
    if (v1 == NULL) {
        return;
    }
    v3 = (struct s_1419f94b0_33 *)v1->f0x20_64;
    *(uint32_u *)&local_270[12] = a2;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b6;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return;
                }
                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(((char *)(v14)) + 48) != 2) {
                    return;
                }
                *(ptr_u *)local_270 = v14;
                v15 = (struct s_1419f94b0_32 *)a1->f0x10_64;
                if (v15 == NULL) {
                    return;
                }
                v16 = (struct s_1419f94b0_33 *)v15->f0x20_64;
                *(ptr_u *)&local_230[32] = v14;
                do {
                    v17 = v16->f0xc_32;
                    if (v17 == 0) goto continue_b22;
                    v18 = (void *)v16->f0x10_64;
                    v19 = 0;
                    do {
                        v20 = *(ptr_u *)(((char *)(v18)) + v19);
                        if (v20 == NULL) goto continue_b21;
                        if ((uint8_t)VCALL(v20, 0)(v20, 0x24e7293a)   == 0) goto continue_b21;
                        *(uint16_u *)local_1a0 = 0;
                        *(uint8_t *)&local_1a0[2] = 1;
                        *(v256_u *)&local_1a0[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[40] = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_1a0[72] = 0;
                        *(v256_u *)&local_1a0[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_1a0[112] = 0;
                        *(v256_u *)&local_1a0[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[120] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[226] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_1a0, 0, ((void *)(v2)));
                        v21 = ((struct s_1419f94b0_36 *)(*(ptr_u *)&local_230[32]));
                        sub_144ed0120(local_1a0, 1, v21);
                        v22 = ((uint64_t)(sub_144fcff50(v21->f0x9c_32)));
                        *(uint64_u *)&local_1e8[24] = v22;
                        if (v22 == 0) {
                            return;
                        }
                        v23 = (struct s_1419f94b0_37 *)a1->f0x8_64;
                        v24 = local_279;
                        v25 = (struct s_1419f94b0_38 *)((v2 & 0xffffffffffffff00) | v24);
                        if (v24 != 0) {
                            v26 = (struct s_1419f94b0_38 *)sub_1402019d0(((struct s_1400199d0_0 *)(*(uint64_u *)(sub_14523f890(((void *)(a1->f0x10_64))) + 80))), 0xe71bd32a);
                            *(ptr_u *)local_1f8 = v26;
                            local_278 = (uint64_t)v23;
                            if (v26 == NULL) {
                                v27 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_14523f890(((void *)(a1->f0x10_64))) + 80)));
                                if (v27 == NULL) {
                                    sub_1412fc1a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
                                    v26 = v25;
                                    goto L_b82;
                                }
                                sub_140528240(((struct s_14003bdc0_0 *)(((char *)((void *)v27)) + (uint64_t)v27->f0x10_32 * 48 + 24)), 0xe71bd32a, local_1f8);
                                v26 = ((struct s_14000b810_32 *)(*(ptr_u *)local_1f8));
                                sub_1412fc1a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
                                if (v26 == NULL) goto L_b82;
                            } else {
                                sub_1412fc1a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
                            }
                            v28 = *(uint16_u *)(local_278 + 24);
                            if (v28 != 0) {
                                v29 = *(ptr_u *)(local_278 + 16);
                                *(uint64_u *)&local_1e8[16] = v26->f0x40_64;
                                v30 = ((char *)(v29)) + (uint64_t)v28 * 12;
                                *(ptr_u *)&local_1e8[8] = v30;
                                do {
                                    if (*(uint32_u *)(((char *)(v29)) + 4) == 0) goto continue_b76;
                                    v31 = ((char *)(v29)) + 8;
                                    if (*(uint32_u *)v31 == 0) goto continue_b76;
                                    *(uint64_u *)local_260 = *(uint64_u *)&local_1e8[16];
                                    *(uint64_u *)&local_260[8] = 0xffffffff;
                                    *(uint64_u *)&local_260[16] = 0xffffffffffffffff;
                                    *(uint64_u *)&local_260[24] = 0;
                                    *(uint64_u *)&local_260[32] = 0xbf800000bf800000;
                                    *(uint32_u *)&local_260[40] = 0x7ea9dfc4;
                                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_260)));
                                    v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_260));
                                    v33 = v32->f0x1c_32 & 0x7fffffff;
                                    v34 = *(uint32_u *)&local_260[8];
                                    if (((v34 >= v33) | (v34 < *(int32_u *)&local_260[16])) == 0) {
                                        v35 = v34;
                                        v36 = v33;
                                        do {
                                            v37 = v32->f0x20_64;
                                            if (v37 == 1 || v37 == 0xffffffffffffffe0 - (uint64_t)v32) break;
                                            v38 = ((char *)((void *)v32)) + 32 + v37;
                                            v26 = ((struct s_14000b810_32 *)(((char *)(v38)) + (uint64_t)(uint32_t)((int32_t)(v35 + *(uint32_u *)&local_260[12]) % v36) * 80));
                                            sub_144306250(local_208, ((struct s_1400525e0_35 *)(v26)));
                                            v39 = *(uint32_u *)local_208;
                                            if (v39 != 0 && *(uint32_u *)v31 == v39) {
                                                sub_1408e4be0(((struct s_1401bd0b0_0 *)(local_230)));
                                                v40 = *(float_u *)(((char *)((void *)v26)) + 72);
                                                v41 = *(float_u *)(((char *)((void *)v26)) + 76);
                                                v42 = *(ptr_u *)local_1f8;
                                                v43 = v41 - v40;
                                                *(float_u *)&local_230[24] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v40 <= v41), insert128(0x3f800000, as_u32(1.0f + v43), 0, 32), (uint128_t)as_u32(v43))) * as_f32((uint32_t)VCALL(v42, 4)(v42, v41, v43, v38));
                                                for (;;) {
                                                    v44 = a1->f0x48_32;
                                                    v45 = (void *)a1->f0x50_64;
                                                    if (v44 == 0) {
                                                        v46 = 0;
                                                        v47 = 0;
                                                    } else {
                                                        v48 = *(uint32_u *)local_208;
                                                        v49 = v44 - 1;
                                                        v50 = (uint8_t)v48 & 0x7f;
                                                        v51 = (v48 >> 7) & v49;
                                                        for (;;) {
                                                            v52 = ((char *)(v45)) + (uint64_t)v51 * 656;
                                                            v53 = *(uint128_t *)v52;
                                                            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v54 != 0) {
                                                                v26 = ((struct s_14000b810_32 *)(((char *)(v52)) + 16));
                                                                v55 = (uint16_t)v54;
                                                                do {
                                                                    v56 = ctz32(v55);
                                                                    if (*(uint32_u *)(((char *)((void *)v26)) + (uint64_t)v56 * 40) != v48) goto continue_1419f9931;
                                                                    v57 = v44 << 4;
                                                                    v58 = v56 | (v51 << 4);
                                                                    if (v58 == v57) goto break_b72;
                                                                    v59 = v58;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)((uint32_t)v59 >> 4) * 656 + ((uint32_t)v59 & 0xf)))) goto break_b72;
                                                                        if (v57 - 1 == (uint32_t)v59) goto break_b72;
                                                                        v59 = (uint32_t)(v59 + 1);
                                                                    }
                                                                continue_1419f9931:
                                                                    v60 = (v55 - 1) & v55;
                                                                    v55 = v60;
                                                                } while (v55 != 0);
                                                            }
                                                            v61 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                                            if (v61 != 0) break;
                                                            v51 = (v51 + 1) & v49;
                                                        }
                                                        v62 = a1->f0x4c_32;
                                                        v63 = v44 * 1392 / 100;
                                                        if (v62 != v63) {
                                                            v64 = ctz32(v61);
                                                            *(uint8_t *)(((char *)(v52)) + v64) = v50;
                                                            a1->f0x4c_32 = a1->f0x4c_32 + 1;
                                                            v65 = (v51 << 4) | v64;
                                                            v66 = (void *)a1->f0x50_64;
                                                            v67 = a1->f0x48_32 << 4;
                                                            if (v65 == v67) {
                                                                v68 = v65;
                                                            } else {
                                                                v68 = v65;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v66)) + (uint64_t)(v68 >> 4) * 656 + (v68 & 0xf)))) break;
                                                                    v69 = v68 + 1;
                                                                    if (v67 == v69) {
                                                                        v68 = v67;
                                                                        break;
                                                                    }
                                                                    v68 = v69;
                                                                }
                                                            }
                                                            v70 = (uint64_t)v66 + (uint64_t)(v68 >> 4) * 656 + (uint64_t)(v68 & 0xf) * 40;
                                                            *(uint32_u *)(v70 + 16) = v48;
                                                            *(v256_u *)(v70 + 24) = *(v256_u *)local_230;
                                                            v26 = (struct s_1419f94b0_38 *)(uint64_t)v63;
                                                            break;
                                                        }
                                                        v46 = v62;
                                                        v47 = v44;
                                                    }
                                                    v71 = v46 << 1;
                                                    v72 = mulhi_u64((uint64_t)(v71 < 17 ? 16 : v71) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v73 = (v72 >> 1) | v72;
                                                    v74 = (v73 >> 2) | v73;
                                                    v75 = (v74 >> 4) | v74;
                                                    v76 = (v75 >> 8) | v75;
                                                    v77 = ((v76 >> 16) | v76) + 1;
                                                    v78 = (v77 >> 4) * 656;
                                                    v79 = sub_144d9c140(16, v78);
                                                    a1->f0x50_64 = v79;
                                                    a1->f0x48_32 = (uint32_t)(v77 >> 4);
                                                    v80 = 0;
                                                    do {
                                                        *(uint64_u *)(v79 + v80) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v79 + v80))) + 8) = 0x8080808080808080;
                                                        v80 = v80 + 656;
                                                    } while (v78 != v80);
                                                    if (v47 != 0) {
                                                        v81 = v45;
                                                        do {
                                                            v82 = 0;
                                                            do {
                                                                v83 = ((char *)(v81)) + v82;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v83)) goto continue_b59;
                                                                v84 = (void *)a1->f0x50_64;
                                                                v85 = (uint64_t)v81 + 16 + v82 * 40;
                                                                v86 = *(uint32_u *)v85;
                                                                v87 = a1->f0x48_32 - 1;
                                                                v88 = (v86 >> 7) & v87;
                                                                for (;;) {
                                                                    v89 = ((char *)(v84)) + v88 * 656;
                                                                    v90 = *(uint128_t *)v89;
                                                                    v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                                                    if (v91 != 0) break;
                                                                    v88 = ((uint32_t)v88 + 1) & v87;
                                                                }
                                                                v92 = ctz32(v91);
                                                                *(uint8_t *)(((char *)(v89)) + v92) = (uint8_t)v86 & 0x7f;
                                                                v93 = ((char *)(v89)) + v92 * 40;
                                                                *(uint64_u *)(((char *)(v93)) + 48) = *(uint64_u *)(v85 + 32);
                                                                *(v256_u *)(((char *)(v93)) + 16) = *(v256_u *)v85;
                                                                *(uint8_t *)v83 = 128;
                                                                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v85 + 8)));
                                                            continue_b59:
                                                                v82 = v82 + 1;
                                                            } while (v82 != 16);
                                                            v81 = ((char *)(v81)) + 656;
                                                        } while ((uint64_t)v81 != (uint64_t)v47 * 656 + (uint64_t)v45);
                                                    }
                                                    if (v45 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v45)));
                                                    }
                                                }
                                            break_b72:
                                                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(local_230)));
                                            }
                                            sub_14549f490(((struct s_14549f490_0 *)(local_260)));
                                            v94 = *(uint32_u *)&local_260[8];
                                            if (v94 < *(int32_u *)&local_260[16]) break;
                                            v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_260));
                                            v95 = v32->f0x1c_32 & 0x7fffffff;
                                            v35 = v94;
                                            v36 = v95;
                                        } while (v35 < v36);
                                    }
                                    v30 = *(ptr_u *)&local_1e8[8];
                                continue_b76:
                                    v29 = ((char *)(v29)) + 12;
                                } while (v29 != v30);
                            }
                        L_b82:
                            v23 = (struct s_1419f94b0_37 *)local_278;
                            v25 = (struct s_1419f94b0_38 *)(((uint64_t)v26 & 0xffffffffffffff00) | local_279);
                            v21 = ((struct s_1419f94b0_36 *)(*(ptr_u *)&local_230[32]));
                        }
                        *(ptr_u *)local_1f8 = a1;
                        *(ptr_u *)local_208 = local_270;
                        *(ptr_u *)&local_1f8[8] = local_1e8;
                        *(ptr_u *)&local_208[8] = a1;
                        v96 = v23->f0x18_16;
                        if (v96 == 0) {
                            a1->f0x30_64 = v21->f0xa8_64;
                            return;
                        }
                        v97 = (void *)v23->f0x10_64;
                        v98 = v97;
                        do {
                            v99 = (struct s_142e61220_0 *)sub_1420c3150(*(uint32_u *)v98, ((struct s_1400016d0_33 *)(*(uint64_u *)local_1e8)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_270)));
                            if (v99 == NULL) goto continue_b107;
                            v100 = *(uint32_u *)(((char *)(v98)) + 4);
                            if (v100 == 0) goto continue_b107;
                            if ((uint8_t)(uint64_t)v25 == 0) {
                                v101 = NULL;
                            } else {
                                v102 = a1->f0x48_32;
                                v103 = (void *)a1->f0x50_64;
                                if (v102 == 0) {
                                    v104 = 0xffffffff;
                                } else {
                                    v105 = *(uint32_u *)(((char *)(v98)) + 8);
                                    v106 = (uint8_t)v105 & 0x7f;
                                    v107 = v105 >> 7;
                                    for (;;) {
                                        v108 = v107 & (v102 - 1);
                                        v109 = ((char *)(v103)) + (uint64_t)v108 * 656;
                                        v110 = *(uint128_t *)v109;
                                        v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v111 != 0) {
                                            v112 = (uint16_t)v111;
                                            do {
                                                v113 = ctz32(v112);
                                                if (*(uint32_u *)(((char *)(v109)) + 16 + (uint64_t)v113 * 40) == v105) {
                                                    v25 = (struct s_1419f94b0_38 *)(uint64_t)(v113 | (v108 << 4));
                                                    v104 = (uint32_t)(uint64_t)v25;
                                                    goto break_b98;
                                                }
                                                v114 = (v112 - 1) & v112;
                                                v112 = v114;
                                            } while (v112 != 0);
                                            v25 = (struct s_1419f94b0_38 *)(uint64_t)v113;
                                        }
                                        if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) {
                                            v104 = 0xffffffff;
                                            break;
                                        }
                                        v107 = v108 + 1;
                                    }
                                break_b98:
                                    v25 = (struct s_1419f94b0_38 *)(((uint64_t)v25 & 0xffffffffffffff00) | local_279);
                                }
                                v115 = v104 == -1;
                                v101 = (struct s_1419f94b0_45 *)(v115 ? 0 : (v115 ? 0 : (uint64_t)v103 + (uint64_t)(v104 >> 4) * 656 + (uint64_t)(v104 & 0xf) * 40 + 16) + 8);
                            }
                            v116 = ((char *)(v98)) + 8;
                            v117 = *(uint32_u *)v116;
                            if (v117 == 0 || v101 == NULL || v117 == *(uint32_u *)&local_270[12]) {
                                v118 = (struct s_1419f94b0_47 *)sub_142e61220(v99, v100);
                                if (v118 != NULL) {
                                    *(ptr_u *)local_260 = local_208;
                                    *(ptr_u *)&local_260[8] = (void *)sub_144306290;
                                    *(ptr_u *)&local_260[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
                                    *(ptr_u *)local_230 = local_1f8;
                                    *(ptr_u *)&local_230[8] = (void *)sub_144306360;
                                    *(ptr_u *)&local_230[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_230[24] = (void *)sub_140004380;
                                    v119 = (struct s_1419f94b0_48 *)v118->f0x10_64;
                                    sub_144306390(((void *)(v119->f0x10_64)), v119->f0x18_16, ((struct class_146545030 *)(*(uint64_u *)&local_1e8[24])), ((struct s_1400704c0_1 *)(local_1a0)), ((uint64_t)(local_230)), ((uint64_t)(local_260)));
                                }
                            } else if (v101->f0x10_32 == -1) {
                                v120 = (struct s_1419f94b0_46 *)sub_14523f890(((void *)(a1->f0x10_64)));
                                *(ptr_u *)local_230 = (void *)sub_1443064b0;
                                *(uint32_u *)&local_230[8] = 0;
                                sub_144dd57c0(((struct s_1401850f0_32 *)(local_260)), a1, 0, local_230, 16);
                                *(ptr_u *)&local_260[24] = (void *)sub_1403b5120;
                                v121 = *(uint128_u *)local_260;
                                v122 = *(uint64_u *)&local_260[24];
                                *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_260[16];
                                *(uint64_u *)&local_1c8[24] = v122;
                                *(uint128_u *)local_1c8 = v121;
                                sub_140a53010(((struct s_1400199d0_0 *)(v120->f0x50_64)), v101, *(uint32_u *)v116, local_1c8, 1);
                            }
                        continue_b107:
                            v98 = ((char *)(v98)) + 12;
                        } while ((uint64_t)v98 != (uint64_t)v97 + (uint64_t)v96 * 12);
                        v21 = ((struct s_1419f94b0_36 *)(*(ptr_u *)local_270));
                        a1->f0x30_64 = v21->f0xa8_64;
                        return;
                    continue_b21:
                        v19 = v19 + 8;
                    } while ((uint64_t)v17 << 3 != v19);
                continue_b22:
                    v16 = (struct s_1419f94b0_33 *)v16->f0x28_64;
                } while (v16 != NULL);
                return;
            continue_b6:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        }
        v3 = (struct s_1419f94b0_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return;
}
