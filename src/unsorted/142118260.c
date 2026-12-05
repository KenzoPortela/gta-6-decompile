#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142118260.h"
#include "unsorted/140cce4b0.h"
#include "unsorted/144d9a260.h"

void sub_142118260(struct s_142118260_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v43, v44, v46;
    int32_t v3;
    uint64_t v6, v8, v9, v12, v13, v15, v17, v19, v45, v47, v48, v51, v52, v54, v56, v58, v71, v73;
    void *v10, *v11, *v14, *v18, *v20, *v49, *v50, *v53, *v57, *v59, *v72, *v74;
    int64_t v16, v55, v70;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v75, v76, v77, v78;

    if (a1->f0xb0_32 == (uint32_t)a2) {
        return;
    }
    v1 = a1->f0x30_32;
    v2 = a1->f0x2c_32;
    v3 = a1->f0x28_32;
    if ((((v2 | v3) == 0) & ((int32_t)v1 > 0)) == 1) {
        v4 = a1->f0xbc_32;
        if (v4 < v1) {
            if (a1->f0xb8_32 >= v1) {
                v5 = v4;
                v6 = a1->f0xc0_64;
                a2 = (uint32_t)a2;
            } else {
                v6 = sub_144d9c140(16, (int64_t)(int32_t)v1 << 5);
                v7 = a1->f0xbc_32;
                if (v7 != 0) {
                    v8 = a1->f0xc0_64 + 16;
                    v9 = 0;
                    do {
                        v10 = (void *)(v6 + v9);
                        if (v10 != NULL) {
                            v11 = (void *)(v8 + v9);
                            *(uint128_t *)v10 = *(uint128_t *)(v11 - 16);
                            *(uint128_t *)(v10 + 16) = *(uint128_t *)v11;
                        }
                        v9 = v9 + 32;
                    } while ((uint64_t)v7 << 5 != v9);
                }
                v12 = a1->f0xc0_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0xc0_64 = v6;
                a1->f0xb8_32 = v1;
                v5 = a1->f0xbc_32;
                a2 = (uint32_t)a2;
            }
            if (v5 != v1) {
                v13 = (uint64_t)v5 << 5;
                v14 = (void *)(v6 + v13);
                v15 = ((int64_t)(int32_t)v1 << 5) - v13;
                do {
                    if (v14 != NULL) {
                        *(uint64_u *)v14 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v14 + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v14 + 16) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v14 + 24) = 0xff7fffffff7fffff;
                    }
                    v14 = v14 + 32;
                    v15 = v15 - 32;
                } while (v15 != 0);
            }
        }
        a1->f0xbc_32 = v1;
        if ((int32_t)a1->f0x30_32 >= 1) {
            v16 = 0;
            v17 = 16;
            v18 = (void *)(*(uint64_u *)(a1->f0x18_64 + 80) + 14);
            do {
                v16 = v16 + 1;
                v19 = a1->f0xc0_64 + v17;
                v20 = (void *)(v19 - 16);
                *(uint64_u *)v20 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v20 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)v19 = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v19 + 8) = 0xff7fffffff7fffff;
                v21 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v18 - 14) << 4));
                v22 = v_fmin_x86_32x4(v21, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v23 = v_fmax_x86_32x4(v21, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
                *(uint128_t *)v20 = v22;
                *(uint128_t *)v19 = v23;
                v24 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v18 - 12) << 4));
                v25 = v_fmin_x86_32x4(v24, v22);
                v26 = v_fmax_x86_32x4(v24, v23);
                *(uint128_t *)v20 = v25;
                *(uint128_t *)v19 = v26;
                v27 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v18 - 10) << 4));
                v28 = v_fmin_x86_32x4(v27, v25);
                v29 = v_fmax_x86_32x4(v27, v26);
                *(uint128_t *)v20 = v28;
                *(uint128_t *)v19 = v29;
                v30 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v18 - 8) << 4));
                v31 = v_fmin_x86_32x4(v30, v28);
                v32 = v_fmax_x86_32x4(v30, v29);
                *(uint128_t *)v20 = v31;
                *(uint128_t *)v19 = v32;
                v33 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v18 - 6) << 4));
                v34 = v_fmin_x86_32x4(v33, v31);
                v35 = v_fmax_x86_32x4(v33, v32);
                *(uint128_t *)v20 = v34;
                *(uint128_t *)v19 = v35;
                v36 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v18 - 4) << 4));
                v37 = v_fmin_x86_32x4(v36, v34);
                v38 = v_fmax_x86_32x4(v36, v35);
                *(uint128_t *)v20 = v37;
                *(uint128_t *)v19 = v38;
                v39 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v18 - 2) << 4));
                v40 = v_fmin_x86_32x4(v39, v37);
                v41 = v_fmax_x86_32x4(v39, v38);
                *(uint128_t *)v20 = v40;
                *(uint128_t *)v19 = v41;
                v42 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)v18 << 4));
                *(uint128_t *)v20 = v_fmin_x86_32x4(v42, v40);
                *(uint128_t *)v19 = v_fmax_x86_32x4(v42, v41);
                v17 = v17 + 32;
                v18 = v18 + 44;
            } while (v16 < (int32_t)a1->f0x30_32);
        }
    } else {
        if (v1 == 0) {
            if ((int32_t)v2 >= 1 && v3 == 0) {
                v43 = a1->f0xbc_32;
                if (v43 < v2) {
                    if (a1->f0xb8_32 >= v2) {
                        v44 = v43;
                        v45 = a1->f0xc0_64;
                        a2 = (uint32_t)a2;
                    } else {
                        v45 = sub_144d9c140(16, (uint64_t)v2 << 5);
                        v46 = a1->f0xbc_32;
                        if (v46 != 0) {
                            v47 = a1->f0xc0_64 + 16;
                            v48 = 0;
                            do {
                                v49 = (void *)(v45 + v48);
                                if (v49 != NULL) {
                                    v50 = (void *)(v47 + v48);
                                    *(uint128_t *)v49 = *(uint128_t *)(v50 - 16);
                                    *(uint128_t *)(v49 + 16) = *(uint128_t *)v50;
                                }
                                v48 = v48 + 32;
                            } while ((uint64_t)v46 << 5 != v48);
                        }
                        v51 = a1->f0xc0_64;
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                        a1->f0xc0_64 = v45;
                        a1->f0xb8_32 = v2;
                        v44 = a1->f0xbc_32;
                        a2 = (uint32_t)a2;
                    }
                    if (v44 != v2) {
                        v52 = (uint64_t)v44 << 5;
                        v53 = (void *)(v45 + v52);
                        v54 = ((uint64_t)v2 << 5) - v52;
                        do {
                            if (v53 != NULL) {
                                *(uint64_u *)v53 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v53 + 8) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v53 + 16) = 0xff7fffffff7fffff;
                                *(uint64_u *)(v53 + 24) = 0xff7fffffff7fffff;
                            }
                            v53 = v53 + 32;
                            v54 = v54 - 32;
                        } while (v54 != 0);
                    }
                }
                a1->f0xbc_32 = v2;
                if ((int32_t)a1->f0x2c_32 < 1) {
                    a1->f0xb0_32 = a2;
                    return;
                }
                v55 = 0;
                v56 = 16;
                v57 = (void *)(*(uint64_u *)(a1->f0x18_64 + 48) + 6);
                for (;;) {
                    v55 = v55 + 1;
                    v58 = a1->f0xc0_64 + v56;
                    v59 = (void *)(v58 - 16);
                    *(uint64_u *)v59 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v59 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)v58 = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)v58 + 8) = 0xff7fffffff7fffff;
                    v60 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v57 - 6) << 4));
                    v61 = v_fmin_x86_32x4(v60, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v62 = v_fmax_x86_32x4(v60, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
                    *(uint128_t *)v59 = v61;
                    *(uint128_t *)v58 = v62;
                    v63 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v57 - 4) << 4));
                    v64 = v_fmin_x86_32x4(v63, v61);
                    v65 = v_fmax_x86_32x4(v63, v62);
                    *(uint128_t *)v59 = v64;
                    *(uint128_t *)v58 = v65;
                    v66 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v57 - 2) << 4));
                    v67 = v_fmin_x86_32x4(v66, v64);
                    v68 = v_fmax_x86_32x4(v66, v65);
                    *(uint128_t *)v59 = v67;
                    *(uint128_t *)v58 = v68;
                    v69 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)v57 << 4));
                    *(uint128_t *)v59 = v_fmin_x86_32x4(v69, v67);
                    *(uint128_t *)v58 = v_fmax_x86_32x4(v69, v68);
                    if (v55 >= (int32_t)a1->f0x2c_32) {
                        a1->f0xb0_32 = a2;
                        return;
                    }
                    v56 = v56 + 32;
                    v57 = v57 + 36;
                }
            }
        }
        if (((v3 > 0) & ((v2 | v1) == 0)) != 1) {
            a1->f0xb0_32 = a2;
            return;
        }
        sub_140cd0c90((void *)a1 + 184, (uint32_t)v3);
        a2 = (uint32_t)a2;
        if ((int32_t)a1->f0x28_32 >= 1) {
            v70 = 0;
            v71 = 16;
            v72 = (void *)(*(uint64_u *)(a1->f0x18_64 + 32) + 2);
            do {
                v70 = v70 + 1;
                v73 = a1->f0xc0_64 + v71;
                v74 = (void *)(v73 - 16);
                *(uint64_u *)v74 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v74 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)v73 = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v73 + 8) = 0xff7fffffff7fffff;
                v75 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v72 - 2) << 4));
                v76 = v_fmin_x86_32x4(v75, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v77 = v_fmax_x86_32x4(v75, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
                *(uint128_t *)v74 = v76;
                *(uint128_t *)v73 = v77;
                v78 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)v72 << 4));
                *(uint128_t *)v74 = v_fmin_x86_32x4(v78, v76);
                *(uint128_t *)v73 = v_fmax_x86_32x4(v78, v77);
                v71 = v71 + 32;
                v72 = v72 + 28;
            } while (v70 < (int32_t)a1->f0x28_32);
        }
    }
    a1->f0xb0_32 = a2;
    return;
}
