#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453eff20.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14006a0c0.h"
#include "unsorted/1404ab5a0.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/14082ab50.h"
#include "unsorted/14082ac60.h"
#include "unsorted/140830720.h"
#include "unsorted/140af8330.h"
#include "unsorted/142e35410.h"
#include "unsorted/143866800.h"
#include "unsorted/144a5fbb0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e24640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f85570.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f85660.h"
#include "unsorted/145264da0.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/14532f100.h"

void sub_1453eff20(struct s_1453eff20_0 *a1)
{
    void *v1, *v9, *v10, *v11, *v38, *v40, *v44, *v51, *v53, *v56;
    int64_t v2;
    uint8_t v3, v20;
    uint32_t v4, v7, v8, v21, v28, v30, v33, v34, v35, v37, v47, v48, v50, v60, v63, v64, v66, v74, v75,
        v76, v86;
    uint64_t v5, v13, v14, v16, v17, v19, v31, v32, v39, v41, v42, v46, v52, v54, v55;
    struct s_1453eff20_32 *v6;
    struct s_1453eff20_33 *v12;
    struct s_1453eff20_34 *v15;
    bool v18, v25;
    uint128_t v22, v23, v24, v26, v27, v65, v67, v68, v69, v70, v72, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v87, v88, v89, v90, v91, v92, v93;
    struct s_1453eff20_35 *v29;
    struct s_1453eff20_36 *v36;
    int32_t v43, v45, v57, v58, v59, v61, v62;
    struct s_1453eff20_38 *v49;
    float v71;
    struct s_144eb48c0_2 *v73;
    uint8_t local_174[12];
    uint8_t local_168[8];
    uint32_t local_14c;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[72];

    a1->f0xb4_16 = 256;
    a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
    sub_144eb1910(a1);
    v1 = (void *)a1->f0x8_64;
    if (*(int32_u *)(v1 + 2632) < 1) {
        sub_144eb19c0(a1, 1);
        return;
    }
    *(ptr_u *)&local_148[24] = v1;
    *(ptr_u *)&local_174[4] = v1 + 1488;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v1 + (v2 << 2) + 2536);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b30;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b30;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b30;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b30;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b30;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if ((uint8_t)sub_144eb3180(a1, v10) == 0) goto continue_b30;
        v11 = v10 + 156;
        v12 = (struct s_1453eff20_33 *)sub_144f85570(*(uint32_u *)v11);
        if (v12 == NULL) goto continue_b30;
        if ((uint8_t)sub_144eb5740(v12->f0x0_16, v12->f0x8_16) == 0) goto continue_b30;
        v13 = *(uint64_u *)(*(uint64_u *)v10 + 1104);
        if (v13 != (uint64_t)class_1461f7650__vf138) {
            ((fn_t)v13)(v10, local_118, 0);
        } else {
            class_1461f7650__vf138((struct class_1461f7650 *)v10, local_118, 0);
        }
        v14 = *(uint64_u *)(*(uint64_u *)v10 + 1104);
        if (v14 != (uint64_t)class_1461f7650__vf138) {
            ((fn_t)v14)(v10, &local_108, 1);
        } else {
            class_1461f7650__vf138((struct class_1461f7650 *)v10, &local_108, 1);
        }
        if ((v3 & 1) == 0) {
            sub_144eb4530(local_f8, a1->f0x0_64);
        }
        v15 = (struct s_1453eff20_34 *)a1->f0x0_64;
        v16 = sub_144eb35a0(v15->f0x30_8, v15->f0x9c_32);
        v17 = sub_144eb35a0(*(uint8_t *)(v10 + 48), *(uint32_u *)v11);
        v18 = v16 == 0;
        v19 = v18 ? v16 : v16 + 208;
        if (v18) {
            v20 = 0;
            v17 = 0;
        } else {
            v21 = *(uint32_u *)(v16 + 236);
            if (v17 != 0) {
                if (v21 != *(uint32_u *)(v17 + 28)) {
                    v17 = v21 != *(uint32_u *)(v17 + 236) ? 0 : v17 + 208;
                }
            }
            v20 = (v17 != 0) & ((uint16_t)v21 != 0xffff);
        }
        v22 = *(uint128_t *)&local_f8[32];
        if (v15->f0xfa_8 != 1) {
            v23 = *(uint64_u *)local_118;
            v24 = (uint64_t)v22;
            v25 = *(uint8_t *)(v10 + 250) == 1;
            v26 = *(uint64_u *)&local_f8[64];
            v27 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v23, v23, 0, 0), v_shuffle64x2(v24, v24, 0, 0)), v_shuffle64x2(v26, v26, 0, 0));
            if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 12.0f && ((v25 | v20) & 1) == 0) {
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
                goto continue_b30;
            }
        }
        v28 = (uint32_t)sub_144eb3b90(a1, v10, local_148, local_128, local_f8);
        if (((v20 ^ 1) | (v28 != 4)) == 0) {
            if (*(uint32_u *)(v19 + 156) != -1 && *(uint32_u *)(v17 + 156) == -1 && *(uint32_u *)(v19 + 56) != *(uint32_u *)(v17 + 56) && *(float_u *)local_128 > 144.0f) {
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
                goto continue_b30;
            }
        }
        v29 = (struct s_1453eff20_35 *)sub_144f855e0(*(uint32_u *)v11);
        if (v29 == NULL || v29->f0x1e0_8 != 14) {
            v30 = v28;
        } else {
            v31 = sub_144f85660(v29->f0x40_32, v29->f0x1e2_8, 0);
            if (v31 == 0) {
                v30 = v28;
            } else {
                if ((uint8_t)sub_144eb5670(v12, *(uint64_u *)&local_174[4], (uint32_t)(int16_t)v12->f0x118_16) != 0) {
                    v1 = *(ptr_u *)&local_148[24];
                    v3 = 1;
                    goto continue_b30;
                }
                v32 = a1->f0x0_64;
                if (v32 == 0) {
                    v33 = 0x7fff;
                } else {
                    sub_14532f100(local_168, v32);
                    v33 = *(uint32_u *)local_168;
                }
                sub_1452b6580(local_168, v31);
                v34 = *(uint32_u *)local_168;
                v17 = sub_1404ab5a0(v33);
                sub_14082ab50(local_168, v33);
                v35 = *(uint32_u *)local_168;
                if (((uint8_t)v35 & 1) != 0) {
                    v36 = (struct s_1453eff20_36 *)sub_1452b66e0(v35);
                    if (v36 != NULL) {
                        v37 = v36->f0x4_32;
                        if (v37 != 0) {
                            v38 = (void *)v36->f0x8_64;
                            v39 = (uint64_t)v37 << 2;
                            v40 = v38;
                            v41 = v39;
                            do {
                                if (*(uint32_u *)v40 != v34) goto continue_1453f03b8;
                                v42 = (uint64_t)v40 - (uint64_t)v38;
                                v43 = v42 >> 2;
                                if ((int32_t)(uint32_t)(v42 >> 2) < 0) break;
                                v44 = v38;
                                while (*(uint32_u *)v44 != v33) {
                                    if (v39 == 4) {
                                        v45 = 0xffffffff;
                                        v46 = v17;
                                        goto L_b86;
                                    }
                                    v44 = v44 + 4;
                                    v39 = v39 - 4;
                                }
                                v45 = ((uint64_t)v44 - (uint64_t)v38) >> 2;
                                v46 = v17;
                                goto L_b86;
                            continue_1453f03b8:
                                v40 = v40 + 4;
                                v41 = v41 - 4;
                            } while (v41 != 0);
                        }
                    }
                }
                if (v17 != 0) {
                    v47 = *(uint32_u *)(v17 + 4);
                    if (v47 != 0) {
                        v46 = v17 + 8;
                        for (;;) {
                            v48 = *(uint32_u *)v46;
                            if (((uint8_t)v48 & 1) != 0) {
                                v49 = (struct s_1453eff20_38 *)sub_1452b66e0(v48);
                                if (v49 != NULL) {
                                    v50 = v49->f0x4_32;
                                    if (v50 != 0) {
                                        v51 = (void *)v49->f0x8_64;
                                        v52 = (uint64_t)v50 << 2;
                                        v53 = v51;
                                        v54 = v52;
                                        do {
                                            if (*(uint32_u *)v53 != v34) goto continue_1453f0529;
                                            v55 = (uint64_t)v53 - (uint64_t)v51;
                                            v43 = v55 >> 2;
                                            if ((int32_t)(uint32_t)(v55 >> 2) < 0) break;
                                            v56 = v51;
                                            do {
                                                if (*(uint32_u *)v56 == v33) {
                                                    v45 = ((uint64_t)v56 - (uint64_t)v51) >> 2;
                                                    goto L_b86;
                                                }
                                                v56 = v56 + 4;
                                                v52 = v52 - 4;
                                            } while (v52 != 0);
                                            v45 = 0xffffffff;
                                            goto L_b86;
                                        continue_1453f0529:
                                            v53 = v53 + 4;
                                            v54 = v54 - 4;
                                        } while (v54 != 0);
                                    }
                                }
                            }
                            v46 = v46 + 4;
                            if (v46 == v17 + ((uint64_t)v47 << 2) + 8) {
                                v17 = v46;
                                break;
                            }
                        }
                    }
                }
                sub_14082ab50(local_174, v34);
                v57 = *(int16_u *)(*(uint64_u *)&local_148[24] + 1768);
                v58 = (uint32_t)sub_144eb6c10(*(uint64_u *)&local_174[4]);
                if (v58 > v57) {
                    v59 = v57 + 9;
                    v60 = *(uint32_u *)local_174;
                    v61 = v58 - 1;
                    v62 = v59 < v61 ? v59 : v61;
                    v63 = (v62 <= v57 ? v57 : v62) + 1;
                    v64 = v57;
                    do {
                        sub_1453f0740(*(uint64_u *)&local_174[4], &local_14c, v64);
                        if (local_14c != v60) goto continue_1453f042d;
                        v46 = v63;
                        v65 = v_fsub32x4(v22, local_108);
                        v30 = 1;
                        goto L_b72;
                    continue_1453f042d:
                        v66 = v64 + 1;
                        v64 = v66;
                    } while (v63 != v64);
                    v17 = v63;
                }
                v30 = v28;
                goto L_b26;
            L_b86:
                if (v45 > v43) {
                    v65 = v_fsub32x4(v22, local_108);
                    v30 = 1;
                } else {
                    v65 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)local_118);
                    v30 = 2;
                }
            L_b72:
                v67 = v_fmul32x4(v65, v65);
                v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                v70 = rsqrtps(v69);
                v71 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69));
                *(uint128_t *)local_148 = v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0);
                v72 = (uint128_t)as_u32(v71 * v71);
                *(uint128_t *)local_128 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v17 = v46;
            }
        }
    L_b26:
        v73 = *(ptr_u *)&local_174[4];
        *(uint32_u *)local_174 = 0;
        v74 = (uint32_t)sub_144eb48c0(a1, v10, v73, v30, local_174);
        if (v74 == 0) {
            v1 = *(ptr_u *)&local_148[24];
            v3 = 1;
        } else {
            v75 = *(uint32_u *)local_174;
            v76 = v74 | v30;
            if (v76 == 20) {
                VCALL(v10, 142)(v10, local_168, 0);
                v77 = *(uint128_t *)local_118;
                v78 = *(uint64_u *)&local_f8[48];
                v79 = *(uint64_u *)local_168;
                v80 = (uint64_t)v_fsub32x4(v77, v22);
                v81 = v_fmul32x4(v_shuffle64x2(v78, v78, 0, 0), v_shuffle64x2(v80, v80, 0, 0));
                v82 = (uint64_t)v_fsub32x4(v22, v77);
                v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v84 = v_fmul32x4(v_shuffle64x2(v79, v79, 0, 0), v_shuffle64x2(v82, v82, 0, 0));
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                if (((v_fcmp_uge32x4(0, v85) | v_fcmp_uge32x4(0, v83)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v86 = 20;
                } else {
                    if ((v_fcmp_uge32x4(v83, v85) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v87 = v_fsub32x4(v22, local_108);
                        v86 = 17;
                    } else {
                        v87 = v_fsub32x4(*(uint128_t *)local_f8, v77);
                        v86 = 18;
                    }
                    v88 = v_fmul32x4(v87, v87);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = (uint32_t)v89;
                    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                    v92 = rsqrtps(v91);
                    v93 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v89);
                    *(uint128_t *)local_148 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                }
            } else {
                v86 = v76;
            }
            sub_1453f07a0(a1, v86, v10, local_148, local_128);
            if (v75 != 0) {
                sub_1453f07a0(a1, v75 | v30, v10, local_148, local_128);
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
            } else {
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
            }
        }
    continue_b30:
        v2 = v2 + 1;
    } while (v2 < *(int32_u *)(v1 + 2632));
    sub_144eb19c0(a1, 1);
    return;
}

void sub_1453f0740(void *a1, void *a2, int32_t a3)
{
    void *v1;
    uint16_t v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = a1 + ((int64_t)a3 << 3);
    v2 = *(uint16_u *)v1;
    if (v2 == 0xffff) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v4 = *(uint16_u *)(v1 + 4);
    if ((int16_t)v4 < 0 || v2 > 4799 || v4 > 8191) {
        v3 = 0;
    } else {
        v5 = *(uint8_t *)(v1 + 6) + 8;
        if (v5 > 15) {
            v3 = 0;
        } else {
            v3 = ((uint32_t)v2 << 19) | (uint32_t)((uint32_t)((int32_t)(int16_t)v4 << 5) + ((uint64_t)v5 << 1) + 1);
        }
    }
    *(uint32_u *)a2 = v3;
    return;
}

void sub_1453f07a0(struct s_1453f07a0_0 *a1, int32_t a2, struct s_1453f07a0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v15, *v22, *v27, *v28, *v32;
    struct s_1453f07a0_32 *v2;
    struct s_1453f07a0_34 *v3;
    struct s_1453f07a0_39 *v4;
    struct s_1453f07a0_40 *v5;
    uint64_t v7, v11, v23, v29, v30, v31, v33;
    uint8_t v8;
    uint32_t v9, v14, v17, v18, v19, v20, v21, v37, v39, v40, v43, v46;
    struct s_1453f07a0_36 *v10;
    struct s_1453f07a0_37 *v12, *v41;
    struct s_1453f07a0_46 *v13;
    struct s_1453f07a0_47 *v16;
    struct s_140af88f0_0 *v24;
    struct s_1453f07a0_41 *v25;
    struct s_1453f07a0_42 *v26;
    float v34;
    struct s_1453f07a0_38 *v35;
    struct s_1453f07a0_45 *v36;
    struct s_1453f07a0_48 *v38;
    struct s_1453f07a0_49 *v42;
    uint128_t v44;
    struct s_1453f07a0_33 *v45;
    uint8_t local_68[8];
    uint64_t local_60;

    v1 = (void *)a5;
    v2 = (struct s_1453f07a0_32 *)sub_14006a0c0(a1, (uint32_t)a2);
    if (a2 == 17) {
        v3 = (struct s_1453f07a0_34 *)sub_144eb3750(a3->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1453f07a0_39 *)sub_144da6540(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_1453f07a0_40 *)v4->f0x10a0_64;
                if (v5 != NULL) {
                    v6 = (void *)v5 + 0x3580;
                    *(uint32_u *)local_68 = v5->f0x3b58_32;
                    v7 = sub_14082ac60(v6);
                    v8 = 1;
                    if ((uint8_t)v7 != 0) goto L_b11;
                    if ((uint8_t)sub_14082acc0(v6) != 0) goto L_b11;
                    v9 = *(uint32_u *)local_68 & 0x204;
                    *(uint32_u *)local_68 = v9;
                    if (v9 != 0) goto L_b11;
                }
            }
        }
        v10 = (struct s_1453f07a0_36 *)sub_144eb3640(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v10 != NULL) {
            v11 = sub_144eb3a30(v10->f0x3e30_64, v10->f0x3e38_32, a3->f0x9c_32);
            v8 = v11;
            if ((uint8_t)v11 != 0) goto L_b11;
        } else {
            v8 = 0;
        }
        v12 = (struct s_1453f07a0_37 *)a1->f0x8_64;
        if ((v12->f0x15_8 & 0x40) != 0) {
            v13 = (struct s_1453f07a0_46 *)sub_144f587d0(v12->f0x130_32, v12->f0x1e8_64);
            if (v13 != NULL && (~v13->f0x89_8 & 3) == 0) {
                v14 = v13->f0x98_32;
                if (v14 == 0x1ffff) {
                    v15 = NULL;
                    v8 = v15 != a3 ? (uint32_t)v8 : 1;
                } else {
                    v16 = *(ptr_u *)&g_14abbe8c8;
                    v17 = v14 & 0xfffe0000;
                    v18 = v14 & 0x1ffff;
                    v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2));
                    v20 = ~v19 & v16->f0x30_32;
                    v21 = v19 & 0x7fe0000;
                    if ((v20 != 0 || v21 != v17) && ((v20 == 0) & (v21 == v17)) != 1) {
                        v22 = NULL;
                        v8 = v22 != a3 ? (uint32_t)v8 : 1;
                    } else {
                        v23 = v18 * v16->f0x8_32 + v16->f0x0_64;
                        v8 = v23 != (uint64_t)a3 ? (uint32_t)v8 : 1;
                    }
                }
            }
        }
    L_b11:
        v24 = (struct s_140af88f0_0 *)sub_144eb3750(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v24 != NULL) {
            v25 = (struct s_1453f07a0_41 *)sub_140af88c0(v24);
            if (v25 != NULL) {
                v26 = (struct s_1453f07a0_42 *)v25->f0x1250_64;
                if (v26 != NULL) {
                    *(ptr_u *)local_68 = v25;
                    if (v8 == 0) {
                        v27 = (void *)v26->f0x0_64;
                        local_60 = (uint64_t)v26;
                        if ((uint8_t)VTCALL(v27, 28)(v26)   != 0) {
                            if ((uint8_t)VCALL(v26, 29)(v26)   != 0) {
                                v28 = (void *)(*(uint64_u *)local_68 + 32);
                                *(ptr_u *)local_68 = v28;
                                v29 = sub_145264da0(v28, v24);
                                v30 = sub_144eb3750(a3->f0x9c_32);
                                v31 = sub_145264da0(*(uint64_u *)local_68, v30);
                                *(uint32_u *)local_68 = v29;
                                if ((int32_t)((uint32_t)v31 | (uint32_t)v29) >= 0) {
                                    v32 = (void *)v26->f0x3d0_64;
                                    v33 = v26->f0x1100_64;
                                    local_60 = v33;
                                    v34 = *(float_u *)(sub_142e3aa30(v32, v33, (uint32_t)v31) + 20);
                                    v8 = !(3.0f > v34 - *(float_u *)(sub_142e3aa30(v32, v33, *(uint32_u *)local_68) + 20)) ? (uint32_t)v8 : 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v8 == 0) {
            v35 = (struct s_1453f07a0_38 *)sub_144e24640(a3->f0x9c_32);
            if (v35 != NULL) {
                if ((v35->f0x644_8 & 1) != 0) {
                    if ((v35->f0x7c0_8 & 2) != 0) {
                        v36 = (struct s_1453f07a0_45 *)v35->f0x780_64;
                        if (v36 != NULL && (int32_t)v36->f0x15f4_32 >= (int32_t)(v35->f0x1ac_32 - 1)) {
                            v37 = v35->f0x1b0_32;
                            if (v37 != 0x1ffff) {
                                v38 = *(ptr_u *)&g_14abbe8c8;
                                v39 = v37 & 0x1ffff;
                                v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                                if ((~v40 & v38->f0x30_32) == 0 && (v40 & 0x7fe0000) == (v37 & 0xfffe0000)) {
                                    if (v39 * v38->f0x8_32 + v38->f0x0_64 == a1->f0x0_64) {
                                        v2 = (void *)a1 + 124;
                                        v8 = 1;
                                        goto L_b2;
                                    }
                                    if (v38->f0x0_64 == 0) goto L_b15;
                                    v41 = (struct s_1453f07a0_37 *)a1->f0x8_64;
                                    v42 = (struct s_1453f07a0_49 *)sub_144f58260((uint8_t)v41->f0x130_32, v41->f0x140_64);
                                    if (v42 == NULL) goto L_b15;
                                    v43 = v42->f0x38_32;
                                    if ((uint16_t)v43 == 0xffff) goto L_b15;
                                    if (v42->f0x30_32 == 1 || v43 != v35->f0x1a4_32) goto L_b15;
                                    v8 = v42->f0x40_8 == v35->f0x1a8_8 ? (uint32_t)v8 : 1;
                                    goto L_b15;
                                }
                            }
                            if (a1->f0x0_64 == 0) {
                                v2 = (void *)a1 + 124;
                                v8 = 1;
                                goto L_b2;
                            }
                        }
                    }
                }
            }
        }
    L_b15:
        v2 = (struct s_1453f07a0_32 *)((v8 & 1) != 0 ? (uint64_t)a1 + 124 : (uint64_t)v2);
    } else {
        v8 = 0;
    }
L_b2:
    v44 = v2->f0x8_32;
    if ((v_fcmp_uge32x4(*(uint128_t *)v1, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if ((((a2 != 17) | v8) & 1) == 0) {
        sub_144eb1850(a1, a3);
    } else {
        v45 = *(ptr_u *)&g_14abbe8c8;
        v46 = (uint32_t)(((uint64_t)a3 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        v2->f0x0_32 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
    }
    v2->f0x4_32 = *(uint32_u *)a4;
    v2->f0x8_32 = *(uint32_u *)v1;
    return;
}
