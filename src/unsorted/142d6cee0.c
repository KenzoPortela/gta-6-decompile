#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d6cee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140301860.h"
#include "unsorted/14072fac0.h"
#include "unsorted/141cc48e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_142d6cee0(struct s_142d6cee0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm3h;
    void *v1, *v14, *v32, *v33;
    uint64_t v2, v4, v6, v7, v13, v17, v24, v29, v31;
    struct s_142d6cee0_34 *v3;
    uint8_t v5, v9;
    struct s_142d6cee0_35 *v8;
    struct s_142d6cee0_36 *v10;
    int32_t v11, v12, v18, v30;
    v256_t v15, v16, v19, v20, v21, v25, v26, v27, v28, v34, v35;
    uint128_t v22, v23;
    uint8_t local_5b98[40];
    uint8_t local_5b70[1796];
    uint8_t local_5468[21508];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    __chkstk();
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    if ((int32_t)a1->f0x5400_32 < 1) {
        return;
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    v3 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = 81;
    v5 = v3->f0x8_8;
    do {
        v6 = (uint64_t)local_5b98 + v4;
        *(uint64_u *)(v6 + 1759) = 0xffffffffffff;
        *(uint64_u *)((void *)(v6 + 1759) + 8) = 0xffffffff00000000;
        *(uint64_u *)(v6 + 1775) = 0xffff;
        if (v5 == 0) {
            sub_1455db994();
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        }
        v7 = *(uint64_u *)v2;
        if (v7 == 0) {
            *(uint8_t *)(v6 + 1839) = 0;
        }
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v8->f0x8_8;
        if (v9 != 0) {
            v5 = v9;
        } else {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(uint64_u *)v2;
            v5 = v10->f0x8_8;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        }
        if (v7 == 0) {
            *(uint8_t *)(v6 + 1840) = 0;
        }
        v4 = v4 + 96;
    } while (v4 != 0x5451);
    v11 = a1->f0x5400_32;
    *(uint32_u *)&local_5468[21504] = v11;
    if (v11 == 0) {
        *(uint32_u *)&local_5b70[1792] = 0;
        v12 = 0;
    } else {
        v13 = 0;
        do {
            v14 = (void *)a1 + v13;
            v15 = *(v256_u *)v14;
            v16 = *(v256_u *)(v14 + 32);
            v17 = (uint64_t)local_5b98 + v13;
            *(v256_u *)(v17 + 1888) = *(v256_u *)(v14 + 48);
            *(v256_u *)(v17 + 1872) = v16;
            *(v256_u *)(v17 + 1840) = v15;
            *(uint8_t *)(v17 + 1920) = *(uint8_t *)(v14 + 80);
            *(uint8_t *)(v17 + 1921) = *(uint8_t *)(v14 + 81);
            v13 = v13 + 96;
        } while ((uint64_t)v14 + 96 != (int64_t)v11 * 96 + (uint64_t)a1);
        v18 = *(uint32_u *)&local_5468[21504];
        *(uint32_u *)&local_5b70[1792] = v18;
        if (v18 < 1) {
            v12 = v18;
        } else {
            v19 = concat256_128(ymm3h, a4);
            v20 = zext256_64((uint64_t)local_5468);
            v21 = zext256_64((uint64_t)((int64_t)v18 - 1));
            v22 = u128(0x1, 0x0);
            v23 = u128(0x3, 0x2);
            v24 = 0;
            do {
                v25 = concat256_128(v23, v22);
                v26 = v_add64x4(v25, v256(0x4, 0x4, 0x4, 0x4));
                v27 = xor256(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v19, v19));
                v28 = v_add64x4(v_add64x4(v_mul64x4(and256(v25, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x60, 0x60, 0x60, 0x60)), v_shuffle64x4(v20, v20, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v25, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x60, 0x60, 0x60, 0x60)), 32));
                __unknown("unlifted vpmaskmovq mem=rw",   v24,   local_5b98,   trunc128_256(v27),   trunc128_256(v28),   extract128_256(v27, 128),   extract128_256(v28, 128));
                v24 = v24 + 32;
                v22 = trunc128_256(v26);
                v23 = extract128_256(v26, 128);
            } while ((uint64_t)((uint32_t)(v18 + 3) >> 2) << 5 != v24);
            v12 = v18;
        }
    }
    v29 = v12;
    sub_142d6d200(local_5b70, local_5b98 + (v29 << 3) + 40, v29);
    v30 = *(uint32_u *)&local_5b70[1792];
    if (v30 >= 1) {
        v31 = 0;
        v32 = (void *)a1 + 81;
        do {
            v33 = *(ptr_u *)(local_5b98 + (v31 << 3) + 40);
            v31 = v31 + 1;
            v34 = *(v256_u *)v33;
            v35 = *(v256_u *)(v33 + 32);
            *(v256_u *)(v32 - 33) = *(v256_u *)(v33 + 48);
            *(v256_u *)(v32 - 49) = v35;
            *(v256_u *)(v32 - 81) = v34;
            *(uint8_t *)(v32 - 1) = *(uint8_t *)(v33 + 80);
            *(uint8_t *)v32 = *(uint8_t *)(v33 + 81);
            v32 = v32 + 96;
        } while ((uint64_t)v30 != v31);
    }
    return;
}

void sub_142d6d1b0(struct s_142d6d1b0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_142d6cee0((void *)a1 + 16, __noarg, __noarg, a4);
    a1->f0x548c_32 = 1;
    return;
}

int32_t sub_142d6d1e0(int32_t a1, int32_t a2)
{
    return a1 <= a2 ? (int32_t)-(int32_t)(a1 < a2) : 1;
}

void sub_142d6d200(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v15, v17, v21, v22, v28, v39, v59, v65, v66, v68, v69, v70, v71, v74, v84, v91;
    void *v2, *v3, *v4, *v12, *v14, *v23, *v32, *v35, *v37, *v45, *v52, *v53, *v54, *v55, *v60, *v64,
        *v67, *v78, *v89, *v94, *v95, *v99, *v100;
    int64_t v5, v72, v73, v76, v77, v80, v83, v85, v86, v87, v88, v92;
    struct s_142d6d200_32 *v6, *v7, *v10, *v13, *v16, *v18, *v24, *v26, *v38, *v43, *v57, *v61, *v82,
        *v96, *v98;
    int32_t v8, v9, v11, v19, v20, v25, v30, v31, v34, v41, v42, v44, v49, v50, v51, v56, v58, v62, v63,
        v79, v90, v97;
    struct s_142d6d200_33 *v27;
    struct s_142d6d200_34 *v29;
    struct s_142d6d200_35 *v33;
    struct s_142d6d200_36 *v36;
    struct s_142d6d200_37 *v40;
    struct s_142d6d200_38 *v46;
    struct s_142d6d200_39 *v47;
    struct s_142d6d200_40 *v48;
    struct s_142d6d200_41 *v75;
    struct s_142d6d200_44 *v81;
    struct s_142d6d200_47 *v93;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(ptr_u *)v4;
                    v7 = *(ptr_u *)a1;
                    v8 = v6->f0x40_32;
                    if (v8 <= (int32_t)v7->f0x40_32) {
                        v9 = v8;
                    } else {
                        *(ptr_u *)v4 = v7;
                        *(ptr_u *)a1 = v6;
                        v6 = *(ptr_u *)v4;
                        v9 = v6->f0x40_32;
                    }
                    v10 = *(ptr_u *)v3;
                    v11 = v10->f0x40_32;
                    if (v11 <= v9) {
                        v12 = v4;
                        goto L_b39;
                    }
                    *(ptr_u *)v3 = v6;
                    *(ptr_u *)v4 = v10;
                    v13 = *(ptr_u *)a1;
                    if (v11 <= (int32_t)v13->f0x40_32) {
                        v12 = v4;
                        goto L_b39;
                    }
                    v14 = a1;
                } else {
                    v15 = v5 + 1;
                    v16 = *(ptr_u *)a1;
                    v17 = v15 & 0xfffffffffffffff8;
                    v14 = a1 + v17;
                    v18 = *(ptr_u *)v14;
                    v19 = v18->f0x40_32;
                    if (v19 <= (int32_t)v16->f0x40_32) {
                        v20 = v19;
                    } else {
                        *(ptr_u *)v14 = v16;
                        *(ptr_u *)a1 = v18;
                        v18 = *(ptr_u *)v14;
                        v20 = v18->f0x40_32;
                    }
                    v21 = v15 >> 3;
                    v22 = v21 << 4;
                    v23 = a1 + v22;
                    v24 = *(ptr_u *)v23;
                    v25 = v24->f0x40_32;
                    if (v25 > v20) {
                        *(ptr_u *)v23 = v18;
                        *(ptr_u *)v14 = v24;
                        v26 = *(ptr_u *)a1;
                        if (v25 > (int32_t)v26->f0x40_32) {
                            *(ptr_u *)v14 = v26;
                            *(ptr_u *)a1 = v24;
                        }
                    }
                    v27 = *(ptr_u *)v4;
                    v28 = -v21;
                    v29 = *(ptr_u *)(v4 - v17);
                    v30 = v27->f0x40_32;
                    if (v30 <= (int32_t)v29->f0x40_32) {
                        v31 = v30;
                    } else {
                        *(ptr_u *)v4 = v29;
                        *(ptr_u *)(v4 + (v28 << 3)) = v27;
                        v27 = *(ptr_u *)v4;
                        v31 = v27->f0x40_32;
                    }
                    v32 = v4 + v17;
                    v33 = *(ptr_u *)v32;
                    v34 = v33->f0x40_32;
                    if (v34 > v31) {
                        *(ptr_u *)v32 = v27;
                        *(ptr_u *)v4 = v33;
                        v35 = v4 + (v28 << 3);
                        v36 = *(ptr_u *)v35;
                        if (v34 > (int32_t)v36->f0x40_32) {
                            *(ptr_u *)v4 = v36;
                            *(ptr_u *)v35 = v33;
                        }
                    }
                    v37 = v3 + (v28 << 3);
                    v38 = *(ptr_u *)v37;
                    v39 = -(v21 << 1);
                    v40 = *(ptr_u *)(v3 - v22);
                    v41 = v38->f0x40_32;
                    if (v41 <= (int32_t)v40->f0x40_32) {
                        v42 = v41;
                    } else {
                        *(ptr_u *)v37 = v40;
                        *(ptr_u *)(v3 + (v39 << 3)) = v38;
                        v38 = *(ptr_u *)v37;
                        v42 = v38->f0x40_32;
                    }
                    v43 = *(ptr_u *)v3;
                    v44 = v43->f0x40_32;
                    if (v44 > v42) {
                        *(ptr_u *)v3 = v38;
                        *(ptr_u *)v37 = v43;
                        v45 = v3 + (v39 << 3);
                        v46 = *(ptr_u *)v45;
                        if (v44 > (int32_t)v46->f0x40_32) {
                            *(ptr_u *)v37 = v46;
                            *(ptr_u *)v45 = v43;
                        }
                    }
                    v47 = *(ptr_u *)v4;
                    v48 = *(ptr_u *)v14;
                    v49 = v47->f0x40_32;
                    if (v49 <= (int32_t)v48->f0x40_32) {
                        v50 = v49;
                    } else {
                        *(ptr_u *)v4 = v48;
                        *(ptr_u *)v14 = v47;
                        v47 = *(ptr_u *)v4;
                        v50 = v47->f0x40_32;
                    }
                    v10 = *(ptr_u *)v37;
                    v51 = v10->f0x40_32;
                    if (v51 <= v50) {
                        v12 = v4;
                        goto L_b39;
                    }
                    *(ptr_u *)v37 = v47;
                    *(ptr_u *)v4 = v10;
                    v13 = *(ptr_u *)v14;
                    if (v51 <= (int32_t)v13->f0x40_32) {
                        v12 = v4;
                        goto L_b39;
                    }
                }
                *(ptr_u *)v4 = v13;
                *(ptr_u *)v14 = v10;
                v12 = v4;
            L_b39:
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v52 = v12 - 8;
                    if (*(uint32_u *)(*(uint64_u *)v12 + 64) != *(uint32_u *)(*(uint64_u *)v52 + 64)) break;
                    v12 = v52;
                }
                v53 = v4 + 8;
                while ((uint64_t)v53 < (uint64_t)a2) {
                    if (*(uint32_u *)(*(uint64_u *)v12 + 64) != *(uint32_u *)(*(uint64_u *)v53 + 64)) break;
                    v53 = v53 + 8;
                }
                v54 = v53;
                v55 = v12;
                for (;;) {
                    if ((uint64_t)v53 < (uint64_t)a2) {
                        v56 = *(uint32_u *)(*(uint64_u *)v12 + 64);
                        v57 = *(ptr_u *)v53;
                        v58 = v57->f0x40_32;
                        if (v56 <= v58) {
                            if (v56 < v58) goto L_142d6d4bd;
                            if (v53 != v54) {
                                v59 = *(uint64_u *)v54;
                                *(ptr_u *)v54 = v57;
                                *(uint64_u *)v53 = v59;
                            }
                            v54 = v54 + 8;
                        }
                        v53 = v53 + 8;
                        continue;
                    }
                L_142d6d4bd:
                    if ((uint64_t)v55 <= (uint64_t)a1) {
                        v60 = v55;
                    } else {
                        do {
                            v60 = v55 - 8;
                            v61 = *(ptr_u *)v60;
                            v62 = *(uint32_u *)(*(uint64_u *)v12 + 64);
                            v63 = v61->f0x40_32;
                            if (v63 <= v62) {
                                if (v63 < v62) {
                                    v60 = v55;
                                    goto L_b62;
                                }
                                v64 = v12 - 8;
                                if (v55 == v12) {
                                    v12 = v64;
                                } else {
                                    v65 = *(uint64_u *)v64;
                                    *(ptr_u *)v64 = v61;
                                    *(uint64_u *)v60 = v65;
                                    v12 = v64;
                                }
                            }
                            v55 = v60;
                        } while ((uint64_t)v55 > (uint64_t)a1);
                    }
                L_b62:
                    if (v53 == a2 && v60 == a1) break;
                    if (v60 == a1) {
                        v66 = *(uint64_u *)v12;
                        if (v54 != v53) {
                            *(uint64_u *)v12 = *(uint64_u *)v54;
                            *(uint64_u *)v54 = v66;
                            v66 = *(uint64_u *)v12;
                        }
                        *(uint64_u *)v12 = *(uint64_u *)v53;
                        *(uint64_u *)v53 = v66;
                        v53 = v53 + 8;
                        v12 = v12 + 8;
                        v54 = v54 + 8;
                        v55 = a1;
                    } else {
                        v55 = v60 - 8;
                        if (v53 == a2) {
                            v67 = v12 - 8;
                            v68 = *(uint64_u *)v67;
                            if (v60 != v12) {
                                v69 = *(uint64_u *)v55;
                                *(uint64_u *)v55 = v68;
                                *(uint64_u *)v67 = v69;
                                v68 = v69;
                            }
                            v54 = v54 - 8;
                            *(uint64_u *)v67 = *(uint64_u *)v54;
                            *(uint64_u *)v54 = v68;
                            v12 = v67;
                        } else {
                            v70 = *(uint64_u *)v53;
                            *(uint64_u *)v53 = *(uint64_u *)v55;
                            *(uint64_u *)v55 = v70;
                            v53 = v53 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v54)) {
                    sub_142d6d200(v54, a2, a3);
                    v2 = v12;
                    a2 = v12;
                } else {
                    sub_142d6d200(a1, v12, a3);
                    v2 = a2;
                    a1 = v54;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v71 = (v1 >> 3) - 1;
        v72 = v71 >> 1;
        v73 = v1 >> 4;
        for (;;) {
            v74 = v73 - 1;
            v75 = *(ptr_u *)(a1 + (v73 << 3) - 8);
            if (v73 > v72) {
                v76 = v74;
            } else {
                v77 = v74;
                do {
                    v78 = a1 + (v77 << 4);
                    if (*(int32_u *)(*(uint64_u *)(v78 + 16) + 64) > *(int32_u *)(*(uint64_u *)(v78 + 8) + 64)) {
                        v76 = (v77 << 1) + 1;
                    } else {
                        v76 = (v77 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v77 << 3)) = *(uint64_u *)(a1 + (v76 << 3));
                    v77 = v76;
                } while (v77 < v72);
            }
            if (((uint8_t)v1 & 8) == 0 && v76 == v72) {
                *(uint64_u *)(a1 + (v72 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v76 = v71;
            }
            if (v76 >= v73) {
                v79 = v75->f0x40_32;
                for (;;) {
                    v80 = (v76 - 1) >> 1;
                    v81 = *(ptr_u *)(a1 + (v80 << 3));
                    if ((int32_t)v81->f0x40_32 <= v79) break;
                    *(ptr_u *)(a1 + (v76 << 3)) = v81;
                    if (v80 < v73) {
                        v76 = v80;
                        break;
                    }
                    v76 = v80;
                }
            }
            *(ptr_u *)(a1 + (v76 << 3)) = v75;
            if (v73 > 1) {
                v73 = v74;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = a2 - 8;
            v82 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v83 = (uint64_t)a2 - (uint64_t)a1;
            v84 = v83 >> 3;
            v85 = v84 - 1;
            v86 = v85 >> 1;
            if (v86 < 1) {
                v87 = 0;
            } else {
                v88 = 0;
                do {
                    v89 = a1 + (v88 << 4);
                    if (*(int32_u *)(*(uint64_u *)(v89 + 16) + 64) > *(int32_u *)(*(uint64_u *)(v89 + 8) + 64)) {
                        v87 = (v88 << 1) + 1;
                    } else {
                        v87 = (v88 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v88 << 3)) = *(uint64_u *)(a1 + (v87 << 3));
                    v88 = v87;
                } while (v88 < v86);
            }
            if (((uint8_t)v83 & 8) == 0 && v87 == v86) {
                *(uint64_u *)(a1 + (v86 << 3)) = *(uint64_u *)(a1 + (v84 << 3) - 8);
                v87 = v85;
            }
            if (v87 < 1) goto continue_b111;
            v90 = v82->f0x40_32;
            for (;;) {
                v91 = v87 - 1;
                v92 = v91 >> 1;
                v93 = *(ptr_u *)(a1 + (v92 << 3));
                if ((int32_t)v93->f0x40_32 <= v90) break;
                *(ptr_u *)(a1 + (v87 << 3)) = v93;
                if (v91 <= 1) {
                    v87 = 0;
                    break;
                }
                v87 = v92;
            }
        continue_b111:
            *(ptr_u *)(a1 + (v87 << 3)) = v82;
            if (v83 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v94 = a1 + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = *(ptr_u *)(v95 + 8);
        v97 = v96->f0x40_32;
        if (v97 <= *(int32_u *)(*(uint64_u *)a1 + 64)) {
            v98 = *(ptr_u *)(v94 - 8);
            v99 = v94;
            while (v97 > (int32_t)v98->f0x40_32) {
                *(ptr_u *)v99 = v98;
                v98 = *(ptr_u *)(v99 - 16);
                v99 = v99 - 8;
            }
        } else {
            sub_140301860(a1, v94, v95 + 16);
            v99 = a1;
        }
        v100 = v94 + 8;
        *(ptr_u *)v99 = v96;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}
