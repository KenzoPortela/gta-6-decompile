#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b16260.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140086d80.h"
#include "unsorted/14014ca20.h"
#include "unsorted/140216e60.h"
#include "unsorted/140275110.h"
#include "unsorted/140669c00.h"
#include "unsorted/140989c90.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e34670.h"
#include "unsorted/145038660.h"
#include "unsorted/145050850.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145118b50.h"
#include "unsorted/1451ec740.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1455ad710.h"
#include "unsorted/1455bdf40.h"

int32_t sub_143b16260(struct s_143b16260_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    uint128_t xmm3;
    uint64_t v1, v6, v16, v17, v22, v32, v44;
    uint32_t v2, v5, v23, v25, v26, v38, v39, v41, v42, v48;
    float v3, v8, v9, v10, v12, v13, v29;
    uint128_t v4, v49;
    void *v7;
    struct s_143b16260_36 *v11, *v28;
    struct s_143b16260_37 *v14, *v30;
    int32_t v15, v33, v34, v35;
    struct s_143b16260_38 *v18;
    uint8_t v19, v31, v40, v43;
    struct s_143b16260_39 *v20;
    struct s_143b16260_40 *v21;
    struct s_143b16260_41 *v24;
    struct s_143b16260_44 *v27;
    struct s_143b16260_42 *v36;
    struct s_143b16260_43 *v37;
    struct s_143b16260_35 *v45;
    struct s_1451ecc00_0 *v46;
    struct s_143b16260_34 *v47;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(int8_t *)(*(uint64_u *)(v1 + 32) + 132) < 0) {
        v2 = 0;
    } else {
        local_98 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_98, &local_a8);
        local_c0 = 0;
        local_c4 = 0x7f7fffff;
        local_bc = 0x7f7fffff;
        if ((a1->f0x205a_8 & 0x20) != 0) {
            local_c4 = a1->f0x2034_32;
        } else {
            v3 = a1->f0x2038_f32;
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_78 = local_a8;
            sub_145118b50(a1, &local_78, v4, &local_c4, &local_bc, &local_c0, 0);
            v5 = a1->f0x1fb4_32;
            if (v5 == 0) {
                xmm3 = __clobbered_xmm3;
            } else {
                v6 = a1->f0x1fb8_64 + 16;
                rbp = 0;
                do {
                    v7 = (void *)(v6 + rbp);
                    v8 = *(float_u *)v7;
                    local_b8 = *(uint128_t *)(v7 - 16);
                    sub_145118b50(a1, &local_b8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), v4), &local_c4, &local_bc, &local_c0, 1);
                    rbp = rbp + 32;
                } while ((uint64_t)v5 << 5 != rbp);
                xmm3 = __clobbered_xmm3;
                rdi = (uint64_t)&local_b8;
            }
        }
        v9 = as_f32(local_bc);
        v10 = f32_min_x86(as_f32(local_c4), v9);
        a1->f0x2050_f32 = v10;
        if (a1->f0x202c_32 == -1) {
            if ((a1->f0x205a_8 & 0x40) != 0) {
                v11 = (struct s_143b16260_36 *)a1->f0x1ff8_64;
                v2 = (rdi & 0xffffffffffffff00) | 1;
                if (v11 != NULL) {
                    v12 = v10 - a1->f0x203c_f32;
                    v13 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d020;
                    a1->f0x2040_f32 = v12;
                    a1->f0x2044_f32 = v12 / v13;
                    v14 = (struct s_143b16260_37 *)v11->f0x10_64;
                    v15 = v14->f0x14_32;
                    v16 = (uint32_t)(~(v15 >> 31) & v15);
                    for (v17 = 0; v16 != v17; v17 = v17 + 1) {
                        if ((float)(int64_t)(uint64_t)(uint32_t)sub_1455bdf40(v14, (uint32_t)v17) > v10) {
                            v16 = (uint32_t)v17;
                            break;
                        }
                    }
                    a1->f0x203c_f32 = v10;
                    v18 = *(ptr_u *)&g_14ab56e38;
                    if (v18 == NULL) {
                        v19 = 0;
                    } else {
                        v20 = (struct s_143b16260_39 *)sub_1450e1520(v18->f0x9c_32);
                        if (v20 == NULL) {
                            v19 = 0;
                        } else {
                            v21 = (struct s_143b16260_40 *)v20->f0x88_64;
                            if (v21 == NULL) {
                                v22 = 0;
                            } else {
                                v23 = v21->f0x18_32;
                                if (v23 == 0x1ffff) {
                                    v22 = 0;
                                } else {
                                    v24 = *(ptr_u *)&g_14abbe2e8;
                                    v25 = v23 & 0x1ffff;
                                    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                                    if ((~v26 & v24->f0x30_32) != 0) {
                                        v22 = 0;
                                    } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                                        v22 = 0;
                                    } else {
                                        v22 = v25 * v24->f0x8_32 + v24->f0x0_64;
                                    }
                                }
                            }
                            if (v22 == sub_145310cd0(a1->f0x8_64)) {
                                v27 = (struct s_143b16260_44 *)a1->f0x1f08_64;
                                if (v27 == NULL) {
                                    v19 = (uint8_t)sub_14527f5c0(v18, 1, 0, 1);
                                } else if ((uint8_t)sub_14014ca20(0x6fb18363, v27->f0x774_32, v27->f0x778_64) == 0) {
                                    v19 = (uint8_t)sub_14527f5c0(v18, 1, 0, 1);
                                } else if (sub_145050850(v27->f0x754_32, v27->f0x758_64, 0x2fd10230) != 0) {
                                    xmm3 = __clobbered_xmm3;
                                    v19 = (uint8_t)sub_14527f5c0(v18, 1, 0, 1);
                                } else if ((uint8_t)sub_14098b620(v18->f0x9c_32, 0xb01e2f36, 1) != 0) {
                                    xmm3 = __clobbered_xmm3;
                                    v19 = 1;
                                } else {
                                    xmm3 = __clobbered_xmm3;
                                    v19 = (uint8_t)sub_14527f5c0(v18, 1, 0, 1);
                                }
                            } else {
                                v19 = 0;
                            }
                        }
                    }
                    v28 = (struct s_143b16260_36 *)a1->f0x1ff8_64;
                    if (v28 == NULL) {
                        v29 = 1.1754944e-38f;
                    } else {
                        v30 = (struct s_143b16260_37 *)v28->f0x10_64;
                        if ((int32_t)v30->f0x14_32 < 1) {
                            v29 = 1.1754944e-38f;
                        } else {
                            v29 = (float)(int32_t)sub_1455bdf40(v30, 0);
                        }
                    }
                    if ((a1->f0x1fb4_32 | *(uint32_u *)&g_14ab5cc14) != 0) {
                        v31 = v29 > v9;
                    } else {
                        v31 = 0;
                    }
                    v32 = sub_1455ad710();
                    v33 = (uint32_t)(v19 ^ 1) << 2;
                    v34 = (uint32_t)(uint8_t)~((uint8_t)v32 | v19 | v31) & 1;
                    v35 = (int32_t)v16 < v34 ? (uint32_t)v34 : ((int32_t)v16 < v33 ? (uint32_t)v16 : (uint32_t)v33);
                    v36 = (struct s_143b16260_42 *)sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    if (v36 != NULL) {
                        v37 = (struct s_143b16260_43 *)v36->f0x10_64;
                        if (v37 != NULL) {
                            v38 = a1->f0x2030_32;
                            v39 = v37->f0xc4_32;
                            v40 = (v39 == 0) | (v38 == 0);
                            a1->f0x205b_8 = (a1->f0x205b_8 & 0xfe) | v40;
                            if (v38 != v39) {
                                a1->f0x2030_32 = v39;
                            }
                            if (v39 != (uint32_t)v35) {
                            } else if ((uint8_t)sub_145038660(v37) != 0 && v35 != 0) goto L_b16;
                            v41 = v37->f0xbc_32;
                            v42 = local_c0;
                            if (v40 != 0) {
                                v43 = 1;
                            } else {
                                v43 = a1->f0x2030_32 == -1;
                            }
                            sub_1451ecc00(v37, (uint32_t)v35, v10, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 200), 0, a1->f0x205b_8 & 1, v43, v42);
                            if (v41 != (uint32_t)v35) {
                                a1->f0x2048_32 = *(uint32_u *)&g_14abbef40;
                            }
                        }
                    }
                }
            } else {
                v44 = a1->f0x8_64 & 0xfffffffffffffff0;
                v45 = (struct s_143b16260_35 *)sub_144e34680(*(uint32_u *)(v44 + 156));
                if (v45 == NULL) {
                    v2 = 0;
                } else {
                    v46 = (struct s_1451ecc00_0 *)v45->f0x10_64;
                    if (v46 == NULL) {
                        v2 = 0;
                    } else {
                        sub_1451ecc00(v46, 4, 0.0, *(uint32_u *)(v44 + 200), 0, 0, 0, 0);
                        v2 = 0;
                    }
                }
            }
        } else {
            v47 = *(ptr_u *)(sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 16);
            v48 = v47->f0xc4_32;
            if (a1->f0x2030_32 != v48) {
                a1->f0x2030_32 = v48;
            }
            sub_145118d60(local_88);
            ((void (*)(FD_ANYARGS))sub_145118d30)(a1->f0x8_64, local_88,   &v49);
            sub_1451ecc00(v47, a1->f0x202c_32, v49, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 200), 0, 1, 0, 0);
            v2 = ((uint64_t)v47 & 0xffffffffffffff00) | 1;
        }
    }
L_b16:
    a1->f0x1fb4_32 = 0;
    a1->f0x205b_8 = a1->f0x205b_8 & 0xfe;
    a1->f0x2038_32 = 0x3f800000;
    return v2;
}
