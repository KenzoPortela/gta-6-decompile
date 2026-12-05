#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a0350.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140217360.h"
#include "unsorted/140225900.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140424630.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14079ddc0.h"
#include "unsorted/140803cf0.h"
#include "unsorted/140803d20.h"
#include "unsorted/140833d50.h"
#include "unsorted/140890e50.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14092db00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140974810.h"
#include "unsorted/140b29440.h"
#include "unsorted/140e18a40.h"
#include "unsorted/1410eabc0.h"
#include "unsorted/141398f20.h"
#include "unsorted/1413e6420.h"
#include "unsorted/14147a270.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/1414e35c0.h"
#include "unsorted/141589d40.h"
#include "unsorted/14167ccb0.h"
#include "unsorted/1416a1e30.h"
#include "unsorted/1417e3380.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/142e61510.h"
#include "unsorted/143827820.h"
#include "unsorted/14383ae80.h"
#include "unsorted/14383f8d0.h"
#include "unsorted/143848a50.h"
#include "unsorted/143848d90.h"
#include "unsorted/143848df0.h"
#include "unsorted/143848ee0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24560.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144ed5ad0.h"
#include "unsorted/144ed5b60.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144efce30.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144faa920.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"
#include "unsorted/1453b2fd0.h"
#include "unsorted/145430e70.h"
#include "unsorted/145454950.h"
#include "unsorted/145464d60.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14588b880.h"

uint128_t sub_1416a0350(struct s_1416a0350_0 *a1, struct s_1416a0350_1 *a2, struct s_1416a0350_2 *a3)
{
    uint32_t v1, v5, v10, v15, v18, v23, v24, v25, v30, v32, v34, v36, v38, v41, v42, v46, v49, v50, v51,
        v69, v72, v73, v76, v77, v80, v81, v95;
    struct s_1416a0350_33 *v2;
    uint16_t v3;
    uint64_t v4, v11, v12, v13, v19, v28, v29, v33, v37, v47, v57, v70, v74;
    uint8_t v6, v7, v16, v21, v22, v39, v40;
    struct s_1416a0350_37 *v8;
    struct s_1416a0350_38 *v9;
    uint128_t v14, v52, v53, v54, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94;
    float v17, v55, v56, v61;
    struct s_1416a0350_36 *v20, *v35, *v82;
    struct s_1416a0350_51 *v26, *v27;
    void *v31, *v44, *v45, *v78;
    struct s_145454950_0 *v43;
    struct s_1416a0350_41 *v48;
    struct s_1416a0350_42 *v71;
    struct s_1416a0350_43 *v75;
    struct s_1416a0350_53 *v79;
    uint8_t local_1d1;
    uint64_t local_1d0;
    uint8_t local_1c8[4];
    uint8_t local_1c1[9];
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_120;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = a3->f0xf8_32;
    v2 = (struct s_1416a0350_33 *)sub_144ed5ad0(a2, v1);
    *(uint64_u *)&local_1c1[1] = sub_1450e1790(a2, v1);
    v3 = v2->f0x30_32;
    if (((uint8_t)v3 & 8) != 0) {
        v4 = 57;
    } else if (v2->f0x34_32 - 5 < 2) {
        v4 = 48;
    } else {
        if ((a1->f0x58_8 & 8) != 0) {
            if ((int16_t)v3 <= -1) {
                return sub_1414dfc00(a3, 188, 1);
            }
        } else if ((v3 >> 12) & 1) {
            return sub_1414dfc00(a3, 174, 1);
        }
        v5 = a1->f0x50_32;
        if ((int8_t)v5 < 0) {
            if ((uint8_t)sub_140803cf0(a2, v1, 67) != 0) {
                return sub_1414dfc00(a3, 189, 1);
            }
        }
        v6 = a2->f0x30_8;
        if (v6 == 2) {
            if ((uint8_t)sub_140803cf0(a2, v1, 71) != 0 && ((uint8_t)((v5 & 8) >> 3) | (a2->f0xfa_8 != 1)) == 0) {
                if ((uint8_t)sub_143827820(a2, v2->f0x24_32 == 1) != 0) {
                    return sub_1414dfc00(a3, 197, 1);
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_1a8[16] = 0;
            *(uint128_t *)local_1a8 = 0;
        }
        v7 = (uint8_t)sub_1416a1170(a1->f0xa8_64, a3->f0xf8_32, local_1a8);
        if (v7 != 0 || (v2->f0x30_32 & 0x2000) == 0) {
            v8 = (struct s_1416a0350_37 *)sub_144eb3780(a2->f0x9c_32);
            v9 = (struct s_1416a0350_38 *)v8->f0xf38_64;
            v10 = a3->f0xf8_32;
            if (v9 != NULL && (v9->f0x8_32 >> (v10 & 0x1f)) & 1) {
                v4 = 95;
            } else {
                v11 = a1->f0xa8_64;
                local_1d1 = v6;
                if ((uint8_t)sub_1416a11c0(a2, v10, v11) != 0) {
                    v4 = 97;
                } else {
                    v12 = sub_1450e1d70(v8, a1->f0xa8_64);
                    if (a2->f0x30_8 == 3) {
                        v13 = ((int32_t (*)(FD_ANYARGS))sub_143847700)(a1, a2, a3,   &v14);
                        if ((uint8_t)v13 == 0) {
                            return v14;
                        }
                    }
                    v15 = v2->f0x34_32;
                    if ((uint8_t)(v15 != 10) != (a1->f0x55_8 & 0x20) >> 5) {
                        v16 = *(uint8_t *)&local_1a8[7] & 4;
                        local_1d0 = (uint64_t)v2;
                        if (v16 != 0) {
                            v17 = a2->f0x48_f32;
                            if ((!(0.0f >= v17) && *(uint32_u *)(local_1d0 + 36) == 1) || (0.0f > v17 && *(uint32_u *)(local_1d0 + 36) == 2)) {
                                return sub_1414dfc00(a3, 184, 1);
                            }
                        }
                        v18 = a1->f0x50_32;
                        *(uint32_u *)local_1c8 = v12;
                        v19 = sub_1417e38f0(v18, (uint32_t)v12);
                        if ((uint8_t)sub_144efce30(a2->f0x9c_32) != 0) {
                            if (v15 == 12) {
                                if (a1->f0x191_8 == 1 || (int8_t)v18 < 0) {
                                    return sub_1414dfc00(a3, 150, 1);
                                }
                                v20 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                                if (local_1d1 == 2) {
                                    if ((uint8_t)sub_1417e8240(a2, v20, __noarg) != 0) {
                                        return sub_1414dfc00(a3, 150, 1);
                                    }
                                    v20 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                                }
                                if ((uint8_t)sub_143847540(v20, a2, *(uint32_u *)(local_1d0 + 36)) != 0) {
                                    return sub_1414dfc00(a3, 150, 1);
                                }
                            }
                            if (a1->f0x18e_8 == 1 && *(uint32_u *)(local_1d0 + 52) != 4) {
                                if (local_1d1 != 2) {
                                    v21 = 0;
                                } else {
                                    v22 = a2->f0xfa_8;
                                    if (v22 > 6 || !(((uint32_t)98 >> ((uint32_t)v22 & 0x1f)) & 1)) {
                                        v21 = 0;
                                    } else {
                                        v21 = (a1->f0x58_8 & 8) >> 3;
                                    }
                                }
                                v23 = a1->f0x50_32;
                                if ((v7 | ((int8_t)v23 < 0)) == 0 && (v21 | (uint8_t)((v23 >> 24) & 1)) == 0) {
                                    return sub_1414dfc00(a3, 167, 1);
                                }
                            }
                            if ((uint8_t)v19 != 0) {
                                if (sub_14588b880(a2, a3->f0xf8_32, 10) == 0) {
                                    return sub_1414dfc00(a3, 151, 1);
                                }
                                v24 = *(uint32_u *)(local_1d0 + 52);
                            } else {
                                v25 = *(uint32_u *)(local_1d0 + 52);
                                if (v25 == 8) {
                                    if ((uint8_t)sub_143841470(a1->f0xa8_64, a2, a3->f0xf8_32, *(uint32_u *)local_1c8) != 0) goto L_b138;
                                    return sub_1414dfc00(a3, 151, 1);
                                }
                                v24 = v25;
                            }
                            if (v24 == 4) {
                                if ((uint8_t)sub_14158e020(*(uint32_u *)(a1->f0xa8_64 + 156), a2) != 0) {
                                    v26 = (struct s_1416a0350_51 *)sub_141a1fce0(*(uint64_u *)&g_14908f7f8, a3->f0xfc_32);
                                    v27 = v26->f0x19_8 != 0 ? v26 : NULL;
                                    local_120 = sub_144db62b0(a2);
                                    *(ptr_u *)local_1b8 = &local_120;
                                    *(ptr_u *)local_118 = local_1b8;
                                    *(ptr_u *)&local_1b8[8] = local_1c1;
                                    *(ptr_u *)&local_118[8] = (void *)sub_143848d90;
                                    *(uint8_t *)local_1c1 = 0;
                                    *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                                    sub_142e61510(v27->f0x3c_32, v27->f0x40_64, local_118);
                                    if (*(uint8_t *)local_1c1 == 0) {
                                        v28 = 151;
                                        v14 = sub_1414dfc00(a3, v28, 1);
                                        return v14;
                                    }
                                }
                            }
                        L_b138:
                            if (a1->f0x9b_8 != 0 || *(uint32_u *)(local_1d0 + 52) == 12) {
                                if ((uint8_t)sub_1414decf0(a1->f0xa8_64, a2, a3->f0xf8_32) == 0) {
                                    v28 = 170;
                                    v14 = sub_1414dfc00(a3, v28, 1);
                                    return v14;
                                }
                            }
                        }
                        v29 = (uint32_t)v19;
                        if ((uint8_t)v19 != 0) {
                            v30 = 0xffffffff;
                        } else {
                            v31 = *(ptr_u *)&local_1c1[1];
                            v32 = (uint32_t)sub_1402176e0(v31, *(uint32_u *)local_1c8);
                            if (v32 - 1 < 2) {
                                v33 = sub_1450e1760(v31, 0, 0xffffffff);
                                v34 = (uint32_t)sub_1416a1720(a1, (uint32_t)v33, a3->f0xf8_32, v8, a2);
                                if (v34 != 0) {
                                    v28 = v34;
                                    v14 = sub_1414dfc00(a3, v28, 1);
                                    return v14;
                                }
                                v30 = v32;
                            } else {
                                v30 = v32;
                            }
                        }
                        v35 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                        v36 = a3->f0xf8_32;
                        local_f8 = *(uint128_t *)((void *)a3 + 112);
                        if ((uint8_t)sub_1416a1570(v35, a2, &local_f8, v36) != 0) {
                            v28 = 164;
                            v14 = sub_1414dfc00(a3, v28, 1);
                            return v14;
                        }
                        v37 = ((int32_t (*)(FD_ANYARGS))sub_1414dff70)(v35, a2, v36,   &v14);
                        if ((uint8_t)v37 != 0) {
                            v28 = 193;
                            v14 = sub_1414dfc00(a3, v28, 1);
                            return v14;
                        }
                        v38 = a1->f0x50_32;
                        v39 = (v38 >> 9) & 1;
                        v40 = (v38 >> 10) & 1;
                        if (a2->f0x30_8 == 3) {
                            v41 = a1->f0x54_32 & 0x4000;
                            *(uint8_t *)local_1c8 = v19;
                            if ((v41 | (v38 & 0x10000)) != 0) {
                                v42 = *(uint32_u *)(a1->f0xa8_64 + 156);
                                if ((uint8_t)sub_144e52850(v42) != 0) {
                                    v43 = (struct s_145454950_0 *)sub_144f20050(v42);
                                    if (v43 != NULL) {
                                        ((void * (*)(FD_ANYARGS))sub_145454950)(v43, local_118,   &v14);
                                        v44 = *(ptr_u *)&local_118[16];
                                        v45 = *(ptr_u *)&local_118[8];
                                        *(ptr_u *)&local_1c1[1] = v44;
                                        if (v45 == v44) {
                                            v29 = (uint64_t)local_118;
                                        } else {
                                            v29 = (uint64_t)local_118;
                                            do {
                                                v46 = *(uint32_u *)v45;
                                                v47 = (uint64_t)v46 & 0x1ffff;
                                                if (v47 == 0x1ffff) goto continue_b76;
                                                v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
                                                if (v48 == NULL) goto continue_b76;
                                                v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                                                v50 = (v49 >> 17) & 0x3ff;
                                                if (v50 != v46 >> 22 || (v51 = v48->f0x30_32, (v49 & v51) != v51)) {
                                                    v29 = v50;
                                                    goto continue_b76;
                                                }
                                                v29 = v48->f0x0_64;
                                                if (v29 == 0) goto continue_b76;
                                                *(ptr_u *)local_118 = v45;
                                                v52 = *(uint128_t *)((void *)a2 + 64);
                                                v53 = *(uint128_t *)((void *)a2 + 112);
                                                v14 = v_fmul32x4(v52, v52);
                                                v54 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
                                                v29 = v29 + (uint32_t)v47 * v48->f0x8_32;
                                                v55 = 0.0f;
                                                v56 = 0.0f;
                                                for (;;) {
                                                    if (v29 != (uint64_t)a2) {
                                                        local_158 = v53;
                                                        sub_144dc3790(&local_158, local_1b8);
                                                        v57 = v29 + 112;
                                                        local_168 = *(uint128_t *)v57;
                                                        sub_144dc3790(&local_168, &local_138);
                                                        v58 = v_fsub32x4(*(uint128_t *)local_1b8, local_138);
                                                        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                                        v14 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                                        if (15.0f >= as_f32((uint32_t)v14)) {
                                                            v61 = as_f32((uint32_t)v14) * 0.06666667f;
                                                            v62 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v61)), 0, 32));
                                                            if ((uint8_t)sub_144ed25d0(*(uint32_u *)(v29 + 156)) != 0) {
                                                                v62 = insert128(v62, as_u32(as_f32((uint32_t)v62) * 1.5f), 0, 32);
                                                            }
                                                            v63 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                                            local_178 = v53;
                                                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                                            v65 = rsqrtps(v64);
                                                            sub_144dc3790(&local_178, local_1b8);
                                                            local_188 = *(uint128_t *)v57;
                                                            sub_144dc3790(&local_188, &local_148);
                                                            v66 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_fmul32x4(v52, v_fsub32x4(*(uint128_t *)local_1b8, local_148))), 0, 0, 1, 2, 7);
                                                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                                            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                                            v14 = (uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v68)) & ((v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                            if (!(0.0f > as_f32((uint32_t)v14))) {
                                                                if (as_f32((uint32_t)v14) > 0.0f) {
                                                                    v56 = as_f32((uint32_t)v62) + v56;
                                                                }
                                                            } else {
                                                                v55 = as_f32((uint32_t)v62) + v55;
                                                            }
                                                        }
                                                    }
                                                    v45 = v45 + 4;
                                                    for (;;) {
                                                        if ((uint64_t)v45 != *(uint64_u *)&local_1c1[1]) {
                                                            v69 = *(uint32_u *)v45;
                                                            v70 = (uint64_t)v69 & 0x1ffff;
                                                            if (v70 != 0x1ffff) {
                                                                v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3));
                                                                if (v71 != NULL) {
                                                                    v72 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
                                                                    if (((v72 >> 17) & 0x3ff) == v69 >> 22) {
                                                                        v73 = v71->f0x30_32;
                                                                        if ((v72 & v73) != v73) {
                                                                            v74 = 0;
                                                                            goto continue_b89;
                                                                        }
                                                                        v74 = v71->f0x8_32 * (uint32_t)v70 + v71->f0x0_64;
                                                                        goto continue_b89;
                                                                    }
                                                                }
                                                            }
                                                            v74 = 0;
                                                            goto continue_b89;
                                                        }
                                                    L_b143:
                                                        if (v55 > v56) {
                                                            v39 = 1;
                                                            v40 = 0;
                                                            goto L_b145;
                                                        }
                                                        if (!(v56 > v55)) goto L_b145;
                                                        v39 = 0;
                                                        v40 = 1;
                                                        goto L_b145;
                                                    continue_b89:
                                                        if (v74 == 0) {
                                                            v45 = v45 + 4;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    if ((uint32_t)v70 == 0x1ffff) goto L_b143;
                                                    v75 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3));
                                                    if (v75 == NULL) goto L_b143;
                                                    v76 = *(uint32_u *)(v75->f0x28_64 + (v70 << 2));
                                                    if (((v76 >> 17) & 0x3ff) != v69 >> 22 || (v77 = v75->f0x30_32, (v76 & v77) != v77)) goto L_b143;
                                                    v78 = (void *)v75->f0x0_64;
                                                    v29 = v75->f0x8_32 * (uint32_t)v70 + (uint64_t)v78;
                                                    if (v78 == NULL) goto L_b143;
                                                }
                                            continue_b76:
                                                v45 = v45 + 4;
                                            } while ((uint64_t)v45 != *(uint64_u *)&local_1c1[1]);
                                        }
                                    }
                                }
                            }
                        L_b145:
                            v79 = (struct s_1416a0350_53 *)sub_144ef6280(*(uint32_u *)(a1->f0xa8_64 + 156));
                            if (v79 == NULL) {
                                v29 = (v29 & 0xffffffffffffff00) | *(uint8_t *)local_1c8;
                            } else {
                                v80 = v79->f0x30_32;
                                if ((v80 >> 18) & 1) {
                                    v39 = 1;
                                    v40 = 0;
                                } else {
                                    v81 = v79->f0xbc_32 & 0x40000;
                                    v39 = (uint8_t)(v81 >> 18) | v39;
                                    v40 = (v81 == 0) & v40;
                                }
                                v29 = (v29 & 0xffffffffffffff00) | *(uint8_t *)local_1c8;
                                if ((v80 >> 19) & 1 || (v79->f0xbc_32 >> 19) & 1) goto L_b152;
                            }
                        }
                        if ((v39 & 1) != 0 && *(uint32_u *)(local_1d0 + 36) == 1) {
                            sub_1414e18d0(a3, 7, 7.0f);
                            goto L_b25;
                        }
                        if (v40 != 0) {
                        L_b152:
                            if (*(uint32_u *)(local_1d0 + 36) == 2) {
                                sub_1414e18d0(a3, 7, 7.0f);
                            }
                        }
                    L_b25:
                        v82 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                        if ((uint8_t)sub_1416a1120(a2, v82) != 0) {
                            v83 = *(uint128_t *)((void *)a2 + 64);
                            v84 = *(uint128_t *)((void *)v82 + 80);
                            v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                            v86 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                            v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                            v91 = rsqrtps(v89);
                            v92 = rsqrtps(v90);
                            v93 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v83, v84), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92)), 0, 0, 1, 2, 7);
                            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                            v14 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            if (0.0f > as_f32((uint32_t)v14)) {
                                if (*(uint32_u *)(local_1d0 + 36) == 1) {
                                    sub_1414e18d0(a3, 17, 7.0f);
                                    goto L_b26;
                                }
                            }
                            if (as_f32((uint32_t)v14) >= 0.0f) {
                                if (*(uint32_u *)(local_1d0 + 36) == 2) {
                                    sub_1414e18d0(a3, 17, 7.0f);
                                }
                            }
                        }
                    L_b26:
                        if (v30 != -1) {
                            if ((int32_t)sub_1416a1e30(a2, a1->f0xa8_64, 0xffffffff) >= 1) {
                                if ((a1->f0x50_32 & 0x1000) != 0) {
                                    if ((uint8_t)sub_140e18a40(v30) != 0) {
                                        v28 = 32;
                                        v14 = sub_1414dfc00(a3, v28, 1);
                                        return v14;
                                    }
                                }
                            }
                        }
                        v95 = a3->f0x10c_32;
                        if (v95 == 0) {
                            if ((uint8_t)v29 == 0) {
                                a3->f0x100_32 = 1;
                                return v14;
                            }
                        } else {
                            qsort(a3->f0x110_64, v95, 112, sub_1438467f0);
                            if (*(uint32_u *)(a3->f0x110_64 + (uint64_t)(a3->f0x10c_32 - 1) * 112 + 104) != 1) {
                                v28 = 11;
                                v14 = sub_1414dfc00(a3, v28, 1);
                                return v14;
                            }
                        }
                        ((void (*)(FD_ANYARGS))sub_1416a1910)(a1, a2, a3,   &v14);
                        a3->f0x100_32 = 1;
                        return v14;
                    }
                    v4 = 128;
                }
            }
        } else {
            v4 = 186;
        }
    }
    return sub_1414dfc00(a3, v4, 1);
}

int8_t sub_1416a1120(struct s_1416a1120_0 *a1, void *a2)
{
    struct s_1416a1120_32 *v1;

    if ((uint8_t)sub_140b29580(a1, a2) != 0) {
        v1 = (struct s_1416a1120_32 *)sub_1416a16d0(sub_144eb3780(a1->f0x9c_32), a2);
        if (v1 != NULL) {
            return v1->f0x18_32 == 4;
        }
    }
    return 0;
}

int32_t sub_1416a1170(struct s_1416a1300_0 *a1, uint32_t a2, struct s_1416a1170_2 *a3)
{
    uint64_t rbp;
    uint32_t v1;

    if ((uint8_t)sub_1416a1300(a1, a2, 0) != 0) {
        v1 = 0x2000000;
    } else {
        if ((uint8_t)sub_1416a1430(a1, a2, 0) == 0) {
            return 0;
        }
        v1 = 0x4000000;
        rbp = 0;
    }
    a3->f0x4_32 = a3->f0x4_32 | v1;
    return (rbp & 0xffffffffffffff00) | 1;
}

int8_t sub_1416a11c0(struct s_1416a11c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1416a11c0_32 *v1;
    uint64_t v2;
    struct s_1416a11c0_33 *v3;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[32];

    local_68 = (uint64_t)a3;
    v1 = (struct s_1416a11c0_32 *)sub_144eb3780(a1->f0x9c_32);
    local_70 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v2, a2) != 0) {
            v3 = (struct s_1416a11c0_33 *)sub_144ed5b60(v2, v1->f0xf40_32, a2);
            if (v3 != NULL) {
                *(ptr_u *)local_60 = &local_70;
                *(ptr_u *)&local_60[8] = &local_71;
                *(ptr_u *)&local_60[16] = a1;
                *(ptr_u *)&local_60[24] = &local_68;
                local_71 = 0;
                *(ptr_u *)local_40 = local_60;
                *(ptr_u *)&local_40[8] = (void *)sub_14383ae80;
                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1416a1290(v3->f0x2c_32, v3->f0x30_64, local_40);
                return local_71;
            }
        }
    }
    return 0;
}

void sub_1416a1290(uint32_t a1, void *a2, struct s_1416a1290_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    for (;;) {
        v2 = *(uint64_u *)a2;
        if (v2 == 0) {
            a2 = a2 + 8;
            if (a2 == v1) break;
        } else {
            v3 = a3->f0x0_64;
            v4 = a3->f0x8_64;
            if (v3 == 0) {
                v5 = ((fn_t)v4)(v2);
            } else {
                v5 = ((fn_t)v4)(v3, v2);
            }
            a2 = a2 + 8;
            if (((a2 == v1) | (uint8_t)v5) != 0) break;
        }
    }
    return;
}

int32_t sub_1416a1300(struct s_1416a1300_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1416a1300_32 *v1;
    uint128_t v2, v3, v5;
    uint64_t v4, v7;
    float v6;
    uint8_t v8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[32];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1416a1300_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_f32 >= *(float_u *)&g_149e413a4) {
        return 0;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_68);
    v2 = *(uint128_t *)local_68;
    v3 = *(uint128_t *)&local_68[16];
    v4 = sub_140564410(v1);
    if ((uint8_t)v4 == 0) {
        v5 = v_shuffle64x2(v3, v3, 1, 2);
        v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        local_98 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_98, local_88);
        v7 = sub_14158c8d0(v1, a1, local_88, f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6), local_78, 1, 0);
        v8 = ((uint8_t)v7 ^ 1) | a3;
    } else {
        v8 = a3;
        v7 = (v4 & 0xffffffffffffff00) | 1;
    }
    if (v8 != 0) {
        return v7;
    }
    v7 = sub_1413e6420(a1, v1, 0x1b8601ea, a2);
    return v7;
}

int32_t sub_1416a1430(struct s_1416a1430_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1416a1430_32 *v1;
    uint32_t v2, v6;
    uint8_t v3;
    uint64_t v4, v8, v9;
    struct s_1416a1430_33 *v5;
    struct s_1416a1430_34 *v7;
    float v10, v11, v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1416a1430_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140564410(v1) == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_145430e70(v2, 64) == 0) {
            v3 = 0;
        } else {
            v4 = sub_145430e70(v2, 69);
            v3 = (uint8_t)v4 ^ 1;
            if ((uint8_t)v4 != 1) goto L_b13;
        }
        v5 = (struct s_1416a1430_33 *)sub_144dd1230(v1->f0x9c_32);
        if (v5 != NULL) {
            v3 = (v5->f0x10_8 & 1) == 0 ? (uint32_t)v3 : 1;
        }
    L_b13:
        if (v3 == 0) {
            return 0;
        }
        v6 = v1->f0x9c_32;
        v7 = (struct s_1416a1430_34 *)sub_144db7a10(v6);
        if (v7 == NULL) {
            v8 = v6;
        } else {
            if ((v7->f0x222_8 & 1) != 0) {
                return 0;
            }
            v8 = v6;
        }
    } else {
        v8 = v1->f0x9c_32;
    }
    v9 = sub_1450e1ce0(v8, a1, 1, 1, 0);
    if ((uint32_t)v9 != -1) {
        v10 = v1->f0x48_f32;
        v11 = *(float_u *)&g_149e4136c;
        v12 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10);
        if (((v11 > v12) | a3) != 0) {
            return (v9 & 0xffffffffffffff00) | (uint8_t)!(v11 > v12);
        }
        return sub_1413e6420(a1, v1, 0x776ce6dc, a2);
    }
    return 0;
}

int8_t sub_1416a1570(struct s_1450e1ce0_1 *a1, struct s_1416a1570_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;
    struct s_1416a1570_32 *v3;
    uint32_t v13;

    v1 = *(uint128_t *)a3;
    v2 = sub_1450e1ce0(a2->f0x9c_32, a1, 1, 1, 0);
    if ((uint32_t)v2 == -1) {
        v2 = sub_14096f790(a2, a4, 0xffffffff);
    }
    v3 = (struct s_1416a1570_32 *)sub_1451edd10(a2, (uint32_t)v2);
    if (v3 == NULL || (v3->f0x21_8 & 0x40) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)((void *)a2 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = (uint32_t)v_fcmp_ole32x4(v12, 0x40266666) & (uint32_t)v_fcmp_ole32x4(0xc0133333, v12);
    if (-0.8f >= as_f32((uint32_t)v11) && as_f32((uint32_t)v11) >= -1.9f && ((uint8_t)v13 & 1) != 0) {
        return 1;
    }
    if (!(0.9f >= as_f32((uint32_t)v11 & 0x7fffffff)) || !(1.8f >= as_f32((uint32_t)v12 & 0x7fffffff))) {
        if (((uint8_t)(v_fcmp_ole32x4(v11, 0x3ff33333) & v_fcmp_ole32x4(0x3f4ccccd, v11)) & (uint8_t)v13 & 1) == 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_1416a16d0(struct s_1416a16f0_0 *a1, void *a2)
{
    struct s_1416a16d0_32 *v1;
    void *v2;

    v1 = (struct s_1416a16d0_32 *)sub_1416a16f0(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t sub_1416a16f0(struct s_1416a16f0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_1450e1d70(a1, a2);
    return sub_140974830(a1->f0x8_64, a1->f0x40_8, (uint32_t)v1);
}

int32_t sub_1416a1720(struct s_1416a1720_0 *a1, uint32_t a2, uint32_t a3, struct s_1416a1720_3 *a4, uint64_t a5)
{
    struct s_1416a1720_37 *v1;
    uint64_t v2, v6, v9;
    struct s_1416a1720_32 *v3;
    struct s_1416a1720_33 *v4;
    uint32_t v5, v11;
    uint8_t v7;
    struct s_1416a1720_34 *v8;
    struct s_1416a1720_35 *v10;
    struct s_1416a1720_36 *v12;

    v1 = (struct s_1416a1720_37 *)a5;
    if (a2 == -1) {
        return 0;
    }
    v2 = sub_145305110(a4->f0x8_64, a2);
    v3 = (struct s_1416a1720_32 *)a1->f0xa8_64;
    v4 = (struct s_1416a1720_33 *)sub_144fab120(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = *(uint32_u *)v4->f0x1a0_64;
        v6 = sub_140833d50(v5);
        v7 = v2 != 0;
        if (v2 != 0) {
            if ((uint8_t)v6 == 0) {
                if (*(int8_t *)(v2 + 50) >= 0) {
                    return 60;
                }
                v7 = 1;
            }
        }
    } else {
        v7 = v2 != 0;
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    if (v7 != 0 && (uint8_t)v6 != 0 && (*(uint8_t *)(v2 + 53) & 8) != 0) {
        return 130;
    }
    v8 = (struct s_1416a1720_34 *)sub_144ed5ad0(v1, a3);
    if (v8 != NULL && v8->f0x34_32 == 7) {
        if ((uint8_t)sub_140225900(v1, a2) != 0) {
            v9 = sub_144db6390((void *)a4 + 64, a2);
            if (((v9 != 0) & (v9 != (uint64_t)v3)) != 0) {
                return 100;
            }
        }
    }
    if ((uint8_t)sub_1413994f0(v3, v1, a2) == 0) {
        v10 = (struct s_1416a1720_35 *)sub_1410eabc0(v1->f0x9c_32, a2, a1->f0xa8_64, 0);
        if (v10 != NULL) {
            v11 = v10->f0x9c_32;
            if ((uint8_t)sub_145464d60(v11) != 0) {
                v12 = (struct s_1416a1720_36 *)sub_144dd7540(v11);
                if (v12 == NULL) {
                    return 99;
                }
                if ((uint8_t)sub_1453b2fd0(v11, 0, 0) == 0 && ((int8_t)v12->f0x566_8 > -1 || v12->f0x580_64 != a1->f0xa8_64)) {
                    return 99;
                }
            }
        }
    }
    if ((uint8_t)sub_1414e1bb0(a1->f0xbc_32, a1->f0xc0_64, v1->f0x30_8, v1->f0x9c_32, a2) != 0) {
        return 96;
    }
    if ((uint32_t)(int8_t)a4->f0x40_8 == a2) {
        if ((uint8_t)sub_1414e1f30(a4, a1->f0xa8_64) != 0) {
            return 0;
        }
        return 9;
    }
    return 0;
}

void sub_1416a1910(struct s_1416a1910_0 *a1, struct s_1416a1910_1 *a2, struct s_1416a1910_2 *a3)
{
    float v1;
    uint64_t v2, v3, v6, v8, v15, v17, v21, v22, v23, v25, v30, v32;
    struct s_1416a1910_32 *v4;
    uint8_t v5, v20, v27;
    bool v7;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v18;
    struct s_1416a1910_33 *v19;
    struct s_1416a1910_34 *v24, *v29, *v31;
    uint32_t v26, v28, v33;
    uint16_t v34;
    uint8_t local_98[8];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x180_f32;
    if (v1 == 0.0f) {
        v2 = sub_1417e3880(a1->f0x54_32, a1->f0x70_8);
        sub_1414e35c0(a1, a3->f0xf8_32, (uint32_t)v2, (void *)a3 + 112, (void *)a3 + 144, (void *)a3 + 176, (void *)a3 + 192);
    }
    v3 = sub_144eb3780(a2->f0x9c_32);
    v4 = (struct s_1416a1910_32 *)sub_144ed5ad0(a2, a3->f0xf8_32);
    v5 = a2->f0x30_8;
    v6 = sub_1450e1d80(v3 + 64, a1->f0xa8_64);
    v7 = (uint8_t)sub_1417e38f0(a1->f0x50_32, (uint32_t)v6) != 0;
    if (!v7) {
        v8 = a3->f0x110_64 + (uint64_t)(a3->f0x10c_32 - 1) * 112;
        v9 = *(uint128_u *)(v8 + 16);
        v10 = *(uint128_u *)(v8 + 32);
        v11 = *(uint128_u *)v8;
        v12 = v_fadd32x4(v_shuffle32x4(v9, v11, 0, 2, 4, 6), v_shuffle32x4(v9, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        sub_1414e18d0(a3, 6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + *(float_u *)(v8 + 48));
    }
    if (v4->f0x34_32 == 4) {
        if ((a1->f0x52_8 & 2) != 0) {
            v15 = 2;
            v16 = 0x40e00000;
            sub_1414e18d0(a3, v15, v16);
        }
    } else {
        v17 = 3;
        v18 = 0x40a00000;
        sub_1414e18d0(a3, v17, v18);
    }
    if ((a1->f0x61_8 & 4) != 0) {
        if ((uint8_t)sub_14147a270(a1->f0xa8_64, v5 == 2 ? (uint64_t)a2 : 0, a3->f0xf8_32, 1) != 0) {
            sub_1414e18d0(a3, 23, 7.0f);
        }
    }
    if (!v7) {
        if ((uint32_t)sub_1402176e0(sub_1450e1790(a2, a3->f0xf8_32), (uint32_t)v6) == 0) {
            sub_1414e18d0(a3, 9, 4.0f);
            if (v4->f0x34_32 == 12) {
                if ((uint8_t)sub_143841470(a1->f0xa8_64, a2, a3->f0xf8_32, (uint32_t)v6) != 0) {
                    sub_1414e18d0(a3, 24, 0.5f);
                }
            }
        }
    }
    if (a2->f0x30_8 == 3 && v4->f0x24_32 != 3) {
        sub_1414e18d0(a3, 13, 1.0f);
    }
    v19 = (struct s_1416a1910_33 *)sub_140803d20(a2, a3->f0xf8_32);
    v20 = a1->f0x5c_32;
    if ((v20 & 0x10) != 0 && v4->f0x34_32 == 0) {
        v21 = 10;
        sub_1414e18d0(a3, v21, 5.0f);
    } else if ((v20 & 0x20) == 0 || (v19->f0x5b_8 & 1) == 0) {
        if ((v20 & 0x40) != 0) {
            if (v4->f0x34_32 == 4) {
                v22 = 12;
                sub_1414e18d0(a3, v22, 5.0f);
            }
        }
    } else {
        v23 = 11;
        sub_1414e18d0(a3, v23, 5.0f);
    }
    v24 = (struct s_1416a1910_34 *)a1->f0xa8_64;
    if ((int32_t)sub_1416a1e30(a2, v24, 0xffffffff) >= 2) {
        if ((uint8_t)sub_144da28f0(v24->f0x9c_32) != 0) {
            if ((uint8_t)sub_143848a50(a2->f0x30_8, a2->f0xfa_8) == 0) {
                local_78 = *(uint128_t *)((void *)v24 + 112);
                sub_144dc3790(&local_78, local_58);
                v25 = sub_145073c10();
                v26 = *(uint32_u *)&g_149e41dbc;
                local_68 = *(uint128_t *)(v25 + 400);
                sub_143848ee0(a3, local_58, &local_68, v26);
                sub_143848f50(a1, a2, a3);
            } else {
                sub_143848df0(a1->f0x180_32, a3);
            }
        }
        if ((a1->f0x61_8 & 1) == 0) {
            if (v5 != 2) {
                v27 = 0;
            } else {
                v27 = (uint8_t)sub_144e24560(a2->f0x20_64, a2->f0xfa_8);
            }
            v28 = a2->f0x9c_32;
            if ((uint8_t)sub_140424630(v28) != 0) {
                sub_1438492c0(a2->f0x48_32, v28, a3);
            } else if ((~v27 & ((a1->f0x58_8 & 8) == 0)) == 0) {
                sub_1438492c0(a2->f0x48_32, v28, a3);
            }
        }
        if (v5 == 2) {
            if ((uint8_t)sub_14073c470(a2->f0x20_64, a2->f0xfa_8) != 0) {
                v29 = (struct s_1416a1910_34 *)a1->f0xa8_64;
                *(uint8_t *)local_98 = 1;
                v30 = 0;
                sub_143849340(v29, a2, a3, v30, *(uint64_u *)local_98);
                goto L_b27;
            }
        }
        if ((a1->f0x55_8 & 0x10) != 0) {
            v31 = (struct s_1416a1910_34 *)a1->f0xa8_64;
            *(uint8_t *)local_98 = 0;
            v32 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_143849340(v31, a2, a3, v32, *(uint64_u *)local_98);
        }
    L_b27:
        v33 = v19->f0x60_32;
        if (((uint8_t)v33 & 1) != 0) {
            sub_1414e18d0(a3, 22, 5.0f);
            v34 = v19->f0x60_32;
        } else {
            v34 = v33;
        }
        if ((v34 >> 8) & 1) {
            if ((uint8_t)sub_1417e3ae0(a1->f0xa8_64, a3->f0xf8_32) != 0) {
                sub_1414e18d0(a3, 22, 5.0f);
            }
        }
    }
    if (v5 != 2) {
        sub_1414e2df0(a1, a2, a3, v4->f0x34_32 == 4);
    } else if ((uint8_t)sub_14073c470(a2->f0x20_64, a2->f0xfa_8) == 0) {
        sub_1414e2df0(a1, a2, a3, v4->f0x34_32 == 4);
    }
    if ((uint8_t)sub_1414e2ae0(a1->f0x54_32, a1->f0x9c_8, a2->f0x9c_32) != 0) {
        sub_1438465f0(a1, a2, a3); return;
    }
    return;
}
