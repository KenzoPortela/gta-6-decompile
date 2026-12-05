#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144679130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003a110.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140a12790.h"
#include "unsorted/140d19740.h"
#include "unsorted/140e5b240.h"
#include "unsorted/1416de6a0.h"
#include "unsorted/142086260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144fe8850.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14526f740.h"
#include "unsorted/14526f770.h"
#include "unsorted/145311de0.h"
#include "unsorted/145311f50.h"

int32_t sub_144679130(struct class_14665a4f0 *a1)
{
    uint32_t v1, v3, v5, v7, v10, v15, v21, v22, v23, v30, v43, v44, v47, v48, v49, v50, v51, v52, v53,
        v55, v56, v57, v58, v59, v63, v65, v66, v69, v70, v71, v72, v73, v74, v75, v77, v78, v80, v83,
        v84, v86;
    struct s_144679130_33 *v2;
    uint64_t v4, v9, v13, v79;
    struct s_144679130_34 *v6, *v8, *v45;
    uint128_t v11, v16, v17, v18, v25, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    struct s_144679130_35 *v12;
    float v14, v42, v81;
    bool v19, v54;
    uint8_t v20, v61, v82, v85;
    struct s_144e40a00_0 *v24;
    void *v26, *v67;
    struct s_144679130_36 *v46;
    struct s_144679130_37 *v60;
    struct s_144679130_38 *v62;
    struct s_144679130_39 *v64;
    struct s_144679130_40 *v68;
    struct s_144679130_41 *v76;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_144679130_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        a1->f0x120_64 = 0;
        a1->f0x14c_32 = 0;
        *(uint128_t *)((void *)a1 + 304) = 0;
        a1->f0x140_32 = 0;
        v3 = *(uint32_u *)&g_14abbef40;
        *(v256_u *)&a1->f0x154_32 = v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)&a1->f0x178_32 = v256(0x2200000022, 0x2200000022, 0x2200000022, 0x2200000022);
        a1->f0x174_32 = v3;
        a1->f0x198_32 = 34;
        v4 = v3;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        if ((uint64_t)v2 != a1->f0x120_64) {
            a1->f0x14c_32 = 0;
            *(uint128_t *)((void *)a1 + 304) = 0;
            a1->f0x140_32 = 0;
            *(v256_u *)&a1->f0x154_32 = v_shuffle32x8(zext256_32(v5), zext256_32(v5), 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)&a1->f0x178_32 = v256(0x2200000022, 0x2200000022, 0x2200000022, 0x2200000022);
            a1->f0x174_32 = v5;
            a1->f0x198_32 = 34;
            a1->f0x120_64 = (uint64_t)v2;
        }
        v6 = (struct s_144679130_34 *)a1->f0x10_64;
        local_88 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_88, &local_a8);
        local_98 = *(uint128_t *)((void *)v6 + 112);
        sub_144dc3790(&local_98, &local_b8);
        v7 = v2->f0x9c_32;
        if (sub_144da6540(v7) == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_144679130_34 *)sub_144fe8850(v7);
            if (v8 != NULL) {
                if (v8 == v6) {
                    v8 = v6;
                } else if (v8->f0x30_8 == 3) {
                    if ((uint8_t)sub_142086260(v6, v8, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                        a1->f0x140_32 = v5;
                    }
                }
            }
        }
        v9 = sub_144ebbed0(v6);
        v10 = v6->f0x9c_32;
        v11 = v_fsub32x4(local_a8, local_b8);
        v12 = (struct s_144679130_35 *)sub_145311f50(v10);
        v13 = sub_14526f770(v10);
        if (v12 != NULL) {
            v14 = v12->f0x120_f32;
            if (v14 > 0.0f) {
                v15 = as_u32(v14 * v14);
                goto L_b14;
            }
        }
        v16 = v_fmul32x4(v11, v11);
        v15 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    L_b14:
        v17 = v15;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        local_c8 = v18;
        v19 = v13 == 0;
        if (v19) {
            v20 = 0;
        } else {
            v20 = *(uint8_t *)(v13 + 5586) >> 7;
        }
        v21 = a1->f0x14c_32;
        a1->f0x178_32 = 34;
        if (((uint8_t)v21 & 1) == 0) {
            v22 = v21;
        } else {
            v23 = v21 & 0xfffffffe;
            a1->f0x154_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x14c_32 = v23;
            v22 = v23;
        }
        if (((v19 | v20) != 0 || *(int8_t *)(v13 + 5590) >= 0) && (a1->f0x9fe_8 & 1) == 0) {
            a1->f0x17c_32 = 34;
        } else {
            v24 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
            if (v24 == NULL) {
                v25 = 0;
            } else {
                sub_144e40a00(v24, &local_78);
                v25 = v_shuffle32x4(0, local_78, 4, 5, 2, 7);
            }
            v26 = (void *)a1 + 304;
            v27 = *(uint128_t *)v26;
            v28 = v_fmuladd32x4(v_fsub32x4(v25, v27), u128(0x3f0000003f000000, 0x3f0000003f000000), v27);
            *(uint128_t *)v26 = v28;
            if ((uint8_t)v9 == 0) {
                if ((v_fcmp_uge32x4(v18, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v29 = v_fmul32x4(v28, v28);
                    v30 = a1->f0x14c_32;
                    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v32 = (uint32_t)v31;
                    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                    v34 = rsqrtps(v33);
                    v35 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = rsqrtps(v37);
                    v39 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v11), 0x3f800000), v28), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v31), 0, 4, -1, -1), 0x3f0e38e43e6e23b8, 0xbf8e38e43f329aca), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v42 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), 0.5f, as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)));
                    if (v42 + v42 > 1.0f) {
                        a1->f0x17c_32 = 54;
                        if (((uint8_t)v30 & 2) != 0) {
                            v22 = v30;
                            goto L_b39;
                        }
                        v43 = *(uint32_u *)&g_14abbef40;
                        v22 = v30 | 2;
                        goto L_b38;
                    }
                    a1->f0x17c_32 = 36;
                    v22 = v30;
                } else {
                    v22 = a1->f0x14c_32;
                    a1->f0x17c_32 = 37;
                }
            } else {
                v22 = a1->f0x14c_32;
                a1->f0x17c_32 = 38;
            }
        }
        if (((uint8_t)v22 & 2) != 0) {
            v43 = *(uint32_u *)&g_14abbef40;
            v22 = v22 & 0xfffffffd;
        L_b38:
            a1->f0x158_32 = v43;
            a1->f0x14c_32 = v22;
        }
    L_b39:
        a1->f0x180_32 = 34;
        if (((uint8_t)v22 & 4) != 0) {
            v44 = v22 & 0xfffffffb;
            a1->f0x15c_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x14c_32 = v44;
            v22 = v44;
        }
        v45 = (struct s_144679130_34 *)a1->f0x10_64;
        v46 = (struct s_144679130_36 *)sub_14526f740(v45);
        if (v46 == NULL) {
            a1->f0x184_32 = 34;
        } else if ((v46->f0x3c_8 & 8) != 0) {
            if ((v_fcmp_uge32x4(v18, u128(0x4310000043100000, 0x4310000043100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x184_32 = 54;
                if (((uint8_t)v22 & 8) != 0) goto L_b49;
                v47 = *(uint32_u *)&g_14abbef40;
                v22 = v22 | 8;
                goto L_b48;
            }
            a1->f0x184_32 = 37;
        } else {
            a1->f0x184_32 = 34;
        }
        if (((uint8_t)v22 & 8) != 0) {
            v47 = *(uint32_u *)&g_14abbef40;
            v22 = v22 & 0xfffffff7;
        L_b48:
            a1->f0x160_32 = v47;
            a1->f0x14c_32 = v22;
        }
    L_b49:
        v48 = a1->f0x9f8_64;
        if ((v48 >> 13) & 1) {
            if ((v_fcmp_uge32x4(v18, u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x188_32 = 54;
                if (((uint8_t)v22 & 0x10) != 0) goto L_b56;
                v49 = *(uint32_u *)&g_14abbef40;
                v22 = v22 | 0x10;
                goto L_b55;
            }
            a1->f0x188_32 = 37;
        } else {
            a1->f0x188_32 = 34;
        }
        if (((uint8_t)v22 & 0x10) != 0) {
            v49 = *(uint32_u *)&g_14abbef40;
            v22 = v22 & 0xffffffef;
        L_b55:
            a1->f0x164_32 = v49;
            a1->f0x14c_32 = v22;
        }
    L_b56:
        if ((v48 >> 23) & 1) {
            if ((uint8_t)sub_140d19740(v45, 1, 0) == 0) {
                v50 = a1->f0x14c_32;
                if ((v_fcmp_uge32x4(v18, u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    a1->f0x18c_32 = 54;
                    if (((uint8_t)v50 & 0x20) != 0) goto L_b63;
                    v51 = *(uint32_u *)&g_14abbef40;
                    v52 = v50 | 0x20;
                    goto L_b62;
                }
                a1->f0x18c_32 = 37;
                v22 = v50;
            } else {
                v22 = a1->f0x14c_32;
                a1->f0x18c_32 = 34;
            }
        } else {
            a1->f0x18c_32 = 34;
        }
        if (((uint8_t)v22 & 0x20) != 0) {
            v51 = *(uint32_u *)&g_14abbef40;
            v52 = v22 & 0xffffffdf;
        L_b62:
            a1->f0x168_32 = v51;
            a1->f0x14c_32 = v52;
        }
    L_b63:
        v4 = sub_1416de6a0(a1, v6, v2, &local_c8);
        v53 = a1->f0x14c_32;
        a1->f0x190_32 = v4;
        v54 = (uint32_t)v4 == 54;
        if ((uint8_t)v54 == (uint8_t)((v53 & 0x40) >> 6)) {
            v55 = v53;
        } else {
            v56 = (v53 & 0xffffffbf) | ((uint32_t)v54 << 6);
            a1->f0x16c_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x14c_32 = v56;
            v55 = v56;
        }
        v57 = a1->f0x8f8_32;
        if (v57 == 0) {
            a1->f0x194_32 = 34;
        } else {
            v4 = sub_144dc06c0(v57);
            if ((uint32_t)v4 < 1001) {
                a1->f0x194_32 = 34;
            } else {
                if ((v_fcmp_uge32x4(v18, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((int8_t)v55 < 0) {
                        a1->f0x194_32 = 54;
                        goto L_b73;
                    }
                    a1->f0x144_32 = 0;
                    a1->f0x194_32 = 54;
                    v4 = *(uint32_u *)&g_14abbef40;
                    v55 = v55 | 0x80;
                    goto L_b72;
                }
                a1->f0x194_32 = 37;
            }
        }
        if ((int8_t)v55 <= -1) {
            v4 = *(uint32_u *)&g_14abbef40;
            v55 = v55 & 0xffffff7f;
        L_b72:
            a1->f0x170_32 = v4;
            a1->f0x14c_32 = v55;
        }
    L_b73:
        a1->f0x198_32 = 34;
        if ((v55 >> 8) & 1) {
            v58 = *(uint32_u *)&g_14abbef40;
            v59 = v55 & 0xfffffeff;
            a1->f0x174_32 = v58;
            a1->f0x14c_32 = v59;
            v55 = v59;
            v4 = v58;
        }
        if (a1->f0x148_32 == 0) {
            return v4;
        }
        v60 = (struct s_144679130_37 *)sub_1450e1520(v2->f0x9c_32);
        v61 = 1;
        if (v60 != NULL) {
            v62 = (struct s_144679130_38 *)v60->f0x88_64;
            if (v62 != NULL) {
                v63 = v62->f0x18_32;
                if (v63 != 0x1ffff) {
                    v64 = *(ptr_u *)&g_14abbe2e8;
                    v65 = v63 & 0x1ffff;
                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                    if ((~v66 & v64->f0x30_32) == 0 && (v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                        v67 = (void *)v64->f0x0_64;
                        if (v67 != NULL) {
                            v68 = (struct s_144679130_40 *)sub_144eaa5a0(*(uint32_u *)(v67 + v65 * v64->f0x8_32 + 156));
                            if (v68 != NULL) {
                                if ((int32_t)v68->f0x11a0_32 < 1) {
                                    v61 = 0;
                                } else if ((v68->f0x11cb_8 & 2) != 0) {
                                    v69 = v68->f0x338_32;
                                    v61 = *(int32_u *)((v69 < v68->f0x330_16 ? (uint64_t)v69 * 20 + v68->f0x328_64 : 0) + 12) < 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        v70 = a1->f0x150_32;
        if (((uint8_t)v70 & 1) == 0 || (v55 & 1) != 0) {
            v71 = v70;
        } else if (((~(uint8_t)v9 | v61 | (0.8f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x154_32) * 0.001f)) & 1) != 0) {
            v71 = v70;
        } else if (v8 == NULL) {
            if ((v_fcmp_uge32x4(v18, u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v72 = v70 & 0xfffffffe;
                a1->f0x150_32 = v72;
                v71 = v72;
            } else {
                v71 = v70;
            }
        } else if (v8 != v6) {
            v71 = v70;
        } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v18, u128(0x4210000042100000, 0x4210000042100000))) == 0) {
            v71 = v70;
        } else {
            v73 = v70 & 0xfffffffe;
            a1->f0x150_32 = v73;
            v71 = v73;
        }
        if (((uint8_t)v71 & 2) != 0 && (v55 & 2) == 0) {
            if (((~(uint8_t)v9 | v61 | (1.6f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x158_32) * 0.001f)) & 1) == 0) {
                if (v8 == NULL) {
                    if ((v_fcmp_uge32x4(v18, u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v74 = v71 & 0xfffffffd;
                        a1->f0x150_32 = v74;
                        v71 = v74;
                    }
                } else if (v8 == v6) {
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v18, u128(0x4210000042100000, 0x4210000042100000))) != 0) {
                        v75 = v71 & 0xfffffffd;
                        a1->f0x150_32 = v75;
                        v71 = v75;
                    }
                }
            }
        }
        if (((uint8_t)v71 & 0x40) != 0) {
            v76 = (struct s_144679130_41 *)sub_14526f740(a1->f0x10_64);
            if (v76 == NULL) {
                if ((v_fcmp_uge32x4(u128(0x4144000041440000, 0x4144000041440000), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v77 = v71 & 0xffffffbf;
                    a1->f0x150_32 = v77;
                    v71 = v77;
                }
            } else if ((int32_t)v76->f0x38_32 >= 0) {
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x4144000041440000, 0x4144000041440000), v18)) == 0) {
                    v78 = v71 & 0xffffffbf;
                    a1->f0x150_32 = v78;
                    v71 = v78;
                }
            }
        }
        if (((uint8_t)v71 & 0x48) == 0) {
            v79 = v71;
        } else {
            v80 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (v80 == 27 || v80 == 8) {
                v81 = a1->f0xd4_f32;
                v82 = (((v_fcmp_uge32x4(u128(0x4180000041800000, 0x4180000041800000), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & (v81 > 15.0f)) | (((v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & (v81 > 5.0f));
                v83 = v82 == 0 ? v71 : v71 & 0xffffffb7;
                if (v82 != 1) {
                    v79 = v83;
                } else {
                    a1->f0x150_32 = v83;
                    v79 = v83;
                }
            } else {
                v79 = v71;
            }
        }
        v84 = (int8_t)v55 < 0 ? (uint32_t)v79 : (uint32_t)v79 & 0xffffff7f;
        v85 = !((v55 >> 8) & 1);
        if ((((int8_t)v55 > -1) & ((int8_t)v79 < 0)) != 0 || ((uint8_t)(v84 >> 8) & v85) != 0) {
            v86 = (v55 >> 8) & 1 ? v84 : v84 & 0xfffffeff;
            a1->f0x150_32 = v86;
            v4 = v86;
        } else {
            v4 = (v79 & 0xffffffffffffff00) | v85;
        }
    }
    return v4;
}
