#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432bab40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006660.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140113370.h"
#include "unsorted/140137420.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/140a2d3a0.h"
#include "unsorted/140ccb860.h"
#include "unsorted/1412bce40.h"
#include "unsorted/1415d5ff0.h"
#include "unsorted/1417a7eb0.h"
#include "unsorted/141818dc0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/1435b8e30.h"
#include "unsorted/1435c3200.h"
#include "unsorted/144da8830.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e585e0.h"
#include "unsorted/144ed7e40.h"
#include "unsorted/144f8c2e0.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144ff4760.h"
#include "unsorted/144ff4a70.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450599f0.h"
#include "unsorted/145059a00.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451faa30.h"
#include "unsorted/1451fab80.h"
#include "unsorted/1452151f0.h"
#include "unsorted/14522c000.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1453872b0.h"
#include "unsorted/145387c70.h"
#include "unsorted/1455db8cc.h"

void sub_1432bab40(struct s_1432bab40_0 *a1)
{
    void *v1, *v10, *v32, *v52, *v57;
    uint64_t v2, v5, v6, v7, v13, v15, v34, v35, v40, v41, v43, v44, v46, v47, v51, v66, v67, v68;
    struct s_1432bab40_36 *v3;
    uint32_t v4, v16, v24, v25, v45;
    uint16_t v8, v11, v28, v42, v48, v60, v62, v75, v77;
    struct s_1432bab40_35 *v9, *v21, *v29, *v36, *v50, *v55, *v56, *v59, *v61, *v64, *v70, *v72, *v74,
        *v76;
    struct s_145003f30_0 *v12;
    struct s_1432bab40_47 *v14;
    struct s_1432bab40_49 *v17;
    uint8_t v18, v19, v22, v30, v38, v39, v49, v65, v78;
    struct s_1432bab40_50 *v20;
    struct s_1432bab40_51 *v23;
    bool v26;
    struct s_1432bab40_53 *v27;
    uint128_t v31;
    struct s_144da8830_0 *v33;
    struct s_1432bab40_61 *v37;
    struct s_1432bab40_66 *v53;
    struct s_1432bab40_68 *v54;
    struct s_1432bab40_72 *v58;
    struct s_1450a5da0_3 *v63;
    struct s_1432bab40_81 *v69;
    struct s_1432bab40_84 *v71;
    struct s_1432bab40_87 *v73;
    uint8_t local_118[4];
    uint8_t local_110[4];
    uint8_t local_108[8];
    uint8_t local_100[4];
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d0[40];
    uint64_t local_a8;

    sub_140369a80(a1, 44, 1);
    sub_145215a80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 14);
    v3 = *(ptr_u *)&g_149589048;
    local_a8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    sub_145004770(&local_a8);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 42);
    sub_1415d5ff0(a1->f0x1d40_8, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    if (a1->f0x1d40_8 != 1) {
        if ((uint8_t)sub_1417a8730() != 0) {
            sub_1417a8a40();
        }
    } else {
        sub_145059a00(3, 3, 2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v2, 42);
        if (*(int32_u *)&g_14855f4d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14855f4d8);
            if (*(uint32_u *)&g_14855f4d8 == -1) {
                *(uint64_u *)&g_14855f4d0 = *(uint64_u *)&g_149589118;
                sub_1455db934(&g_14855f4d8);
            }
        }
        sub_144e585e0(*(uint64_u *)&g_14855f4d0);
        v4 = *(uint32_u *)&g_149589124;
        v5 = a1->f0xc_32;
        v6 = *(int32_u *)&g_14a210d14;
        v7 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 44);
        sub_144ff4a70(&local_a8);
        sub_1400c4de0(0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint16_u *)&g_149c3d7e8;
        v9 = *(ptr_u *)v2;
        if (v9->f0x12378_16 != v8) {
            v9->f0x12378_16 = v8;
            v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)v2;
        }
        v10 = (void *)v9 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v10 = 0x3f8000003f800000;
            *(uint64_u *)(v10 + 8) = 0x3f8000003f800000;
            v9->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v9 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v9->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)v2;
        }
        if (v9->f0x12360_64 != -1) {
            v9->f0x12360_64 = 0xffffffffffffffff;
            v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)v2;
        }
        v11 = *(uint16_u *)&g_149dd6f40;
        if (v9->f0x1236e_16 != v11) {
            v9->f0x1236e_16 = v11;
            v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v11) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
        }
        v12 = (void *)a1 + 1968;
        v13 = v6 * 1352 + (uint64_t)g_1497dfe58 + v5 * 24;
        sub_1451fab80(0.0);
        v14 = *(ptr_u *)&g_149589048;
        *(uint64_u *)local_e8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v14->f0x8_64 + 56), (uint64_t)(((uint32_t)v14->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
        sub_145004770(local_e8);
        if ((uint8_t)sub_1435bb0e0() == 0) {
            if ((uint8_t)sub_1417a8730() == 0) {
                v15 = __clobbered_rdx;
                v16 = v4;
            } else {
                sub_1417a8a40();
                v15 = __clobbered_rdx;
                v16 = v4;
            }
        } else {
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = v17->f0x8_8;
            if (v18 != 0) {
                v19 = v18;
            } else {
                sub_1455db994();
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19 = v20->f0x8_8;
            }
            v21 = *(ptr_u *)v2;
            v22 = *(uint8_t *)&g_1497df6b0;
            *(uint128_t *)&local_d0[8] = *(uint128_u *)((void *)v21 + 0x12350);
            if (v22 != 1) {
                v16 = v4;
            } else {
                local_ec = *(uint32_u *)&g_149589120;
                v23 = *(ptr_u *)&g_149589050;
                *(ptr_u *)local_d0 = v23;
                v24 = (uint32_t)*(uint16_u *)(v23->f0x8_64 + 56) >> ((v23->f0x12_8 >> 1) & 0xf);
                v25 = v24 + (v24 == 0);
                v26 = (int32_t)(*(uint32_u *)&g_1497df704 * *(uint32_u *)&g_1497df700) / 16 >= (int32_t)((v25 * v25 * 3) >> 2);
                if (v26) {
                    if (v19 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)v2;
                    }
                    *(uint8_t *)local_118 = 1;
                    *(uint8_t *)local_100 = 0;
                    *(uint8_t *)local_108 = 0;
                    *(uint8_t *)local_110 = 0;
                } else {
                    if (v19 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)v2;
                    }
                    *(uint8_t *)local_100 = 0;
                    *(uint8_t *)local_108 = 0;
                    *(uint8_t *)local_110 = 0;
                    *(uint8_t *)local_118 = 0;
                }
                sub_1450a5da0(v21, 1, local_d0, 0, *(uint32_u *)local_118, *(uint32_u *)local_110, *(uint64_u *)local_108, *(uint32_u *)local_100);
                sub_145003ee0((void *)a1 + 5648, __noarg);
                v27 = *(ptr_u *)&g_149589050;
                *(uint64_u *)local_e8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v27->f0x8_64 + 56), (uint64_t)(((uint32_t)v27->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
                sub_145004770(local_e8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v28 = *(uint16_u *)&g_149dd6f40;
                v29 = *(ptr_u *)v2;
                if (v29->f0x1236e_16 != v28) {
                    v29->f0x1236e_16 = v28;
                    v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v28) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v29 = *(ptr_u *)v2;
                }
                v30 = *(uint8_t *)&g_149c3d7e4;
                if (v29->f0x1236c_8 != v30) {
                    v29->f0x1236c_8 = v30;
                    v29->f0x12520_64 = ((uint32_t)(v29->f0x123ec_8 != v30) << 19) | (v29->f0x12520_64 & 0xfffffffffff7ffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v29 = *(ptr_u *)v2;
                }
                v31 = v_shuffle64x2(*(uint128_u *)&g_1497df6f8, v_add32x4((uint128_t)*(uint64_u *)&g_1497df700, u128(0x300000003, 0x300000003)), 0, 2);
                *(uint128_t *)local_e8 = v_ashr32x4(v_add32x4(v31, v_lshr32x4(v_ashr32x4(v31, 31), 30)), 2);
                v32 = (void *)v29 + 0x12350;
                if (*(uint128_t *)local_e8 != *(uint128_u *)v32) {
                    *(uint128_t *)v32 = *(uint128_t *)local_e8;
                    v29->f0x12520_64 = ((uint32_t)(*(uint128_u *)v32 != *(uint128_u *)((void *)v29 + 0x123d0)) << 28) | (v29->f0x12520_64 & 0xffffffffefffffff);
                }
                if (!v26) {
                    sub_1417a8740(1);
                }
                sub_1451faa30(local_ec);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v33 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
                if (v33 == NULL) {
                    v16 = v4;
                } else if ((uint32_t)sub_145387c70(v33, 8, 0) == 0) {
                    v16 = v4;
                } else {
                    *(ptr_u *)&local_d0[32] = v12;
                    local_ec = v4;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144da8830(v33, *(uint64_u *)v2, 0);
                    sub_144ed7e40(4);
                    v34 = v13 + 528;
                    v35 = (uint32_t)v7;
                    sub_144ff4760(*(uint64_u *)v34 + 48, 0, 1, v35, 32, 0xffffffff, &local_a8, 0);
                    sub_144ed7e40(5);
                    sub_144ff4760(*(uint64_u *)v34, 0, 1, v35, 32, 0xffffffff, &local_a8, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v36 = *(ptr_u *)v2;
                    v16 = local_ec;
                    v12 = *(ptr_u *)&local_d0[32];
                    v37 = (struct s_1432bab40_61 *)v36->f0x12748_64;
                    if (v37 != NULL) {
                        v38 = v37->f0xa_8;
                        if ((v38 & 0xf) != 0) {
                            if ((v38 & 1) != 0) {
                                v39 = v36->f0x12750_8;
                                if (v36->f0x1236c_8 != v39) {
                                    v36->f0x1236c_8 = v39;
                                    v40 = v36->f0x12520_64;
                                    if (v36->f0x123ec_8 == v39) {
                                        v41 = v40 & 0xfffffffffff7ffff;
                                    } else {
                                        v41 = v40 | 0x80000;
                                    }
                                    v36->f0x12520_64 = v41;
                                }
                            }
                            if ((v38 & 2) != 0) {
                                v42 = v36->f0x12752_16;
                                if (v36->f0x1236e_16 != v42) {
                                    v36->f0x1236e_16 = v42;
                                    v43 = v36->f0x12520_64;
                                    if (v36->f0x123ee_16 == v42) {
                                        v44 = v43 & 0xffffffffffefffff;
                                    } else {
                                        v44 = v43 | 0x100000;
                                    }
                                    v36->f0x12520_64 = v44;
                                }
                            }
                            if ((v38 & 8) != 0) {
                                v45 = v36->f0x12758_32;
                                if (v36->f0x12368_32 != v45) {
                                    v36->f0x12368_32 = v45;
                                    v46 = v36->f0x12520_64;
                                    if (v36->f0x123e8_32 == v45) {
                                        v47 = v46 & 0xfffffffffdffffff;
                                    } else {
                                        v47 = v46 | 0x2000000;
                                    }
                                    v36->f0x12520_64 = v47;
                                }
                            }
                            if ((v38 & 4) != 0) {
                                v48 = v36->f0x12754_16;
                                if (v36->f0x12378_16 != v48) {
                                    v36->f0x12378_16 = v48;
                                    v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
                                }
                            }
                        }
                    }
                    v36->f0x12748_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v49 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)(*(uint64_u *)v2 + 0x12743) = 0;
                        if (v49 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v36->f0x12743_8 = 0;
                    }
                    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = 0;
                }
                sub_144f8c2e0();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v50 = *(ptr_u *)v2;
                if (v50->f0x1237c_8 == 1) {
                    v50->f0x1237c_8 = 0;
                }
                v51 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v51 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v50 = *(ptr_u *)v2;
                    v51 = __clobbered_rdx;
                }
                v52 = (void *)v50 + 0x12350;
                if (*(uint128_t *)&local_d0[8] != *(uint128_u *)v52) {
                    *(uint128_u *)v52 = *(uint128_t *)&local_d0[8];
                    v51 = v50->f0x12520_64 & 0xffffffffefffffff;
                    v50->f0x12520_64 = ((uint32_t)(*(uint128_u *)v52 != *(uint128_u *)((void *)v50 + 0x123d0)) << 28) | v51;
                }
                sub_145003ee0(0, v51);
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19 = v53->f0x8_8;
            }
            if (v19 == 0) {
                sub_1455db994();
            }
            v54 = *(ptr_u *)(*(uint64_u *)&g_149589050 + 8);
            if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v55 = *(ptr_u *)v2;
                v55->f0x121a4_8 = 1;
                *(uint32_u *)local_e8 = 0xffffffff;
                *(uint16_u *)&local_e8[4] = 0xffff;
                sub_144dbce00(v55, 0, v54, local_e8, 259);
            }
            sub_1417a7eb0((void *)a1 + 3808);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v56 = *(ptr_u *)v2;
            v57 = (void *)v56 + 0x12350;
            if (*(uint128_t *)&local_d0[8] != *(uint128_u *)v57) {
                *(uint128_u *)v57 = *(uint128_t *)&local_d0[8];
                v15 = v56->f0x12520_64 & 0xffffffffefffffff;
                v56->f0x12520_64 = ((uint32_t)(*(uint128_u *)v57 != *(uint128_u *)((void *)v56 + 0x123d0)) << 28) | v15;
            } else {
                v15 = __clobbered_rdx;
            }
        }
        sub_145003ee0(v12, v15);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
        if ((uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v59 = *(ptr_u *)v2;
            v59->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v59, 0, v58, local_e8, 259);
        }
        sub_1435c3200(1);
        sub_144ed7e40(4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v60 = *(uint16_u *)&g_149c3d7e8;
        v61 = *(ptr_u *)v2;
        if (v61->f0x12378_16 != v60) {
            v61->f0x12378_16 = v60;
            v61->f0x12522_8 = v61->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v61 = *(ptr_u *)v2;
        }
        v62 = *(uint16_u *)&g_149188c68;
        if (v61->f0x1236e_16 != v62) {
            v61->f0x1236e_16 = v62;
            v61->f0x12520_64 = ((uint32_t)(v61->f0x123ee_16 != v62) << 20) | (v61->f0x12520_64 & 0xffffffffffefffff);
        }
        v63 = *(ptr_u *)&g_149589048;
        *(uint128_t *)local_e8 = *(uint128_t *)&g_149589060;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v61 = *(ptr_u *)v2;
        }
        sub_1450a5da0(v61, 2, local_e8, v63, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v64 = *(ptr_u *)v2;
        v65 = *(uint8_t *)&g_14855f4c8;
        if (v64->f0x1236c_8 != v65) {
            v64->f0x1236c_8 = v65;
            v64->f0x12520_64 = ((uint32_t)(v64->f0x123ec_8 != v65) << 19) | (v64->f0x12520_64 & 0xfffffffffff7ffff);
        }
        sub_1451faa30(v16);
        sub_1453872b0(0, 0, 0);
        v66 = v13 + 528;
        v67 = (uint32_t)v7;
        sub_144ff4760(*(uint64_u *)v66 + 96, 0, 1, v67, 32, 0xffffffff, &local_a8, 0);
        sub_1453872b0(0, 0xffffffff, 0);
        sub_144f8c2e0();
        sub_1451faa30(v16);
        sub_1453872b0(1, 0, 0);
        sub_144ff4760(*(uint64_u *)v66 + 144, 0, 1, v67, 64, 0xffffffff, &local_a8, 0);
        sub_1453872b0(1, 0xffffffff, 0);
        sub_144f8c2e0();
        sub_14522c000();
        sub_1451faa30(v16);
        sub_144ff4760(*(uint64_u *)v66 + 192, 0, 1, v67, 1, 0xffffffff, &local_a8, 0);
        sub_144f8c2e0();
        sub_1400c4de0(1);
        sub_144ed7e40(3);
        sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v68 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v68 == 1) {
            *(uint8_t *)v68 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v69 = *(ptr_u *)(*(uint64_u *)&g_149589048 + 8);
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v70 = *(ptr_u *)v2;
            v70->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v70, 0, v69, local_e8, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = *(ptr_u *)(*(uint64_u *)&g_149589060 + 8);
        if ((uint16_t)(v71->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v72 = *(ptr_u *)v2;
            v72->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v72, 0, v71, local_e8, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v73 = *(ptr_u *)(*(uint64_u *)&g_149589068 + 8);
        if ((uint16_t)(v73->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v74 = *(ptr_u *)v2;
            v74->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v74, 0, v73, local_e8, 259);
        }
        sub_14522c000();
        sub_1435c3200(0);
        sub_1426038c0(1);
        sub_1450599f0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v75 = *(uint16_u *)&g_149c3d7e8;
    v76 = *(ptr_u *)v2;
    if (v76->f0x12378_16 != v75) {
        v76->f0x12378_16 = v75;
        v76->f0x12522_8 = v76->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v76 = *(ptr_u *)v2;
    }
    v77 = *(uint16_u *)&g_149c3d7e6;
    if (v76->f0x1236e_16 != v77) {
        v76->f0x1236e_16 = v77;
        v76->f0x12520_64 = ((uint32_t)(v76->f0x123ee_16 != v77) << 20) | (v76->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v76 = *(ptr_u *)v2;
    }
    v78 = *(uint8_t *)&g_149c3d7e4;
    if (v76->f0x1236c_8 != v78) {
        v76->f0x1236c_8 = v78;
        v76->f0x12520_64 = ((uint32_t)(v76->f0x123ec_8 != v78) << 19) | (v76->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v76 = *(ptr_u *)v2;
    }
    sub_1452d22e0(v76, 42);
    sub_1415d5ff0(a1->f0x1d40_8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 17);
    sub_145004160();
    return;
}
