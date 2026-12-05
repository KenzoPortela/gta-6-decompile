#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143147f00.h"
#include "unsorted/140001000.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14063af30.h"
#include "unsorted/140643e70.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14196f130.h"
#include "unsorted/141abc4a0.h"
#include "unsorted/141b22760.h"
#include "unsorted/141db2940.h"
#include "unsorted/141ffdb50.h"
#include "unsorted/143146250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f89fc0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145227760.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_143147f00(struct s_143147f00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    bool v1;
    uint32_t v2, v11, v14, v16, v19, v20, v22, v24, v25, v26, v28, v29, v32, v33, v36, v37, v38, v39,
        v40, v41, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v61, v64, v65;
    void *v3, *v4, *v6, *v13, *v30, *v31, *v34, *v50, *v59, *v60, *v63, *v66;
    uint64_t v5, v7, v8, v9, v42, v43, v57, v58, v62, v67;
    int32_t v10;
    uint8_t v12, v15, v17, v27;
    struct s_143148560_0 *v18;
    struct s_141abc550_0 *v21;
    struct s_143147f00_33 *v23;
    uint128_t v35;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[104];

    if (a1->f0x78_32 != 1) {
        return;
    }
    v1 = (uint8_t)a4 == 0;
    if (v1) {
        if (a3 > 23) {
            return;
        }
    } else if (a3 >= 7) {
        return;
    }
    v2 = a5;
    v3 = (void *)a1 + 2848;
    for (;;) {
        v4 = *(ptr_u *)v3;
        if ((uint32_t)VCALL(v4, 1)(v4)   != 0) {
            v3 = v4 + 8;
        } else {
            break;
        }
    }
    v5 = ((uint32_t)(uint8_t)a4 << 4) + (uint64_t)v4;
    v6 = (void *)(v5 + 144);
    if (*(uint32_u *)v6 * 1392 <= 99) {
        sub_141ffdb50(v6, (uint8_t)a4 != 0 ? (uint32_t)7 : 24);
    }
    sub_140644b10(local_b8, 2);
    if (a2 == 0) {
        sub_140644920(local_b8);
        return;
    }
    v7 = *(uint64_u *)&g_14abce178;
    local_c0 = a2;
    if (((v7 + 0x1fffff >= a2) & (v7 <= a2)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_c0 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_c0 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            a2 = local_c0;
        }
    }
    sub_14196f390(&local_c8, a2);
    if (local_c8 == 0) {
        sub_14131d9d0(&local_c8);
    } else {
        if (v1 || a1->f0x40_64 == 0) {
            if (a3 <= 5) {
                switch ((uint64_t)a3) {
                case 0:
                    v10 = a1->f0x43c_32;
                    if (v10 < 3) {
                        v11 = v10;
                    } else {
                        if (a1->f0x8_64 != 0) goto L_b92;
                        v11 = v10;
                    }
                    break;
                case 1:
                    goto L_14314808e;
                case 2:
                    if ((uint8_t)sub_1402430f0(a1) != 0) goto L_b92;
                    v11 = a1->f0x43c_32;
                    break;
                case 3:
                    if ((int8_t)a1->f0x494_8 < 0) goto L_b92;
                    if (((uint32_t)a1->f0x80_64 & 4) == 0) goto L_b43;
                    goto L_b92;
                case 4:
                    if (a1->f0x43c_32 - 6 > 3) goto L_b43;
                    goto L_b92;
                case 5:
                    if (a1->f0x43c_32 - 9 < 2) goto L_b92;
                    goto L_b43;
                default:
                    __unreachable();
                }
                v12 = v11 == 9;
                v13 = (void *)a1 + 1173;
                goto L_b33;
            }
        L_14314808e:
            v14 = a1->f0x43c_32;
            v15 = v14 == 9;
            v12 = v15;
            if (((a3 == 6) & v15) == 0) {
                if (a3 != 7) {
                    v13 = (void *)a1 + 1173;
                    v11 = v14;
                } else {
                    if ((int8_t)a1->f0x495_8 < 0) goto L_b92;
                    v13 = (void *)a1 + 1173;
                    v11 = v14;
                }
            L_b33:
                if (a3 == 15) {
                    if (v11 != 8) goto L_b43;
                    if ((a1->f0x497_8 & 0x10) == 0) goto L_b43;
                } else if (a3 == 13) {
                    if ((uint8_t)sub_144f89fc0(a1) == 0) {
                        if (v12 == 0) goto L_b43;
                        v16 = a1->f0xad8_32;
                        if (v16 >= (uint32_t)sub_145228e90(a1->f0x497_8)) goto L_b43;
                    }
                } else if (a3 != 8) {
                    if (a3 != 16 || (int8_t)a1->f0x496_8 > -1) {
                        if (a3 - 17 > 1) goto L_b16;
                        if (a3 != 17) {
                            v17 = (*(uint8_t *)v13 & 2) >> 1;
                        } else {
                            v17 = (uint8_t)sub_1431462c0(a1);
                        }
                        sub_144f61f00(&local_c4);
                        v18 = (struct s_143148560_0 *)sub_144f61f30(local_c4);
                        v19 = local_c8;
                        *(uint128_u *)&local_b0[80] = 0;
                        *(uint64_u *)&local_b0[96] = 0;
                        sub_143148560(v18, v19, local_b0, v17);
                        goto L_b93;
                    }
                } else if ((uint8_t)sub_141db2940(a1) == 0) {
                    if (v12 == 0) goto L_b43;
                    v20 = a1->f0xad8_32;
                    if (v20 != (uint32_t)sub_145228e90(a1->f0x497_8)) goto L_b43;
                }
            }
        L_b92:
            sub_144f61f00(&local_c4);
            v21 = (struct s_141abc550_0 *)sub_144f61f30(local_c4);
            v22 = local_c8;
            *(uint128_u *)&local_b0[80] = 0;
            *(uint64_u *)&local_b0[96] = 0;
            sub_141abc550(v21, v22, local_b0, 0);
        L_b93:
            if (a3 == 5 || a3 == 0) {
                sub_14131d9d0(&local_c8);
                sub_14131d9d0(&local_c8);
                sub_140644920(local_b8);
                return;
            }
        }
    L_b16:
        if (a3 - 9 <= 3) {
            v23 = (struct s_143147f00_33 *)sub_144f97130(12);
            v23->f0x0_64 = 0;
            v23->f0x8_32 = v2;
            goto L_b46;
        }
    L_b43:
        v23 = (struct s_143147f00_33 *)sub_144f97130(8);
        if (v23 != NULL) {
            v23->f0x0_64 = 0;
        }
    L_b46:
        sub_141b22760(v23, &local_c8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23->f0x4_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
        v24 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = (uint8_t)v26 & 0x7f;
        for (;;) {
            v28 = *(uint32_u *)v6;
            if (v28 == 0) {
                v29 = 0;
            } else {
                v30 = (void *)(v5 + 152);
                v31 = *(ptr_u *)v30;
                v32 = v28 - 1;
                v33 = (v26 >> 7) & v32;
                for (;;) {
                    v34 = v31 + (uint64_t)v33 * 400;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v36 != 0) {
                        v37 = (uint16_t)v36;
                        for (;;) {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(v34 + 16 + (uint64_t)v38 * 24) == a3) {
                                v39 = v28 << 4;
                                v40 = v38 | (v33 << 4);
                                if (v40 == v39) {
                                    v41 = v39;
                                    v42 = v41 >> 4;
                                    v43 = v41 & 0xf;
                                    goto break_b68;
                                }
                                v44 = v40;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) goto continue_1431483d0;
                                    v45 = v44;
                                    v42 = v45 >> 4;
                                    v43 = v45 & 0xf;
                                    goto break_b68;
                                continue_1431483d0:
                                    v46 = v44 + 1;
                                    v44 = v46;
                                } while (v39 != v44);
                                v47 = v39;
                                v42 = v47 >> 4;
                                v43 = v47 & 0xf;
                                goto break_b68;
                            }
                            v48 = (v37 - 1) & v37;
                            if (v48 == 0) break;
                            v37 = v48;
                        }
                    }
                    v49 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    if (v49 != 0) break;
                    v33 = (v33 + 1) & v32;
                }
                v50 = (void *)(v5 + 148);
                v51 = *(uint32_u *)v50;
                if (v51 != v28 * 1392 / 100) {
                    v52 = ctz32(v49);
                    *(uint8_t *)(v34 + v52) = v27;
                    *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
                    v53 = (v33 << 4) | v52;
                    v31 = *(ptr_u *)v30;
                    v54 = *(uint32_u *)v6 << 4;
                    if (v53 == v54) {
                        v55 = v53;
                    } else {
                        v55 = v53;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) break;
                            v56 = v55 + 1;
                            if (v54 == v56) {
                                v55 = v54;
                                break;
                            }
                            v55 = v56;
                        }
                    }
                    v43 = v55 & 0xf;
                    v42 = v55 >> 4;
                    v57 = v42 * 400 + (uint64_t)v31 + v43 * 24;
                    *(uint32_u *)(v57 + 16) = a3;
                    *(uint128_u *)(v57 + 24) = 0;
                    break;
                }
                v29 = v51;
            }
            sub_141ffdb50(v6, v29 << 1);
        }
    break_b68:
        v58 = v42 * 400 + (uint64_t)v31 + v43 * 24;
        v59 = (void *)(v58 + 24);
        v60 = (void *)(v58 + 28);
        v61 = *(uint32_u *)v60;
        if (v61 != *(uint32_u *)v59) {
            v62 = v61;
            v63 = *(ptr_u *)(v58 + 32);
        } else {
            v64 = (v61 > 1 ? v61 >> 1 : 1) + v61;
            v63 = (void *)sub_144d9c140(8, (uint64_t)v64 << 3);
            v65 = *(uint32_u *)v60;
            if (v65 != 0) {
                memcpy(v63, *(uint64_u *)(v58 + 32), (uint64_t)v65 << 3);
            }
            v66 = (void *)(v58 + 32);
            v67 = *(uint64_u *)v66;
            if (v67 != 0) {
                sub_144d9c130(v67);
            }
            *(ptr_u *)v66 = v63;
            *(uint32_u *)v59 = v64;
            v62 = *(uint32_u *)v60;
        }
        *(uint32_u *)v60 = v62 + 1;
        *(ptr_u *)(v63 + ((uint64_t)(uint32_t)v62 << 3)) = v23;
        sub_14131d9d0(&local_c8);
    }
    sub_140644920(local_b8);
    return;
}

void sub_143148560(struct s_143148560_0 *a1, uint32_t a2, struct s_143148560_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v6;
    uint128_t v3;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    *(uint8_t *)local_48 = a4;
    *(uint64_u *)&local_48[1] = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v2 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
            } else {
                v2 = 0;
            }
            v3 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v2;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v3;
            v4 = a3->f0x50_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(local_60);
            goto L_b13;
        }
    }
    v5 = a3->f0x58_64;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v5;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, local_f0);
L_b13:
    v6 = a3->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
