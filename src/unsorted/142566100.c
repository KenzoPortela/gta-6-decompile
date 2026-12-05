#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142566100.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140051960.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017df60.h"
#include "unsorted/140193d70.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140604a50.h"
#include "unsorted/140cdbd90.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141ba2310.h"
#include "unsorted/1425590b0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144eca4e0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14515d910.h"
#include "unsorted/14553f3e0.h"
#include "unsorted/145ed9ad0.h"

int32_t sub_142566100(struct s_142566100_0 *a1, uint64_t a2, struct s_142566100_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *rbp;
    uint64_t v1, v3, v5, v9, v12, v20, v22, v23, v26, v30, v42, v49, v50, v51, v52, v56, v60, v72, v83;
    struct s_142566100_32 *v2;
    bool v4, v8, v21;
    uint8_t v6, v28, v46;
    struct s_142566100_36 *v7;
    struct s_142566100_33 *v10;
    struct s_142566100_35 *v11, *v16;
    uint32_t v13, v14, v17, v25, v27, v29, v41, v44, v53, v69;
    uint16_t v15, v34, v58, v61, v73, v74, v75;
    struct class_14651c7e0 *v18;
    struct class_14651c7e0 *v19;
    struct s_142566100_38 *v24;
    struct s_142566100_39 *v31;
    struct s_142566100_40 *v32;
    float v33, v39;
    struct s_142566100_42 *v35;
    int16_t v36;
    void *v37, *v82;
    uint128_t v38, v40, v45, v47, v62, v63, v64, v65, v66, v67, v68, v76, v77, v78, v79, v80, v81;
    struct s_142566100_43 *v43;
    struct class_14651c7e0 *v48;
    struct s_142566100_45 *v54;
    int32_t v55;
    struct s_142566100_46 *v57;
    struct s_142566100_48 *v59;
    struct s_142566100_50 *v70;
    struct s_142566100_51 *v71;
    uint8_t local_98[8];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141ba2310(a1) == 0) {
        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    }
    v1 = a7;
    if ((uint16_t)v1 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 808)) {
        return 0;
    }
    v2 = (struct s_142566100_32 *)a8;
    v3 = a6;
    v4 = v2 == NULL;
    if (!v4) {
        if ((uint8_t)sub_1450e1330(v2, 243) != 0) {
            if ((uint8_t)sub_1450e1330(v2, 16) == 0) {
                v5 = sub_1450e1330(v2, 17);
                goto L_b10;
            }
        }
        v6 = a1 == NULL;
        v7 = (struct s_142566100_36 *)v2->f0x28_64;
        goto L_b26;
    }
    v5 = 0;
L_b10:
    v8 = a1 == NULL;
    v6 = v8;
    if (!v8 && (uint8_t)v5 == 0) {
        if (a1->f0x30_8 == 3) {
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v9 + 8) == (uint16_t)(v3 >> 16)) {
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    v11 = *(ptr_u *)(v10->f0x8_64 + 32);
                    if (v11 == NULL) {
                        v12 = 0;
                    } else if ((uint16_t)(v3 >> 32) == 0xfffe) {
                        rbp = (void *)v11->f0x0_64;
                        v13 = v3 >> 48;
                        VTCALL(rbp, 9)(v11, v13 != 0xffff ? v13 : 0,   &v12);
                    } else if (v11->f0x10_8 != 6) {
                        rbp = (void *)v11->f0x0_64;
                        v14 = v3 >> 48;
                        VTCALL(rbp, 9)(v11, v14 != 0xffff ? v14 : 0,   &v12);
                    } else {
                        v15 = (uint16_t)sub_1403dc2f0(v10, v3 >> 32);
                        if (v15 == 0xffff) {
                            v12 = 0;
                        } else if (v15 >= v11->f0x9a_16) {
                            v12 = 0;
                        } else {
                            v16 = *(ptr_u *)(v11->f0x70_64 + ((uint64_t)v15 << 3));
                            if (v16 == NULL) {
                                v12 = 0;
                            } else {
                                rbp = (void *)v16->f0x0_64;
                                v17 = v3 >> 48;
                                VTCALL(rbp, 9)(v16, v17 != 0xffff ? v17 : 0,   &v12);
                            }
                        }
                    }
                    v18 = *(ptr_u *)&g_14a9b33c0;
                    if ((uint8_t)v18->vt->vf13(v18, v12, 0xf534a97e)   != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v4) {
        v7 = NULL;
    } else {
        v7 = (struct s_142566100_36 *)v2->f0x28_64;
    }
L_b26:
    if ((*(uint8_t *)(a3->f0x10_64 + 360) & 0x40) != 0) {
        if (v6 != 0) {
            return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
    } else {
        v19 = *(ptr_u *)&g_14a9b33c0;
        local_90 = (uint64_t)v7;
        *(uint8_t *)local_98 = v6;
        v20 = v19->f0x10_64 & v1;
        v21 = v20 >= v19->f0x18_32;
        if (v21) {
            v22 = 0;
        } else {
            v22 = v20;
        }
        v23 = v19->f0x1c_32;
        v24 = (struct s_142566100_38 *)v19->f0x20_64;
        v25 = *(uint32_u *)((void *)v24 + v22 * v23 + 64);
        if ((uint8_t)sub_144dd7660(v25, 1) == 0) {
        } else {
            if (v21) {
                v26 = 0;
            } else {
                v26 = v20;
            }
            v27 = *(uint32_u *)((void *)v24 + v26 * v23 + 64);
            if ((uint8_t)sub_144dd7660(v27, 0) == 0) {
                return 0;
            }
            rbp = NULL;
        }
        if (v21) {
            v28 = *(uint8_t *)local_98;
            if (!(v24->f0x78_f32 >= 100.0f)) goto L_b33;
            v20 = 0;
        } else {
            v28 = *(uint8_t *)local_98;
            if (!(*(float_u *)((void *)v24 + v20 * v23 + 120) >= 100.0f)) goto L_b33;
        }
        v29 = *(uint32_u *)((void *)v24 + v20 * v23 + 136) & 0x10;
        if ((v28 | (v29 == 0)) == 0) {
            rbp = (void *)(uint64_t)v29;
        } else {
            return v29 >> 4;
        L_b33:
            if (v28 != 0) {
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
        }
        v3 = a6;
        v2 = (struct s_142566100_32 *)a8;
        if (a1->f0x30_8 != 4) {
            v7 = (struct s_142566100_36 *)local_90;
        } else {
            v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v30 + 8) == (uint16_t)(v3 >> 16)) {
                v31 = *(ptr_u *)v30;
                if (v31 != NULL && (v31->f0xfb_8 & 4) != 0) {
                    v32 = (struct s_142566100_40 *)local_90;
                    if (v32 == NULL) {
                        v33 = 0.0f;
                    } else {
                        v33 = *(float_u *)(v32->f0x10_64 + 276);
                    }
                    if ((uint8_t)VCALL(v31, 22)(v31, (uint32_t)v3 >> 16)   != 0) {
                        v34 = (uint16_t)sub_140193d70(v31, v3, 1);
                        if (v34 != 0xffff) {
                            v35 = (struct s_142566100_42 *)v31->f0x1a8_64;
                            v36 = *(uint16_u *)(v35->f0x28_64 + ((uint32_t)((uint64_t)v34 * 5) << 4) + 72);
                            if (v36 != -1) {
                                v37 = (void *)v35->f0x20_64;
                                v38 = VCALL(v31, 166)(v31, (uint32_t)v36);
                                if ((int8_t)v31->f0x1b9_8 < 0) {
                                    v39 = 101.0f;
                                } else {
                                    v39 = as_f32((uint32_t)v38) * v33;
                                }
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v37 + (int64_t)v36 * 112 + 48),   &v40);
                                if (!(as_f32((uint32_t)v40) > 0.0f)) {
                                    v40 = 0x7f7fffff;
                                }
                                if (as_f32((uint32_t)v40) >= v39) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
            v41 = a1->f0x9c_32;
            v42 = sub_144dd11b0(v41);
            v7 = (struct s_142566100_36 *)local_90;
            if ((uint8_t)v42 == 0) {
                rbp = (void *)(uint64_t)v41;
            } else {
                v43 = (struct s_142566100_43 *)sub_144de6230(v41);
                if (v43 != NULL && v43->f0x30_8 == 3) {
                    rbp = (void *)(uint64_t)v41;
                    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                }
                rbp = (void *)(uint64_t)v41;
            }
        }
    }
    v44 = a1->f0x30_32;
    v45 = *(uint128_t *)a5;
    if (((uint32_t)28 >> (v44 & 0x1f)) & 1) {
        if ((uint8_t)sub_144fa4c80(a1, 40) != 0) {
            return 0;
        }
        v46 = a1->f0x30_8;
    } else {
        v46 = v44;
    }
    v47 = v_shuffle32x4(v45, a4, 0, 1, 2, 4);
    if (v46 == 2) {
        if (a1->f0xfa_8 == 8) {
            return 0;
        }
        v48 = *(ptr_u *)&g_14a9b33c0;
        v49 = v1 & v48->f0x10_64;
        if (v49 >= v48->f0x18_32) {
            v49 = 0;
        }
        v50 = sub_144dd7660(*(uint32_u *)(v48->f0x20_64 + v48->f0x1c_32 * v49 + 64), 2);
        if (v2 != NULL) {
            v51 = sub_1450e1330(v2, 16);
            if ((uint8_t)v51 != 0) {
                v52 = (v51 & 0xffffffffffffff00) | 1;
            } else {
                v52 = sub_1450e1330(v2, 17);
            }
            if (((uint8_t)v50 & (uint8_t)v52) != 0) {
                return 0;
            }
        }
        v53 = a1->f0x9c_32;
        *(uint64_u *)local_98 = sub_144e25990(v53);
        v54 = (struct s_142566100_45 *)sub_14515d910(v53);
        v46 = 2;
        if (v54 == NULL) {
            rbp = (void *)(uint64_t)v53;
        } else {
            v55 = v54->f0x94_32;
            if (v55 < 1) {
                rbp = (void *)(uint64_t)v55;
            } else {
                v56 = 0;
                do {
                    v57 = *(ptr_u *)(v54->f0x98_64 + (v56 << 3));
                    v58 = v57->f0x11ae_16;
                    v59 = *(ptr_u *)(*(uint64_u *)local_98 + 24);
                    v60 = sub_140193d70(v59, v3, 1);
                    if ((uint16_t)v60 == 0xffff) {
                        v61 = 0xffff;
                    } else {
                        v61 = *(uint16_u *)(*(uint64_u *)(v59->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v60 * 5) << 4) + 72);
                    }
                    if (v58 == v61) {
                        return 0;
                    }
                    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v57, &local_88,   &v62);
                    v63 = v_shuffle32x4(local_88, v62, 0, 1, 2, 4);
                    v64 = v_fsub32x4(v47, v63);
                    v65 = v_fadd32x4(v63, v47);
                    v66 = v_fmul32x4(v65, v65);
                    v67 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v_shuffle32x4(v66, v66, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 0;
                    }
                    v56 = v56 + 1;
                } while ((uint64_t)v55 != v56);
                v46 = a1->f0x30_8;
                rbp = (void *)(uint64_t)v55;
            }
        }
    } else if (v46 == 4) {
        if ((a1->f0x100_8 & 0x18) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f40600(a1->f0x9c_32) != 0) {
            return 0;
        }
        v46 = 4;
    } else if (v46 == 3) {
        if (((v7 != NULL) & (uint8_t)sub_1425590b0()) == 1) {
            if (*(int8_t *)(v7->f0x10_64 + 870) < 0) {
                if ((uint8_t)sub_145ed9ad0(a3->f0x10_64, a1->f0x9c_32) == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_140f7a970(v3) == 0) {
            return 0;
        }
        v46 = 3;
    }
    if (((uint32_t)28 >> ((uint32_t)v46 & 0x1f)) & 1) {
        v69 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v69) != 0) {
            v70 = (struct s_142566100_50 *)sub_144de6230(v69);
            if (v70 != NULL) {
                if (v70->f0x30_8 == 3 && v46 != 3) {
                    return 0;
                }
            }
        }
        v71 = (struct s_142566100_51 *)sub_144e258f0(a1);
        if (v71 != NULL) {
            v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v72 + 8) == (uint16_t)(v3 >> 16) && (uint64_t)v71 == *(uint64_u *)v72) {
                if (v71->f0x170_64 != 0) {
                    v73 = (uint16_t)sub_140193d70(v71, v3, 1);
                    if (v73 == 0xffff) {
                        v74 = 0xffff;
                    } else {
                        v74 = *(uint16_u *)(*(uint64_u *)(v71->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v73 * 5) << 4) + 72);
                    }
                    v75 = (uint16_t)sub_140193d70(v71, v3, 1);
                    if (v75 == 0xffff) {
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                    } else {
                        rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(v71->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v75 * 5) << 4) + 72);
                    }
                    if ((uint8_t)sub_144e3f970(v71->f0x170_64, (uint16_t)(uint64_t)rbp) != 0) {
                        return 0;
                    }
                    if ((uint8_t)sub_144eca4e0(a1->f0x9c_32, v74) != 0) {
                        sub_140cdbd90(&local_78, a1, v74, 0);
                        v76 = local_78;
                        v77 = v_fsub32x4(v47, v76);
                        v78 = v_fadd32x4(v76, v47);
                        v79 = v_fmul32x4(v78, v78);
                        v80 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v_shuffle32x4(v79, v79, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 0;
                        }
                        rbp = NULL;
                    }
                }
            }
        }
    }
    v82 = (void *)a1->f0x20_64;
    if (v82 == NULL) {
        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    }
    v83 = VCALL(v82, 16)(v82, &g_1492dfb50);
    return ((uint64_t)(uint32_t)v83 & 0xffffffffffffff00) | ((uint8_t)v83 ^ 1);
}
