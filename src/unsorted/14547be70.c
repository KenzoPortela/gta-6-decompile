#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547be70.h"
#include "unsorted/140006c10.h"
#include "unsorted/140301860.h"
#include "unsorted/14080cea0.h"
#include "unsorted/140b5f970.h"
#include "unsorted/140e49d00.h"
#include "unsorted/14544cb60.h"

void sub_14547be70(void)
{
    struct s_14547be70_32 *v1, *v4, *v5;
    struct s_14547be70_34 *v2;
    struct s_14547be70_35 *v3;
    struct s_14547be70_33 *v6;
    v256_t v7, v12, v18, v19, v20, v21, v23, v24, v25, v27;
    uint64_t v8, v13, v16, v17, v22, v29, v30;
    void *v9;
    uint8_t v10, v15, v28;
    uint32_t v11, v14;
    uint128_t v26;
    uint8_t local_58[32];

    sub_140b5f970(local_58);
    v1 = *(ptr_u *)&local_58[8];
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14957f170;
    } else {
        *(ptr_u *)&g_14957f170 = v1;
    }
    v2 = (struct s_14547be70_34 *)g_14940bff0;
    while ((void *)v2 != v1) {
        if ((v2->f0xc_8 & 1) != 0) {
            v3 = (struct s_14547be70_35 *)v2->f0x0_64;
            if (v3 != NULL && v3->f0x28_64 != 0 && (v3->f0x95_8 & 1) != 0) goto continue_b10;
        }
        v4 = (void *)v1 - 32;
        v5 = (struct s_14547be70_32 *)v2;
        v1 = v4;
        for (;;) {
            if (v5 == v4) goto break_b16;
            if ((v1->f0xc_8 & 1) == 0) goto continue_14547bec0;
            v6 = (struct s_14547be70_33 *)v1->f0x0_64;
            if (v6 != NULL && v6->f0x28_64 != 0 && (v6->f0x95_8 & 1) != 0) {
                *(v256_u *)local_58 = *(v256_u *)v2;
                v7 = *(v256_u *)local_58;
                *(v256_u *)v2 = *(v256_u *)v1;
                *(v256_u *)v1 = v7;
                break;
            }
        continue_14547bec0:
            v5 = (void *)v1 - 32;
            v4 = (struct s_14547be70_32 *)v2;
            v1 = v5;
        }
    continue_b10:
        v2 = (void *)v2 + 32;
    }
break_b16:
    *(ptr_u *)&g_14957f170 = v2;
    sub_14547c110(g_14940bff0, v2, (int64_t)((uint64_t)v2 + 0xfffffffeb6bf4010) >> 5);
    v8 = *(uint64_u *)&g_14957f170;
    if (v8 < (uint64_t)&g_14940bff1) {
        return;
    }
    v9 = *(ptr_u *)&g_14957f178;
    v10 = *(uint32_u *)g_14940bffc >> 18;
    v11 = (uint32_t)((v8 + 0xfffffffeb6bf4010) >> 5);
    if (v11 >= 2) {
        v12 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v13 = 1;
        do {
            v14 = *(uint32_u *)(g_14940bffc + (v13 << 5));
            if (v10 == (uint8_t)(v14 >> 18)) goto continue_b21;
            v15 = v10 + 1;
            if (v15 >= (uint8_t)(v14 >> 18)) {
                v16 = (uint8_t)(v14 >> 18);
            } else {
                v16 = (uint8_t)(v14 >> 18);
                v17 = v16 - v15;
                v18 = zext256_64(v17 - 1);
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v20 = zext256_32((uint32_t)v13);
                v21 = v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0);
                v22 = 0;
                do {
                    v23 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                    v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v_eq32x8(v12, v12));
                    v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                    v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v22,   v9 + ((uint64_t)v15 << 2),   trunc128_256(v21),   trunc128_256(v27),   extract128_256(v21, 128),   extract128_256(v27, 128));
                    v22 = v22 + 8;
                } while (((v17 + 7) & 0xfffffffffffffff8) != v22);
            }
            *(uint32_u *)(v9 + (v16 << 2)) = v13;
            v10 = v14 >> 18;
        continue_b21:
            v13 = v13 + 1;
        } while (v13 != v11);
        v9 = *(ptr_u *)&g_14957f178;
    }
    v28 = v10 + 1;
    if (v28 < 28) {
        v29 = (uint64_t)v28 + 1;
        v30 = v29;
        for (;;) {
            v29 = v29 + 1;
            *(uint32_u *)(v9 + (v30 << 2) - 4) = v11;
            if ((uint8_t)v30 == 28) break;
            v30 = v29;
        }
    }
    *(ptr_u *)&g_14957f180 = (void *)g_14940bff0 + ((uint64_t)*(uint32_u *)(v9 + 108) << 5);
    return;
}

void sub_14547c110(struct s_14547c110_0 *a1, struct s_14547c110_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v8, v13, v14, v19, v27, v29, v39, v40, v45, v46, v51, v72;
    struct s_14547c110_1 *v2, *v18, *v34, *v38, *v61, *v63, *v66, *v67;
    int64_t v3, v5, v11, v12, v15, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v7, *v16, *v17, *v31, *v32, *v33, *v41, *v42, *v48, *v49, *v52, *v53, *v54, *v56;
    uint32_t v9, v10, v20, v21, v36, v43, v47, v55, v58, v73, v74;
    uint8_t v37, v44, v50, v57, v59, v64, v65, v68, v69, v76;
    struct s_14547c110_0 *v60, *v62, *v70, *v71, *v75, *v77, *v78;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 5);
                    v8 = *(uint64_u *)v7;
                    v9 = *(uint32_u *)(v7 + 8);
                    v10 = *(uint32_u *)(v7 + 12);
                    *(uint128_t *)local_78 = *(uint128_u *)(v7 + 16);
                    if (v3 > v5) {
                        v11 = v6;
                    } else {
                        v12 = v6;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if ((uint8_t)(*(uint32_u *)((void *)a1 + (v14 << 5) + 12) >> 18) >= (uint8_t)(*(uint32_u *)((void *)a1 + (v11 << 5) + 12) >> 18)) {
                                v11 = v14;
                            }
                            *(v256_u *)((void *)a1 + (v12 << 5)) = *(v256_u *)((void *)a1 + (v11 << 5));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v11 == v5) {
                        *(v256_u *)((void *)a1 + (v5 << 5)) = *(v256_u *)((void *)a1 + (v4 << 5));
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v15 = (v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 5);
                            if ((uint8_t)(*(uint32_u *)(v16 + 12) >> 18) >= (uint8_t)(v10 >> 18)) break;
                            *(v256_u *)((void *)a1 + (v11 << 5)) = *(v256_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                goto continue_b95;
                            }
                            v11 = v15;
                        }
                    }
                continue_b95:
                    v17 = (void *)a1 + (v11 << 5);
                    *(uint32_u *)(v17 + 8) = v9;
                    *(uint64_u *)v17 = v8;
                    *(uint32_u *)(v17 + 12) = v10;
                    *(uint128_u *)(v17 + 16) = *(uint128_t *)local_78;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                do {
                    v18 = (void *)a2 - 32;
                    v19 = *(uint64_u *)v18;
                    v20 = *(uint32_u *)((void *)a2 - 24);
                    v21 = *(uint32_u *)((void *)a2 - 20);
                    *(uint128_t *)local_78 = *(uint128_u *)((void *)a2 - 16);
                    *(v256_u *)v18 = *(v256_u *)a1;
                    v22 = (uint64_t)v18 - (uint64_t)a1;
                    v23 = (v22 >> 5) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if ((uint8_t)(*(uint32_u *)((void *)a1 + (v28 << 5) + 12) >> 18) >= (uint8_t)(*(uint32_u *)((void *)a1 + (v25 << 5) + 12) >> 18)) {
                                v25 = v28;
                            }
                            *(v256_u *)((void *)a1 + (v26 << 5)) = *(v256_u *)((void *)a1 + (v25 << 5));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x20) == 0 && v25 == v24) {
                        *(v256_u *)((void *)a1 + (v24 << 5)) = *(v256_u *)((void *)a1 + (v23 << 5));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b115;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = (void *)a1 + (v30 << 5);
                        if ((uint8_t)(*(uint32_u *)(v31 + 12) >> 18) >= (uint8_t)(v21 >> 18)) break;
                        *(v256_u *)((void *)a1 + (v25 << 5)) = *(v256_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b115:
                    v32 = (void *)a1 + (v25 << 5);
                    *(uint32_u *)(v32 + 8) = v20;
                    *(uint64_u *)v32 = v19;
                    *(uint32_u *)(v32 + 12) = v21;
                    *(uint128_u *)(v32 + 16) = *(uint128_t *)local_78;
                    a2 = v18;
                } while (v22 > 32);
                return;
            }
            v33 = (void *)a2 - 32;
            v34 = (void *)a1 + (v3 << 5);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 5;
            if (v35 < 41) {
                v36 = v34->f0xc_32;
                if ((uint8_t)(v36 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v37 = v34->f0xc_32 >> 18;
                } else {
                    v37 = v36 >> 18;
                }
                if (v37 <= (uint8_t)(*(uint32_u *)((void *)a2 - 20) >> 18)) {
                    v38 = v34;
                } else {
                    *(v256_u *)local_78 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)local_78;
                    if ((uint8_t)(v34->f0xc_32 >> 18) >= (uint8_t)(a1->f0xc_32 >> 18)) {
                        v38 = v34;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v34;
                        *(v256_u *)v34 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v38 = v34;
                    }
                }
            } else {
                v39 = (uint64_t)(v35 + 1) >> 3;
                v40 = v39 << 5;
                v41 = (void *)a1 + v40;
                v42 = v41 + 12;
                v43 = *(uint32_u *)v42;
                if ((uint8_t)(v43 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v41;
                    *(v256_u *)v41 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v44 = *(uint32_u *)v42 >> 18;
                } else {
                    v44 = v43 >> 18;
                }
                v45 = v39 << 6;
                v46 = v45 + (uint64_t)a1;
                if (v44 > (uint8_t)(*(uint32_u *)(v46 + 12) >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v46;
                    *(v256_u *)v46 = *(v256_u *)v41;
                    *(v256_u *)v41 = *(v256_u *)local_78;
                    if ((uint8_t)(*(uint32_u *)v42 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
                        *(v256_u *)local_78 = *(v256_u *)v41;
                        *(v256_u *)v41 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                    }
                }
                v47 = v34->f0xc_32;
                v48 = (void *)v34 - v40;
                v49 = v48 + 12;
                if ((uint8_t)(v47 >> 18) < (uint8_t)(*(uint32_u *)v49 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)v48;
                    *(v256_u *)v48 = *(v256_u *)local_78;
                    v50 = v34->f0xc_32 >> 18;
                } else {
                    v50 = v47 >> 18;
                }
                v51 = v40 + (uint64_t)v34;
                if (v50 > (uint8_t)(*(uint32_u *)(v51 + 12) >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v51;
                    *(v256_u *)v51 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)local_78;
                    if ((uint8_t)(v34->f0xc_32 >> 18) < (uint8_t)(*(uint32_u *)v49 >> 18)) {
                        *(v256_u *)local_78 = *(v256_u *)v34;
                        *(v256_u *)v34 = *(v256_u *)v48;
                        *(v256_u *)v48 = *(v256_u *)local_78;
                    }
                }
                v52 = v33 - v45;
                v53 = v33 + (-v39 << 5);
                v54 = v53 + 12;
                v55 = *(uint32_u *)v54;
                v56 = v52 + 12;
                if ((uint8_t)(v55 >> 18) < (uint8_t)(*(uint32_u *)v56 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v53;
                    *(v256_u *)v53 = *(v256_u *)v52;
                    *(v256_u *)v52 = *(v256_u *)local_78;
                    v57 = *(uint32_u *)v54 >> 18;
                } else {
                    v57 = v55 >> 18;
                }
                if (v57 > (uint8_t)(*(uint32_u *)((void *)a2 - 20) >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)v53;
                    *(v256_u *)v53 = *(v256_u *)local_78;
                    if ((uint8_t)(*(uint32_u *)v54 >> 18) < (uint8_t)(*(uint32_u *)v56 >> 18)) {
                        *(v256_u *)local_78 = *(v256_u *)v53;
                        *(v256_u *)v53 = *(v256_u *)v52;
                        *(v256_u *)v52 = *(v256_u *)local_78;
                    }
                }
                v58 = v34->f0xc_32;
                if ((uint8_t)(v58 >> 18) < (uint8_t)(*(uint32_u *)v42 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)v41;
                    *(v256_u *)v41 = *(v256_u *)local_78;
                    v59 = v34->f0xc_32 >> 18;
                } else {
                    v59 = v58 >> 18;
                }
                if (v59 > (uint8_t)(*(uint32_u *)v54 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v53;
                    *(v256_u *)v53 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)local_78;
                    if ((uint8_t)(v34->f0xc_32 >> 18) >= (uint8_t)(*(uint32_u *)v42 >> 18)) {
                        v38 = v34;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v34;
                        *(v256_u *)v34 = *(v256_u *)v41;
                        *(v256_u *)v41 = *(v256_u *)local_78;
                        v38 = v34;
                    }
                } else {
                    v38 = v34;
                }
            }
            while ((uint64_t)v38 > (uint64_t)a1) {
                if ((uint8_t)(v38->f0xc_32 >> 18) != (uint8_t)(*(uint32_u *)((void *)v38 - 20) >> 18)) break;
                v38 = (void *)v38 - 32;
            }
            v60 = (void *)v34 + 32;
            while ((uint64_t)v60 < (uint64_t)a2) {
                if ((uint8_t)(v38->f0xc_32 >> 18) != (uint8_t)(v60->f0xc_32 >> 18)) break;
                v60 = (void *)v60 + 32;
            }
            v61 = v38;
            v62 = v60;
            for (;;) {
                if ((uint64_t)v60 >= (uint64_t)a2) {
                    for (;;) {
                    L_b26:
                        if ((uint64_t)v61 <= (uint64_t)a1) {
                            v63 = v61;
                        } else {
                            do {
                                v63 = (void *)v61 - 32;
                                v64 = (uint8_t)(*(uint32_u *)((void *)v61 - 20) >> 18);
                                v65 = (uint8_t)(v38->f0xc_32 >> 18);
                                if (v64 >= v65) {
                                    if (v64 > v65) {
                                        v63 = v61;
                                        goto L_b35;
                                    }
                                    v66 = (void *)v38 - 32;
                                    if (v61 == v38) {
                                        v38 = v66;
                                    } else {
                                        *(v256_u *)local_78 = *(v256_u *)v66;
                                        *(v256_u *)v66 = *(v256_u *)v63;
                                        *(v256_u *)v63 = *(v256_u *)local_78;
                                        v38 = v66;
                                    }
                                }
                                v61 = v63;
                            } while ((uint64_t)v61 > (uint64_t)a1);
                        }
                    L_b35:
                        if ((void *)v60 == a2 && (void *)v63 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v38 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v62)) {
                                sub_14547c110(a1, v38, a3);
                                v2 = a2;
                                a1 = v62;
                            } else {
                                sub_14547c110(v62, a2, a3);
                                v2 = v38;
                                a2 = v38;
                                v62 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 1025) goto break_14547c4da;
                            a1 = v62;
                            goto break_b65;
                        }
                        if ((void *)v63 == a1) {
                            if (v62 != v60) {
                                *(v256_u *)local_78 = *(v256_u *)v38;
                                *(v256_u *)v38 = *(v256_u *)v62;
                                *(v256_u *)v62 = *(v256_u *)local_78;
                            }
                            v62 = (void *)v62 + 32;
                            *(v256_u *)local_78 = *(v256_u *)v38;
                            *(v256_u *)v38 = *(v256_u *)v60;
                            v38 = (void *)v38 + 32;
                            *(v256_u *)v60 = *(v256_u *)local_78;
                            v60 = (void *)v60 + 32;
                            if ((uint64_t)v60 < (uint64_t)a2) {
                                v61 = v63;
                                break;
                            }
                            v61 = v63;
                        } else {
                            v61 = (void *)v63 - 32;
                            if ((void *)v60 == a2) {
                                v67 = (void *)v38 - 32;
                                if (v63 != v38) {
                                    *(v256_u *)local_78 = *(v256_u *)v61;
                                    *(v256_u *)v61 = *(v256_u *)v67;
                                    *(v256_u *)v67 = *(v256_u *)local_78;
                                }
                                *(v256_u *)local_78 = *(v256_u *)v67;
                                v62 = (void *)v62 - 32;
                                *(v256_u *)v67 = *(v256_u *)v62;
                                *(v256_u *)v62 = *(v256_u *)local_78;
                                if ((uint64_t)v60 < (uint64_t)a2) {
                                    v38 = v67;
                                    break;
                                }
                                v38 = v67;
                            } else {
                                *(v256_u *)local_78 = *(v256_u *)v60;
                                *(v256_u *)v60 = *(v256_u *)v61;
                                v60 = (void *)v60 + 32;
                                *(v256_u *)v61 = *(v256_u *)local_78;
                                if ((uint64_t)v60 < (uint64_t)a2) break;
                            }
                        }
                    }
                }
                v68 = (uint8_t)(v38->f0xc_32 >> 18);
                v69 = (uint8_t)(v60->f0xc_32 >> 18);
                if (v68 < v69) goto continue_b20;
                if (v68 > v69) goto L_b26;
                if (v60 != v62) {
                    *(v256_u *)local_78 = *(v256_u *)v62;
                    *(v256_u *)v62 = *(v256_u *)v60;
                    *(v256_u *)v60 = *(v256_u *)local_78;
                }
                v62 = (void *)v62 + 32;
            continue_b20:
                v60 = (void *)v60 + 32;
            }
        break_14547c4da:;
        }
    }
break_b65:
    if ((void *)a1 == a2) {
        return;
    }
    v70 = (void *)a1 + 32;
    if ((void *)v70 == a2) {
        return;
    }
    v71 = a1;
    do {
        v72 = v70->f0x0_64;
        v73 = v70->f0x8_32;
        v74 = v71->f0x2c_32;
        *(uint128_t *)local_78 = *(uint128_u *)((void *)v71 + 48);
        if ((uint8_t)(v74 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
            sub_140301860(a1, v70, (void *)v71 + 64);
            a1->f0x8_32 = v73;
            a1->f0x0_64 = v72;
            v75 = a1;
        } else {
            v76 = *(uint32_u *)((void *)v70 - 20) >> 18;
            v75 = v70;
            while ((uint8_t)(v74 >> 18) < v76) {
                v77 = (void *)v75 - 32;
                *(v256_u *)v75 = *(v256_u *)v77;
                v76 = *(uint32_u *)((void *)v75 - 52) >> 18;
                v75 = v77;
            }
            v75->f0x8_32 = v73;
            v75->f0x0_64 = v72;
        }
        v75->f0xc_32 = v74;
        v78 = (void *)v70 + 32;
        *(uint128_u *)((void *)v75 + 16) = *(uint128_t *)local_78;
        v71 = v70;
        v70 = v78;
    } while ((void *)v70 != a2);
    return;
}
