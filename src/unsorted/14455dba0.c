#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14455dba0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14455b220.h"
#include "unsorted/144d97920.h"
#include "unsorted/144d97c70.h"
#include "unsorted/144d981f0.h"
#include "unsorted/144d98650.h"
#include "unsorted/145e571c0.h"

uint64_t sub_14455dba0(struct s_14455dba0_0 *a1, uint128_t a2, struct s_14071a910_0 *a3, struct s_14455dba0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint128_t xmm4;
    struct s_14455dba0_32 *v1;
    float v2, v3, v7, v9, v10, v11, v68;
    uint32_t v4, v5, v19, v20, v23, v37, v46, v47, v48, v49, v51, v52, v65, v67;
    uint64_t v6, v17, v27, v29, v30, v31, v33, v34, v36, v39, v40, v41, v43, v44, v50, v54, v55, v56,
        v57, v58, v60, v61, v64, v71, v72, v74, v75, v76, v78, v79, v81, v83;
    uint128_t v8, v12, v13, v14, v15, v16, v22, v24, v25, v26, v66;
    int64_t v18, v70;
    struct s_14455dba0_33 *v21;
    struct s_145e571c0_0 *v28;
    void *v32, *v35, *v42, *v45, *v59, *v62, *v63, *v69, *v77, *v80, *v82;
    struct s_145e571c0_0 *v38;
    struct s_14455dba0_34 *v53;
    struct s_145e571c0_0 *v73;
    uint16_t v84;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[36];
    uint128_t local_a8;

    v1 = (struct s_14455dba0_32 *)a6;
    v2 = as_f32((uint32_t)a2) * 0.0625f;
    v3 = (float)(int32_t)(uint32_t)a4->f0xa_16 * 0.0625f / as_f32(a5);
    v4 = a1->f0x84_32;
    v5 = a1->f0x88_32;
    v6 = v1->f0x28_64;
    v7 = f32_fma((float)(int64_t)(uint64_t)v4, a1->f0x94_f32, -(float)(int64_t)(uint64_t)(v5 << 1));
    v8 = v_fmul32x4(v_shuffle32x4(insert128(a2, as_u32(v2 * (float)(int32_t)(uint32_t)a4->f0x10_16), 0, 32), insert128(a2, as_u32(v2 * v3), 0, 32), 0, 4, 2, 3), v_shuffle32x4(insert128(xmm0, as_u32(v3), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)a4->f0x12_16), 0, 32), 0, 4, 2, 3));
    v9 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)), 2.0f, (float)(int64_t)(v6 >> 32));
    v10 = v7 / v9;
    if (v9 >= v7) {
        v11 = v10;
    } else {
        v11 = 1.0f;
    }
    v12 = !(v9 >= v7);
    v13 = v_select32x4(v_shl32x4(v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v8, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v8));
    v14 = v_add32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), v_ftosi_rtz32x4(v_fround_rup32x4(v13)));
    v15 = v_add32x4(v14, v14);
    v16 = v_sub32x4(v_add32x4((uint128_t)v6, v15), v_eq32x4(v15, v15));
    v17 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v16) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v18 = f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v17) * v11));
    v19 = f32_to_i64_trunc(f32_round_ceil(v11 * as_f32((uint32_t)v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 3, 3))));
    v20 = v4 < v19 ? v4 : v19;
    v21 = (struct s_14455dba0_33 *)sub_14071c550(a1, a3, a4, (uint32_t)v18, v20);
    if (v21 == NULL) {
        a1->f0x11b0_32 = 5;
        sub_14455ba20(a1);
    } else {
        *(uint64_u *)&local_cc[12] = v18;
        *(ptr_u *)&local_cc[4] = (void *)a1 + 6336;
        v22 = v1->f0x30_64;
        local_d0 = (uint32_t)(v16 >> 32);
        v23 = (uint32_t)v16 * (uint32_t)(v16 >> 32);
        v24 = v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(uint32_t)v18, (uint128_t)v20, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        v25 = v_ftosi_rtz32x4(v_fdiv32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(0, v_add32x4(v_shl32x4(v22, 4), v_shl32x4(v14, 4)))), v24), (uint128_t)v17));
        v21->f0x40_32 = v_shuffle16x8(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7);
        v26 = v_fdiv32x4((uint128_t)v17, v24);
        v21->f0x44_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) * 0.5f;
        v27 = a1->f0x18d0_64;
        if (a1->f0x18c8_64 > v23) {
            if (v27 >> 1 > v23) {
                v28 = *(ptr_u *)&local_cc[4];
                sub_145e571c0(v28, v28, v23);
            }
        } else if (v27 < v23) {
            v29 = (v23 >> 2) + (uint64_t)v23;
            if (v27 != v29) {
                v30 = (v29 + 3) & 0xfffffffffffffffc;
                v31 = *(uint64_u *)*(uint64_u *)&local_cc[4];
                if (v31 == 0) {
                    v32 = *(ptr_u *)&g_14abcc310;
                    v33 = *(uint64_u *)&local_cc[4];
                    *(uint32_u *)local_cc = 2;
                    v34 = VCALL(v32, 14)(v32, v33, v30, local_cc);
                } else {
                    v35 = *(ptr_u *)&g_14abcc310;
                    v34 = VCALL(v35, 11)(v35, v31, v30, v18);
                }
                v18 = *(uint64_u *)&local_cc[12];
                a1->f0x18c0_64 = v34;
                a1->f0x18d0_64 = v30;
            }
        }
        a1->f0x18c8_64 = v23;
        *(ptr_u *)&local_cc[20] = a4;
        local_d8 = (uint64_t)&a1->f0x18a8_64;
        v36 = a1->f0x18b8_64;
        v37 = v20 * (uint32_t)v18;
        if (a1->f0x18b0_64 > v37) {
            if (v36 >> 1 > v37) {
                v38 = (struct s_145e571c0_0 *)local_d8;
                sub_145e571c0(v38, v38, v37);
            }
        } else if (v36 < v37) {
            v39 = (v37 >> 2) + (uint64_t)v37;
            if (v36 != v39) {
                v40 = (v39 + 3) & 0xfffffffffffffffc;
                v41 = *(uint64_u *)local_d8;
                if (v41 == 0) {
                    v42 = *(ptr_u *)&g_14abcc310;
                    v43 = local_d8;
                    *(uint32_u *)local_cc = 2;
                    v44 = VCALL(v42, 14)(v42, v43, v40, local_cc);
                } else {
                    v45 = *(ptr_u *)&g_14abcc310;
                    v44 = VCALL(v45, 11)(v45, v41, v40, v18);
                }
                v18 = *(uint64_u *)&local_cc[12];
                a1->f0x18a8_64 = v44;
                a1->f0x18b8_64 = v40;
            }
        }
        a1->f0x18b0_64 = v37;
        a1->f0x18f0_32 = v18;
        memset(a1->f0x18c0_64, 0, v23);
        v46 = local_d0;
        if (((v46 < 2) | ((uint32_t)v16 < 2)) != 0) {
            v47 = v46;
        } else {
            v48 = v1->f0x2c_32;
            *(ptr_u *)&local_cc[28] = v21;
            if (v48 != 0) {
                v49 = local_d0;
                v50 = 0;
                v51 = (uint32_t)(v14 >> 32) * (uint32_t)v16 + (uint32_t)v14;
                while ((v49 < (uint32_t)(v14 >> 32) ? 0 : v49 - (uint32_t)(v14 >> 32)) != v50) {
                    v52 = v1->f0x28_32;
                    memcpy(v51 + *(uint64_u *)*(uint64_u *)&local_cc[4], (uint32_t)v50 * v52 + v1->f0x10_64, v52);
                    v50 = v50 + 1;
                    if (v50 >= v1->f0x2c_32) break;
                    v51 = v51 + (uint32_t)v16;
                }
            }
            v53 = *(ptr_u *)&local_cc[20];
            if ((v53->f0xc_8 & 0x20) != 0) {
                v54 = a1->f0x18c8_64;
                v55 = a1->f0x18e8_64;
                if (a1->f0x18e0_64 > v54) {
                    if (v55 >> 1 > v54) {
                        sub_145e571c0((void *)a1 + 6360, (void *)a1 + 6360, v54);
                    }
                } else if (v55 < v54) {
                    v56 = (v54 >> 2) + v54;
                    if (v55 != v56) {
                        if (v56 == 0) {
                            v57 = a1->f0x18d8_64;
                            if (v57 == 0) {
                                v58 = 0;
                                v53 = *(ptr_u *)&local_cc[20];
                                goto L_b54;
                            }
                            v59 = *(ptr_u *)&g_14abcc310;
                            VCALL(v59, 12)(v59, v57);
                            v60 = 0;
                            v58 = 0;
                            v53 = *(ptr_u *)&local_cc[20];
                        } else {
                            v61 = a1->f0x18d8_64;
                            v58 = (v56 + 3) & 0xfffffffffffffffc;
                            if (v61 == 0) {
                                v62 = *(ptr_u *)&g_14abcc310;
                                *(uint32_u *)local_cc = 2;
                                v60 = VCALL(v62, 14)(v62, (void *)a1 + 6360, v58, local_cc);
                            } else {
                                v63 = *(ptr_u *)&g_14abcc310;
                                v60 = VCALL(v63, 11)(v63, v61, v58);
                            }
                        }
                        a1->f0x18d8_64 = v60;
                    L_b54:
                        a1->f0x18e8_64 = v58;
                    }
                    a1->f0x18e0_64 = v54;
                    goto L_b16;
                }
                a1->f0x18e0_64 = v54;
                if (v54 == 0) goto L_b18;
            L_b16:
                v64 = 0;
                do {
                    *(uint8_t *)(a1->f0x18d8_64 + v64) = *(uint8_t *)(a1->f0x18c0_64 + v64);
                    v64 = v64 + 1;
                } while (v64 < a1->f0x18e0_64);
            }
        L_b18:
            v21 = *(ptr_u *)&local_cc[28];
            v65 = local_d0;
            v66 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
            if (as_f32((uint32_t)v13) > 0.0f || as_f32((uint32_t)v66) > 0.0f) {
                sub_140729fb0(a1, a1->f0x18c0_64, (uint32_t)v16, (uint32_t)v16, v65, (uint32_t)v13, (uint32_t)v66);
                v67 = 8;
            } else {
                v67 = 0;
            }
            v68 = (float)(int32_t)(uint32_t)v53->f0x14_16 * 0.0625f;
            sub_140729f20(*(uint64_u *)*(uint64_u *)&local_cc[4], (uint32_t)v16, (uint32_t)v16, v65, v68, !(1.0f >= v68) ? v67 : 0);
            if ((v53->f0xc_8 & 0x20) == 0) {
                v47 = v65;
            } else {
                sub_14455e3d0(a1, a1->f0x18c0_64);
                v47 = v65;
            }
        }
        if (v47 != v20 || (uint32_t)v16 != *(uint32_u *)&local_cc[12]) {
            v69 = (void *)local_d8;
            memset(*(uint64_u *)v69, 0, v37);
            v70 = *(uint64_u *)&local_cc[12];
            sub_14455e410(*(uint64_u *)v69, v70, v20, (uint32_t)v70, *(uint64_u *)*(uint64_u *)&local_cc[4], (uint32_t)v16, v47, (uint32_t)v16, 4);
        } else {
            v71 = a1->f0x18c8_64;
            v72 = a1->f0x18b8_64;
            if (a1->f0x18b0_64 > v71) {
                if (v72 >> 1 > v71) {
                    v73 = (struct s_145e571c0_0 *)local_d8;
                    sub_145e571c0(v73, v73, v71);
                }
            } else if (v72 < v71) {
                v74 = (v71 >> 2) + v71;
                if (v72 != v74) {
                    if (v74 == 0) {
                        v75 = *(uint64_u *)local_d8;
                        if (v75 == 0) {
                            v76 = 0;
                            goto L_b47;
                        }
                        v77 = *(ptr_u *)&g_14abcc310;
                        VCALL(v77, 12)(v77, v75);
                        v78 = 0;
                        v76 = 0;
                    } else {
                        v76 = (v74 + 3) & 0xfffffffffffffffc;
                        v79 = *(uint64_u *)local_d8;
                        if (v79 == 0) {
                            v80 = *(ptr_u *)&g_14abcc310;
                            v81 = local_d8;
                            *(uint32_u *)local_cc = 2;
                            v78 = VCALL(v80, 14)(v80, v81, v76, local_cc);
                        } else {
                            v82 = *(ptr_u *)&g_14abcc310;
                            v78 = VCALL(v82, 11)(v82, v79, v76);
                        }
                    }
                    *(uint64_u *)local_d8 = v78;
                L_b47:
                    a1->f0x18b8_64 = v76;
                }
                a1->f0x18b0_64 = v71;
                goto L_14455e001;
            }
            a1->f0x18b0_64 = v71;
            if (v71 == 0) goto L_14455e080;
        L_14455e001:
            v83 = 0;
            do {
                *(uint8_t *)(a1->f0x18a8_64 + v83) = *(uint8_t *)(a1->f0x18c0_64 + v83);
                v83 = v83 + 1;
            } while (v83 < a1->f0x18b0_64);
        }
    L_14455e080:
        v84 = *(uint16_u *)(v21->f0x20_64 + 64);
        local_a8 = v21->f0x38_64;
        sub_14071dfd0(a1, v84, &local_a8);
        a1->f0x1a90_32 = a1->f0x1a90_32 + 1;
    }
    return (uint64_t)v21;
}

void sub_14455e3d0(struct s_14455e3d0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1->f0x18e0_64 != 0) {
        v1 = (void *)a1->f0x18d8_64;
        v2 = 0;
        do {
            v3 = a2 + v2;
            *(uint8_t *)v3 = (uint8_t)((*(uint8_t *)v3 * ((uint32_t)*(uint8_t *)(v1 + v2) ^ 0xff) + 255) >> 8);
            v2 = v2 + 1;
        } while (v2 < a1->f0x18e0_64);
    }
    return;
}

void sub_14455e410(void *a1, int32_t a2, int32_t a3, int64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1;
    uint32_t v2, v3, v6;
    int32_t v4, v5;

    v1 = a5;
    v2 = a8;
    v3 = a9;
    v4 = a7;
    v5 = a6;
    if (((v4 < 1) | ((v5 < 1) | ((a3 < 1) | (a2 < 1)))) != 0) {
        return;
    }
    v6 = v3 - 1;
    if (v6 > 3) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        sub_144d98650(a1, (uint32_t)a2, (uint32_t)a3, a4, 3, v1, v5, v4, v2, 3);
        break;
    case 1:
        sub_144d981f0(a1, (uint32_t)a2, (uint32_t)a3, a4, 4, v1, v5, v4, v2, 4);
        break;
    case 2:
        sub_144d97c70(a1, (uint32_t)a2, (uint32_t)a3, a4, 4, v1, v5, v4, v2, 3);
        break;
    case 3:
        sub_144d97920(a1, (uint32_t)a2, (uint32_t)a3, a4, 1, v1, v5, v4, v2, 1);
        break;
    default:
        __unreachable();
    }
    return;
}
