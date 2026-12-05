#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425d8580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004430.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/14003a9f0.h"
#include "unsorted/14005a470.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140134e10.h"
#include "unsorted/14025ecc0.h"
#include "unsorted/1406c6700.h"
#include "unsorted/1407612f0.h"
#include "unsorted/14082c770.h"
#include "unsorted/141f8ed10.h"
#include "unsorted/1420361b0.h"
#include "unsorted/143258110.h"
#include "unsorted/1435e4d20.h"
#include "unsorted/1435e4d30.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e30830.h"
#include "unsorted/144e4af00.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144f24280.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450b8210.h"
#include "unsorted/14522dd70.h"
#include "unsorted/1455bfc50.h"
#include "unsorted/1455db8cc.h"

void sub_1425d8580(struct s_1425d8b30_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4)
{
    sub_1425d8b30(a1, a2, a3, a4); return;
}

void sub_1425d8590(struct s_1425d8590_0 *a1, struct s_14025ecc0_1 *a2, uint32_t a3)
{
    uint128_t xmm8;
    uint64_t v1, v3, v5, v12, v13, v15, v18, v19, v20, v22, v24, v29, v30, v36, v42, v43, v50;
    uint8_t v2, v6, v23;
    void *v4, *v8, *v16, *v17;
    uint32_t v7, v9, v10, v11, v21, v26, v28, v46, v47, v49, v51;
    struct s_1425d8590_34 *v14;
    struct s_1425d8590_37 *v25;
    struct s_1425d8590_38 *v27;
    v256_t v31, v32, v33, v34, v35, v37, v38, v39, v41;
    uint128_t v40;
    struct s_1425d8590_39 *v44;
    int32_t v45;
    struct s_1425d8590_40 *v48;
    uint32_t local_dc;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v4 = (void *)sub_144e6b090(*(uint64_u *)v3);
    v5 = sub_14522dd70();
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v5 == 0) {
        if (v6 == 0) {
            sub_1455db994();
        }
        sub_1435e4d30(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), a2);
    } else {
        if (v6 == 0) {
            sub_1455db994();
        }
        sub_14025ecc0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), a2);
    }
    v7 = a1->f0x0_32;
    v8 = (void *)a1->f0x8_64;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 528 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v7 & 0xfffffff) * 528;
    v13 = (uint64_t)(v10 >> 4) * 528 + ((v10 & 0xf) << 5);
    if (v13 == v12) {
        return;
    }
    v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v15 = v13 + 16;
    do {
        v16 = v8 + v15;
        v17 = v16 + 12;
        if (*(uint32_u *)v17 != 0) {
            v18 = sub_144e319c0((*(uint32_u *)(v16 + 28) >> 4) & 0xfffffffc, 4, 1);
            if (*(uint32_u *)v17 != 0) {
                local_dc = 0;
                v19 = 0;
                v20 = 0;
                v21 = 0;
                do {
                    if (((uint8_t)v19 & 1) != 0) {
                        v22 = sub_14522dd70();
                        v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        if ((uint8_t)v22 == 0) {
                            if (v23 == 0) {
                                sub_1455db994();
                            }
                            ((void (*)(FD_ANYARGS))sub_1435e4d20)(v14->f0x12a8_64, a2, __noarg,   &v19);
                        } else {
                            if (v23 == 0) {
                                sub_1455db994();
                            }
                            ((void (*)(FD_ANYARGS))sub_1420361b0)(v14->f0x1108_64, a2, __noarg,   &v19);
                        }
                    }
                    if ((uint32_t)v20 >= *(uint32_u *)v17) {
                        v24 = v18;
                    } else {
                        v20 = (uint32_t)v20;
                        v24 = v18;
                        for (;;) {
                            v25 = *(ptr_u *)(*(uint64_u *)(v16 + 16) + (v20 << 3));
                            v26 = v25->f0x74_32;
                            v27 = (struct s_1425d8590_38 *)v25->f0x60_64;
                            v19 = sub_1455bfc50(v25->f0x94_32, v26, v25->f0x50_32 + v26, a2);
                            if ((uint8_t)v19 == 0) break;
                            v28 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v27->f0x40_32 * 0.015625f));
                            if (v28 == 0) {
                                v29 = 0;
                            } else {
                                v30 = sub_144da2350(sub_144da8e10(v27));
                                v31 = v_eq32x8(zext256_128(xmm8), zext256_128(xmm8));
                                v32 = zext256_64((uint64_t)v28 - 1);
                                v33 = zext256_32((uint32_t)v30);
                                v34 = v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0);
                                v35 = xor256(v_shuffle64x4(v32, v32, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v36 = 0;
                                do {
                                    v37 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
                                    v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
                                    v39 = xor256(v31, v_shuffle64x4(v38, v38, 0, 2, 1, 3));
                                    v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
                                    v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v36,   v24,   trunc128_256(v34),   trunc128_256(v41),   extract128_256(v34, 128),   extract128_256(v41, 128));
                                    v36 = v36 + 8;
                                } while ((((uint64_t)v28 + 7) & 0xfffffffffffffff8) != v36);
                                v29 = v28;
                                xmm8 = trunc128_256(v31);
                            }
                            v19 = *(uint32_u *)v17;
                            v24 = v24 + (v29 << 2);
                            v20 = v20 + 1;
                            if (v20 >= v19) break;
                        }
                    }
                    v42 = v24 - v18;
                    if ((uint32_t)(v42 >> 2) == 0) goto continue_b51;
                    v43 = (uint32_t)v42 & 0xfffffffc;
                    sub_144e4b670(v18, v43);
                    VCALL(v4, 30)(v4, *(uint16_u *)&g_148f02dba, v18, v43, 4);
                    if (a3 == 35 || a3 == 83 || a3 - 65 <= 17) {
                        v44 = *(ptr_u *)&g_148d7a9c8;
                        v45 = v44->f0x50_32;
                        if (v45 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v45) & 0x7ffffff0) != 0) {
                            v46 = (uint32_t)sub_144f244b0((uint8_t)v44->f0x54_32, (uint32_t)(v45 + 1) & 0xf);
                            v47 = v44->f0x50_32;
                            v44->f0x50_32 = (uint32_t)v45 == v47 ? v46 : v47;
                        }
                        sub_141f8ed10(v4);
                    }
                    v48 = *(ptr_u *)&g_148f02dc0;
                    v49 = ((uint32_t)(v42 >> 2) << 6) + v21;
                    v50 = v48->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v48->f0xc68_64 + ((uint64_t)*(uint8_t *)(v16 + 4) << 2)) >> 15) & 0x1ff) + *(uint32_u *)v16) * 24 + 5;
                    VCALL(v4, 12)(v4, *(uint64_u *)(v48->f0xc60_64 + ((uint64_t)*(uint8_t *)v50 << 3)), 2319);
                    VCALL(v4, 17)(v4, v21);
                    VCALL(v4, 44)(v4, (uint32_t)(v42 >> 2), 1, 1,   &v19);
                    local_dc = v49;
                    v21 = v49;
                continue_b51:
                    v19 = (v19 & 0xffffffffffffff00) | 1;
                    v18 = v24;
                } while ((uint32_t)v20 < *(uint32_u *)v17);
            }
        }
        if (v10 == v9) {
            v51 = v9;
            goto continue_b63;
        }
        v51 = v10 + 1;
        for (;;) {
            if (v51 >= v9) {
                if (v51 == v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v51 >> 4) * 528 + (v51 & 0xf)))) goto continue_b63;
            v51 = v51 + 1;
        }
        v51 = v9;
    continue_b63:
        v15 = (uint64_t)(v51 >> 4) * 528 + ((v51 & 0xf) << 5) + 16;
        v10 = v51;
    } while (v15 != v12 + 16);
    return;
}

void sub_1425d8b30(struct s_1425d8b30_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v7;
    void *v2;
    uint8_t v3;
    struct s_1425d8b30_36 *v5;
    uint32_t v6;
    uint8_t local_2e[6];

    if (a4 != 0) {
        v1 = sub_144da2350(sub_144da8e10(a4));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint8_t *)(*(uint64_u *)v2 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_1468b6ea0 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2)) = v1;
    }
    v4 = sub_1406c6700(a3);
    if ((uint32_t)v4 != 2) {
        v5 = (struct s_1425d8b30_36 *)sub_1450b8210((uint32_t)v4);
        if (v5 != NULL) {
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                a1->f0x121a4_8 = 1;
                *(uint32_u *)local_2e = 0xffffffff;
                *(uint16_u *)&local_2e[4] = 0xffff;
                sub_144dbce00(a1, 0, v5, local_2e, 257);
            }
        }
    }
    if (a3 == 18 || a3 == 86) {
        return;
    }
    v6 = a3 - 22;
    if (((uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v6 & 0x3f)) & (v6 < 64)) != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) != (uint64_t)a2);
    } else {
        a2 = (struct s_145003f30_0 *)sub_1432596b0();
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    sub_145003f30(a2, v7); return;
}
