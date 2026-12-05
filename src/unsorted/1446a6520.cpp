#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a6520.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/140421850.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140876f40.h"
#include "unsorted/140955bc0.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140d64c60.h"
#include "unsorted/140e4f3f0.h"
#include "unsorted/14101e810.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/141de4d80.h"
#include "unsorted/142d46840.h"
#include "unsorted/142e8ffa0.h"
#include "unsorted/14469e450.h"
#include "unsorted/1446a7820.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e58980.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/14526f770.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da5b0.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/145451d40.h"
#include "unsorted/145451dc0.h"

int32_t class_146660fc0::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    struct class_146660fc0 *self = this;
    int32_t v1, v19, v66, v69;
    uint64_t v2, v4, v7, v13, v21, v31, v33, v39, v40, v42, v43, v46, v47, v50, v51, v56, v67, v76;
    void *v3, *v11, *v25, *v55, *v74, *v75;
    struct s_1446a6520_33 *v5;
    struct s_1446a6520_32 *v6;
    uint32_t v8, v9, v10, v22, v23, v24, v32, v35, v36, v37, v38, v44, v45, v48, v53, v54, v70, v72, v73,
        v93, v96;
    uint8_t v12, v15, v16, v17, v28, v49, v52, v94;
    float v14, v18, v60, v61, v87;
    struct s_1446a6520_34 *v20;
    struct s_1446a6520_35 *v26;
    struct s_1446a6520_36 *v27;
    uint128_t v29, v57, v58, v59, v62, v63, v64, v65, v78, v79, v80, v81, v82, v83, v84, v85, v88, v89,
        v90, v95;
    struct s_1446a6520_37 *v30;
    struct s_1446a6520_42 *v34;
    struct s_144efaf60_0 *v41;
    int64_t v68;
    struct s_1446a6520_38 *v71;
    struct s_14109b1e0_0 *v77;
    struct s_1446a6520_39 *v86;
    bool v91;
    struct s_1446a6520_41 *v92;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)self))->vf7(a2, a3);
    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        v2 = sub_141023310(a2);
        v3 = ((char *)((void *)a2)) + 0x2b70;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)((void *)a2)) + v7 + 5336);
            if (v8 == 0x1ffff) goto continue_1446a65e4;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v6->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_1446a65e4;
            v11 = (void *)v6->f0x0_64;
            if (v11 == NULL) goto continue_1446a65e4;
            v5 = (struct s_1446a6520_33 *)sub_140955bc0(((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v6->f0x8_32)));
            if (v5 == NULL || v5->f0x2b58_32 != 1) goto continue_1446a65e4;
            v12 = (v5->f0xb273_8 >> 3) & 1;
            v13 = ((uint64_t)v5 & 0xffffffffffffff00) | v12;
            self->f0x20_8 = v12;
            if (v12 != 0) {
                if (v5->f0xacc0_f32 > 5.0f || (v5->f0xb273_8 & 8) != 0) {
                    return v13;
                }
            }
            v2 = sub_141023310(a2);
            v3 = ((char *)((void *)v5)) + 0xb268;
            v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            goto L_b10;
        continue_1446a65e4:
            v7 = v7 + 40;
        } while ((uint64_t)(((int64_t)v1 << 3) + ((int64_t)v1 << 5)) != v7);
        v2 = sub_141023310(a2);
        v3 = ((char *)((void *)a2)) + 0x2b70;
        v4 = 0;
        v5 = NULL;
    }
L_b10:
    if ((uint8_t)v2 != 0 || *(int32_u *)v3 > 2) {
        if ((uint8_t)v2 != 0 && a2->f0x2bac_8 == 0 && self->f0x58_8 == 0) {
            sub_1446a7080(a2);
        }
        v14 = self->f0x8_f32;
        v15 = self->f0x58_8;
        self->f0x58_8 = 1;
        v16 = 1;
        v17 = (v14 > as_f32((uint32_t)a3)) & (v15 ^ 1);
    } else {
        if (a2->f0x2ba4_32 != 0) {
            if (a2->f0x2ba0_32 == 0) {
                a2->f0x2ba0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        self->f0x58_8 = 0;
        if ((uint8_t)sub_1446a6f90(a2) == 0) {
            v17 = 0;
            goto L_b26;
        }
        sub_1446a6ff0(a2);
        v16 = self->f0x58_8;
        v17 = 0;
    }
    if ((v16 & (uint8_t)v4) == 1 && (int32_t)v5->f0xb268_32 <= 2) {
        sub_140e4f3f0(v5, 3);
    }
L_b26:
    sub_1446a7090(self, a2, v5, v17);
    v13 = sub_14101e8a0(((struct class_146660ef0 *)(self)));
    if ((uint8_t)v13 == 0) {
        return v13;
    }
    v18 = self->f0x8_f32;
    v19 = a2->f0x1c98_32;
    *(uint64_u *)local_c8 = v4;
    if (((v19 > 0) & (v18 * 1000.0f > 120000.0f)) == 1) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = 0;
        do {
            v22 = *(uint32_u *)(((char *)((void *)a2)) + v21 + 5336);
            if (v22 == 0x1ffff) goto continue_1446a677a;
            v23 = v22 & 0x1ffff;
            v24 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v20->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_1446a677a;
            v25 = (void *)v20->f0x0_64;
            if (v25 == NULL) goto continue_1446a677a;
            v26 = (struct s_1446a6520_35 *)sub_14526f770(*(uint32_u *)(((char *)(v25)) + v23 * v20->f0x8_32 + 156));
            if (v26 == NULL) goto continue_1446a677a;
            v27 = (struct s_1446a6520_36 *)v26->f0x1880_64;
            if (v27 != NULL) {
                v27->f0x2a096_8 = v27->f0x2a096_8 & 0xfb;
            }
        continue_1446a677a:
            v21 = v21 + 40;
        } while (((uint64_t)(uint32_t)v19 << 3) + ((uint64_t)(uint32_t)v19 << 5) != v21);
    }
    v28 = *(uint8_t *)local_c8;
    local_e8 = (uint64_t)self;
    if (v28 == 0) {
        *(uint64_u *)local_e0 = 0;
        v29 = 0;
        v30 = NULL;
        v31 = 0;
        *(uint64_u *)local_d8 = 0;
    } else {
        v32 = v5->f0x2a78_32;
        v33 = (uint64_t)v32 & 0x1ffff;
        if (v33 != 0x1ffff) {
            v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
            if (v34 != NULL) {
                v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                v36 = (v35 >> 17) & 0x3ff;
                if (v36 == v32 >> 22) {
                    v37 = v34->f0x30_32;
                    v38 = v35 & v37;
                    if (v38 == v37) {
                        v39 = v34->f0x0_64;
                        if (v39 != 0) {
                            v40 = (uint32_t)v33 * v34->f0x8_32;
                            v41 = (struct s_144efaf60_0 *)VCALL(v5, 48)(v5, v38, v36);
                            if (v41 != NULL) {
                                v42 = v39 + v40;
                                v30 = (struct s_1446a6520_37 *)sub_144efaf60(v41, ((void *)(v42)));
                                if (v30 != NULL) {
                                    v43 = sub_144fd53c0();
                                    v44 = (uint32_t)sub_144dc06d0(v30->f0x50_32, (uint32_t)v43);
                                    v31 = (v42 & 0xffffffffffffff00) | (uint8_t)(v44 > 5000);
                                    if (v44 < 5001) {
                                        *(uint64_u *)local_e0 = 0;
                                    } else {
                                        v45 = v5->f0xb174_32;
                                        local_d0 = (uint64_t)v30;
                                        v46 = sub_144fd53c0();
                                        *(uint32_u *)local_d8 = v45;
                                        v47 = sub_144dc06d0(v45, (uint32_t)v46);
                                        v48 = v5->f0xb178_32;
                                        v49 = (uint32_t)v47 > 0x240c83ff;
                                        v50 = sub_144fd53c0();
                                        v51 = sub_144dc06d0(v48, (uint32_t)v50);
                                        v52 = (uint32_t)v51 > 0x240c83ff;
                                        if ((v49 & v52) != 0) {
                                            *(uint64_u *)local_e0 = 0;
                                        } else {
                                            if ((v49 | v52) == 0) {
                                                v53 = *(uint32_u *)local_d8;
                                                v54 = (uint8_t)sub_144e3f230(v53, v48) != 0 ? v53 : v48;
                                                v51 = sub_144dc06d0(v54, (uint32_t)v50);
                                            }
                                            *(uint64_u *)local_e0 = (v51 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v51 < v44);
                                        }
                                        self = (struct class_146660fc0 *)local_e8;
                                        v30 = (struct s_1446a6520_37 *)local_d0;
                                    }
                                    v29 = *(uint128_t *)(((char *)((void *)v5)) + 0x2ad0);
                                    v55 = ((char *)((void *)self)) + 48;
                                    *(uint128_t *)v55 = 0;
                                    v56 = sub_1405bb340(v5, &local_b8);
                                    *(uint64_u *)local_d8 = v56;
                                    if ((uint8_t)v56 != 0) {
                                        *(uint128_t *)v55 = local_b8;
                                    }
                                    sub_140422040(v30, &local_b8);
                                    self = (struct class_146660fc0 *)local_e8;
                                    *(uint128_t *)(((char *)((void *)self)) + 64) = local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)self)) + 48))) & 7) == 0) goto L_b42;
                                    sub_140422040(v30, &local_98);
                                    v57 = v_fsub32x4(*(uint128_t *)(local_e8 + 48), local_98);
                                    self = (struct class_146660fc0 *)local_e8;
                                    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                    v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                                    v61 = as_f32(rsqrtss(as_u32(v60)));
                                    self->f0x50_f32 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(v61 * v61 * v60, -0.5f, 0.5f), v61, v61) * v60)) + 5.0f, 10.0f);
                                    goto L_b42;
                                }
                            }
                        }
                    }
                }
            }
        }
        v29 = *(uint128_t *)(((char *)((void *)v5)) + 0x2ad0);
        *(uint64_u *)local_e0 = 0;
        v30 = NULL;
        v31 = 0;
        *(uint64_u *)local_d8 = 0;
    }
L_b42:
    local_d0 = (uint64_t)v30;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) == 0) {
        v62 = 0;
    } else {
        v63 = v_fsub32x4(v29, *(uint128_u *)(((char *)((void *)self)) + 48));
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    }
    v66 = a2->f0x1c98_32;
    *(uint64_u *)local_c0 = v31;
    if (((v66 > 0) & (uint8_t)v31) != 1) {
        *(uint32_u *)(local_e8 + 84) = 0;
    } else {
        v67 = *(uint64_u *)local_e0;
        *(uint64_u *)local_e0 = (v67 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v67;
        v68 = 0;
        v69 = 0;
        for (;;) {
            v70 = *(uint32_u *)(((char *)((void *)a2)) + 5320 + v68 * 40 + 16);
            if (v70 != 0x1ffff) {
                v71 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v72 = v70 & 0x1ffff;
                v73 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2));
                if ((~v73 & v71->f0x30_32) == 0 && (v73 & 0x7fe0000) == (v70 & 0xfffe0000)) {
                    v74 = (void *)v71->f0x0_64;
                    if (v74 != NULL) {
                        v75 = ((char *)(v74)) + v72 * v71->f0x8_32;
                        v76 = sub_14526f780(*(uint32_u *)(((char *)(v75)) + 156));
                        if (v76 != 0) {
                            v77 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v76)));
                            sub_14109b1c0(v77, 111, 0, 3000, 5);
                            v78 = *(uint128_t *)(((char *)(v75)) + 112);
                            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v80 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v79, v79, 1, 3)), 0x4200000042000000, v_fneg32x4(v78)), *(uint128_u *)(local_e8 + 48));
                            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            if ((*(uint8_t *)local_e0 & ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v62) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) == 0) {
                                sub_141023060(v77, 0xf5fb7c83, 0, 3000, 5);
                            }
                        }
                        if (((v69 < 1) & *(uint8_t *)local_d8) == 1) {
                            v83 = *(uint128_t *)(((char *)(v75)) + 112);
                            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            sub_140422040(((void *)(local_d0)), &local_a8);
                            v85 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v84, v84, 1, 3)), 0x4200000042000000, v_fneg32x4(v83)), local_a8);
                            v86 = (struct s_1446a6520_39 *)local_e8;
                            v87 = v86->f0x50_f32;
                            v88 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                            v90 = (uint128_t)as_u32(v87 * v87);
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), v_shuffle32x4(v90, v90, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v68 = v68 + 1;
                                if (v68 < (int32_t)a2->f0x1c98_32) {
                                    v69 = 0;
                                    continue;
                                }
                                *(uint32_u *)(local_e8 + 84) = 0;
                                goto L_b61;
                            }
                            if (v86->f0x54_32 != 0) {
                                v69 = 1;
                            } else {
                                v86->f0x54_32 = *(uint32_u *)&g_14abbef40;
                                v69 = 1;
                            }
                        }
                    }
                }
            }
            v68 = v68 + 1;
            if (v68 >= (int32_t)a2->f0x1c98_32) break;
        }
        if (v69 <= 0) {
            *(uint32_u *)(local_e8 + 84) = 0;
        }
    }
L_b61:
    v91 = (uint8_t)*(uint64_u *)local_c8 == 0;
    if (!v91) {
        v5->f0xb254_32 = (v5->f0xb254_32 & 0xfffffffd) + ((uint64_t)*(uint8_t *)local_c0 << 1);
    }
    v92 = (struct s_1446a6520_41 *)local_e8;
    v92->f0x20_8 = 0;
    v93 = v92->f0x54_32;
    if (v93 == 0) {
        v94 = 0;
    } else {
        v95 = sub_1452da5b0(*(uint32_u *)&g_14abbef40, v93);
        if (as_f32((uint32_t)v95) >= 0.1f) {
            v92->f0x20_8 = 1;
            v94 = 8;
        } else {
            v94 = 0;
        }
    }
    if (!v91) {
        if (v5->f0xacc0_f32 > 60.0f) {
            v92->f0x20_8 = 1;
            v94 = 8;
        }
        v5->f0xb273_8 = (v5->f0xb273_8 & 0xf7) | v94;
    }
    v96 = (uint32_t)sub_144fd53c0() + 1000;
    *(v256_u *)(((char *)((void *)a2)) + 0x29e8) = *(v256_t *)&g_14617fe00;
    a2->f0x2a08_32 = 0x40800000;
    *(uint64_u *)(((char *)((void *)a2)) + 0x2a0c) = 0xbb8000003e8;
    *(uint64_u *)(((char *)((void *)a2)) + 0x2a14) = 0xbb8000000fa;
    a2->f0x2a1c_32 = v96;
    return (uint64_t)v96;
}

void class_146660fc0::vf9(uint64_t a2, void *a3)
{
    void *v1;
    uint8_t local_58[32];

    sub_14101ec80(a3, 0x72c90b9c, 1.0f, 2000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint32_u *)&local_58[16] = 0x1ffff;
        *(uint32_u *)&local_58[28] = 0;
        *(uint128_t *)local_58 = *(uint128_t *)v1;
        *(uint64_u *)&local_58[20] = 0xa40c00000;
        sub_14101ec80(a3, 0xc7f2706f, 25.0f, 5000, 0, 1, ((uint64_t)(local_58)), 1);
    }
    return;
}

void *class_146660fc0__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9b2d56e4;
    return a2;
}

void class_146660fc0__vf16(uint64_t a1, struct s_1446a6f20_1 *a2, uint64_t a3)
{
    uint64_t v1;

    sub_14469ea40(a2->f0x9c_32, (uint8_t)a3);
    v1 = sub_14526f780(a2->f0x9c_32);
    if (((uint8_t)(((uint32_t)a3 & 8) >> 3) & (v1 != 0)) == 1) {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 53, 0, 3000, 21);
    }
    return;
}

int8_t sub_1446a6f90(struct s_1446a6f90_0 *a1)
{
    struct s_1446a6f90_32 *v1;
    struct s_1446a6f90_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1446a6f90_32 *)sub_141023780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446a6f90_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x5de1_8 == 0) {
        v3 = a1->f0x2ba0_32;
        if (v3 != 0) {
            v4 = sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40);
            return (uint32_t)v4 > 999;
        }
    }
    return 0;
}

uint64_t sub_1446a6ff0(struct s_141023780_0 *a1)
{
    struct s_142d4b010_1 *v1;
    struct s_142d4b010_0 *v2;
    uint64_t v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_142d4b010_1 *)sub_141023780(a1);
    if (v1 != NULL) {
        v2 = (struct s_142d4b010_0 *)sub_142e8ffa0(((struct s_140014c20_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1, 65, 3.4028235e38f);
        if (v2 == NULL) {
            v1 = (struct s_142d4b010_1 *)v2;
        } else {
            v3 = sub_142d4b010(v2, v1);
            if ((uint8_t)v3 == 0) {
                v1 = (struct s_142d4b010_1 *)v3;
            } else {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_1446a7820;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                local_30 = (uint64_t)v1;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                v1 = (struct s_142d4b010_1 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1446a7080(struct s_1446a7080_0 *a1)
{
    a1->f0x2bac_8 = 1;
    return;
}

void sub_1446a7090(struct class_146660fc0 *a1, struct s_1446a7090_1 *a2, struct s_1446a7090_2 *a3, uint8_t a4)
{
    uint64_t v1, v16, v17, v19, v21, v22, v23, v24, v25, v34, v35, v36, v38, v39, v46, v48, v50, v51,
        v57, v59, v60, v62, v63, v70, v72, v74, v75, v80;
    uint128_t v2, v11, v12, v13;
    int64_t v3, v41, v42, v43, v44, v45, v47, v49, v65, v66, v67, v68, v69, v71, v73;
    uint32_t v4, v6, v7, v10, v15, v20, v26, v28, v31, v40, v53, v54, v55, v64, v77, v78, v79, v81;
    struct s_1446a7090_32 *v5;
    void *v8, *v9;
    int32_t v14, v27, v29;
    float v18, v37, v61;
    struct s_1446a7090_33 *v30;
    struct s_1446a7090_34 *v32;
    struct s_1446a7090_35 *v33;
    struct s_1446a7090_37 *v52;
    struct s_1446a7090_38 *v56;
    struct s_14109b1e0_0 *v58;
    struct s_1446a7090_36 *v76;
    uint8_t local_418[48];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b0[804];
    uint128_t local_88;

    *(uint8_t *)&local_418[47] = a4;
    if (a3 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_1451ad2b0(a3->f0x2a78_32)));
    if (v1 == 0) {
        return;
    }
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_3c8);
    *(uint32_u *)&local_3b0[800] = 0;
    if ((int32_t)a2->f0x1c98_32 < 1) {
        return;
    }
    v2 = local_3c8;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a2)) + 5320 + v3 * 40 + 16);
        if (v4 == 0x1ffff) goto continue_b22;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b22;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b22;
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        local_3e8 = *(uint128_t *)(((char *)(v9)) + 112);
        sub_144dc3790(&local_3e8, &local_3d8);
        v10 = *(uint32_u *)(((char *)(v9)) + 156);
        v11 = v_fsub32x4(local_3d8, v2);
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((uint8_t)sub_145451d40(v10, 33) != 0) {
            v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + as_f32((uint32_t)v13)), 0, 32);
        }
        if (sub_144dd7510(v10) != 0) {
            v13 = 0x4cbebc20;
        }
        if ((uint8_t)sub_145451d40(v10, 34) == 0) {
            if ((uint8_t)sub_14534c8f0(((struct s_1400016d0_33 *)(v9))) != 0) {
                v13 = 0x4cbebc20;
            }
        }
        v14 = *(uint32_u *)&local_3b0[800];
        v15 = v14 + 1;
        *(uint32_u *)&local_3b0[800] = v15;
        v16 = (uint64_t)local_418 + ((int64_t)v14 << 4);
        *(ptr_u *)(v16 + 104) = v9;
        *(uint32_u *)(v16 + 112) = v13;
        if (v14 < 1) goto continue_b22;
        v17 = (uint64_t)local_418 + ((uint64_t)v15 << 4);
        v18 = *(float_u *)(v17 + 96);
        v19 = *(uint64_u *)(v17 + 88);
        v20 = *(uint32_u *)(v17 + 100);
        v21 = (uint64_t)v15 - 2;
        v22 = (uint64_t)v15 - 1;
        for (;;) {
            v23 = v21 >> 1;
            v24 = (uint64_t)local_418 + (v23 << 4);
            if (!(*(float_u *)(v24 + 112) > v18)) break;
            *(uint128_u *)(local_418 + (v22 << 4) + 104) = *(uint128_u *)(v24 + 104);
            if (v21 <= 1) {
                v22 = 0;
                break;
            }
            v21 = v23 - 1;
            v22 = v23;
        }
        v25 = (uint64_t)local_418 + (v22 << 4);
        *(uint64_u *)(v25 + 104) = v19;
        *(float_u *)(v25 + 112) = v18;
        *(uint32_u *)(v25 + 116) = v20;
    continue_b22:
        v3 = v3 + 1;
    } while (v3 < (int32_t)a2->f0x1c98_32);
    v26 = *(uint32_u *)&local_3b0[800];
    if (v26 == 0) {
        return;
    }
    v27 = 2;
    v28 = v26;
    v29 = 3;
    do {
        if (v27 < 1) {
            if (v29 < 1) {
                v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3b0 + ((int64_t)(int32_t)v28 << 4) - 16)));
                *(uint32_u *)&local_3b0[800] = v28 - 1;
                v31 = v30->f0x9c_32;
                v32 = (struct s_1446a7090_34 *)sub_1409ebe80(v31);
                if (v32 != NULL) {
                    if (v32->f0xfa_8 == 0) {
                        if ((uint8_t)sub_1410211a0(v31, 48) != 0) goto L_b85;
                        sub_140d00480(v30, 48);
                        goto L_b85;
                    }
                }
                if ((uint8_t)sub_1410211a0(v31, 98) == 0) {
                    if (sub_144e58980(v31) == 0) {
                        sub_140d00480(v30, 98);
                        v33 = (struct s_1446a7090_35 *)sub_144edb7b0(v30->f0x9c_32);
                        if (v33 != NULL) {
                            sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v33)) + 5408)));
                            v33->f0x15a0_32 = 2000;
                            v33->f0x1520_8 = v33->f0x1520_8 | 0x10;
                        }
                    }
                }
            L_b85:
                v34 = ((uint64_t)(sub_144edb7b0(v30->f0x9c_32)));
                if (v34 == 0 || a1->f0x58_8 != 0) {
                    v27 = 0;
                    goto continue_b81;
                }
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v34))))), 35, 0, 1000, 21);
                v27 = 0;
                goto continue_b81;
            }
            if ((int32_t)v28 >= 2) {
                v35 = (uint64_t)v28 << 4;
                v36 = (uint64_t)local_418 + v35;
                v37 = *(float_u *)(v36 + 96);
                v38 = v36 + 88;
                v39 = *(uint64_u *)v38;
                v40 = *(uint32_u *)(v36 + 100);
                *(uint128_u *)v38 = *(uint128_u *)local_3b0;
                v41 = v35 - 16;
                v42 = (v41 >> 4) - 1;
                v43 = v42 >> 1;
                if (v43 < 1) {
                    v44 = 0;
                } else {
                    v45 = 0;
                    do {
                        v46 = v45 << 1;
                        v47 = v46 + 2;
                        v44 = v46 + 1;
                        if (!(*(float_u *)(local_418 + (v47 << 4) + 112) > *(float_u *)(local_418 + (v44 << 4) + 112))) {
                            v44 = v47;
                        }
                        *(uint128_u *)(local_418 + (v45 << 4) + 104) = *(uint128_u *)(local_418 + (v44 << 4) + 104);
                        v45 = v44;
                    } while (v45 < v43);
                }
                if (((uint8_t)v41 & 0x10) == 0 && v44 == v43) {
                    *(uint128_u *)(local_418 + (v43 << 4) + 104) = *(uint128_u *)(local_418 + (v42 << 4) + 104);
                    v44 = v42;
                }
                if (v44 >= 1) {
                    for (;;) {
                        v48 = v44 - 1;
                        v49 = v48 >> 1;
                        v50 = (uint64_t)local_418 + (v49 << 4);
                        if (!(*(float_u *)(v50 + 112) > v37)) break;
                        *(uint128_u *)(local_418 + (v44 << 4) + 104) = *(uint128_u *)(v50 + 104);
                        if (v48 <= 1) {
                            v44 = 0;
                            break;
                        }
                        v44 = v49;
                    }
                }
                v51 = (uint64_t)local_418 + (v44 << 4);
                *(uint64_u *)(v51 + 104) = v39;
                *(float_u *)(v51 + 112) = v37;
                *(uint32_u *)(v51 + 116) = v40;
                v28 = *(uint32_u *)&local_3b0[800];
            }
            v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3b0 + ((int64_t)(int32_t)v28 << 4) - 16)));
            *(uint32_u *)&local_3b0[800] = v28 - 1;
            v53 = v52->f0x9c_32;
            if ((uint8_t)sub_1410211a0(v53, 98) != 0) {
                v54 = v53;
            } else {
                sub_140d00480(v52, 98);
                v55 = v52->f0x9c_32;
                v56 = (struct s_1446a7090_38 *)sub_144edb7b0(v55);
                if (v56 == NULL) {
                    v54 = v55;
                } else {
                    sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v56)) + 5408)));
                    v56->f0x15a0_32 = 2000;
                    v56->f0x1520_8 = v56->f0x1520_8 | 0x10;
                    v54 = v52->f0x9c_32;
                }
            }
            v29 = v29 - 1;
            v57 = ((uint64_t)(sub_144edb7b0(v54)));
            if (v57 == 0) {
                v27 = 0;
                goto continue_b81;
            }
            if (a1->f0x58_8 == 0) {
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v57))))), 35, 0, 1000, 21);
            }
            if (*(uint8_t *)&local_418[47] == 0) {
                v27 = 0;
                goto continue_b81;
            }
            v58 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v57)));
            *(uint32_u *)&local_418[32] = 21;
            v27 = 0;
        } else {
            if ((int32_t)v28 >= 2) {
                v59 = (uint64_t)v28 << 4;
                v60 = (uint64_t)local_418 + v59;
                v61 = *(float_u *)(v60 + 96);
                v62 = v60 + 88;
                v63 = *(uint64_u *)v62;
                v64 = *(uint32_u *)(v60 + 100);
                *(uint128_u *)v62 = *(uint128_u *)local_3b0;
                v65 = v59 - 16;
                v66 = (v65 >> 4) - 1;
                v67 = v66 >> 1;
                if (v67 < 1) {
                    v68 = 0;
                } else {
                    v69 = 0;
                    do {
                        v70 = v69 << 1;
                        v71 = v70 + 2;
                        v68 = v70 + 1;
                        if (!(*(float_u *)(local_418 + (v71 << 4) + 112) > *(float_u *)(local_418 + (v68 << 4) + 112))) {
                            v68 = v71;
                        }
                        *(uint128_u *)(local_418 + (v69 << 4) + 104) = *(uint128_u *)(local_418 + (v68 << 4) + 104);
                        v69 = v68;
                    } while (v69 < v67);
                }
                if (((uint8_t)v65 & 0x10) == 0 && v68 == v67) {
                    *(uint128_u *)(local_418 + (v67 << 4) + 104) = *(uint128_u *)(local_418 + (v66 << 4) + 104);
                    v68 = v66;
                }
                if (v68 >= 1) {
                    for (;;) {
                        v72 = v68 - 1;
                        v73 = v72 >> 1;
                        v74 = (uint64_t)local_418 + (v73 << 4);
                        if (!(*(float_u *)(v74 + 112) > v61)) break;
                        *(uint128_u *)(local_418 + (v68 << 4) + 104) = *(uint128_u *)(v74 + 104);
                        if (v72 <= 1) {
                            v68 = 0;
                            break;
                        }
                        v68 = v73;
                    }
                }
                v75 = (uint64_t)local_418 + (v68 << 4);
                *(uint64_u *)(v75 + 104) = v63;
                *(float_u *)(v75 + 112) = v61;
                *(uint32_u *)(v75 + 116) = v64;
                v28 = *(uint32_u *)&local_3b0[800];
            }
            v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3b0 + ((int64_t)(int32_t)v28 << 4) - 16)));
            *(uint32_u *)&local_3b0[800] = v28 - 1;
            v77 = v76->f0x9c_32;
            v78 = a1->f0x58_8 != 0 ? (uint32_t)43 : 97;
            if ((uint8_t)sub_1410211a0(v77, v78) != 0) {
                v79 = v77;
            } else {
                sub_140d00480(v76, v78);
                v79 = v76->f0x9c_32;
            }
            v27 = v27 - 1;
            v80 = ((uint64_t)(sub_144edb7b0(v79)));
            if (v80 == 0) goto continue_b81;
            if (a1->f0x58_8 == 0) {
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v80))))), 35, 0, 1000, 21);
            }
            if (*(uint8_t *)&local_418[47] == 0) goto continue_b81;
            v58 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v80)));
            *(uint32_u *)&local_418[32] = 21;
        }
        sub_141023060(v58, 0x8cbc2fdb, 0, 3000, *(uint32_u *)&local_418[32]);
    continue_b81:
        v81 = *(uint32_u *)&local_3b0[800];
        v28 = v81;
    } while (v28 != 0);
    return;
}
