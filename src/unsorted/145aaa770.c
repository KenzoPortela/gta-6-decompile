#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aaa770.h"
#include "unsorted/140001000.h"
#include "unsorted/140280e60.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1406d8330.h"
#include "unsorted/14078c390.h"
#include "unsorted/140b7abb0.h"
#include "unsorted/140e68dc0.h"
#include "unsorted/141d1d910.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/1453c2790.h"
#include "unsorted/145406fa0.h"
#include "unsorted/145419860.h"
#include "unsorted/145aab2b0.h"

int32_t sub_145aaa770(struct s_145aaa770_0 *a1, void *a2)
{
    struct s_145aaa770_32 *v1, *v4, *v10, *v19;
    uint64_t v2, v9, v11, v21, v69, v97;
    uint128_t v3, v13, v14, v15, v16, v27, v29, v30, v31, v32, v33, v34, v35, v38, v42, v43, v44, v46,
        v49, v50, v51, v52, v53, v54, v55, v56, v60, v70, v72, v73, v74, v75, v76, v77, v78, v79, v83,
        v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108;
    struct s_145aaa770_33 *v5;
    struct s_145aaa770_34 *v6;
    struct s_145aaa770_35 *v7;
    int32_t v8;
    float v12, v18, v25, v36, v37, v39, v40, v41, v47, v80, v85;
    bool v17, v28, v45, v58, v59, v82;
    uint32_t v20, v22, v24, v48, v57, v65, v96;
    uint8_t v23, v26, v61, v62, v63, v64, v66, v67, v68, v71, v81;
    uint8_t local_13e;
    uint8_t local_13d;
    uint8_t local_13c[4];
    uint64_t local_138;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 55) & 0x40) != 0 || (*(uint8_t *)(v2 + 195) & 0x40) != 0) {
            return 0;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v3);
    v4 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v5 = (struct s_145aaa770_33 *)sub_144dd79f0(v4->f0x9c_32);
    v6 = (struct s_145aaa770_34 *)v5->f0x11e8_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_145aaa770_35 *)a1->f0x88_64;
    if ((uint8_t)sub_145aab2b0(v7->f0x9c_32) != 0) {
        return 0;
    }
    v8 = (uint32_t)sub_144dc06c0(v6->f0x2af4_32);
    if (v8 < 1501) {
        if ((uint8_t)sub_144fe0120(v4, v7, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0 || !(as_f32((uint32_t)v3) > 1.501f)) {
            if (a1->f0xa7_8 != 0 || (v8 <= 1000 && v6->f0x2790_32 == 1)) {
                return 0;
            }
        } else if (v8 <= 500) {
            return 0;
        }
    }
    v9 = sub_140e69890(v7->f0x9c_32);
    v10 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v11 = (uint32_t)v9;
    v12 = as_f32((uint32_t)sub_141d1d910(v10, v5));
    local_12c = as_u32(v12);
    sub_140b7abb0((void *)v6 + 704, &local_12c);
    local_118 = *(uint128_t *)((void *)v10 + 112);
    sub_144dc3790(&local_118, &local_f8);
    v13 = local_f8;
    v14 = v_fsub32x4(v13, *(uint128_u *)a2);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = (uint8_t)v9 != 0;
    if (!v17 && (v5->f0x10_32 & 2) != 0) {
        v18 = *(float_u *)&g_148767308;
        if (as_f32((uint32_t)v16) > v18 * v18) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450b0480(v6, 128) != 0) {
        return 0;
    }
    v19 = (struct s_145aaa770_32 *)a1->f0x0_64;
    v20 = v19->f0x9c_32;
    local_13e = (uint8_t)sub_14078c390(v20);
    v21 = sub_1453c37c0(v20);
    v22 = v19->f0xa4_32;
    local_13d = v21;
    if ((~v22 & 0x7ffe) == 0) {
        v23 = 0;
    } else {
        v24 = v19->f0xa0_32;
        v23 = (uint8_t)sub_144d9d7a0((uint16_t)v24, v24 >> 16);
    }
    v25 = a1->f0x17c_f32;
    local_138 = (uint64_t)a2;
    if (v25 >= 0.0f) {
        if (1.75f > v25) {
            v26 = 1;
            if (!(0.75f > v12)) {
                v26 = (2.5f > v12) & v23;
                goto L_b15;
            }
            goto L_b15;
        }
    }
    if (0.35f > v12) {
        v26 = 1;
    } else {
        v26 = (2.5f > v12) & v23;
    }
L_b15:
    if ((uint8_t)sub_145406fa0(v19, 1) != 0) {
        v27 = 0x3f666666;
    } else if (v26 != 0 || (v12 > 3.0f && 0.1f > as_f32(local_12c))) {
        if (a1->f0xa7_8 != 0) {
            v27 = 0x400ccccd;
        } else {
            v27 = 0x40300000;
        }
    } else if (v17) {
        v27 = 0x40800000;
    } else {
        v28 = !(1.501f > as_f32((uint32_t)v3));
        if (v28 || a1->f0xa7_8 == 0) {
            sub_1406d8a30(local_128, v7->f0x9c_32);
            v29 = v_fsub32x4(v13, *(uint128_u *)local_138);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            v35 = sub_144f7b090(*(uint32_u *)local_128, *(uint32_u *)&local_128[4]);
            v36 = as_f32((uint32_t)v35) - as_f32((uint32_t)sub_144f7b090(v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3)));
            v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v38 = fmodf(v37 + v36, 6.2831855f);
            v39 = as_f32((uint32_t)v38) - v37;
            v40 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32)));
            if (!(f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) > 0.75f) || v28) {
                v41 = a1->f0xbc_f32;
                if (local_13e == 0) {
                    v42 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v43 = u128(0x3fa000003fa00000, 0x3fa000003fa00000);
                    v44 = insert128(0x3f266666, (uint32_t)-(int32_t)(0.65f < v41), 0, 32);
                } else {
                    v42 = u128(0x4060000040600000, 0x4060000040600000);
                    v43 = u128(0x4033333340333333, 0x4033333340333333);
                    v44 = insert128(0x3f266666, (uint32_t)-(int32_t)(0.65f < v41), 0, 32);
                }
                v27 = v_select32x4(v44, v43, v42);
            } else {
                v27 = 0x3f666666;
            }
        } else {
            v27 = 0x3f666666;
        }
    }
    v45 = v26 != 0;
    if (v45) {
        v46 = insert128(v27, as_u32(as_f32((uint32_t)v27) + 1.0f), 0, 32);
    } else {
        v46 = v27;
    }
    if (local_13d == 0) {
        v46 = v27;
    }
    v47 = as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v3)), 0, 32), insert128(v46, as_u32(as_f32((uint32_t)v46) * 1.5f), 0, 32), v46));
    if (as_f32((uint32_t)v16) > v47 * v47) {
        return 0;
    }
    v48 = (uint32_t)sub_144dc06c0(v5->f0x161c_32);
    sub_1406d8a30(local_128, v7->f0x9c_32);
    v49 = v_fsub32x4(v13, *(uint128_u *)local_138);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v49, *(uint128_u *)local_128), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53)), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    if (a1->f0xa7_8 == 0) {
        if (((uint8_t)v9 & local_13e) != 1) {
            if ((uint8_t)v9 == 0) {
                v57 = local_13e != 0 ? (uint32_t)(as_f32((uint32_t)v56) > 0.8f) : (uint32_t)(as_f32((uint32_t)v56) > 0.95f);
            } else {
                v58 = !(as_f32((uint32_t)v56) > 0.75f);
                v57 = ((uint64_t)local_128 & 0xffffffffffffff00) | (uint8_t)!v58;
            }
        } else {
            v59 = !(as_f32((uint32_t)v56) > 0.6f);
            v57 = ((uint64_t)local_128 & 0xffffffffffffff00) | (uint8_t)!v59;
        }
        if (as_f32((uint32_t)v16) > 1.0f) {
            if (a1->f0xbc_f32 > 0.5f) {
                ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &v60);
                if (-0.15f > as_f32((uint32_t)v56) && as_f32((uint32_t)v60) > 0.55f) {
                    return 0;
                }
            }
        }
    } else {
        v57 = 0;
    }
    *(uint32_u *)local_13c = v57;
    if ((v23 | (uint8_t)v57) != 0) {
        v61 = 0;
    } else if (v48 < 2000) {
        v62 = 0;
        v61 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v62;
    } else if ((!(0.75f > as_f32((uint32_t)v56)) & (a1->f0xa7_8 ^ 1)) != 0) {
        v63 = 0;
        v61 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v63;
    } else if (!(as_f32((uint32_t)v3) > 0.101f)) {
        v64 = 0;
        v61 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v64;
    } else {
        v65 = v6->f0x2b18_32;
        if (v65 == 0) {
            v66 = 0;
            v61 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v66;
        } else {
            v67 = (int32_t)sub_144dc06c0(v65) < 600;
            v61 = ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3657) & 1) == 0) & v67;
        }
    }
    v68 = (v48 < 2000) | v26;
    if (v68 == 0) {
        if (v12 > 0.5f && v6->f0x2790_32 == 1) {
            return 0;
        }
        v69 = sub_1450b0320(v6, 1);
        if ((((uint8_t)v69 ^ 1) | local_13d) != 1) {
            return 0;
        }
    }
    sub_1406d8a30(local_128, *(uint32_u *)(a1->f0x0_64 + 156));
    v70 = *(uint128_t *)local_128;
    v71 = a1->f0xa7_8;
    v72 = v_fsub32x4(*(uint128_t *)local_138, v13);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
    v78 = v_shuffle32x4(v_fmul32x4(v77, v70), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
    if (((v61 ^ 1) | !(0.94f > v80)) == 0 && v12 > 0.7f && (v71 & 1) != 0) {
        return 0;
    }
    v81 = v71 & 1;
    v82 = v81 != 0;
    if (v82) {
        v83 = 0x3f70a3d7;
    } else {
        v83 = 0x3f666666;
    }
    v84 = insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v12), 0, 32);
    if ((local_13d & v81) == 0) {
        if (v61 == 0) {
            if ((uint8_t)v9 == 0) {
                if (v68 == 0) {
                    if ((((uint8_t)*(uint32_u *)local_13c ^ 1) | !(1.501f >= as_f32((uint32_t)v3))) != 0) {
                        if ((((uint8_t)((uint32_t)v_fcmp_uge32x4(v16, 0x3f4f5c28) | (uint32_t)v_fcmp_uge32x4(v3, 0x3fc020c5)) | v71) & 1) == 0) {
                            v85 = 0.87f;
                        } else if (((1.44f > as_f32((uint32_t)v16)) & (v71 ^ 1)) != 0) {
                            v85 = 0.9f;
                        } else if (!(0.42249995f > as_f32((uint32_t)v16))) {
                            v85 = as_f32((uint32_t)v_select32x4(v84, u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7), v83));
                        } else {
                            if (v82) {
                                v86 = 0x3f666666;
                            } else {
                                v86 = 0x3f000000;
                            }
                            v85 = as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f <= as_f32((uint32_t)v3)), 0, 32), u128(0x3f6666663f666666, 0x3f6666663f666666), v86));
                        }
                    } else if (local_13e == 0) {
                        v85 = 0.9f;
                    } else {
                        v87 = u128(0x3f3333333f333333, 0x3f3333333f333333);
                        v88 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                        v89 = insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.5625f), 0, 32);
                        v85 = as_f32((uint32_t)v_select32x4(v89, v88, v87));
                    }
                } else {
                    v90 = u128(0x3ee666663ee66666, 0x3ee666663ee66666);
                    v91 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                    v92 = insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.5625f), 0, 32);
                    v85 = as_f32((uint32_t)v_select32x4(v92, v91, v90));
                }
            } else {
                if (local_13e != 0) {
                    v93 = 0x3dcccccd;
                } else {
                    v93 = 0x3ecccccd;
                }
                if (*(uint8_t *)local_13c != 0) {
                    v85 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 1.44f), 0, 32), v93, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)));
                } else {
                    v85 = 0.7f;
                }
            }
        } else {
            if (!v82) {
                sub_1406d8a30(&local_108, v7->f0x9c_32);
                v11 = (v11 & 0xffffffffffffff00) | 1;
                v94 = v_shuffle32x4(v_fmul32x4(v77 ^ u128(0x8000000080000000, 0x8000000080000000), local_108), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) > 0.89f) {
                    return v11;
                }
            }
            if (v82) {
                v85 = 0.6f;
            } else {
                v85 = 0.96f;
            }
            if (!v45) {
                v85 = 0.96f;
            }
        }
    } else {
        v85 = 0.98f;
    }
    v11 = (v11 & 0xffffffffffffff00) | 1;
    if (v80 > v85) {
        return v11;
    }
    if (local_13d != 0) {
        return 0;
    }
    v96 = v6->f0x2790_32;
    v97 = sub_145419860(v6->f0x2769_8, v6->f0x2774_32);
    if (!(0.5625f > as_f32((uint32_t)v16)) || v96 == 1 || !(1.501f > as_f32((uint32_t)v3)) || (uint8_t)v97 != 0) {
        return 0;
    }
    v98 = v_fsub32x4(*(uint128_t *)((void *)v6 + 0x27a0), v13);
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
    v104 = v_shuffle32x4(v_fmul32x4(v70, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    if (v82) {
        v106 = 0x3f70a3d7;
    } else {
        v106 = 0x3f666666;
    }
    if (!v45) {
        v85 = as_f32((uint32_t)v_select32x4(v84, u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7), v106));
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > 0.0f)) {
        return 0;
    }
    v107 = v_shuffle32x4(v_fmul32x4(v77, v103), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) > v85) {
        return v11;
    }
    return 0;
}
