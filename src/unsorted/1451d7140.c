#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d7140.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14006c4d0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140196350.h"
#include "unsorted/140253370.h"
#include "unsorted/140253860.h"
#include "unsorted/14031bef0.h"
#include "unsorted/14031bf10.h"
#include "unsorted/14031bf30.h"
#include "unsorted/141284f30.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/142f9fe60.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3410.h"
#include "unsorted/145299ca0.h"
#include "unsorted/145647140.h"

int32_t sub_1451d7140(struct s_1451d7140_0 *a1)
{
    uint64_t v1, v4, v14, v16, v17, v23, v24, v25, v32;
    struct s_1451d7140_33 *v2;
    void *v3, *v15, *v18, *v19, *v20, *v21, *v22, *v26, *v31;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v27, v28, v30;
    float v13;
    struct s_1451d7140_32 *v29;
    uint8_t v33;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;

    v1 = sub_144da4370(a1->f0xf8_8);
    if ((uint8_t)v1 == 0) {
        a1->f0xf4_32 = 0;
    } else {
        a1->f0xf4_f32 = a1->f0xf4_f32 + *(float_u *)&g_14abbef4c;
        if ((uint8_t)sub_1451d74f0(a1->f0x8_64, a1->f0xf9_8) == 0) {
            return v1;
        }
        a1->f0xf8_8 = 0;
        a1->f0xfa_16 = 0;
        a1->f0x148_32 = (uint32_t)sub_144fe3410(a1);
        if (a1->f0x6c_32 != 0) {
            v2 = (struct s_1451d7140_33 *)a1->f0x70_64;
            v3 = NULL;
            v4 = 0;
            v5 = 0;
            for (;;) {
                v6 = v2->f0x14_32;
                if (v6 == 0) {
                    v7 = v5;
                    v8 = v4;
                } else {
                    v9 = f32_to_i64_trunc(1000.0f * a1->f0xf4_f32);
                    if ((v2->f0x12_8 & 1) != 0) {
                        local_98 = (uint64_t)v3;
                        v10 = v2->f0xc_32;
                        local_8c = v10;
                        if (((v6 > v9) & (uint8_t)sub_144df8950(v10)) != 1) {
                            v11 = v6;
                        } else {
                            v12 = local_8c;
                            local_88 = (uint64_t)&v2->f0x8_32;
                            v13 = as_f32((uint32_t)sub_144ec2d90(v2->f0x8_32, v12)) * (float)(int64_t)(uint64_t)(v6 - v9) / (float)(int64_t)(uint64_t)v6;
                            sub_144ec2e30(local_88, v13);
                            v11 = v2->f0x14_32;
                        }
                        v3 = (void *)local_98;
                    } else {
                        v11 = v6;
                    }
                    v2->f0x14_32 = v11 < v9 ? 0 : v11 - v9;
                    if ((uint32_t)v4 == v5) {
                        v14 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                        local_98 = v14;
                        v15 = (void *)sub_144d9c140(4, (v14 << 3) + (v14 << 4));
                        if (v5 != 0) {
                            v16 = v5;
                            v17 = 0;
                            do {
                                v18 = v15 + v17;
                                if (v18 != NULL) {
                                    v19 = v3 + v17;
                                    *(uint64_u *)v18 = *(uint64_u *)v19;
                                    v20 = v18 + 8;
                                    *(uint32_u *)v20 = 0;
                                    *(uint32_u *)v20 = *(uint32_u *)(v19 + 8);
                                    *(uint32_u *)(v18 + 12) = *(uint32_u *)(v19 + 12);
                                    *(uint32_u *)(v18 + 16) = *(uint32_u *)(v19 + 16);
                                    *(uint32_u *)(v18 + 20) = *(uint32_u *)(v19 + 20);
                                }
                                v17 = v17 + 24;
                            } while ((v16 << 3) + (v16 << 4) != v17);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(v3);
                        }
                        v3 = v15;
                        v7 = local_98;
                    } else {
                        v7 = v5;
                    }
                    v8 = v4 + 1;
                    if (v3 != NULL) {
                        v21 = v3 + (uint64_t)(uint32_t)v4 * 24;
                        *(uint64_u *)v21 = v2->f0x0_64;
                        v22 = v21 + 8;
                        *(uint32_u *)v22 = 0;
                        *(uint32_u *)v22 = v2->f0x8_32;
                        *(uint32_u *)(v21 + 12) = v2->f0xc_32;
                        *(uint32_u *)(v21 + 16) = v2->f0x10_32;
                        *(uint32_u *)(v21 + 20) = v2->f0x14_32;
                    }
                }
                v2 = (void *)v2 + 24;
                if ((uint64_t)v2 == (uint64_t)a1->f0x6c_32 * 24 + a1->f0x70_64) break;
                v4 = v8;
                v5 = v7;
            }
        } else {
            v3 = NULL;
            v8 = 0;
        }
        v23 = sub_1451d7610(a1);
        a1->f0x6c_32 = 0;
        a1->f0x5c_32 = 0;
        if (v8 != 0) {
            v24 = v8;
            v25 = 0;
            for (;;) {
                v26 = v3 + v25;
                v27 = *(uint32_u *)(v26 + 16);
                v28 = *(uint32_u *)(v26 + 20);
                local_80 = *(uint64_u *)(v26 + 8);
                sub_145299ca0(a1, *(uint64_u *)v26, &local_80, v28, v27);
                v23 = (uint32_t)v23;
                v25 = v25 + 24;
                if ((v24 << 3) + (v24 << 4) == v25) break;
            }
        }
        a1->f0xf4_32 = 0;
        if ((uint8_t)v23 != 0) {
            a1->f0xf8_8 = 1;
        }
        v29 = (struct s_1451d7140_32 *)sub_144e9dbe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v29 != NULL) {
            v30 = v29->f0x6c_32;
            v31 = (void *)v29->f0x70_64;
            v32 = sub_14006c4d0(v30, v31);
            v33 = (uint8_t)v32 & (uint8_t)sub_14031bef0(v30, v31, 0xe3a0bac9);
            sub_1451d7530(a1, 0xd590d03300000000, 22, v33);
        }
        a1->f0xf9_8 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return v1;
}

int32_t sub_1451d74f0(uint64_t a1, uint8_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a2 & 1) == 0) {
        v2 = sub_144da0df0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        if (v2 != 0 && *(uint8_t *)(v2 + 96) == 0) {
            v1 = (*(uint8_t *)(v2 + 20) & 0x20) >> 5;
        }
    }
    return v1;
}

void sub_1451d7530(struct s_1451d7530_0 *a1, uint64_t a2, int32_t a3, uint8_t a4)
{
    struct s_1451d7530_32 *v1;
    int32_t v2;
    uint64_t v3;
    bool v4;
    void *v5, *v7;
    uint32_t v6;
    uint8_t v8, v9;
    uint32_t local_40;

    v1 = (struct s_1451d7530_32 *)sub_144ec2f60(a1, a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 != 1) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 > a3 || (int32_t)v1->f0xc_32 < a3) {
        return;
    }
    v3 = sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, a2);
    v4 = v3 == 0;
    if ((v4 & a4) == 0) {
        if (v4) {
            local_40 = 0;
            sub_144ec2e30(&local_40, 0.0f);
            sub_144ec2e80(a1, a2, &local_40);
            v3 = sub_14031bf30(a1, a2, local_40);
            v5 = (void *)(v3 + 6);
            *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xfe) | (v1->f0x10_32 == 2);
            v6 = v1->f0x8_32;
        } else {
            v6 = v2;
        }
        v7 = (void *)(v3 + 5);
        v8 = *(uint8_t *)v7;
        v9 = (uint32_t)1 << ((uint8_t)(a3 - v6) & 0x1f);
        *(uint8_t *)v7 = a4 != 0 ? (uint32_t)(v8 | v9) : (uint32_t)(~v9 & v8);
    }
    return;
}

int32_t sub_1451d7610(struct s_1451d7610_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v20, v29, v31, v34, v35, v36, v39, v40, v41, v43, v47, v54, v57, v58, v59, v61, v62,
        v63, v64, v70, v71, v75, v83, v84, v89, v90, v91, v94, v95, v96, v99, v103, v104, v107, v108,
        v109, v111, v113, v114;
    uint64_t v3, v4, v6, v7, v10, v11, v12, v13, v14, v21, v22, v25, v44, v45, v46, v65, v66, v67, v74,
        v76, v77, v78, v86, v100, v110, v112, v115;
    void *v5, *v30, *v37, *v42, *v53, *v55, *v60, *v68, *v72, *v79, *v80, *v81, *v85, *v87, *v88, *v101,
        *v105;
    struct s_1451d7610_32 *v8, *v9;
    struct s_1451d7610_33 *v15;
    struct s_1451d7610_34 *v16;
    struct s_1451d7610_35 *v17;
    uint8_t v18, v19, v24, v48, v51, v92, v93, v97, v98;
    float v23, v26, v49, v50, v52;
    uint128_t v27, v28, v32, v33, v38, v56, v69, v82, v102, v106;
    struct s_1451d7610_36 *v73;
    uint8_t local_b8[24];
    uint8_t local_a0[56];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x1c_32;
    v2 = a1->f0x5c_32;
    __chkstk();
    v3 = (uint64_t)local_b8 - ((((uint64_t)(v2 + v1) << 3) + 15) & 0xfffffffffffffff0);
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x20_64;
        v6 = 0;
        v4 = 0;
        do {
            v7 = v6 + 16;
            *(uint64_u *)(v3 + (v4 << 3)) = *(uint64_u *)(v5 + v6);
            v4 = v4 + 1;
            v6 = v7;
        } while ((uint64_t)v1 << 4 != v6);
    }
    if (v2 != 0) {
        v8 = (struct s_1451d7610_32 *)a1->f0x60_64;
        v9 = v8;
        do {
            v10 = v3 + ((uint64_t)(uint32_t)v4 << 3);
            if ((uint32_t)v4 == 0) {
                *(uint64_u *)v10 = v9->f0x0_64;
                v4 = (uint32_t)v4 + 1;
            } else {
                v11 = ((uint64_t)v9->f0x0_32 << 32) | v9->f0x4_32;
                v12 = v3;
                while ((((uint64_t)*(uint32_u *)v12 << 32) | *(uint32_u *)(v12 + 4)) != v11) {
                    v12 = v12 + 8;
                    if (v12 == v10) {
                        *(uint64_u *)v10 = v9->f0x0_64;
                        v4 = (uint32_t)v4 + 1;
                        break;
                    }
                }
            }
            v9 = (void *)v9 + 24;
        } while ((uint64_t)v9 != (uint64_t)v8 + (uint64_t)v2 * 24);
    }
    if ((uint32_t)v4 == 0) {
        v13 = 0;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
    }
    *(ptr_u *)&local_a0[48] = a1;
    *(uint64_u *)&local_b8[8] = v3 + ((uint64_t)(uint32_t)v4 << 3);
    v13 = 0;
    do {
        v14 = *(uint64_u *)v3;
        v15 = (struct s_1451d7610_33 *)sub_144ec2f60(a1, v14);
        v16 = (struct s_1451d7610_34 *)sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, v14);
        v17 = (struct s_1451d7610_35 *)sub_1451d7f60(a1->f0x5c_32, a1->f0x60_64, v14);
        if (v17 == NULL) {
            if (v16 == NULL) goto continue_b23;
            v18 = v16->f0x6_8;
            if ((v18 & 1) != 0) {
                v19 = v18;
            } else {
                *(uint32_u *)local_a0 = 0;
                sub_144ec2e30(local_a0, 0.0f);
                a1 = *(ptr_u *)&local_a0[48];
                sub_144ec2e80(*(uint64_u *)&local_a0[48], v14, local_a0);
                v20 = *(uint32_u *)local_a0;
                v16->f0x0_32 = v20;
                v19 = v16->f0x6_8;
            }
            v16->f0x6_8 = v19 & 0xf1;
            if ((v18 & 2) == 0) goto continue_b23;
            v21 = *(uint64_u *)v3;
            v22 = sub_14031bf10(a1, v21);
            if (v22 == 0) goto continue_b23;
            ((fn_t)v22)(a1, v21);
        } else {
            v23 = v17->f0x8_f32;
            v24 = v17->f0x10_32;
            if ((v24 & 0x20) != 0) {
                sub_143d1dde0(a1, v14);
                v25 = __clobbered_rcx;
            } else {
                if ((v24 & 0x40) != 0) {
                    v26 = *(float_u *)(v16 != NULL ? (uint64_t)v16 : (uint64_t)v15 + 4);
                    v27 = sub_144ec2d90(__noarg, v17->f0xc_32);
                    v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) + v26), 0, 32);
                } else {
                    v28 = (uint128_t)as_u32(v23);
                }
                v29 = a1->f0x38_32;
                if (v29 != 0) {
                    v30 = (void *)a1->f0x40_64;
                    v31 = v14 >> 39;
                    *(uint64_u *)&local_a0[16] = ror64(v14, 32);
                    v32 = (uint8_t)(v14 >> 32) & 0x7f;
                    v33 = v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v34 = v31;
                    v35 = v29 - 1;
                    for (;;) {
                        v36 = v34 & v35;
                        v37 = v30 + (uint64_t)v36 * 464;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v33));
                        if (v39 != 0) {
                            v40 = (uint16_t)v39;
                            for (;;) {
                                *(uint32_u *)&local_a0[32] = v35;
                                v41 = ctz32(v40);
                                *(ptr_u *)&local_a0[40] = v30;
                                v42 = v37 + ((uint64_t)v41 * 9 + (uint64_t)v41 * 18 + v41);
                                if ((((uint64_t)*(uint32_u *)(v42 + 16) << 32) | *(uint32_u *)(v42 + 20)) == *(uint64_u *)&local_a0[16]) {
                                    v43 = (v36 << 4) | v41;
                                    v44 = v41 & 0xf;
                                    v45 = (uint64_t)(v43 >> 4) * 464 + *(uint64_u *)&local_a0[40] + (v44 * 9 + v44 * 18 + v44);
                                    v46 = v43 != -1 ? v45 + 16 : 0;
                                    if (v43 == -1) {
                                        v23 = as_f32((uint32_t)v28);
                                        v25 = v29;
                                        goto break_b17;
                                    }
                                    v47 = v15->f0x0_32;
                                    if (v47 != 0) {
                                        if (v47 == 1) {
                                            v48 = *(uint8_t *)(v45 + 40);
                                            if ((v48 & 2) == 0) {
                                                v23 = as_f32((uint32_t)v28);
                                            } else {
                                                v49 = *(float_u *)(v45 + 28);
                                                v23 = as_f32((int32_t)as_u32(v49) > (int32_t)v28 ? as_u32(v49) : (uint32_t)v28);
                                            }
                                            if ((v48 & 1) != 0) {
                                                v50 = *(float_u *)(v46 + 8);
                                                v23 = (int32_t)as_u32(v50) < (int32_t)as_u32(v23) ? v50 : v23;
                                            }
                                        } else {
                                            v23 = as_f32((uint32_t)v28);
                                        }
                                        a1 = *(ptr_u *)&local_a0[48];
                                    } else {
                                        v51 = *(uint8_t *)(v45 + 40);
                                        if ((v51 & 0xe) != 4 || (v51 & 1) != 0) {
                                            if ((v51 & 4) != 0) {
                                                v28 = insert128(v28, as_u32(as_f32((uint32_t)v28) + *(float_u *)(v45 + 32)), 0, 32);
                                            }
                                            if ((v51 & 8) != 0) {
                                                v28 = insert128(v28, as_u32(as_f32((uint32_t)v28) * *(float_u *)(v45 + 36)), 0, 32);
                                            }
                                            if ((v51 & 2) != 0) {
                                                v28 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(v45 + 28), as_f32((uint32_t)v28)));
                                            }
                                            if ((v51 & 1) != 0) {
                                                v28 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(v46 + 8), as_f32((uint32_t)v28)));
                                            }
                                            a1 = *(ptr_u *)&local_a0[48];
                                        } else {
                                            v28 = insert128(v28, as_u32(as_f32((uint32_t)v28) + *(float_u *)(v45 + 32)), 0, 32);
                                        }
                                        v52 = v15->f0x8_f32;
                                        v23 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < v52), 0, 32), (uint128_t)as_u32(v52), (uint128_t)as_u32(f32_min_x86(v15->f0xc_f32, as_f32((uint32_t)v28)))));
                                    }
                                    v53 = *(ptr_u *)&local_a0[40];
                                    for (;;) {
                                        v54 = v31 & *(uint32_u *)&local_a0[32];
                                        v55 = v53 + (uint64_t)v54 * 464;
                                        v56 = *(uint128_t *)v55;
                                        v57 = movemask8x16(v_eq8x16(v56, v33));
                                        if (v57 != 0) {
                                            v58 = (uint16_t)v57;
                                            for (;;) {
                                                v59 = ctz32(v58);
                                                v60 = v55 + ((uint64_t)v59 * 9 + (uint64_t)v59 * 18 + v59);
                                                if ((((uint64_t)*(uint32_u *)(v60 + 16) << 32) | *(uint32_u *)(v60 + 20)) == *(uint64_u *)&local_a0[16]) {
                                                    v61 = (v54 << 4) | v59;
                                                    if (v61 == -1) {
                                                        v25 = v29;
                                                        goto break_b17;
                                                    }
                                                    v62 = v61 >> 4;
                                                    v63 = v62;
                                                    v64 = v59 & 0xf;
                                                    v65 = v29;
                                                    for (;;) {
                                                        v66 = v62;
                                                        *(ptr_u *)&local_a0[40] = v53;
                                                        v67 = v66 * 464;
                                                        v68 = v53 + v67;
                                                        v69 = *(uint128_t *)v68;
                                                        *(ptr_u *)&local_a0[16] = v68;
                                                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                                        v71 = v70 == 0 ? 16 : ctz32(v70);
                                                        if (v62 != v63) {
                                                            *(uint64_u *)&local_a0[24] = v13;
                                                            *(ptr_u *)&local_a0[32] = v17;
                                                            if (v71 == 0) {
                                                                v53 = *(ptr_u *)&local_a0[40];
                                                                a1 = *(ptr_u *)&local_a0[48];
                                                                v17 = *(ptr_u *)&local_a0[32];
                                                                v13 = *(uint64_u *)&local_a0[24];
                                                                break;
                                                            }
                                                            v72 = *(ptr_u *)&local_a0[16];
                                                            *(uint32_u *)&local_a0[12] = v65 + 0x1ffffff;
                                                            *(uint64_u *)&local_b8[16] = v71;
                                                            v73 = v72 + 16;
                                                            v74 = 0;
                                                            for (;;) {
                                                                v75 = (uint32_t)(v73->f0x0_64 >> 39) & *(uint32_u *)&local_a0[12];
                                                                *(uint32_u *)&local_a0[8] = (v63 < v75 ? (uint32_t)v65 : 0) + (v63 - v75);
                                                                if (*(uint32_u *)&local_a0[8] <= (v62 < v75 ? (uint32_t)v65 : 0) + (v62 - v75)) break;
                                                                v74 = v74 + 1;
                                                                if (*(uint64_u *)&local_b8[16] == v74) {
                                                                    v76 = v71;
                                                                    a1 = *(ptr_u *)&local_a0[48];
                                                                    v13 = *(uint64_u *)&local_a0[24];
                                                                    v17 = *(ptr_u *)&local_a0[32];
                                                                    goto L_b54;
                                                                }
                                                                v73 = (void *)v73 + 28;
                                                            }
                                                            v77 = v64;
                                                            v17 = *(ptr_u *)&local_a0[32];
                                                            v13 = *(uint64_u *)&local_a0[24];
                                                            v78 = *(uint64_u *)&local_a0[40] + (uint64_t)v63 * 464;
                                                            *(uint8_t *)(v77 + v78) = *(uint8_t *)(*(uint64_u *)&local_a0[16] + v74);
                                                            v79 = (void *)(v78 + (v77 * 9 + v77 * 18 + v77));
                                                            *(uint64_u *)(v79 + 16) = v73->f0x0_64;
                                                            *(uint32_u *)(v79 + 24) = v73->f0x8_32;
                                                            *(uint32_u *)(v79 + 28) = v73->f0xc_32;
                                                            *(uint8_t *)(v79 + 40) = v73->f0x18_8;
                                                            a1 = *(ptr_u *)&local_a0[48];
                                                            *(uint64_u *)(v79 + 32) = v73->f0x10_64;
                                                            v80 = (void *)a1->f0x40_64;
                                                            v81 = v80 + v67;
                                                            v82 = *(uint128_t *)v81;
                                                            *(ptr_u *)&local_a0[40] = v80;
                                                            *(ptr_u *)&local_a0[16] = v81;
                                                            v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                                            v76 = v83 != 0 ? ctz32(v83) : 16;
                                                        } else {
                                                            v76 = v71;
                                                            v74 = v64;
                                                        }
                                                        v84 = v76 - 1;
                                                        if (v84 != (uint32_t)v74) {
                                                            v85 = *(ptr_u *)&local_a0[16];
                                                            v86 = (uint32_t)v74;
                                                            *(uint8_t *)(v85 + v86) = *(uint8_t *)(v85 + v84);
                                                            v87 = v85 + ((uint64_t)v84 * 9 + (uint64_t)v84 * 18 + v84);
                                                            v88 = v85 + (v86 * 9 + v86 * 18 + v86);
                                                            *(uint64_u *)(v88 + 16) = *(uint64_u *)(v87 + 16);
                                                            *(uint64_u *)(v88 + 24) = *(uint64_u *)(v87 + 24);
                                                            *(uint8_t *)(v88 + 40) = *(uint8_t *)(v87 + 40);
                                                            *(uint64_u *)(v88 + 32) = *(uint64_u *)(v87 + 32);
                                                            *(uint64_u *)&local_a0[40] = a1->f0x40_64;
                                                            v63 = v66;
                                                            v64 = v84;
                                                        } else {
                                                            v63 = v66;
                                                            v64 = v74;
                                                        }
                                                    L_b54:
                                                        v53 = *(ptr_u *)&local_a0[40];
                                                        if ((uint32_t)v76 != 16) break;
                                                        v89 = a1->f0x38_32;
                                                        v62 = (v62 + 1) & (v89 - 1);
                                                        v65 = v89;
                                                    }
                                                    v25 = v64;
                                                    *(uint8_t *)(v53 + (uint64_t)v63 * 464 + v25) = 128;
                                                    a1->f0x3c_32 = a1->f0x3c_32 - 1;
                                                    goto break_b17;
                                                }
                                                v90 = (v58 - 1) & v58;
                                                if (v90 == 0) break;
                                                v58 = v90;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                                            v25 = v29;
                                            goto break_b17;
                                        }
                                        v31 = v54 + 1;
                                    }
                                }
                                v30 = *(ptr_u *)&local_a0[40];
                                v35 = *(uint32_u *)&local_a0[32];
                                v91 = (v40 - 1) & v40;
                                if (v91 == 0) break;
                                v40 = v91;
                            }
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                            v23 = as_f32((uint32_t)v28);
                            v25 = v29;
                            break;
                        }
                        v34 = v36 + 1;
                    }
                } else {
                    v23 = as_f32((uint32_t)v28);
                    v25 = v29;
                }
            }
        break_b17:
            if (v16 == NULL) {
                v16 = (struct s_1451d7610_34 *)sub_14031bf30(a1, *(uint64_u *)v3, as_u32(v23));
                v92 = (v16->f0x6_8 & 0xfe) | (v15->f0x10_32 == 2);
                v16->f0x6_8 = v92;
                v93 = v92;
            } else {
                v16->f0x0_f32 = v23;
                v93 = v16->f0x6_8;
            }
            v94 = v17->f0x10_32;
            if ((v93 & 2) == 0) {
                v95 = v94 | 0x200;
                v17->f0x10_32 = v95;
                v96 = v95;
            } else {
                v96 = v94;
            }
            if ((v96 & 0x6000) != 0) {
                if ((v96 >> 13) & 1) {
                    *(uint8_t *)(*(uint64_u *)&local_a0[48] + 250) = 1;
                }
                a1 = *(ptr_u *)&local_a0[48];
                if ((v96 >> 14) & 1) {
                    a1->f0xfb_8 = 1;
                }
            }
            v97 = v16->f0x6_8 | 2;
            v16->f0x6_8 = v97;
            v98 = (v97 & 0xfb) | (v17->f0x11_8 & 4);
            v16->f0x6_8 = v98;
            v16->f0x6_8 = (v98 & 0xf7) | (((v17->f0x10_8 & 0x1e) == 0) << 3);
            v99 = a1->f0x48_32;
            v100 = *(uint64_u *)v3;
            if (v99 != 0) {
                v101 = (void *)a1->f0x50_64;
                *(uint64_u *)&local_a0[24] = v13;
                *(ptr_u *)&local_a0[32] = v17;
                v102 = (uint8_t)(v100 >> 32) & 0x7f;
                v103 = v100 >> 39;
                for (;;) {
                    v104 = v103 & (v99 - 1);
                    v105 = v101 + (uint64_t)v104 * 272;
                    v106 = *(uint128_t *)v105;
                    v107 = movemask8x16(v_eq8x16(v106, v_shuffle8x16(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v107 != 0) {
                        v108 = (uint16_t)v107;
                        do {
                            v109 = ctz32(v108);
                            v110 = (uint64_t)v105 + 16 + (v109 << 4);
                            if ((((uint64_t)*(uint32_u *)v110 << 32) | *(uint32_u *)(v110 + 4)) != ror64(v100, 32)) goto continue_1451d7c61;
                            v17 = *(ptr_u *)&local_a0[32];
                            v111 = (v104 << 4) | v109;
                            v112 = ((v109 & 0xf) << 4) + ((uint64_t)v101 + (uint64_t)(v111 >> 4) * 272);
                            if (v111 == -1) {
                                a1 = *(ptr_u *)&local_a0[48];
                                v13 = *(uint64_u *)&local_a0[24];
                                goto L_b22;
                            }
                            v113 = *(uint32_u *)&g_14abbef40;
                            if ((v17->f0x11_8 & 2) != 0) {
                                *(uint32_u *)((v111 != -1 ? v112 + 16 : 0) + 8) = v113;
                            }
                            *(uint32_u *)(v112 + 28) = v113;
                            v100 = *(uint64_u *)v3;
                            a1 = *(ptr_u *)&local_a0[48];
                            v17 = *(ptr_u *)&local_a0[32];
                            v13 = *(uint64_u *)&local_a0[24];
                            goto L_b22;
                        continue_1451d7c61:
                            v114 = (v108 - 1) & v108;
                            v108 = v114;
                        } while (v108 != 0);
                    }
                    if (movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0)) != 0) break;
                    v103 = v104 + 1;
                }
                a1 = *(ptr_u *)&local_a0[48];
                v17 = *(ptr_u *)&local_a0[32];
                v13 = *(uint64_u *)&local_a0[24];
            }
        L_b22:
            v115 = sub_1451d7fa0(a1, v100);
            if (v115 == 0) goto continue_b23;
            ((fn_t)v115)(a1, v100, (void *)v17 + 8);
        }
    continue_b23:
        v3 = v3 + 8;
        v13 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (v17 != NULL));
    } while (v3 != *(uint64_u *)&local_b8[8]);
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
}

void *sub_1451d7f60(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 4);
        do {
            if ((((uint64_t)*(uint32_u *)a2 << 32) | *(uint32_u *)(a2 + 4)) == ror64(a3, 32)) {
                return a2;
            }
            a2 = a2 + 24;
            v2 = v2 - 24;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

uint64_t sub_1451d7fa0(struct s_144ec2f60_0 *a1, uint64_t a2)
{
    struct s_1451d7fa0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1451d7fa0_32 *)sub_144ec2f60(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_64;
    }
    return v2;
}
