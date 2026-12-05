#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e9dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14076b190.h"
#include "unsorted/14300a400.h"
#include "unsorted/14300a8f0.h"
#include "unsorted/14300a910.h"
#include "unsorted/14300aba0.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145537430.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d9890.h"
#include "unsorted/1457d98e0.h"

void sub_1418e9dc0(void *a1)
{
    struct s_144079490_0 *v1;
    uint32_t v2, v6, v9, v11, v12, v13, v15, v17, v18;
    void *v3, *v5, *v14, *v16;
    uint64_t v4, v7, v8, v10;
    uint32_t local_94;
    uint8_t local_90[17];
    uint8_t local_78[48];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    sub_1457d9890(v1, a1, local_78);
    v2 = *(uint32_u *)&local_78[32];
    v3 = *(ptr_u *)&local_78[40];
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b15;
            v5 = v5 + 40;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = *(uint32_u *)(v3 + (uint64_t)(uint32_t)v4 * 40);
        for (;;) {
            local_94 = v6;
            v7 = sub_144f97130(56);
            if (v7 != 0) {
                *(uint32_u *)v7 = v6;
                *(v256_u *)(v7 + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(v7 + 24) = v256(0, 0, 0, 0);
            }
            v8 = (uint32_t)v4;
            sub_1418e9f60(local_90, &local_94);
            if (*(uint8_t *)&local_90[16] == 1) {
                v9 = *(uint32_u *)&local_90[12];
                v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)local_90);
                *(uint32_u *)(v10 + 16) = v6;
                *(uint64_u *)(v10 + 24) = v7;
                v11 = *(uint32_u *)&local_90[12];
                sub_145537430(*(uint64_u *)(((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + *(uint64_u *)local_90) + 24), v3 + v8 * 40 + 8);
            }
            for (;;) {
                v12 = (uint32_t)v8 + 1;
                if (v12 >= v2) {
                    if (v12 == v2) goto L_b15;
                    v8 = v12;
                } else {
                    v13 = *(uint32_u *)(v3 + (uint64_t)v12 * 40);
                    if (v13 != 0) break;
                    v8 = v12;
                }
            }
            v6 = v13;
            v4 = v12;
        }
    }
L_b15:
    sub_145537430(&g_147f02790, local_78);
    sub_1418eae70(&local_78[32]);
    sub_1457d98e0(&local_78[16]);
    v14 = *(ptr_u *)&local_78[8];
    v15 = *(uint32_u *)&local_78[4];
    v16 = v14;
    v17 = v15;
    while (v17 != 0) {
        if (*(uint32_u *)v16 != 0) {
            v18 = v17 - 1;
            *(uint32_u *)v16 = 0;
            *(uint32_u *)&local_78[4] = v18;
            v17 = v18;
        }
        v16 = v16 + 8;
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    return;
}

void sub_1418e9f60(struct s_1418e9f60_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v49;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v51;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v52;
    struct s_14300a400_0 *v53;

    for (;;) {
        v1 = *(uint32_u *)&g_147f027c8;
        v2 = *(ptr_u *)&g_147f027d0;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != v5) goto continue_1418ea00b;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b31;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b31:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1418ea00b:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = *(uint32_u *)&g_147f027cc;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                *(uint32_u *)&g_147f027cc = *(uint32_u *)&g_147f027cc + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_147f027d0;
                v25 = *(uint32_u *)&g_147f027c8 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 272;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_147f027d0 = v36;
        *(uint32_u *)&g_147f027c8 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 272;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b21;
                    v41 = *(ptr_u *)&g_147f027d0;
                    v42 = (uint64_t)v38 + 16 + (v39 << 4);
                    v43 = *(uint32_u *)v42;
                    v44 = *(uint32_u *)&g_147f027c8 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 272;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    v50 = v46 + (v49 << 4);
                    *(uint32_u *)(v50 + 16) = *(uint32_u *)v42;
                    v51 = (void *)(v42 + 8);
                    v52 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = 0;
                    *(uint64_u *)(v50 + 24) = v52;
                    *(uint8_t *)v40 = 128;
                    v53 = *(ptr_u *)v51;
                    if (v53 != NULL) {
                        sub_14300a400(v53);
                        sub_144d9c130(v53);
                    }
                continue_b21:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 272;
            } while ((uint64_t)v38 != (uint64_t)v4 * 272 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1418ea2b0(struct s_1418ea2b0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 != 0) << 3) + 24;
    *(uint64_u *)v1 = *(uint64_u *)v1 | a3;
    a1->f0x20_64 = a1->f0x20_64 & ~a1->f0x18_64;
    return;
}

struct s_1418ea2d0_0 *sub_1418ea2d0(struct s_1418ea2d0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    a1->f0x0_32 = a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x18_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x20_64 = 0;
    }
    return a1;
}

void sub_1418ea370(struct s_1418ea370_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v10, v30, v32;
    uint64_t v2, v3, v4, v5, v6, v7, v17, v20, v21, v23, v25, v26, v33;
    struct s_1418ea370_32 *v9, *v11, *v29, *v31;
    uint128_t v12, v15;
    v256_t v13, v14, v16, v18, v19, v22, v24, v27, v28;
    void *v34;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((uint32_t)(v7 >> 32) | (uint32_t)v7) + 1;
    if (v8 <= v1) {
        return;
    }
    v9 = (struct s_1418ea370_32 *)a1->f0x8_64;
    v10 = v8 > 32 ? v8 : 32;
    v11 = (struct s_1418ea370_32 *)sub_144d9c140(4, (uint64_t)v10 << 3);
    v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = (uint64_t)v11;
    a1->f0x0_32 = v10;
    v13 = zext256_64((uint64_t)v10 - 1);
    v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    do {
        v18 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v12);
        if (((uint8_t)v21 & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3)) = 0;
        }
        if (((uint8_t)(v21 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3) + 8) = 0;
        }
        v22 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v12);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3) + 16) = 0;
        }
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3) + 24) = 0;
        }
        v24 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
        v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v12);
        if (((uint8_t)(v26 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3) + 32) = 0;
        }
        if (((uint8_t)(v26 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3) + 40) = 0;
        }
        v27 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v28 = concat256_128(v_truncsats32to16x8(v27), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v17 << 3) + 56) = 0;
        }
        v17 = v17 + 8;
    } while ((((uint64_t)v10 + 7) & 0xfffffffffffffff8) != v17);
    if (v1 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(v9); return;
    }
    v29 = v9;
    do {
        v30 = v29->f0x0_32;
        if (v30 == 0) goto continue_b27;
        v31 = (struct s_1418ea370_32 *)a1->f0x8_64;
        v32 = a1->f0x0_32 - 1;
        v33 = v32 & v30;
        while (*(uint32_u *)((void *)v31 + (v33 << 3)) != 0) {
            v33 = (uint32_t)(((uint64_t)v31 + 8 + (v33 << 3) - (uint64_t)v31) >> 3) & v32;
        }
        v34 = (void *)v31 + (v33 << 3);
        *(uint32_u *)v34 = v30;
        *(uint8_t *)(v34 + 4) = v29->f0x4_8;
        v29->f0x0_32 = 0;
    continue_b27:
        v29 = (void *)v29 + 8;
    } while ((uint64_t)v29 != (uint64_t)v9 + ((uint64_t)v1 << 3));
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}

void sub_1418ea6d0(struct s_1418ea6d0_0 *a1, struct s_1418ead00_0 *a2, struct s_1418ead00_1 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v7, v8, v11, v15, v17, v19, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32,
        v51;
    uint64_t v4, v5, v6, v9, v10, v12, v13, v18, v27, v28, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69;
    void *v14, *v20;
    bool v16;
    uint8_t local_368[32];
    uint8_t local_348[112];
    uint8_t local_2d8[8];
    uint8_t local_2c8[576];

    if (a4 == 0) {
        return;
    }
    *(uint64_u *)local_2d8 = 8;
    *(uint64_u *)local_348 = 1;
    *(uint64_u *)local_2c8 = 0x8080808080808080;
    *(uint64_u *)&local_2c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[80] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[88] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[160] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[168] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[240] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[248] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[320] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[328] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[400] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[408] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[480] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[488] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[560] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[568] = 0x8080808080808080;
    *(uint64_u *)&local_348[16] = 0x8080808080808080;
    *(uint64_u *)&local_348[24] = 0x8080808080808080;
    sub_1418ead00(a2, a3, local_2d8, local_348);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)local_2d8 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_2c8 + (uint64_t)(v2 >> 4) * 80 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)v1 * 5;
    v5 = (uint64_t)(v2 >> 4) * 80 + ((uint64_t)(v2 & 0xf) << 2);
    if (v5 != v4) {
        v6 = a1->f0x30_64;
        v7 = a1->f0x28_32;
        v8 = v7 - 1;
        *(uint64_u *)&local_348[104] = v6 + 8;
        v9 = v5 + 16;
        v10 = 0;
        do {
            if (v7 != 0) {
                v11 = *(uint32_u *)(local_368 + v9 + 160);
                if (v11 != 0) {
                    v12 = v8 & v11;
                    for (;;) {
                        v13 = v12 << 3;
                        v14 = (void *)(v6 + v13);
                        v15 = *(uint32_u *)v14;
                        v16 = v15 == 0;
                        if (v16 || v15 == v11) break;
                        v12 = v8 & (uint32_t)((*(uint64_u *)&local_348[104] + v13 - v6) >> 3);
                    }
                    if (!v16) {
                        v10 = v10 | ((uint64_t)1 << ((((uint64_t)v15 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 4)) & 0x3f));
                    }
                }
            }
            if (v2 == v1) {
                v17 = v1;
                goto continue_b24;
            }
            v17 = v2 + 1;
            for (;;) {
                if (v17 >= v1) {
                    if (v17 == v1) {
                        v17 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_2c8 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b24:
            v9 = (uint64_t)(v17 >> 4) * 80 + ((uint64_t)(v17 & 0xf) << 2) + 16;
            v2 = v17;
        } while (v9 != v4 + 16);
        v18 = -v10 & v10;
        if (v18 != 0) {
            v19 = (uint32_t)clz64(v18) ^ 0x3f;
            for (;;) {
                v20 = (void *)((uint64_t)v19 * 40 + a1->f0x10_64);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1418ea2b0(v20, a4 != 1, v10);
                v21 = a1->f0xc_32;
                v22 = v19 + 1;
                v23 = v21 == 0 ? 63 : v21 - 1;
                v24 = v22 >> 6;
                v25 = v23 >> 6;
                if (v24 > v25) break;
                v26 = v22 & 0x3f;
                if (v26 != 0) {
                    v27 = shl64(lshr64(v10, (uint8_t)v26), (uint8_t)v26);
                    if (v27 != 0) {
                        v28 = -v27 & v27;
                        v29 = v24;
                    } else {
                        if (v24 == v25) break;
                        v29 = v24 + 1;
                        v28 = v18;
                    }
                } else {
                    v29 = v24;
                    v28 = v18;
                }
                v30 = (v29 << 6) - (uint32_t)clz64(v28);
                v31 = v30 + 63;
                if (v31 > v23) break;
                if (v30 == -64) break;
                v19 = v31;
            }
        }
    }
    v32 = *(uint32_u *)local_348;
    if (v32 != 0) {
        v33 = 0;
        do {
            v34 = (uint64_t)local_368 + v33;
            v35 = v34 + 48;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v34 + 49;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v34 + 50;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v34 + 51;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v34 + 52;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v34 + 53;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v34 + 54;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v34 + 55;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v34 + 56;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v34 + 57;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v34 + 58;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v34 + 59;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v34 + 60;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v34 + 61;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v34 + 62;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v34 + 63;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v33 = v33 + 80;
        } while (((uint64_t)v32 << 4) + ((uint64_t)v32 << 6) != v33);
    }
    v51 = *(uint32_u *)local_2d8;
    if (v51 == 0) {
        return;
    }
    v52 = 0;
    do {
        v53 = (uint64_t)local_368 + v52;
        v54 = v53 + 160;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v53 + 161;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v53 + 162;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v53 + 163;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v53 + 164;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v53 + 165;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v53 + 166;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v53 + 167;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v53 + 168;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v53 + 169;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v53 + 170;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v53 + 171;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v53 + 172;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v53 + 173;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v53 + 174;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v53 + 175;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v52 = v52 + 80;
    } while (((uint64_t)v51 << 4) + ((uint64_t)v51 << 6) != v52);
    return;
}

void sub_1418ead00(struct s_1418ead00_0 *a1, struct s_1418ead00_1 *a2, struct s_14300aba0_0 *a3, struct s_1418ead00_3 *a4)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12, v13, v14, v16, v17;
    void *v2, *v3;
    uint128_t v6, v10;
    uint64_t v9, v15;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2;
    do {
        v4 = *(uint32_u *)v3;
        local_5c = v4;
        v5 = a4->f0x0_32;
        if (v5 != 0) {
            v6 = (uint8_t)v4 & 0x7f;
            v7 = v4 >> 7;
            for (;;) {
                v8 = v7 & (v5 - 1);
                v9 = (uint64_t)a4 + 16 + (uint64_t)v8 * 80;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == v4) {
                            if ((v13 | (v8 << 4)) == -1) goto break_1418eadad;
                            return;
                        }
                        v14 = (v12 - 1) & v12;
                        v12 = v14;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_1418eadad:
        v15 = sub_14300a8f0(a2->f0x4_32, a2->f0x8_64, v4);
        if (v15 == 0) {
            sub_14300aba0(a3, local_58, &local_5c);
            if (*(uint8_t *)&local_58[16] == 1) {
                v16 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v16 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v16 & 0xf) << 2) + 16) = v4;
            }
        } else {
            sub_14300a910(a4, local_58, &local_5c);
            if (*(uint8_t *)&local_58[16] == 1) {
                v17 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v17 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v17 & 0xf) << 2) + 16) = v4;
            }
            sub_1418ead00(v15, a2, a3, a4);
        }
        v3 = v3 + 4;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return;
}

void sub_1418eae70(struct s_1418eae70_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9;
    struct s_1418eae70_32 *v2;
    void *v4, *v6;
    uint64_t v10;

    v1 = a1->f0x4_32;
    v2 = (struct s_1418eae70_32 *)a1->f0x8_64;
    v3 = v1;
    while (v3 != 0) {
        if (v2->f0x0_32 == 0) goto continue_b11;
        v2->f0x0_32 = 0;
        sub_1457d98e0((void *)v2 + 24);
        v4 = (void *)v2->f0x10_64;
        v5 = v2->f0xc_32;
        v6 = v4;
        v7 = v5;
        while (v7 != 0) {
            if (*(uint32_u *)v6 != 0) {
                v8 = v7 - 1;
                *(uint32_u *)v6 = 0;
                v2->f0xc_32 = v8;
                v7 = v8;
            }
            v6 = v6 + 8;
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v2->f0x8_32 = 0;
        v2->f0x10_64 = 0;
        v9 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v9;
        v3 = v9;
    continue_b11:
        v2 = (void *)v2 + 40;
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
