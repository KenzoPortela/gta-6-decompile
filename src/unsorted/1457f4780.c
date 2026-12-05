#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f4780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140113b30.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14050cb50.h"
#include "unsorted/1407cae10.h"
#include "unsorted/14117a410.h"
#include "unsorted/141269f80.h"
#include "unsorted/141914fc0.h"
#include "unsorted/1419a5950.h"
#include "unsorted/1419a7370.h"
#include "unsorted/1419a7420.h"
#include "unsorted/1419a7510.h"
#include "unsorted/1438b8660.h"
#include "unsorted/1438bc3c0.h"
#include "unsorted/1438bc400.h"
#include "unsorted/1438bc4a0.h"
#include "unsorted/144a312d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f03110.h"
#include "unsorted/144fc0620.h"
#include "unsorted/14546c910.h"

void sub_1457f4780(struct class_146519440 *a1)
{
    struct s_1457f4780_32 *v1;
    uint32_t v2;
    struct s_1457f4780_34 *v3;
    uint64_t v4;
    uint128_t v5;
    float v6, v7, v8;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(a1);
    v1 = (struct s_1457f4780_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144f03110(v2) != 0) {
        v3 = (struct s_1457f4780_34 *)sub_144e23bb0(v2);
        if (v3 != NULL && (v3->f0x10_8 & 0x10) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_1419a6550(a1) != 0) {
        sub_14546c910(a1, 20);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1419a60a0(a1) != 0) {
        v4 = 19;
    } else if ((uint8_t)sub_1419a7420(a1) != 0) {
        v4 = 9;
    } else if ((uint8_t)sub_1457f4a10(a1, (void *)a1 + 288) != 0) {
        if (a1->f0x156_8 != 0) {
            v4 = 12;
        } else {
            v5 = *(uint128_t *)(a1->f0x10_64 + 112);
            local_38 = *(uint128_t *)((void *)a1 + 864);
            local_28 = v5;
            v4 = (uint32_t)(uint8_t)sub_1438bc4a0(&local_28, &local_38) | 0xa;
        }
    } else if ((uint8_t)sub_1419a6420(a1) != 0) {
        v4 = 13;
    } else if ((uint8_t)sub_1419a76e0(a1) != 0) {
        v4 = 18;
    } else if ((uint8_t)sub_1419a7020(a1) != 0) {
        v4 = (uint32_t)sub_1438bc3c0(a1);
    } else if ((uint8_t)sub_1419a7510(a1->f0x10_64) != 0) {
        v4 = 22;
    } else if ((uint8_t)sub_1419a7370(a1) != 0) {
        v4 = 21;
    } else {
        if (a1->f0x168_64 == (uint64_t)a1 + 376) {
            v6 = a1->f0x180_f32;
            if (v6 == 0.0f) {
                if ((uint8_t)sub_141915580(a1->f0x10_64) == 0) {
                    v4 = 1;
                    sub_1438bc400(a1, v4);
                    sub_144ecf9b0(); return;
                }
            }
        }
        if ((uint8_t)sub_1457f49d0(a1) != 0) {
            sub_144ecf9b0(); return;
        }
        v7 = a1->f0xd4_f32;
        if (*(float_u *)(a1->f0x168_64 + 12) > v7) {
            sub_144ecf9b0(); return;
        }
        v8 = a1->f0x2bc_f32;
        if (v8 > 0.0f && v7 > v8) {
            if (a1->f0x330_8 != 0) {
                v4 = 1;
                sub_1438bc400(a1, v4);
                sub_144ecf9b0(); return;
            }
            a1->f0x330_8 = 1;
            v4 = 1;
            sub_1438bc400(a1, v4);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a322f0(v1) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_144a32500(v1->f0x9c_32);
        v4 = 25;
    }
    sub_1438bc400(a1, v4);
    sub_144ecf9b0(); return;
}

int32_t sub_1457f49d0(struct class_146519440 *a1)
{
    uint64_t v1;

    v1 = sub_144fc0700(a1->f0x10_64);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1419a6120(*(uint32_u *)(a1->f0x10_64 + 156));
}

int8_t sub_1457f4a10(struct class_146519440 *a1, struct s_1457f4a10_1 *a2)
{
    int32_t v1;
    struct s_1457f4a10_32 *v2;
    uint32_t v3, v12, v16, v23, v25, v70, v78, v100, v108;
    struct s_1457f4a10_33 *v4;
    struct s_1457f4a10_34 *v5;
    struct s_1457f4a10_35 *v6;
    uint64_t v7, v13, v19, v24, v79, v80;
    float v8, v74, v75, v76, v82, v83, v104, v105, v106, v110, v111;
    uint128_t v9, v10, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v112, v113, v114, v115, v116, v117,
        v119, v120, v121, v122, v123, v124, v126, v127;
    void *v11, *v18, *v20, *v22, *v77, *v107, *v125;
    struct s_1457f4a10_36 *v14;
    uint16_t v15;
    uint8_t v17, v21, v81, v109, v118;
    bool v58;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint64_t local_240;
    uint8_t local_238[64];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[64];

    v1 = a1->f0x31c_32;
    if (v1 > -1) {
        if ((uint8_t)sub_1407caee0(a1->f0x318_32, (uint32_t)v1) == 0) {
            return 0;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    if (*(float_u *)&g_14a95047c > a1->f0xd4_f32) {
        return 0;
    }
    if ((uint8_t)sub_1419a6120(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0;
    }
    v2 = (struct s_1457f4a10_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v3) == 0) {
        return 0;
    }
    v4 = (struct s_1457f4a10_33 *)sub_144f03110(v3);
    if (v4 != NULL && (v4->f0x11_8 & 1) != 0) {
        return 0;
    }
    v5 = (struct s_1457f4a10_34 *)a1->f0x378_64;
    if (v5 != NULL && v5->f0x37_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(v3) != 0) {
        v6 = (struct s_1457f4a10_35 *)sub_144fc0920(v3);
        if (v6 != NULL) {
            v7 = sub_140113b30(v6->f0x14_32, v6->f0x18_64);
            if (v7 != 0) {
                local_1b8 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_1b8, local_158);
                local_1c8 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_1c8, local_238);
                if (*(float_u *)&g_14a950490 > a1->f0xd4_f32) {
                    v8 = *(float_u *)&g_14a95048c;
                    v9 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_238);
                    v10 = v_fmul32x4(v9, v9);
                    if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                        return 0;
                    }
                }
            }
        }
    }
    sub_14014cfe0(local_158);
    *(uint8_t *)&local_158[53] = *(uint8_t *)&local_158[53] | 8;
    v11 = (void *)v2 + 112;
    local_1d8 = *(uint128_t *)v11;
    sub_144dc3790(&local_1d8, local_158);
    *(uint32_u *)&local_158[16] = 0x41a00000;
    sub_1403fc0d0(local_158, 0);
    if ((uint8_t)sub_14014cec0(local_158) != 0) {
        a2->f0x36_8 = 0;
        v12 = *(uint32_u *)&local_158[56];
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 != 0xffff) {
            if ((uint32_t)v13 > 4799) {
                *(uint32_u *)local_248 = 0;
            } else {
                v14 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120);
                if (v14 == NULL) {
                    *(uint32_u *)local_248 = 0;
                } else {
                    v15 = v14->f0x8_16;
                    *(uint32_u *)local_248 = 0;
                    v16 = v12 >> 16;
                    v17 = v14->f0x48_16 != 0;
                    if (v16 < v15 && ((v15 != 0) | v17) != 0) {
                        v18 = (void *)v14->f0x0_64;
                        if (v18 == NULL) {
                            *(uint32_u *)local_248 = 0;
                        } else {
                            v19 = (uint64_t)v16 * 52;
                            v20 = v18 + v19;
                            if ((v2->f0xe8_32 & 0x380000) == 0x180000 && (*(uint8_t *)(v20 + 48) & 0x40) != 0) {
                                return 0;
                            }
                            v21 = *(uint8_t *)(v20 + 13) & 0x40;
                            *(uint32_u *)local_248 = (v19 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v20 + 43) == 11);
                            if (v21 != 0) {
                                *(uint128_t *)a2 = *(uint128_u *)v20;
                                a2->f0x36_8 = 1;
                                return 1;
                            }
                        }
                    }
                }
            }
        } else {
            *(uint32_u *)local_248 = 0;
        }
        a2->f0x35_8 = *(uint32_u *)local_248;
        a2->f0x34_8 = 0;
        v22 = *(ptr_u *)&g_14a01fed0;
        if (v22 == NULL) {
            *(uint32_u *)local_244 = 0;
            v23 = v12;
        } else {
            local_1e8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_1e8, local_168);
            v24 = VCALL(v22, 22)(v22, local_168);
            a2->f0x34_8 = v24;
            *(uint32_u *)local_244 = v24;
            v23 = *(uint32_u *)&local_158[56];
        }
        v25 = *(uint32_u *)&local_158[60];
        local_240 = v25;
        ((void (*)(FD_ANYARGS))sub_141271450)(v23, v25, local_238, &local_178, &local_188, &local_198,   &v20);
        v26 = local_188;
        v27 = local_178;
        v28 = v_fsub32x4(local_198, v26);
        v29 = *(uint128_t *)local_238;
        v30 = v_fsub32x4(v27, v26);
        *(uint128_t *)&local_238[48] = v26;
        *(uint128_t *)&local_238[32] = v29;
        *(uint128_t *)&local_238[16] = v_fsub32x4(v27, v29);
        v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
        if (as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)) >= 0.0f) {
            v32 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v28);
            v33 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
            v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
            v35 = v_fadd32x4(v33, v34);
            v36 = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
            v37 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            v38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v39 = u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e);
            v40 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v28, v35, 2, 1, 5, 7), 2, 1, 4, 6);
        } else {
            v41 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v28);
            v42 = v_fmul32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
            v44 = v_fadd32x4(v42, v43);
            v36 = v_shuffle32x4(v28, v44, 2, 1, 5, 7);
            v37 = u128(0x100000001, 0x100000001);
            v38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v39 = u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e);
            v40 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v43, v42), v44, 0, 4, 1, 5), v36, 2, 1, 4, 6);
        }
        v45 = *(uint128_t *)&local_238[16];
        v46 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v45);
        v47 = v_fmul32x4(v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v45);
        v48 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
        v49 = v_fadd32x4(v47, v48);
        v50 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v48, v47), v49, 0, 4, 1, 5), v_shuffle32x4(v45, v49, 2, 1, 5, 7), 2, 1, 4, 6);
        v51 = v_fmuladd32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)&local_238[48]);
        v52 = v_fmuladd32x4(v45, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)&local_238[32]);
        local_1f8 = *(uint128_t *)v11;
        sub_144dc3790(&local_1f8, &local_1a8);
        v53 = local_1a8;
        v54 = v_fsub32x4(v53, v51);
        v55 = v_fsub32x4(v53, v52);
        v56 = v_shuffle32x4(v_fmul32x4(v40, v54), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) >= 0.0f);
        if (v58 || (v59 = v_shuffle32x4(v_fmul32x4(v50, v55), 0, 0, 1, 2, 7), v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) >= 0.0f))) {
            if (v58) {
                v61 = v_fmul32x4(v40, v40);
                v50 = v40;
                v55 = v54;
            } else {
                v61 = v_fmul32x4(v50, v50);
            }
            v62 = v_shuffle32x4(v61, 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fmul32x4(v50, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000))), v65, v_fneg32x4(v65)));
            v67 = v_shuffle32x4(v_fmul32x4(v55, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v66);
            if (a1->f0x370_8 != 0) {
                v70 = 0xbf800000;
            } else {
                v70 = 0x3f800000;
            }
            v71 = v_fmul32x4(v_shuffle32x4((uint128_t)v70, (uint128_t)v70, 0, 0, 0, 0), v_fsub32x4(v55, v69));
            v72 = v_fmul32x4(v71, v71);
            v73 = v_fmul32x4(v28, v28);
            v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
            v75 = as_f32(rsqrtss(as_u32(v74)));
            v76 = 0.5f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(v75 * v75 * v74, -0.5f, 0.5f), v75, v75) * v74));
            a2->f0x30_f32 = v76;
            *(uint128_t *)((void *)a2 + 16) = v71;
            v77 = *(ptr_u *)&g_14a9e88c0;
            v78 = local_240;
            v79 = v78 >> 16;
            v80 = v79 * 52;
            v81 = *(uint8_t *)local_248;
            *(uint128_t *)((void *)a2 + 32) = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(v77 + ((uint64_t)(v23 & 0xffff) << 3) + 3120) + (uint64_t)(v23 >> 16) * 52), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(v77 + ((uint64_t)(v78 & 0xffff) << 3) + 3120) + v80));
            if (v81 == 0) {
                v82 = 0.0f;
            } else {
                v82 = *(float_u *)&g_14a950480;
            }
            v83 = f32_fma(v76, *(float_u *)&g_14a95046c, v82);
            if (!(v83 * v83 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))))) goto L_b61;
            v84 = (uint64_t)v71;
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = rsqrtps(v87);
            v89 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14a950470, a1->f0x150_f32, v82));
            if (!v58) {
                v51 = v52;
            }
            v90 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fadd32x4(v51, v69));
        } else {
            v91 = v_fsub32x4(v52, v51);
            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
            v97 = v_shuffle32x4(v_fmul32x4(v96, v54), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = v_fmul32x4(v96, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
            if (a1->f0x370_8 != 0) {
                v100 = 0xbf800000;
            } else {
                v100 = 0x3f800000;
            }
            v101 = v_fmul32x4(v28, v28);
            v102 = v_fmul32x4(v_fsub32x4(v54, v99), v_shuffle32x4((uint128_t)v100, (uint128_t)v100, 0, 0, 0, 0));
            v103 = v_fmul32x4(v102, v102);
            v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
            v105 = as_f32(rsqrtss(as_u32(v104)));
            v106 = 0.5f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v104) & as_u32(f32_fma(f32_fma(v105 * v105 * v104, -0.5f, 0.5f), v105, v105) * v104));
            a2->f0x30_f32 = v106;
            *(uint128_t *)((void *)a2 + 16) = v102;
            v107 = *(ptr_u *)&g_14a9e88c0;
            v108 = local_240;
            v79 = v108 >> 16;
            v80 = v79 * 52;
            v109 = *(uint8_t *)local_248;
            *(uint128_t *)((void *)a2 + 32) = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(v107 + ((uint64_t)(v23 & 0xffff) << 3) + 3120) + (uint64_t)(v23 >> 16) * 52), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(v107 + ((uint64_t)(v108 & 0xffff) << 3) + 3120) + v80));
            if (v109 != 0) {
                v110 = *(float_u *)&g_14a950480;
            } else {
                v110 = 0.0f;
            }
            v111 = f32_fma(v106, *(float_u *)&g_14a95046c, v110);
            if (!(v111 * v111 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))))) goto L_b61;
            v112 = (uint64_t)v102;
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = rsqrtps(v115);
            v117 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14a950470, a1->f0x150_f32, v110));
            v90 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v112), v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fadd32x4(v51, v99));
        }
        v118 = *(uint8_t *)local_244;
        *(uint128_t *)a2 = v90;
        if (v118 != 0) {
            v119 = v_fsub32x4(v90, v53);
            v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = rsqrtps(v122);
            v124 = v_fmul32x4(v123, v123);
            v125 = *(ptr_u *)(sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 2344);
            v126 = VCALL(v125, 8)(v125, v80, v79, v124,   &v20);
            v127 = (uint32_t)v126;
            *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v124, v122), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v123, v_fneg32x4(v123)), v119), v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)a2);
        }
        return 1;
    }
L_b61:
    a1->f0x318_32 = *(uint32_u *)&g_14a95041c;
    a1->f0x31c_32 = *(uint32_u *)&g_14abbef40;
    return 0;
}
