#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb5be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/143543c70.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"

uint64_t sub_142cb5be0(struct s_142cb5be0_0 *a1, struct s_142cb5be0_1 *a2)
{
    struct s_142cb5be0_32 *v1;
    void *v2, *v24, *v33, *v35, *v38;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v25, v43, v44, v45, v46, v47, v49,
        v50, v51, v52;
    struct s_142cb5be0_33 *v15;
    struct s_142cb5be0_35 *v16;
    uint32_t v17, v19, v20, v29, v32, v36, v40, v41, v42;
    struct s_142cb5be0_36 *v18;
    uint64_t v21, v22, v23, v27, v28, v30, v39;
    float v26, v48, v53;
    struct s_142cb5be0_37 *v31;
    struct s_142cb5be0_38 *v34;
    uint16_t v37;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if ((uint8_t)VCALL(a1, 27)(a1)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_142cb6080(a1, a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_142cb5be0_32 *)VCALL(a1, 13)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2 + 112;
    local_d8 = *(uint128_t *)v2;
    sub_144dc3790(&local_d8, &local_c8);
    v3 = v_fsub32x4(*(uint128_t *)((void *)v1 + 16), local_c8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = *(uint128_t *)((void *)a2 + 80);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = v_fmul32x4(v_fmul32x4(v13, v8), v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        return 0;
    }
    v15 = (struct s_142cb5be0_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(ptr_u *)(v15->f0x660_64 + 32);
    if (v16 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v16, 47)(v16, &local_c8, v13, v12)   == 0) {
        return 0;
    }
    v17 = v16->f0xd0_32;
    if ((v17 & 0x7ff) != 240) {
        return 0;
    }
    v18 = (struct s_142cb5be0_36 *)v16->f0x200_64;
    if ((((v17 & 0x1fc0000) == 0xc0000) | (v18 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143543c70(v18, v1->f0x0_32, v1->f0x4_32, 1) == 0) {
        return 0;
    }
    local_e8 = *(uint128_t *)v2;
    sub_144dc3790(&local_e8, &local_108);
    v19 = v16->f0x208_32;
    v20 = v18->f0x14_32;
    if (v19 >= v20) {
        v21 = v20;
        v22 = VCALL(a1, 28)(a1, a2, v21);
        return v22;
    }
    v23 = v19;
    v24 = *(ptr_u *)&g_14ab7f678;
    v21 = v20;
    v25 = local_108;
    v26 = 0.0f;
    do {
        v27 = v23 << 6;
        v28 = (uint64_t)v18 + 32 + v27;
        v29 = *(uint32_u *)(v28 + 32);
        v30 = (uint64_t)v29 & 0xffff;
        if (v30 != 0xffff && (uint32_t)v30 <= 4799) {
            v31 = *(ptr_u *)(v24 + (v30 << 3) + 32);
            if (v31 != NULL) {
                v32 = v29 >> 16;
                if (v32 < v31->f0x8_16) {
                    v33 = (void *)v31->f0x0_64;
                    if (v33 != NULL) {
                        v34 = (struct s_142cb5be0_38 *)(uint64_t)((uint32_t)v21 - 1);
                        v35 = v33 + (v32 << 6);
                        if (v23 < (uint64_t)v34) {
                            v36 = *(uint32_u *)(v28 + 96);
                            local_10c = v36;
                            if (v29 == v36) {
                                v34 = (struct s_142cb5be0_38 *)(uint64_t)v36;
                            } else {
                                v37 = *(uint16_u *)(v35 + 16);
                                if (v37 == 0) {
                                    v34 = (struct s_142cb5be0_38 *)(uint64_t)v36;
                                    v27 = v37;
                                } else {
                                    v38 = *(ptr_u *)(v35 + 8);
                                    v39 = 0;
                                    for (;;) {
                                        v40 = *(uint32_u *)(v38 + (v39 << 2));
                                        v34 = (struct s_142cb5be0_38 *)(uint64_t)(uint16_t)v40;
                                        if ((uint16_t)v40 > 4799) goto continue_b27;
                                        v34 = *(ptr_u *)(v24 + ((uint64_t)v34 << 3) + 32);
                                        if (v34 == NULL) goto continue_b27;
                                        v41 = v40 >> 16;
                                        if (v41 >= v34->f0x18_16) goto continue_b27;
                                        v34 = (struct s_142cb5be0_38 *)v34->f0x10_64;
                                        if (v34 == NULL) goto continue_b27;
                                        v34 = (void *)v34 + (uint64_t)v41 * 24;
                                        if (*(uint32_u *)v34 != local_10c && *(uint32_u *)((void *)v34 + 4) != local_10c) goto continue_b27;
                                        v42 = *(uint32_u *)((void *)v34 + 12) & 4;
                                        if (v42 == 0) {
                                            v34 = (struct s_142cb5be0_38 *)(uint64_t)v42;
                                            v27 = v37;
                                            break;
                                        }
                                        v21 = v42 ^ 5;
                                        v43 = v25;
                                        goto L_b32;
                                    continue_b27:
                                        v39 = v39 + 1;
                                        if (v37 == v39) {
                                            v27 = v37;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        v43 = *(uint128_t *)(v35 + 32);
                        v44 = v_fsub32x4(v25, v43);
                        local_108 = v43;
                        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = as_f32(rsqrtss((uint32_t)v47));
                        v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v47, as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * as_f32((uint32_t)v47), 0.5f), v48, v48) * as_f32((uint32_t)v47)), 0, 32))) + v26;
                        if (v29 != v1->f0x4_32) {
                            if (v29 != v1->f0x0_32) {
                                v21 = 0;
                                goto L_b31;
                            }
                            v34 = NULL;
                        }
                        VCALL(a1, 15)(a1, &local_f8, v34, v27);
                        v49 = v_fsub32x4(v43, local_f8);
                        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = as_f32(rsqrtss((uint32_t)v52));
                        v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v52), 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32))) + v26;
                        v21 = 2;
                        v24 = *(ptr_u *)&g_14ab7f678;
                    L_b31:
                        if (v26 > 50.0f) {
                            return 0;
                        }
                    L_b32:
                        if ((uint32_t)v21 == 0 || (uint32_t)v21 == 4) {
                            v25 = v43;
                            goto continue_b36;
                        }
                        if ((uint32_t)v21 != 2) {
                            return 0;
                        }
                        v22 = VCALL(a1, 28)(a1, a2, v21);
                        return v22;
                    }
                }
            }
        }
    continue_b36:
        v21 = v18->f0x14_32;
        v23 = v23 + 1;
    } while (v23 < v21);
    v22 = VCALL(a1, 28)(a1, a2, v21);
    return v22;
}

int32_t sub_142cb6080(struct s_142cb6080_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v7, v10, v14, v16, v22, v24, v26;
    uint64_t v3, v11, v15, v21, v23, v25, v27;
    struct s_142cb6080_32 *v4;
    struct s_142cb6080_33 *v5;
    void *v6, *v8, *v9, *v12, *v13, *v17, *v18, *v19, *v20;

    v1 = a1->f0xac_32;
    v2 = a1->f0xbc_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 | v2) == 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_142cb6080_32 *)sub_144e59150(a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142cb6080_33 *)v4->f0x88_64;
    if (v5 == NULL) {
        return 0;
    }
    if (a1->f0xa0_8 != 0) {
        v6 = (void *)v5->f0x50_64;
        v7 = v5->f0x4c_32;
        if (v1 == 0) {
            if (v7 == 0) {
                return v3;
            }
        } else {
            if (v7 == 0) {
                return 0;
            }
            v8 = (void *)a1->f0xb0_64;
            v9 = v8;
            do {
                v10 = *(uint32_u *)v9;
                v11 = 0;
                while (*(uint32_u *)(v6 + v11) != v10) {
                    v11 = v11 + 4;
                    if ((uint64_t)v7 << 2 == v11) {
                        return 0;
                    }
                }
                v9 = v9 + 4;
            } while ((uint64_t)v9 != (uint64_t)v8 + ((uint64_t)v1 << 2));
        }
        if (v2 == 0) {
            return v3;
        }
        v12 = (void *)a1->f0xc0_64;
        v13 = v6;
        do {
            v14 = *(uint32_u *)v13;
            v15 = 0;
            do {
                if (*(uint32_u *)(v12 + v15) == v14) {
                    return 0;
                }
                v15 = v15 + 4;
            } while ((uint64_t)v2 << 2 != v15);
            v13 = v13 + 4;
        } while ((uint64_t)v13 != (uint64_t)v6 + ((uint64_t)v7 << 2));
        return v3;
    }
    v16 = v5->f0x4c_32;
    if (v16 == 0) {
        return 0;
    }
    v17 = (void *)v5->f0x50_64;
    v18 = v17 + ((uint64_t)v16 << 2);
    v19 = (void *)a1->f0xb0_64;
    if (v2 != 0) {
        v20 = (void *)a1->f0xc0_64;
        v21 = (uint64_t)v2 << 2;
        if (v1 == 0) {
            do {
                v22 = *(uint32_u *)v17;
                v23 = 0;
                do {
                    if (*(uint32_u *)(v20 + v23) == v22) {
                        return 0;
                    }
                    v23 = v23 + 4;
                } while (v21 != v23);
                v17 = v17 + 4;
            } while (v17 != v18);
            return 0;
        }
        do {
            v24 = *(uint32_u *)v17;
            v25 = 0;
            do {
                if (*(uint32_u *)(v20 + v25) == v24) {
                    return 0;
                }
                v25 = v25 + 4;
            } while (v21 != v25);
            v3 = 0;
            do {
                if (*(uint32_u *)(v19 + v3) == v24) {
                    return (v3 & 0xffffffffffffff00) | 1;
                }
                v3 = v3 + 4;
            } while ((uint64_t)v1 << 2 != v3);
            v17 = v17 + 4;
        } while (v17 != v18);
        return 0;
    }
    if (v1 == 0) {
        return 0;
    }
    do {
        v26 = *(uint32_u *)v17;
        v27 = 0;
        do {
            if (*(uint32_u *)(v19 + v27) == v26) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v27 = v27 + 4;
        } while ((uint64_t)v1 << 2 != v27);
        v17 = v17 + 4;
    } while (v17 != v18);
    return 0;
}
