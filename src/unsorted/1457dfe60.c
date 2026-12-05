#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dfe60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400583f0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/14013b010.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14034b9a0.h"
#include "unsorted/140651480.h"
#include "unsorted/140879e70.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140d47e00.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/14149a140.h"
#include "unsorted/141563ca0.h"
#include "unsorted/141563ce0.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/1418cff50.h"
#include "unsorted/14193b2a0.h"
#include "unsorted/14193b2e0.h"
#include "unsorted/14193b390.h"
#include "unsorted/141967a40.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142989b40.h"
#include "unsorted/142b88d40.h"
#include "unsorted/142f38180.h"
#include "unsorted/1430119e0.h"
#include "unsorted/14337d740.h"
#include "unsorted/1439d14c0.h"
#include "unsorted/143f2ea50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e68150.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/145000130.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14584a020.h"
#include "unsorted/145929c50.h"
#include "unsorted/145c39a90.h"
#include "unsorted/145daf8e0.h"

void sub_1457dfe60(struct s_1457dfe60_0 *a1, struct s_1457dfe60_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v19;
    struct s_1457dfe60_34 *v2;
    struct s_142989e20_0 *v3;
    void *v5, *v16;
    uint64_t v6, v7, v10, v11, v12, v13, v14, v20, v21, v22;
    struct s_144e3f970_0 *v8;
    struct s_1457dfe60_35 *v9;
    uint128_t v15;
    uint8_t v17;
    struct s_1457dfe60_36 *v18;
    struct s_1457dfe60_32 *v23;
    struct s_1409674c0_0 *v24;
    uint8_t local_f8[124];

    a2->f0xf8_16 = a1->f0x14_16 & 0x7fff;
    v1 = a1->f0x0_64;
    if (((uint8_t)a3 & 1) == 0) {
        if (((uint8_t)v1 & 0x40) != 0 && a1->f0x54_32 != 0) {
            sub_142b88d40(a2, a1->f0x50_32, a1->f0x58_64);
            v1 = a1->f0x0_64;
        }
        if (((uint8_t)v1 & 4) != 0) {
            if (a1->f0x74_32 != 0) {
                v2 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
                VCALL(v2, 48)(v2, 1);
                v3 = (struct s_142989e20_0 *)VCALL(v2, 54)(v2);
                if (v3 != NULL) {
                    sub_142989e20(v3, (void *)a1 + 104);
                    v4 = a1->f0xa4_32;
                    if (v4 != 0) {
                        v5 = (void *)a1->f0xa8_64;
                        v6 = 0;
                        do {
                            v7 = sub_140879e70(v2, *(uint32_u *)(v5 + v6));
                            if ((uint16_t)v7 == 0xffff) goto continue_b25;
                            v8 = (struct s_144e3f970_0 *)v2->f0x170_64;
                            if (v8 != NULL) {
                                if ((uint8_t)sub_144e3f970(v8, (uint16_t)v7) != 0) goto continue_b25;
                            }
                            sub_14149a140(v2, (uint32_t)v7, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                        continue_b25:
                            v6 = v6 + 4;
                        } while ((uint64_t)v4 << 2 != v6);
                    }
                }
                v9 = (struct s_1457dfe60_35 *)sub_144db7a10(a2->f0x9c_32);
                if (v9 != NULL) {
                    sub_1415a7a10(v9->f0x8_64, &g_14ab440c8);
                    sub_145daf8e0(v9->f0x8_64);
                }
            }
        }
        v1 = a1->f0x0_64;
        if (((uint8_t)v1 & 8) != 0) {
            if (a1->f0x34_32 != 0) {
                v10 = 0;
                v11 = 0;
                do {
                    sub_1439d6fa0(a2, a1->f0x38_64 + v10);
                    v11 = v11 + 1;
                    v10 = v10 + 112;
                } while (v11 < a1->f0x34_32);
                v1 = a1->f0x0_64;
            }
        }
        if ((int8_t)v1 <= -1) {
            if (a1->f0x44_32 != 0) {
                v12 = 32;
                v13 = 0;
                for (;;) {
                    v14 = a1->f0x48_64 + v12;
                    v15 = *(uint128_t *)(v14 - 32);
                    if ((v_fcmp_une32x4(v15, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (*(uint8_t *)v14 & 2) != 0) {
                        v16 = (void *)(v14 - 16);
                        if ((uint8_t)sub_141563ca0(a2, *(uint16_u *)v16) != 0) {
                            sub_141563ce0(a2->f0x9c_32, *(uint16_u *)v16);
                            sub_140f80700(a2->f0x9c_32, *(uint16_u *)v16);
                        }
                    } else {
                        *(uint32_u *)&local_f8[120] = 0;
                        v17 = a2->f0x30_8;
                        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
                        v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_f8 = ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v17 & 0x1f) << 17) | v19);
                        *(uint16_u *)&local_f8[96] = *(uint16_u *)(v14 - 16);
                        *(uint64_u *)&local_f8[104] = *(uint64_u *)(v14 - 8);
                        v20 = *(uint64_u *)&g_14ab4e7c0;
                        v21 = *(uint64_u *)v14;
                        v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                        *(uint64_u *)&g_14ab4e7c0 = v22;
                        *(uint32_u *)&local_f8[112] = (uint32_t)(v21 >> 32);
                        *(uint32_u *)&local_f8[116] = v21;
                        *(uint64_u *)&local_f8[16] = 0;
                        *(uint64_u *)&local_f8[24] = 0x3f800000;
                        *(uint128_t *)&local_f8[48] = v15;
                        *(uint64_u *)&local_f8[64] = 0x3f80000000000000;
                        *(uint32_u *)&local_f8[72] = (uint32_t)v22 & 0x7fffffff;
                        *(uint32_u *)&local_f8[79] = 0;
                        *(uint32_u *)&local_f8[76] = 0;
                        sub_14337d740(local_f8);
                    }
                    v13 = v13 + 1;
                    if (v13 >= a1->f0x44_32) break;
                    v12 = v12 + 48;
                }
                v1 = a1->f0x0_64;
            }
        }
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        sub_1457e0230((void *)a1 + 176, a2);
        v1 = a1->f0x0_64;
    }
    if (((uint8_t)v1 & 2) != 0) {
        v23 = (struct s_1457dfe60_32 *)sub_144e68150(a2->f0x9c_32);
        v23->f0x508_64 = a1->f0x60_64;
        v1 = a1->f0x0_64;
    }
    if (((uint8_t)a3 & 2) == 0) {
        if ((v1 & 0x20) != 0) {
            v24 = (struct s_1409674c0_0 *)sub_144ec8c40(a2->f0x9c_32);
            if (v24 != NULL) {
                sub_14193b2a0(v24, a1->f0xd4_32);
                sub_1409674c0(v24, a1->f0xd0_32, 0, 0);
                sub_140967b90(v24, a1->f0xd8_32, 0, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_1457e0230(struct s_1457e0230_0 *a1, struct s_1457e0230_1 *a2)
{
    uint32_t v1, v3, v6, v8, v10, v17, v38, v59, v61;
    struct s_1457e0230_33 *v2;
    bool v4;
    struct s_1457e0230_34 *v5;
    struct s_140651480_0 *v7;
    struct s_1457e0230_36 *v9;
    struct s_1457e0230_42 *v11;
    uint128_t v12, v22, v39, v44;
    struct s_1457e0230_37 *v13;
    uint64_t v14, v18, v19, v24, v28, v29, v31, v33, v34, v40, v41, v46, v50, v51, v53, v55, v56;
    void *v15, *v16, *v25, *v37, *v47;
    v256_t v20, v21, v23, v26, v27, v30, v32, v35, v36, v42, v43, v45, v48, v49, v52, v54, v57, v58;
    struct s_1457e0230_40 *v60;
    uint8_t v62;
    uint32_t local_d0;
    uint8_t local_c8[20];
    uint8_t local_b0[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1457e0230_33 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_145929ce0(v2->f0xc4_32, v2->f0xc8_64, insert128(0x3d4ccccd, as_u32(f32_max_x86(0.05f, a1->f0x0_f32)), 0, 32));
        v3 = a2->f0x9c_32;
    }
    v4 = (uint8_t)sub_145000130(v3) != 0;
    if (v4) {
        v5 = (struct s_1457e0230_34 *)sub_141967a40(v3);
    } else {
        v5 = NULL;
    }
    v6 = a1->f0x4_32;
    if (!v4) {
        if (v6 == 0 && a1->f0xc_32 == 0) goto L_b63;
    }
    if (v5 != NULL) {
        v5->f0xe0_32 = v6;
        sub_145c39a90(v5, (void *)a1 + 8);
    } else {
        v7 = *(ptr_u *)&g_14ab56e30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = a1->f0x4_32;
        } else {
            v8 = v6;
        }
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_d0 = v8;
        sub_1457e09b0(local_c8, (void *)a1 + 8);
        v10 = a2->f0x9c_32;
        if ((uint8_t)sub_145000130(v10) != 0) {
            v11 = (struct s_1457e0230_42 *)sub_141967a40(v10);
            v11->f0xe0_32 = local_d0;
            sub_145c39a90(v11, local_c8);
            v12 = __clobbered_xmm4;
        } else {
            v13 = (struct s_1457e0230_37 *)sub_140651480(v7, a2, 30, 0, 1, 5);
            if (v13 == NULL) {
                v12 = __clobbered_xmm4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_c8[16] = local_d0;
                sub_1457e09b0(local_b0, local_c8);
                *(ptr_u *)&local_b0[16] = a2;
                v14 = v13->f0x70_64;
                v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                if (v14 != 0) {
                    ((fn_t)v14)(v15);
                }
                if (v15 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v9->f0x1448_64 == 0) {
                        *(uint32_u *)v15 = 0;
                    }
                    *(uint32_u *)v15 = *(uint32_u *)&local_c8[16];
                    sub_1457e09b0(v15 + 8, local_b0);
                    *(uint64_u *)(v15 + 24) = *(uint64_u *)&local_b0[16];
                }
                v13->f0x60_64 = (uint64_t)sub_1424ef130;
                v13->f0x68_64 = (uint64_t)sub_1424ef170;
                v13->f0x70_64 = (uint64_t)sub_1424ef200;
                v16 = *(ptr_u *)&local_b0[8];
                v17 = *(uint32_u *)&local_b0[4];
                if (v17 == 0) {
                    v12 = __clobbered_xmm4;
                } else {
                    v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
                    v18 = (uint64_t)v17 * 48 - 48;
                    v19 = (v18 / 48 + 8) & 0xffffffffffffff8;
                    v20 = zext256_64(mulhi_u64(v18, 0xaaaaaaaaaaaaaaab));
                    v21 = v_lshr64x4(v_shuffle64x4(v20, v20, 0, 0, 0, 0), 5);
                    v22 = trunc128_256(v21) | u128(0x8000000000000000, 0x8000000000000000);
                    v23 = or256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v24 = 0;
                    v25 = v16 + 352;
                    do {
                        v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                        v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
                        v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
                        v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v12);
                        if (((uint8_t)v29 & 1) != 0) {
                            *(uint32_u *)(v25 - 336) = 0x1ffff;
                        }
                        if (((uint8_t)(v29 >> 16) & 1) != 0) {
                            *(uint32_u *)(v25 - 288) = 0x1ffff;
                        }
                        v30 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                        v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v12);
                        if (((uint8_t)v31 & 1) != 0) {
                            *(uint32_u *)(v25 - 240) = 0x1ffff;
                        }
                        if (((uint8_t)(v31 >> 16) & 1) != 0) {
                            *(uint32_u *)(v25 - 192) = 0x1ffff;
                        }
                        v32 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
                        v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
                        v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v12);
                        if (((uint8_t)(v34 >> 32) & 1) != 0) {
                            *(uint32_u *)(v25 - 144) = 0x1ffff;
                        }
                        if (((uint8_t)(v34 >> 48) & 1) != 0) {
                            *(uint32_u *)(v25 - 96) = 0x1ffff;
                        }
                        v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                        v36 = concat256_128(v_truncsats32to16x8(v35), u128(0x700000006, 0x500000004));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                            *(uint32_u *)(v25 - 48) = 0x1ffff;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                            *(uint32_u *)v25 = 0x1ffff;
                        }
                        v24 = v24 + 8;
                        v25 = v25 + 384;
                    } while (v19 != v24);
                    v16 = *(ptr_u *)&local_b0[8];
                }
                *(uint32_u *)&local_b0[4] = 0;
                if (v16 != NULL) {
                    sub_144d9c130(v16);
                    v12 = __clobbered_xmm4;
                }
            }
        }
        v37 = *(ptr_u *)&local_c8[8];
        v38 = *(uint32_u *)&local_c8[4];
        if (v38 != 0) {
            v39 = v_eq32x4(v12, v12);
            v40 = (uint64_t)v38 * 48 - 48;
            v41 = (v40 / 48 + 8) & 0xffffffffffffff8;
            v42 = zext256_64(mulhi_u64(v40, 0xaaaaaaaaaaaaaaab));
            v43 = v_lshr64x4(v_shuffle64x4(v42, v42, 0, 0, 0, 0), 5);
            v44 = trunc128_256(v43) | u128(0x8000000000000000, 0x8000000000000000);
            v45 = or256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v46 = 0;
            v47 = v37 + 352;
            do {
                v48 = v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0);
                v49 = or256(v48, v256(0x3, 0x2, 0x1, 0x0));
                v50 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000), v44));
                v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v39);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)(v47 - 336) = 0x1ffff;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)(v47 - 288) = 0x1ffff;
                }
                v52 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)));
                v53 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v39);
                if (((uint8_t)v53 & 1) != 0) {
                    *(uint32_u *)(v47 - 240) = 0x1ffff;
                }
                if (((uint8_t)(v53 >> 16) & 1) != 0) {
                    *(uint32_u *)(v47 - 192) = 0x1ffff;
                }
                v54 = or256(v48, v256(0x7, 0x6, 0x5, 0x4));
                v55 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v54) ^ u128(0x8000000000000000, 0x8000000000000000), v44));
                v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v39);
                if (((uint8_t)(v56 >> 32) & 1) != 0) {
                    *(uint32_u *)(v47 - 144) = 0x1ffff;
                }
                if (((uint8_t)(v56 >> 48) & 1) != 0) {
                    *(uint32_u *)(v47 - 96) = 0x1ffff;
                }
                v57 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45);
                v58 = concat256_128(v_truncsats32to16x8(v57), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v39) >> 32) & 1) != 0) {
                    *(uint32_u *)(v47 - 48) = 0x1ffff;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v39) >> 48) & 1) != 0) {
                    *(uint32_u *)v47 = 0x1ffff;
                }
                v46 = v46 + 8;
                v47 = v47 + 384;
            } while (v41 != v46);
            v37 = *(ptr_u *)&local_c8[8];
        }
        *(uint32_u *)&local_c8[4] = 0;
        if (v37 != NULL) {
            sub_144d9c130(v37);
        }
        *(uint32_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0;
    }
L_b63:
    v59 = a2->f0x9c_32;
    v60 = (struct s_1457e0230_40 *)sub_14034b9a0(v59);
    if (v60 == NULL) {
        v61 = v59;
    } else {
        v60->f0x4a9_8 = (v60->f0x4a9_8 & 0x7f) | (a1->f0x18_8 << 7);
        v61 = a2->f0x9c_32;
    }
    v62 = a1->f0x18_8;
    *(uint8_t *)(sub_1457e0990(v61) + 2) = v62;
    return;
}

void *sub_1457e0990(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 1520);
}

struct s_1457e09b0_0 *sub_1457e09b0(struct s_1457e09b0_0 *a1, struct s_1457e09b0_1 *a2)
{
    uint32_t v1;
    struct s_14193b390_1 *v2;
    struct s_14193b2e0_0 *v3;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_14193b390_1 *)a2->f0x8_64;
    sub_14584a020(a1, v1);
    v3 = (struct s_14193b2e0_0 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        if (v3 != NULL) {
            sub_14193b2e0(v3, v2);
        }
        v3 = (void *)v3 + 48;
        v2 = (void *)v2 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
