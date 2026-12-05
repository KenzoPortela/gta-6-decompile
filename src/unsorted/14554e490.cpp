#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554e490.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14010a630.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140152120.h"
#include "unsorted/140225460.h"
#include "unsorted/140a905a0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/14102e0c0.h"
#include "unsorted/141d17900.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f51b50.h"
#include "unsorted/144fbbe40.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452ca210.h"
#include "unsorted/14540c4c0.h"
#include "unsorted/145a99bd0.h"

void sub_14554e490(struct s_14554e490_0 *a1)
{
    uint128_t v1, v24, v47, v48, v66, v70, v81, v84, v86, v87, v88, v89, v91, v92, v95, v99, v100, v101,
        v104, v105;
    uint32_t v2, v7, v8, v9, v10, v14, v16, v17, v20, v22, v25, v26, v27, v28, v29, v30, v31, v32, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v51, v55, v57, v58, v63, v67, v68, v71, v72, v73, v74,
        v75, v77, v117;
    struct s_14554e490_32 *v3, *v4;
    uint8_t v5, v21;
    struct s_14554e490_35 *v6;
    struct s_14554e490_0 *v11, *v12;
    struct s_14554e490_33 *v13;
    struct s_14554e490_34 *v15, *v52;
    uint64_t v18, v33, v34, v44, v46, v53, v65, v76, v78, v80, v82, v83, v93, v94, v96, v97, v98, v111,
        v112, v114;
    void *v19, *v23, *v45, *v54, *v59, *v61, *v64, *v69, *v85;
    v256_t v49, v90, v102, v103;
    struct s_14554e490_36 *v50;
    struct s_14554e490_37 *v56;
    struct s_14554e490_38 *v60;
    struct s_14554e490_39 *v62;
    bool v79;
    struct s_144fbdf60_0 *v106;
    struct s_141d17900_0 *v107;
    struct s_14554e490_40 *v108;
    struct s_14554e490_41 *v109;
    struct s_14554e490_42 *v110;
    struct s_14554e490_45 *v113;
    struct s_14554e490_43 *v115;
    struct s_14554e490_44 *v116;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint128_t local_68;

    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        return;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(&local_68)));
    v1 = local_68;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147c1cc04;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_14554e490_32 *)(*(ptr_u *)&g_147c1cc08));
    v4 = v3;
    do {
        v5 = v4->f0x2c_8;
        if ((v5 & 6) != 0) goto continue_b7;
        if (v4->f0x0_64 == (uint64_t)v1) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4->f0x10_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v8 = v4->f0x14_32;
            if (v8 == 0x1ffff) goto continue_b7;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v6->f0x30_32) != 0) goto continue_b7;
            if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b7;
            v11 = a1;
            v12 = (struct s_14554e490_0 *)(v9 * v6->f0x8_32 + v6->f0x0_64);
        } else {
            if (v4->f0x8_64 != (uint64_t)v1) goto continue_b7;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v4->f0x14_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            if ((v5 & 8) == 0) {
                if (a1->f0x92_16 != 0xffff) {
                    v15 = (struct s_14554e490_34 *)a1->f0x80_64;
                    if (v15 != NULL) {
                        if ((v15->f0x94_8 & 1) != 0) {
                            for (;;) {
                                v16 = *(uint32_u *)&g_147c1cc10;
                                if (v16 == 0) {
                                    v17 = 0;
                                } else {
                                    v18 = v4->f0x0_64;
                                    v19 = *(ptr_u *)&g_147c1cc18;
                                    v20 = v16 - 1;
                                    v21 = (uint8_t)v18 & 0x7f;
                                    v22 = ((uint32_t)v18 >> 7) & v20;
                                    for (;;) {
                                        v23 = ((char *)(v19)) + (uint64_t)v22 * 1808;
                                        v24 = *(uint128_t *)v23;
                                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v25 != 0) {
                                            v26 = (uint16_t)v25;
                                            for (;;) {
                                                v27 = ctz32(v26);
                                                if (*(uint64_u *)(((char *)(v23)) + (uint64_t)v27 * 112 + 16) == v18) {
                                                    v28 = v16 << 4;
                                                    v29 = v27 | (v22 << 4);
                                                    if (v29 == v28) {
                                                        v30 = v28;
                                                    } else {
                                                        v31 = v29;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v31 >> 4) * 1808 + (v31 & 0xf)))) {
                                                                v30 = v31;
                                                                goto L_b38;
                                                            }
                                                            v32 = v31 + 1;
                                                            v31 = v32;
                                                        } while (v28 != v31);
                                                        v30 = v28;
                                                    }
                                                L_b38:
                                                    v33 = v30 >> 4;
                                                    v34 = v30 & 0xf;
                                                    goto break_b39;
                                                }
                                                v35 = (v26 - 1) & v26;
                                                if (v35 == 0) break;
                                                v26 = v35;
                                            }
                                        }
                                        v36 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                                        if (v36 != 0) break;
                                        v22 = (v22 + 1) & v20;
                                    }
                                    v37 = *(uint32_u *)&g_147c1cc14;
                                    if (v37 != v16 * 1392 / 100) {
                                        v38 = ctz32(v36);
                                        v39 = v16 << 4;
                                        v40 = (v22 << 4) | v38;
                                        *(uint8_t *)(((char *)(v23)) + v38) = v21;
                                        *(uint32_u *)&g_147c1cc14 = v37 + 1;
                                        if (v40 == v39) {
                                            v41 = v39;
                                        } else {
                                            v42 = v40;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v42 >> 4) * 1808 + (v42 & 0xf)))) {
                                                    v41 = v42;
                                                    goto L_b33;
                                                }
                                                v43 = v42 + 1;
                                                v42 = v43;
                                            } while (v39 != v42);
                                            v41 = v39;
                                        }
                                    L_b33:
                                        v34 = v41 & 0xf;
                                        v33 = v41 >> 4;
                                        v44 = v34 * 112 + (v33 * 1808 + (uint64_t)v19);
                                        *(uint64_u *)(v44 + 16) = v4->f0x0_64;
                                        *(uint128_u *)(v44 + 96) = 0;
                                        *(uint64_u *)(v44 + 112) = 0x3fffff0001ffff;
                                        v45 = (void *)(v44 + 122);
                                        *(uint8_t *)v45 = *(uint8_t *)v45 & 0xfd;
                                        break;
                                    }
                                    v17 = v37;
                                }
                                sub_145a9a020(v17 << 1);
                            }
                        break_b39:
                            v46 = v34 * 112 + ((uint64_t)v19 + v33 * 1808);
                            *(uint64_u *)(v46 + 96) = v4->f0x8_64;
                            v47 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v49 = *(v256_u *)(((char *)((void *)a1)) + 64);
                            *(uint64_u *)(v46 + 64) = a1->f0x60_64;
                            *(uint64_u *)(v46 + 72) = a1->f0x68_64;
                            *(v256_u *)(v46 + 32) = v49;
                            *(uint128_t *)(v46 + 80) = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
                            v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                            v51 = (uint32_t)(((uint64_t)v15 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                            *(uint32_u *)(v46 + 112) = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v15))->vf15(((struct s_1402452f0_33 *)(local_e8)));
                            *(uint64_u *)(v46 + 104) = *(uint64_u *)local_e8;
                            *(uint16_u *)(v46 + 120) = a1->f0x92_16;
                            v52 = (struct s_14554e490_34 *)v15->f0x80_64;
                            if (v52 == NULL || (v52->f0x94_8 & 2) == 0) {
                                v52 = v15;
                            }
                            *(uint32_u *)(v46 + 116) = v52->f0xcc_32;
                            v53 = sub_144f51b50(a1->f0x9c_32);
                            v54 = (void *)(v46 + 122);
                            *(uint8_t *)v54 = (*(uint8_t *)v54 & 0xfe) | (uint8_t)v53;
                            v4->f0x2c_8 = v4->f0x2c_8 | 8;
                        }
                    }
                }
            }
            v55 = v4->f0x10_32;
            if (v55 == 0x1ffff) goto continue_b7;
            v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v57 = v55 & 0x1ffff;
            v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
            if ((~v58 & v56->f0x30_32) != 0) goto continue_b7;
            if ((v58 & 0x7fe0000) != (v55 & 0xfffe0000)) goto continue_b7;
            v11 = (struct s_14554e490_0 *)(v57 * v56->f0x8_32 + v56->f0x0_64);
            v12 = a1;
        }
        if (v11 == NULL || v12 == NULL) goto continue_b7;
        local_f8 = (uint64_t)v11;
        v59 = (void *)sub_144e3bfa0(v11);
        v60 = (struct s_14554e490_38 *)sub_144e8f430(v59, *(uint32_u *)&g_14925497c);
        v61 = (void *)sub_144e3bfa0(v12);
        v62 = (struct s_14554e490_39 *)sub_144e8f430(v61, *(uint32_u *)&g_14925497c);
        v63 = *(uint32_u *)&g_147c1cc10;
        v64 = *(ptr_u *)&g_147c1cc18;
        if (v63 != 0) {
            v65 = v4->f0x0_64;
            v66 = (uint8_t)v65 & 0x7f;
            v67 = (uint32_t)v65 >> 7;
            for (;;) {
                v68 = v67 & (v63 - 1);
                v69 = ((char *)(v64)) + (uint64_t)v68 * 1808;
                v70 = *(uint128_t *)v69;
                v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v71 != 0) {
                    local_f0 = (uint64_t)v62;
                    v72 = (uint16_t)v71;
                    for (;;) {
                        v73 = ctz32(v72);
                        if (*(uint64_u *)(((char *)(v69)) + 16 + (uint64_t)v73 * 112) == v65) {
                            v74 = v68 << 4;
                            v75 = v73 | v74;
                            v62 = (struct s_14554e490_39 *)local_f0;
                            v76 = v74;
                            goto break_b49;
                        }
                        v77 = (v72 - 1) & v72;
                        if (v77 == 0) {
                            v62 = (struct s_14554e490_39 *)local_f0;
                            break;
                        }
                        v72 = v77;
                    }
                }
                if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) {
                    v75 = 0xffffffff;
                    v76 = v68;
                    break;
                }
                v67 = v68 + 1;
            }
        } else {
            v75 = 0xffffffff;
            v76 = __clobbered_r9;
        }
    break_b49:
        v78 = v75 != -1 ? (uint64_t)(v75 & 0xf) * 112 + ((uint64_t)v64 + (uint64_t)(v75 >> 4) * 1808) + 16 : 0;
        v79 = v60 != NULL;
        if (v79 || v62 != NULL || v75 != -1) {
            if (v79) {
                v80 = v60->f0xc_64;
                v81 = v60->f0x8_32;
                v82 = v60->f0x18_64;
                v83 = v60->f0x24_64;
                v84 = v60->f0x2c_64;
                v85 = (void *)local_f8;
                v86 = v_shuffle32x4(insert128((uint128_t)v60->f0x14_32, v82, 64, 64), (uint128_t)v82, 0, 2, 5, 7);
                v87 = v_shuffle32x4(insert128((uint128_t)v60->f0x20_32, v83, 64, 64), (uint128_t)v83, 0, 2, 5, 7);
                v88 = v60->f0x34_32;
                v89 = v_shuffle32x4(v_shuffle32x4(v84, v88, 0, 1, 4, 3), v84, 0, 1, 2, 4);
                v90 = *(v256_u *)(((char *)(v85)) + 64);
                *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)(v85)) + 96);
                *(v256_u *)local_e8 = v90;
                *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(insert128(v81, v80, 64, 64), (uint128_t)v80, 0, 2, 5, 7), v81, 0, 1, 2, 4);
                v91 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v92 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v91, v91), v89));
                v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
                *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v89), v88, 0, 1, 4, 3), ((uint128_t)v93 << 64) | v93, 0, 1, 2, 4);
                *(uint128_t *)&local_e8[16] = v_shuffle32x4(v86, *(uint128_u *)&local_e8[16], 0, 1, 2, 7);
                *(uint128_t *)&local_e8[32] = v_shuffle32x4(v87, *(uint128_u *)&local_e8[32], 0, 1, 2, 7);
                VCALL(v85, 46)(v85, local_e8, 1, 1, 0);
                v76 = __clobbered_r9;
            }
            if (v62 != NULL || v75 != -1) {
                if (v75 == -1) {
                    v94 = v62->f0xc_64;
                    v95 = v62->f0x8_32;
                    v96 = v62->f0x18_64;
                    v97 = v62->f0x24_64;
                    v98 = v62->f0x30_64;
                    v99 = v62->f0x2c_32;
                    v100 = v62->f0x20_32;
                    v101 = v62->f0x14_32;
                    *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(insert128(v95, v94, 64, 64), (uint128_t)v94, 0, 2, 5, 7), v95, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v101, v96, 64, 64), (uint128_t)v96, 0, 2, 5, 7), v101, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_shuffle32x4(insert128(v100, v97, 64, 64), (uint128_t)v97, 0, 2, 5, 7), v100, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(insert128(v99, v98, 64, 64), (uint128_t)v98, 0, 2, 5, 7), v99, 0, 1, 2, 4);
                } else {
                    v102 = *(v256_u *)(v78 + 16);
                    *(v256_u *)&local_e8[32] = *(v256_u *)(v78 + 48);
                    *(v256_u *)local_e8 = v102;
                }
                v103 = *(v256_u *)(((char *)((void *)v12)) + 64);
                *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)v12)) + 80);
                *(v256_u *)local_a8 = v103;
                v104 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v104);
                v106 = (struct s_144fbdf60_0 *)sub_144fbbe70(v12->f0x9c_32);
                v107 = (struct s_141d17900_0 *)local_f8;
                if (v106 != NULL) {
                    sub_144fbdf60(v106, local_a8);
                    v76 = __clobbered_r9;
                }
                sub_141d17900(v107, local_e8, local_a8, v76);
            }
        }
        v108 = (struct s_14554e490_40 *)local_f8;
        v109 = (struct s_14554e490_41 *)v108->f0x38_64;
        if (v109 == NULL) goto continue_b7;
        v110 = (struct s_14554e490_42 *)v12->f0x38_64;
        if (v110 == NULL || v109->f0x10_32 == 0 || v110->f0x10_32 == 0) goto continue_b7;
        sub_1451986d0(((struct s_14002cd70_0 *)(v110)), ((struct s_1402c5990_0 *)(local_a8)));
        if (v4->f0x18_32 != 0) {
            if ((uint8_t)VCALL(v110, 22)(v110)   != 0) {
                v111 = sub_14010a630(v110, v4->f0x18_32);
                sub_14540c4c0(v110, ((struct s_1402c5990_0 *)(local_e8)), (uint32_t)v111);
                v112 = *(uint64_u *)local_e8;
                v108 = (struct s_14554e490_40 *)local_f8;
                *(uint64_u *)local_a8 = v112;
                if ((uint32_t)v112 == 0) goto continue_b7;
                v113 = (struct s_14554e490_45 *)v110->f0x1a8_64;
                v114 = sub_1400b8cd0(((void *)(v113->f0x20_64)), v113->f0x34_16, ((struct s_14002cb00_35 *)(*(uint64_u *)(v113->f0x18_64 + 24))), v4->f0x18_32);
                if ((uint16_t)v114 != 0xffff) {
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v110->f0x170_64)), (uint16_t)v114) != 0) goto continue_b7;
                }
            }
        }
        *(uint64_u *)local_e8 = *(uint64_u *)local_a8;
        *(uint64_u *)&local_e8[8] = 0xbf8000003f800000;
        *(uint64_u *)&local_e8[24] = 0;
        v115 = (struct s_14554e490_43 *)v108->f0x20_64;
        v116 = (struct s_14554e490_44 *)sub_144e4c850(v115->f0x58_32, v115->f0x84_8);
        if (v116 == NULL) {
            v117 = 0;
        } else {
            v117 = v116->f0xbc_32;
        }
        if ((v4->f0x2c_8 & 1) != 0) {
            v117 = v4->f0x20_32;
        }
        *(uint32_u *)&local_e8[12] = v117;
        *(uint64_u *)&local_e8[16] = v4->f0x24_64;
        sub_14102e0c0(v109, local_e8);
        v4->f0x2c_8 = v4->f0x2c_8 | 2;
    continue_b7:
        v4 = ((struct s_14554e490_32 *)(((char *)((void *)v4)) + 48));
    } while ((uint64_t)v4 != (uint64_t)v2 * 48 + (uint64_t)v3);
    return;
}
