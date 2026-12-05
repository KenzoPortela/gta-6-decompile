#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b77b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051b90.h"
#include "unsorted/140052c00.h"
#include "unsorted/140084350.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140218100.h"
#include "unsorted/1402956d0.h"
#include "unsorted/14038da30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140ae6d40.h"
#include "unsorted/140c23180.h"
#include "unsorted/14329d660.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e68010.h"
#include "unsorted/144e68080.h"
#include "unsorted/144e68830.h"
#include "unsorted/144e70fe0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92460.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145130990.h"
#include "unsorted/1451c9000.h"
#include "unsorted/1455be6f0.h"

int8_t sub_1431b77b0(struct s_1431b77b0_0 *a1)
{
    uint64_t rbp;
    uint64_t rdx;
    struct s_1431b77b0_32 *v1;
    uint64_t v2, v8, v11, v12, v23, v28, v39, v56;
    struct s_1431b77b0_33 *v3, *v18;
    uint8_t v4, v9, v13, v15, v16, v17, v19, v20, v21, v22, v24, v26, v31, v32, v41, v42, v43, v44, v45,
        v46, v47, v50, v51, v52, v58, v62, v63, v67;
    struct s_1431b77b0_34 *v5, *v86;
    struct s_140c24aa0_0 *v6;
    uint128_t v7, v71, v72, v74, v75, v76, v79, v80, v89, v90, v91, v92;
    void *v10, *v33, *v35, *v38, *v40, *v82;
    uint32_t v14, v29, v30, v37, v53, v60, v61, v65, v66, v68, v69;
    struct s_1431b77b0_36 *v25;
    int32_t v27, v54, v55;
    struct s_1431b77b0_37 *v34;
    uint16_t v36;
    struct s_1431b77b0_38 *v48;
    struct s_1431b77b0_39 *v49;
    struct s_1431b77b0_40 *v57;
    struct s_1431b77b0_41 *v59;
    struct s_1431b77b0_42 *v64;
    float v70, v73, v77, v78, v81, v84, v87, v88;
    struct s_1431b77b0_43 *v83;
    struct s_1431b77b0_35 *v85;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = *(ptr_u *)a1->f0x40_64;
    v2 = sub_144e52860(v1->f0x9c_32);
    v3 = (struct s_1431b77b0_33 *)(uint64_t)(uint32_t)v2;
    v4 = (a1->f0xcc_8 & 0xfd) | (uint8_t)((uint32_t)v2 << 1);
    a1->f0xcc_8 = v4;
    a1->f0xcc_8 = (v4 & 0xf7) | ((uint8_t)sub_144e72540(v1->f0x9c_32) << 3);
    v5 = (struct s_1431b77b0_34 *)sub_144f12500(v1->f0x9c_32);
    if (v5 == NULL) {
        return v5 != NULL;
    }
    if ((uint8_t)v2 == 0) {
        if ((a1->f0xc8_8 & 1) == 0) {
            v6 = *(ptr_u *)&g_14ab56e38;
            if (v6 != NULL) {
                v7 = a1->f0x98_32;
                local_78 = *(uint128_t *)((void *)a1 + 16);
                if ((uint8_t)sub_1431b7e90(v1, &local_78, v7, v6) == 0) {
                    rdx = __clobbered_rdx;
                } else {
                    a1->f0xc8_8 = a1->f0xc8_8 | 1;
                    rdx = __clobbered_rdx;
                }
            }
        }
    }
    v8 = v5->f0x8_64 & 0xfffffffffffffff0;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)(v8 + 156);
        v11 = sub_144e72580(*(uint32_u *)v10);
        if ((uint8_t)v11 == 0) {
            v12 = sub_140051b90(*(uint64_u *)(v8 + 32));
            v13 = a1->f0xcc_8;
            v14 = (rbp & 0xffffffffffffff00) | v13;
            if ((uint8_t)v12 == 0) {
                v15 = 0;
            } else {
                v15 = (~v13 << 1) & 4;
            }
        } else {
            v14 = (rbp & 0xffffffffffffff00) | a1->f0xcc_8;
            v15 = 4;
        }
        v16 = ((uint8_t)v14 & 0xfb) | v15;
        a1->f0xcc_8 = v16;
        v17 = (v16 & 0xef) | ((uint8_t)sub_144e70fe0(*(uint32_u *)v10) << 4);
        a1->f0xcc_8 = v17;
        v18 = (struct s_1431b77b0_33 *)sub_144dd7510(*(uint32_u *)v10);
        if (v18 == NULL) {
            a1->f0xcc_8 = v17 & 0x1f;
            v9 = 0;
        } else {
            v19 = v17 | 0x20;
            a1->f0xcc_8 = v19;
            v20 = v18->f0xfa_8;
            v21 = (v19 & 0x7f) | ((v20 < 7) << 7);
            a1->f0xcc_8 = v21;
            if (v20 > 6) {
                v22 = v21 & 0xbf;
            } else {
                if ((uint8_t)sub_144e68080(v18) != 0) {
                    v23 = sub_144e68010(v18);
                    if ((uint8_t)v23 != 0) {
                        v24 = (0.05f > v5->f0x980_f32) << 6;
                        goto L_b21;
                    }
                }
                v24 = 0;
            L_b21:
                v22 = (a1->f0xcc_8 & 0xbf) | v24;
            }
            a1->f0xcc_8 = v22;
            v3 = v18;
            v9 = v18->f0xfa_8 == 8;
        }
        v25 = (struct s_1431b77b0_36 *)sub_144da10f0(*(uint32_u *)v10);
        if (v25 == NULL) {
            v26 = 0;
        } else {
            if ((int64_t)v25->f0x3c0_64 < 0) {
                v27 = v25->f0x3b8_32;
                if (v27 >= 1) {
                    v28 = 0;
                    do {
                        v29 = *(uint32_u *)((void *)v25 + (v28 << 2) + 848);
                        if ((v29 & 0xffff0000) == 0xbf0000) {
                            v30 = v29;
                            goto L_b26;
                        }
                        v28 = v28 + 1;
                    } while ((uint64_t)v27 != v28);
                }
            }
            v30 = 0xffffffff;
        L_b26:
            v26 = v30 != -1;
        }
        v31 = (a1->f0xcd_8 & 0xfe) | v26;
        a1->f0xcd_8 = v31;
        v32 = (v31 & 0xfd) | ((uint8_t)sub_144e92460(*(uint32_u *)v10) << 1);
        a1->f0xcd_8 = v32;
        rdx = __clobbered_rdx;
        v3 = (struct s_1431b77b0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v32);
    }
    v33 = (void *)(v8 + 156);
    v34 = (struct s_1431b77b0_37 *)sub_144e23bb0(*(uint32_u *)v33);
    if (v34 != NULL && (v34->f0x10_8 & 1) != 0) {
        v35 = (void *)sub_145130f70(v34, 0);
        v36 = 256;
        if (v35 != NULL) {
            v37 = (uint32_t)sub_1455be6f0(v35);
            if (v37 <= 3) {
                v36 = (uint64_t)0x400020001000800 >> ((uint8_t)(v37 << 4) & 0x3f);
            }
        }
        a1->f0xc2_16 = a1->f0xc2_16 | v36;
        rdx = __clobbered_rdx;
    }
    v38 = (void *)a1->f0x40_64;
    v39 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v40 = v38 + v39;
    v41 = *(uint8_t *)(v40 + 24);
    if (v41 != 30) {
        v42 = v41;
    } else {
        v43 = *(uint8_t *)(v40 + 25);
        if (v43 != 30) {
            v42 = v43;
        } else {
            v44 = *(uint8_t *)(v40 + 26);
            if (v44 != 30) {
                v42 = v44;
            } else {
                v45 = *(uint8_t *)(v40 + 27);
                if (v45 != 30) {
                    v42 = v45;
                } else {
                    v46 = *(uint8_t *)(v40 + 28);
                    if (v46 != 30) {
                        v42 = v46;
                    } else {
                        v47 = *(uint8_t *)(v40 + 29);
                        if (v47 == 30) goto L_b60;
                        v42 = v47;
                    }
                }
            }
        }
    }
    v48 = *(ptr_u *)(v38 + ((uint64_t)v42 << 3) + 160);
    if (v48 != NULL) {
        sub_1451c9000(v5, v48);
        v49 = (struct s_1431b77b0_39 *)sub_144e68850(v1->f0x9c_32);
        if (v49 == NULL) {
            v50 = v48->f0x119_8;
        } else {
            v51 = (v48->f0x119_8 & 0xdf) | ((v49->f0x10_8 << 4) & 0x20);
            v48->f0x119_8 = v51;
            v50 = v51;
        }
        v52 = a1->f0xca_8;
        v53 = v5->f0x218_32;
        v54 = *(uint32_u *)(g_1463d17e0 + ((uint64_t)v52 << 2));
        v55 = (v53 >> 23) & 2;
        v48->f0x118_8 = v52 != 3 ? (v54 > v55 ? v54 : v55) : (v54 < v55 ? v54 : v55);
        v48->f0x119_8 = (v50 & 0xbf) | (((v53 & 0x6000000) != 0) << 6);
        if (v9 != 0) {
            v56 = v5->f0x8_64 & 0xfffffffffffffff0;
            v57 = (struct s_1431b77b0_40 *)sub_144dd7510(*(uint32_u *)v33);
            v58 = *(uint8_t *)(v56 + 48);
            v59 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v58 << 3));
            v60 = (uint32_t)((v56 - v59->f0x0_64) / v59->f0x8_32) << 2;
            v61 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v58 << 4)) + ((uint64_t)(v60 >> 5) << 2));
            v62 = (uint8_t)v60 & 0x1f;
            if (((uint8_t)lshr32(~v61, v62) & 3) != 0 || (shl32(4, v62) & v61) == 0) {
                v63 = v57->f0x30_8;
                v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v63 << 3));
                v65 = (uint32_t)(((uint64_t)v57 - v64->f0x0_64) / v64->f0x8_32) << 2;
                v66 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v63 << 4)) + ((uint64_t)(v65 >> 5) << 2));
                v67 = v65 & 0x1c;
                v68 = shl32(4, v67);
                if (((uint8_t)lshr32(~v66, v67) & 3) != 0 || (v68 & v66) == 0) {
                    v69 = lshr32(v66, v67);
                    if ((((v68 & v66) != 0) | ((v69 & 1) | ((v69 & 2) >> 1))) == 0) goto L_b53;
                }
            }
            v70 = *(float_u *)&g_149a62e30;
            v71 = *(uint128_t *)&g_149a62e00;
            v72 = sub_140ae6ec0(v70);
            v73 = a1->f0x98_f32;
            v74 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v71);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
            v78 = as_f32(rsqrtss(as_u32(v77)));
            v79 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v78 * v78 * v77, -0.5f, 0.5f), v78, v78) * v77), 0, 32);
            v80 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v77), 0, 32) & v79;
            v81 = (v73 + as_f32((uint32_t)VCALL(v57, 66)(v57, v80, v79, 1.1754944e-38f))) / (as_f32((uint32_t)v80) * as_f32((uint32_t)v72));
            if (as_f32((uint32_t)as_u128(atanf(v81))) * 57.29578f / v70 >= 0.01f) {
                v48->f0x119_8 = v48->f0x119_8 | 0x40;
            }
        }
    L_b53:
        if (*(uint8_t *)&g_146b55c5c == 1 && *(uint8_t *)&g_14800a198 == 1) {
            v82 = *(ptr_u *)(v8 + 40);
            v83 = (struct s_1431b77b0_43 *)VCALL(v82, 35)(v82);
            if (v83 != NULL) {
                if (a1->f0x86_8 == 4) {
                    v84 = v83->f0x38_f32;
                    if (v84 != 1.0f) {
                        v48->f0x9a_8 = 3;
                        v48->f0xa0_32 = 0x3f800000;
                        v48->f0xe2_8 = v48->f0xe2_8 | 4;
                    }
                }
            }
        }
    }
L_b60:
    v85 = *(ptr_u *)(v8 + 32);
    if ((uint8_t)sub_144ead9e0(v85->f0x264_32) == 0) {
        return v5 != NULL;
    }
    v86 = (struct s_1431b77b0_34 *)sub_144e63cf0(v85, *(uint32_u *)v33);
    if (v86 != NULL && (uint8_t)(v86->f0xc_8 - 1) <= 1) {
        v87 = a1->f0xb8_f32 - a1->f0xa8_f32;
        VCALL(v86, 16)(v86, local_88);
        v88 = *(float_u *)&local_88[4];
        if (v87 / (v88 + 1.1920929e-7f) > 0.95f) {
            v89 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v89), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89, v89), *(uint128_u *)local_88);
            v91 = *(uint128_t *)((void *)a1 + 16);
            v92 = v_shuffle32x4(v90, v90, 0, 2, 5, 7);
            *(uint128_t *)((void *)a1 + 160) = v_fsub32x4(v91, v92);
            *(uint128_t *)((void *)a1 + 176) = v_fadd32x4(v92, v91);
            a1->f0x98_f32 = f32_max_x86(v88 * 0.5f, 1e-6f);
        }
    }
    return v5 != NULL;
}

int8_t sub_1431b7e90(struct s_1431b7e90_0 *a1, struct s_1431b7e90_1 *a2, uint128_t a3, struct s_140c24aa0_0 *a4)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;

    if (sub_140c24aa0(a4) == 0 || a1->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = a2->f0x0_32;
        local_38 = a2->f0x4_64;
        if ((uint8_t)sub_144e3bf50(v2, &local_38, a3) != 0) {
            v3 = sub_1432a85b0(a1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
        v1 = 0;
    }
    return v1;
}
