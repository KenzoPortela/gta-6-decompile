#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a04f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff250.h"
#include "unsorted/14011d940.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402af490.h"
#include "unsorted/14034cca0.h"
#include "unsorted/140355ca0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14053c220.h"
#include "unsorted/1405e8bc0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140d03110.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/141068dd0.h"
#include "unsorted/141153750.h"
#include "unsorted/141153790.h"
#include "unsorted/1413ccaa0.h"
#include "unsorted/141a0ea10.h"
#include "unsorted/142e2eac0.h"
#include "unsorted/142e30b90.h"
#include "unsorted/142e30ef0.h"
#include "unsorted/142e30f40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145206a40.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14546b690.h"
#include "unsorted/1454adb30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b8010.h"
#include "unsorted/145805da0.h"
#include "unsorted/1458ac360.h"

void sub_141a04f50(struct s_141a04f50_0 *a1)
{
    uint64_t v1, v10, v12;
    uint8_t v2;
    struct s_141a04f50_32 *v3;
    uint128_t v4, v5;
    uint32_t v6, v7, v8, v9, v11, v13, v14, v15, v16, v17;
    struct s_141a04f50_33 *v18;
    struct s_141a04f50_34 *v19;
    v256_t v20, v25, v27;
    void *v21, *v23, *v24, *v26;
    struct s_1450caf90_0 *v22;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_c8[48];
    uint8_t local_98[54];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_14104de60(a1, local_c8, 0);
    v1 = sub_1410695f0(local_c8, 0, -1.0f, 0.0);
    if ((int8_t)a1->f0x79c1_8 >= 0 && a1->f0x7a50_8 == 1) {
        sub_142e30b90(a1);
    }
    if ((uint8_t)sub_141a05360(a1) != 0) {
        sub_14104de60(a1, local_38, 0);
        sub_141a06b50(a1, 0, local_38, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    }
    v2 = a1->f0x10_32;
    if ((v2 & 0x7f) == 0) {
        v3 = (struct s_141a04f50_32 *)sub_14104df20(v2, a1->f0x28_32);
        if ((v3 != NULL && v3->f0x30_8 == 2) || (~(uint8_t)v1 & ((a1->f0x7a30_8 & 1) == 0)) == 0) {
            if (a1->f0x8b_8 == 1) {
                if ((a1->f0x79c1_8 & 0x20) == 0) {
                    v4 = sub_14104dfc0(a1);
                    sub_141a07600(a1, insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), a1->f0x70_f32) + 2.0f), 0, 32), 1024);
                    a1->f0x79c1_8 = a1->f0x79c1_8 | 0x20;
                }
            }
            if (a1->f0x8d_8 == 1) {
                if ((a1->f0x79c1_8 & 0x40) == 0) {
                    v5 = sub_14104dfc0(a1);
                    sub_141a07600(a1, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), a1->f0x74_f32) + 10.0f), 0, 32), 2048);
                    a1->f0x79c1_8 = a1->f0x79c1_8 | 0x40;
                }
            }
        }
    }
    v6 = a1->f0x79c0_32;
    if ((v6 >> 13) & 1 || a1->f0x8c_8 != 1) {
        v7 = v6;
    } else {
        sub_141a07600(a1, a1->f0x70_f32 + 2.0f, 1024);
        v8 = a1->f0x79c0_32 | 0x2000;
        a1->f0x79c0_32 = v8;
        v7 = v8;
    }
    if (a1->f0x8a_8 == 1) {
        v9 = a1->f0x94_32;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = (uint64_t)a1 + (v10 << 2) + 152;
                if (*(uint16_u *)v12 != 0xffff) {
                    sub_141a05be0(*(uint32_u *)v12, a1);
                    v11 = a1->f0x94_32;
                }
                v10 = v10 + 1;
            } while (v10 < v11);
            v7 = a1->f0x79c0_32;
        }
        if ((v7 >> 10) & 1) {
            if (!((v7 >> 11) & 1)) {
                sub_14104de60(a1, local_58, 0);
                sub_141a06b50(a1, (uint8_t)v1, local_58, 0, 1);
                v13 = 2048;
                v14 = v13 | a1->f0x79c0_32;
                a1->f0x79c0_32 = v14;
                v7 = v14;
            }
        } else {
            sub_14104de60(a1, local_48, 0);
            sub_141a06b50(a1, (uint8_t)v1, local_48, 0, 0);
            v15 = 1024;
            v16 = v15 | a1->f0x79c0_32;
            a1->f0x79c0_32 = v16;
            v7 = v16;
        }
    }
    if (a1->f0x8e_8 == 1 && (v7 & 0x10000) == 0) {
        sub_141a06920(a1);
        a1->f0x79c2_8 = a1->f0x79c2_8 | 1;
    }
    sub_145805da0(a1);
    v17 = a1->f0x1cd4_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a1 + (uint64_t)v17 * 112 + 7280;
    v19 = (void *)a1 + 7392;
    while ((void *)v18 != v19) {
        v20 = *(v256_u *)v19;
        v21 = (void *)v19 + 16;
        *(v256_u *)&local_c8[16] = *(v256_u *)v21;
        *(v256_u *)local_c8 = v20;
        v22 = (struct s_1450caf90_0 *)v19->f0x30_64;
        *(ptr_u *)local_98 = v22;
        if (v22 != NULL) {
            sub_1450caf90(v22, local_98);
        }
        *(uint64_u *)&local_98[8] = v19->f0x38_64;
        *(uint32_u *)&local_98[16] = v19->f0x40_32;
        *(uint16_u *)&local_98[52] = v19->f0x64_16;
        v23 = (void *)v19 + 68;
        *(v256_u *)&local_98[20] = *(v256_u *)v23;
        v24 = (void *)v18 + 16;
        v25 = *(v256_u *)v24;
        *(v256_u *)v19 = *(v256_u *)v18;
        *(v256_u *)v21 = v25;
        sub_14546b690((void *)v19 + 48, v18->f0x30_64);
        v19->f0x38_64 = v18->f0x38_64;
        v19->f0x40_32 = v18->f0x40_32;
        v26 = (void *)v18 + 68;
        *(v256_u *)v23 = *(v256_u *)v26;
        v19->f0x64_16 = v18->f0x64_16;
        v27 = *(v256_u *)&local_c8[16];
        *(v256_u *)v18 = *(v256_u *)local_c8;
        *(v256_u *)v24 = v27;
        if ((void *)v18 != local_c8) {
            sub_14546b690((void *)v18 + 48, *(uint64_u *)local_98);
        }
        v18->f0x38_64 = *(uint64_u *)&local_98[8];
        v18->f0x40_32 = *(uint32_u *)&local_98[16];
        v18->f0x64_16 = *(uint16_u *)&local_98[52];
        *(v256_u *)v26 = *(v256_u *)&local_98[20];
        v28 = *(ptr_u *)local_98;
        if (v28 != NULL) {
            sub_1450cb0e0(v28, local_98);
        }
        v19 = (void *)v19 + 112;
        if ((void *)v18 == v19) break;
        v18 = (void *)v18 - 112;
    }
    return;
}

int8_t sub_141a05360(struct s_141a05360_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v4;

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (*(uint8_t *)((void *)a1 + v2 + 196) & 0x20) >> 5;
            v3 = v4;
            if (v4 != 0) {
                return v3;
            }
            if ((uint64_t)v1 * 112 - 112 == v2) {
                return v3;
            }
            v2 = v2 + 112;
        }
    }
    return 0;
}

void sub_141a053a0(struct s_141a053a0_0 *a1)
{
    uint16_t v1, v9, v10, v11, v12, v22, v23, v24, v25;
    void *v2, *v4, *v17, *v18, *v20, *v21, *v30, *v31, *v33, *v34;
    uint64_t v3, v6, v13, v14, v15, v16, v19, v26, v27, v28, v29, v32, v35;
    uint128_t v5;
    struct s_141a053a0_34 *v7;
    struct s_141a053a0_35 *v8;
    struct s_141a053a0_38 *v36;
    struct s_141a053a0_39 *v37;
    uint8_t local_2a8[17];
    uint8_t local_288[32];
    uint8_t local_268[72];

    if (a1->f0x7a50_8 == 1) {
        if (a1->f0x7a51_8 == 1) {
            v1 = a1->f0x7a08_16;
            if (v1 != 0) {
                v2 = (void *)a1->f0x7a00_64;
                v3 = 0;
                do {
                    sub_1411538f0(local_288);
                    *(uint8_t *)&local_268[20] = 1;
                    v4 = v2 + v3;
                    *(uint128_t *)&local_288[16] = v_fadd32x4(u128(0xc1200000c1200000, 0xc1200000c1200000), *(uint128_u *)v4);
                    *(uint128_t *)local_268 = v_fadd32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)v4);
                    *(uint8_t *)&local_268[24] = *(uint8_t *)&local_268[24] | 0x40;
                    *(uint8_t *)&local_268[21] = 1;
                    sub_141a0ea10(&g_14ab5ce68, local_288);
                    sub_141153750(local_288);
                    v3 = v3 + 32;
                } while ((uint32_t)v1 << 5 != v3);
            }
            a1->f0x7a51_8 = 0;
        }
    }
    a1->f0x7a50_8 = 0;
    a1->f0x79c0_8 = a1->f0x79c0_8 & 0xfb;
    a1->f0x7a40_64 = 0;
    a1->f0x7a30_32 = 0;
    sub_14104de60(a1, local_2a8, 0);
    v5 = *(uint128_t *)local_2a8;
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint128_t *)local_268 = v5;
    *(uint64_u *)&local_268[16] = 0x140000000;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab775d4;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(uint32_u *)&local_268[48] = 0x800000;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint8_t *)&local_2a8[16] = 1;
    *(ptr_u *)local_2a8 = (void *)&g_14655d240;
    *(uint64_u *)&local_268[64] = v6;
    sub_145024b40(local_288, local_2a8);
    v7 = *(ptr_u *)&local_2a8[8];
    if (v7 != NULL) {
        v8 = (struct s_141a053a0_35 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 183);
        if (v8 != NULL) {
            if (v8->f0x52_8 != 1 || (int8_t)a1->f0x40_8 >= 0) {
                *(v256_u *)((void *)a1 + 0x79e0) = *(v256_u *)((void *)v8 + 16);
                if ((void *)&a1->f0x7a00_64 != &v8->f0x30_64) {
                    v9 = a1->f0x7a08_16;
                    v10 = v8->f0x38_16;
                    if (v9 == v10 || a1->f0x7a0a_16 == 0) {
                        v11 = v9;
                        v12 = v10;
                    } else {
                        v13 = a1->f0x7a00_64;
                        if (v13 == 0) {
                            v11 = v9;
                            v12 = v10;
                        } else {
                            sub_144d9c130(v13);
                            v11 = a1->f0x7a08_16;
                            v12 = v8->f0x38_16;
                        }
                    }
                    if (v11 != v12) {
                        a1->f0x7a08_16 = v12;
                        a1->f0x7a0a_16 = v12;
                        if (v12 == 0) {
                            a1->f0x7a00_64 = 0;
                            goto L_b30;
                        }
                        v14 = (uint32_t)v12 << 5;
                        v15 = sub_144d9c140(16, v14);
                        v16 = 0;
                        do {
                            v17 = (void *)(v15 + v16);
                            if (v17 != NULL) {
                                sub_1458ac360(v17);
                            }
                            v16 = v16 + 32;
                        } while (v14 != v16);
                        a1->f0x7a00_64 = v15;
                        v12 = a1->f0x7a08_16;
                    } else {
                        v15 = a1->f0x7a00_64;
                    }
                    if (v12 != 0) {
                        v18 = (void *)v8->f0x30_64;
                        v19 = 0;
                        do {
                            v20 = v18 + v19;
                            v21 = (void *)(v15 + v19);
                            *(uint32_u *)(v21 + 16) = *(uint32_u *)(v20 + 16);
                            *(uint128_t *)v21 = *(uint128_t *)v20;
                            *(uint32_u *)(v21 + 20) = *(uint32_u *)(v20 + 20);
                            *(uint32_u *)(v21 + 24) = *(uint32_u *)(v20 + 24);
                            v19 = v19 + 32;
                        } while ((uint64_t)v20 + 32 != ((uint32_t)v12 << 5) + (uint64_t)v18);
                    }
                }
            L_b30:
                if ((void *)&a1->f0x7a10_64 != &v8->f0x40_64) {
                    v22 = a1->f0x7a18_16;
                    v23 = v8->f0x48_16;
                    if (v22 == v23 || a1->f0x7a1a_16 == 0) {
                        v24 = v22;
                        v25 = v23;
                    } else {
                        v26 = a1->f0x7a10_64;
                        if (v26 == 0) {
                            v24 = v22;
                            v25 = v23;
                        } else {
                            sub_144d9c130(v26);
                            v24 = a1->f0x7a18_16;
                            v25 = v8->f0x48_16;
                        }
                    }
                    if (v24 != v25) {
                        a1->f0x7a18_16 = v25;
                        a1->f0x7a1a_16 = v25;
                        if (v25 == 0) {
                            a1->f0x7a10_64 = 0;
                            goto L_b48;
                        }
                        v27 = (uint32_t)v25 << 5;
                        v28 = sub_144d9c140(16, v27);
                        v29 = 0;
                        do {
                            v30 = (void *)(v28 + v29);
                            if (v30 != NULL) {
                                sub_1457b8010(v30);
                            }
                            v29 = v29 + 32;
                        } while (v27 != v29);
                        a1->f0x7a10_64 = v28;
                        v25 = a1->f0x7a18_16;
                    } else {
                        v28 = a1->f0x7a10_64;
                    }
                    if (v25 != 0) {
                        v31 = (void *)v8->f0x40_64;
                        v32 = 0;
                        do {
                            v33 = v31 + v32;
                            v34 = (void *)(v28 + v32);
                            *(uint64_u *)(v34 + 16) = *(uint64_u *)(v33 + 16);
                            *(uint128_t *)v34 = *(uint128_t *)v33;
                            *(uint32_u *)(v34 + 24) = *(uint32_u *)(v33 + 24);
                            *(uint32_u *)(v34 + 28) = *(uint32_u *)(v33 + 28);
                            v32 = v32 + 32;
                        } while ((uint64_t)v33 + 32 != ((uint32_t)v25 << 5) + (uint64_t)v31);
                    }
                }
            L_b48:
                a1->f0x7a22_8 = v8->f0x52_8;
                a1->f0x7a20_16 = v8->f0x50_16;
                a1->f0x7a50_8 = 1;
                a1->f0x7a40_32 = *(uint32_u *)(*(uint64_u *)&local_2a8[8] + 20);
                if (v8->f0x38_16 != 0) {
                    a1->f0x79c0_8 = a1->f0x79c0_8 | 4;
                    a1->f0x7a44_32 = (uint32_t)sub_142e30f40(a1);
                }
            }
        }
    }
    sub_14104de60(a1, local_268, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_268[16] = 0x140000000;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)&g_14ab77004;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(uint32_u *)&local_268[32] = 0x8000000;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint8_t *)&local_2a8[16] = 1;
    *(ptr_u *)local_2a8 = (void *)&g_14655d240;
    *(uint64_u *)&local_268[64] = v35;
    sub_145024b40(local_288, local_2a8);
    v36 = *(ptr_u *)&local_2a8[8];
    if (v36 != NULL) {
        v37 = (struct s_141a053a0_39 *)sub_144f93d60(v36->f0x24_32, v36->f0x28_64, 59);
        if (v37 != NULL) {
            a1->f0x7a30_32 = v37->f0xc_32;
        }
    }
    return;
}

void sub_141a058f0(struct s_14104de60_0 *a1)
{
    uint16_t v1, v3, v6;
    struct s_141a058f0_33 *v2;
    uint64_t v4, v7, v8, v12;
    struct s_141a058f0_34 *v5;
    void *v9, *v10;
    uint128_t v11, v13, v15;
    struct s_141a072d0_0 *v14;
    struct s_1450cb0e0_0 *v16;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint16_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[20];
    uint8_t local_68[16];

    local_f8 = (uint64_t)a1;
    sub_14104de60(a1, local_68, 0);
    sub_141a05b30(&local_ec, local_68);
    v1 = local_ec;
    if (v1 == 0xffff || v1 >= *(uint16_u *)&g_14a951d10) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v1 << 3));
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xbc_8 & 1) != 0) {
        return;
    }
    v3 = v2->f0x8_16;
    local_108 = v3;
    if (v3 == 0) {
        return;
    }
    local_100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = 0;
    do {
        if (v4 >= v2->f0x8_16) goto continue_b17;
        v5 = *(ptr_u *)(v2->f0x0_64 + (v4 << 3));
        if (v5 == NULL) goto continue_b17;
        v6 = v5->f0x10_16;
        if (v6 == 0) goto continue_b17;
        v7 = 0;
        v8 = 0;
        do {
            if (v7 >= v5->f0x10_16) goto continue_b16;
            v9 = (void *)v5->f0x8_64;
            if (v9 == NULL) goto continue_b16;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0x1ffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)local_100 == 0) {
                *(uint32_u *)&local_a8[16] = 0;
            }
            sub_141a07230(local_d8);
            v10 = v9 + v8;
            sub_140950650(*(uint32_u *)v10, &local_e8);
            *(uint128_t *)&local_d8[32] = local_e8;
            ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(*(uint32_u *)v10,   &v11);
            v12 = *(uint64_u *)(v10 + 16);
            v13 = *(uint32_u *)(v10 + 12);
            v14 = (struct s_141a072d0_0 *)local_f8;
            v15 = (uint128_t)as_u32(as_f32((uint32_t)v11) * 0.4761905f);
            *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_d8[32], v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4));
            *(uint8_t *)&local_a8[13] = *(uint8_t *)&local_a8[13] | 0x80;
            sub_141a072d0(v14, local_d8);
            v16 = *(ptr_u *)local_a8;
            if (v16 != NULL) {
                sub_1450cb0e0(v16, local_a8);
            }
        continue_b16:
            v8 = v8 + 28;
            v7 = v7 + 1;
        } while ((uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6 != v8);
    continue_b17:
        v4 = v4 + 1;
    } while (v4 != local_108);
    return;
}

void sub_141a05b30(void *a1, struct s_141a05b30_1 *a2)
{
    float v1, v8, v13;
    int32_t v2, v3;
    uint32_t v4, v7, v14;
    uint128_t v5, v10, v11, v12;
    void *v6;
    struct s_141a05b30_32 *v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2->f0x4_f32;
    sub_1454adb30(v1 + -300.0f, v1 + 300.0f, &local_24, &local_28);
    v2 = local_24;
    v3 = local_28;
    if (v2 >= v3) {
        v4 = 0xffffffff;
    } else {
        v5 = *(uint128_t *)a2;
        v6 = *(ptr_u *)&g_14a951d08;
        v7 = v2;
        v8 = 3.4028235e38f;
        v4 = 0xffffffff;
        do {
            v9 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3));
            v10 = v_fsub32x4(*(uint128_t *)((void *)v9 + 112), v5);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v8 > v13) {
                v8 = v13;
                v4 = v9->f0xb8_32;
            }
            v14 = v7 + 1;
            v7 = v14;
        } while ((uint32_t)v3 != v7);
    }
    *(uint32_u *)a1 = v4;
    return;
}

uint64_t sub_141a05be0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v9, v17, v20, v22, v26, v33, v76, v77, v113, v114, v117;
    void *v2, *v4, *v6, *v11, *v13, *v14, *v18, *v28, *v30, *v41;
    uint64_t v5, v12, v19, v23, v34;
    struct s_141a05be0_35 *v7;
    uint16_t v8, v25;
    bool v10;
    uint8_t v15, v27, v32, v56, v57, v86, v94, v95;
    uint128_t v16, v29, v31, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v80, v81, v82, v83, v84, v87, v88,
        v99, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111;
    struct s_141a05be0_37 *v21;
    struct s_141a05be0_38 *v24;
    float v51, v52, v53, v54, v55, v59, v60, v89, v90, v91, v92, v93, v96, v97;
    int32_t v58, v61, v69, v79, v98, v106, v116;
    struct s_141a05be0_41 *v75;
    struct s_1450cb0e0_0 *v78;
    struct s_141a05be0_42 *v85;
    struct s_141a05be0_44 *v112;
    struct s_1450cb0e0_0 *v115;
    uint64_t local_1a8;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[20];
    uint8_t local_174[28];
    uint8_t local_158[48];
    uint8_t local_128[20];

    local_1a8 = (uint64_t)a2;
    v1 = a1 & 0xffff;
    if (v1 == 0xffff) {
        return v1;
    }
    v2 = (void *)local_1a8;
    v3 = *(uint32_u *)(v2 + 0x7508);
    v4 = v2 + 0x750c;
    v5 = (uint64_t)v3 << 2;
    v6 = v2 + v5 + 0x750c;
    if (v3 != 0) {
        while (*(uint32_u *)v4 != a1) {
            if (v5 == 4) {
                v4 = v6;
                break;
            }
            v4 = v4 + 4;
            v5 = v5 - 4;
        }
    }
    if (v4 != v6 || v3 == *(uint32_u *)(local_1a8 + 0x7504)) {
        return v1;
    }
    *(uint32_u *)(local_1a8 + 0x7508) = v3 + 1;
    *(uint32_u *)v6 = a1;
    if (v1 > 4799) {
        return v1;
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = v7->f0x8_16;
    v9 = a1 >> 16;
    v10 = v7->f0x48_16 != 0;
    if (v9 >= v8) {
        return (uint64_t)v7;
    }
    if (((v8 != 0) | v10) == 0) {
        return (uint64_t)v7;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        return (uint64_t)v7;
    }
    v12 = (uint64_t)v9 * 52;
    v13 = v11 + v12;
    v14 = v13 + 44;
    v15 = *(uint8_t *)v14;
    v7 = (struct s_141a05be0_35 *)((v12 & 0xffffffffffffff00) | v15);
    if (v15 == 0) {
        return (uint64_t)v7;
    }
    v16 = *(uint128_u *)v13;
    *(uint64_u *)&local_174[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v17 = 0;
    do {
        v18 = *(ptr_u *)&g_14a9e88c0;
        v19 = *(uint16_u *)(v13 + 20);
        v20 = *(int16_u *)(v13 + 38);
        *(uint32_u *)&local_188[16] = v17;
        v21 = (struct s_141a05be0_37 *)(*(uint64_u *)(*(uint64_u *)(v18 + (v19 << 3) + 3120) + 16) + ((uint64_t)(v20 + v17) << 5));
        v22 = *(uint32_u *)((void *)v21 + 4);
        v23 = (uint64_t)v22 & 0xffff;
        if (v23 == 0xffff || (uint32_t)v23 > 4799) goto continue_b72;
        v24 = *(ptr_u *)(v18 + (v23 << 3) + 3120);
        if (v24 == NULL) goto continue_b72;
        v25 = v24->f0x8_16;
        v26 = v22 >> 16;
        v27 = v24->f0x48_16 != 0;
        if (v26 >= v25 || ((v25 != 0) | v27) == 0) goto continue_b72;
        v28 = (void *)v24->f0x0_64;
        if (v28 == NULL) goto continue_b72;
        v29 = *(uint128_u *)v13;
        v30 = v28 + (uint64_t)v26 * 52;
        v31 = *(uint128_u *)v30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = *(uint8_t *)(v13 + 43);
        *(ptr_u *)local_188 = v30;
        local_190 = (uint64_t)v13;
        *(uint32_u *)local_174 = 1;
        local_198 = (uint64_t)v21;
        v33 = (uint32_t)1 << (v32 & 0x1f);
        *(uint32_u *)&local_188[12] = v33;
        local_19c = v33;
        v34 = sub_141a065a0(local_188, &local_190, &local_198, v13, local_174, 5, &local_19c);
        *(uint64_u *)&local_174[12] = 0x3f800000;
        *(uint64_u *)&local_174[20] = 0;
        if ((uint8_t)v34 != 0) {
            v35 = v_fsub32x4(v31, v29);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
            do {
                v41 = *(ptr_u *)local_188;
                v42 = *(uint128_u *)v41;
                v43 = v_fsub32x4(v42, *(uint128_u *)local_190);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = v_fmul32x4(v_fmul32x4(v40, v43), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.996f) {
                    v31 = v42;
                    continue;
                }
                v49 = v_fsub32x4(v31, v29);
                v50 = v_fmul32x4(v49, v49);
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                v52 = as_f32(rsqrtss(as_u32(v51)));
                v53 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51));
                if (8.0f > v53) {
                    v31 = v29;
                } else {
                    if ((v21->f0x14_8 & 0x20) != 0) {
                        v54 = 0.5f * v21->f0x8_f32;
                    } else {
                        v55 = v21->f0x8_f32;
                        v56 = v21->f0x1b_8;
                        v57 = v21->f0x1a_8;
                        if (v56 == 0) {
                            v58 = v57;
                        } else {
                            if (v57 != 0) {
                                v59 = 0.5f * v21->f0xc_f32;
                                v54 = f32_fma(v55, (float)(int32_t)(uint32_t)v56, v59);
                                v60 = f32_fma(v55, (float)(int32_t)(uint32_t)v57, v59);
                                goto L_b31;
                            }
                            v58 = v56;
                        }
                        v54 = 0.5f * (float)v58 * v55;
                    }
                    v60 = v54;
                L_b31:
                    v61 = f32_to_i32_trunc(v53 * 0.125f);
                    if (v61 >= 1) {
                        v62 = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        v65 = rsqrtps(v64);
                        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v49);
                        if (v54 + v60 > 4.0f) {
                            v67 = (uint128_t)as_u32(v54 + -2.0f);
                            v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 4, 7), *(uint128_u *)&local_174[12])), v_shuffle32x4(v67, v67, 0, 0, 0, 0));
                        } else {
                            v68 = 0;
                        }
                        v69 = 0;
                        do {
                            v70 = (uint128_t)as_u32(1.0f / (float)v61 * (v53 * (0.5f + (float)v69)));
                            v71 = v_fmuladd32x4(v66, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fadd32x4(v29, v68));
                            v72 = v_fsub32x4(v71, v16);
                            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) > 5625.0f) goto continue_b37;
                            *(uint64_u *)local_128 = 0;
                            *(uint64_u *)&local_128[8] = 0x1ffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_174[4] == 0) {
                                *(uint32_u *)&local_128[16] = 0;
                            }
                            sub_141a07230(local_158);
                            v75 = (struct s_141a05be0_41 *)local_1a8;
                            *(uint128_t *)local_158 = v71;
                            *(uint128_t *)&local_158[32] = v66;
                            *(uint32_u *)&local_128[12] = *(uint32_u *)&local_128[12] | 0x2002000;
                            sub_141a072d0(v75, local_158);
                            v76 = v75->f0x7c0_32;
                            v77 = v75->f0x7c4_32;
                            v78 = *(ptr_u *)local_128;
                            if (v78 != NULL) {
                                sub_1450cb0e0(v78, local_128);
                            }
                            if (v77 == v76) break;
                        continue_b37:
                            v79 = v69 + 1;
                            v69 = v79;
                        } while (v69 < v61);
                        v42 = *(uint128_u *)v41;
                    }
                }
                v80 = v_fsub32x4(v42, v31);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
                v29 = v31;
                v21 = (struct s_141a05be0_37 *)local_198;
                v31 = v42;
            } while ((uint8_t)sub_141a065a0(local_188, &local_190, &local_198, v13, local_174, 5, &local_19c) != 0);
        }
        v85 = *(ptr_u *)local_188;
        if (v85 != NULL) {
            v86 = v85->f0x2b_8;
            if ((*(uint32_u *)&local_188[12] >> ((uint32_t)v86 & 0x1f)) & 1) {
                v87 = v_fsub32x4(v31, v29);
                v88 = v_fmul32x4(v87, v87);
                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                v90 = as_f32(rsqrtss(as_u32(v89)));
                v91 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v89) & as_u32(f32_fma(f32_fma(v90 * v90 * v89, -0.5f, 0.5f), v90, v90) * v89));
                if (8.0f > v91) {
                    v85 = (struct s_141a05be0_42 *)(uint64_t)v86;
                } else {
                    if ((v21->f0x14_8 & 0x20) != 0) {
                        v92 = 0.5f * v21->f0x8_f32;
                        v85 = (struct s_141a05be0_42 *)(uint64_t)v86;
                    } else {
                        v93 = v21->f0x8_f32;
                        v94 = v21->f0x1b_8;
                        v95 = v21->f0x1a_8;
                        if (v94 == 0) {
                            v85 = (struct s_141a05be0_42 *)(uint64_t)v95;
                        } else {
                            if (v95 != 0) {
                                v96 = 0.5f * v21->f0xc_f32;
                                v92 = f32_fma(v93, (float)(int32_t)(uint32_t)v94, v96);
                                v97 = f32_fma(v93, (float)(int32_t)(uint32_t)v95, v96);
                                v85 = (struct s_141a05be0_42 *)(uint64_t)v94;
                                goto L_b58;
                            }
                            v85 = (struct s_141a05be0_42 *)(uint64_t)v94;
                        }
                        v92 = 0.5f * (float)(int32_t)(uint64_t)v85 * v93;
                    }
                    v97 = v92;
                L_b58:
                    v98 = f32_to_i32_trunc(v91 * 0.125f);
                    if (v98 >= 1) {
                        v99 = v_shuffle32x4(v88, 0, 0, 1, 2, 7);
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        v102 = rsqrtps(v101);
                        v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v87);
                        if (v92 + v97 > 4.0f) {
                            v104 = (uint128_t)as_u32(v92 + -2.0f);
                            v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v103, v103, 1, 2, 4, 7), *(uint128_u *)&local_174[12])), v_shuffle32x4(v104, v104, 0, 0, 0, 0));
                        } else {
                            v105 = 0;
                        }
                        v106 = 0;
                        for (;;) {
                            v107 = (uint128_t)as_u32(1.0f / (float)v98 * (v91 * (0.5f + (float)v106)));
                            v108 = v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fadd32x4(v29, v105));
                            v109 = v_fsub32x4(v108, v16);
                            v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) > 5625.0f) goto continue_b64;
                            *(uint64_u *)local_128 = 0;
                            *(uint64_u *)&local_128[8] = 0x1ffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_174[4] == 0) {
                                *(uint32_u *)&local_128[16] = 0;
                            }
                            sub_141a07230(local_158);
                            v112 = (struct s_141a05be0_44 *)local_1a8;
                            *(uint128_t *)local_158 = v108;
                            *(uint128_t *)&local_158[32] = v103;
                            *(uint32_u *)&local_128[12] = *(uint32_u *)&local_128[12] | 0x2002000;
                            v85 = (struct s_141a05be0_42 *)((uint64_t (*)(FD_ANYARGS))sub_141a072d0)(v112, local_158);
                            v113 = v112->f0x7c0_32;
                            v114 = v112->f0x7c4_32;
                            v115 = *(ptr_u *)local_128;
                            if (v115 != NULL) {
                                v85 = (struct s_141a05be0_42 *)sub_1450cb0e0(v115, local_128);
                            }
                            if (v114 == v113) break;
                        continue_b64:
                            v116 = v106 + 1;
                            if (v116 >= v98) break;
                            v106 = v116;
                        }
                    }
                }
            } else {
                v85 = (struct s_141a05be0_42 *)(uint64_t)v86;
            }
        }
        v7 = (struct s_141a05be0_35 *)(((uint64_t)v85 & 0xffffffffffffff00) | *(uint8_t *)v14);
    continue_b72:
        v117 = *(uint32_u *)&local_188[16] + 1;
        v17 = v117;
    } while (v17 < (uint8_t)(uint64_t)v7);
    return (uint64_t)v7;
}

int8_t sub_141a065a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v6, v9, v10, v13, v14, v16, v19, v24, v26, v28, v41, v42, v46;
    void *v2, *v3, *v7, *v8, *v11, *v15, *v30, *v33, *v43, *v44;
    struct s_141a065a0_32 *v4, *v17, *v27, *v40, *v45, *v55;
    uint8_t v5;
    struct s_141a065a0_34 *v12;
    uint64_t v18, v20, v21, v31, v38, v56;
    struct s_141a065a0_36 *v22;
    uint16_t v23;
    bool v25, v54;
    uint128_t v29, v32, v34, v35, v36, v37, v47, v48, v49, v50, v51, v52;
    float v39, v53;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = *(ptr_u *)a1;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x2c_8;
    if (v5 == 1 && *(uint64_u *)a2 != 0) {
        return 0;
    }
    v6 = v4->f0x2b_8;
    if (!((*(uint32_u *)(v3 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) {
        return 0;
    }
    if (v5 <= 2) {
        v7 = *(ptr_u *)&g_14a9e88c0;
        v8 = *(ptr_u *)(*(uint64_u *)(v7 + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16);
        v9 = (int16_t)v4->f0x26_16;
        v10 = *(uint32_u *)(v8 + ((uint64_t)v9 << 5) + 4);
        v11 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v10 << 3) + 3120);
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct s_141a065a0_34 *)((uint64_t)(v10 >> 16) * 52 + *(uint64_u *)v11);
        }
        if ((uint64_t)v12 != *(uint64_u *)a2) {
            v13 = 0;
        } else {
            v14 = *(uint32_u *)(v8 + ((uint64_t)(v9 + 1) << 5) + 4);
            v15 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
            if (v15 == NULL) {
                return 0;
            }
            v12 = (struct s_141a065a0_34 *)((uint64_t)(v14 >> 16) * 52 + *(uint64_u *)v15);
            v13 = 1;
        }
        if (v12 == NULL || (v16 = v12->f0x2b_8, !((*(uint32_u *)(v3 + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1))) {
            return 0;
        }
        *(ptr_u *)a2 = v4;
        v17 = *(ptr_u *)a1;
        v18 = *(uint64_u *)(*(uint64_u *)(v7 + ((uint64_t)v17->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(v13 + (int16_t)v17->f0x26_16) << 5);
        *(uint64_u *)a3 = v18;
        v19 = *(uint32_u *)(v18 + 4);
        v20 = (uint64_t)v19 & 0xffff;
        if (v20 == 0xffff || (uint32_t)v20 > 4799) {
            v21 = 0;
            *(uint64_u *)a1 = v21;
            return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
        }
        v22 = *(ptr_u *)(v7 + (v20 << 3) + 3120);
        if (v22 != NULL) {
            v23 = v22->f0x8_16;
            v24 = v19 >> 16;
            v25 = v22->f0x48_16 != 0;
            if (v24 >= v23 || ((v23 != 0) | v25) == 0) {
                v21 = 0;
                *(uint64_u *)a1 = v21;
                return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
            }
            v21 = (uint64_t)v24 * 52 + v22->f0x0_64;
            *(uint64_u *)a1 = v21;
            return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
        }
        v21 = 0;
        *(uint64_u *)a1 = v21;
        return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
    }
    v26 = *(uint32_u *)v2;
    if (v26 == v1) {
        return 0;
    }
    *(uint32_u *)v2 = v26 + 1;
    v27 = *(ptr_u *)a2;
    v28 = v27->f0x2b_8;
    if (!((*(uint32_u *)(v3 + ((uint64_t)(v28 >> 5) << 2)) >> (v28 & 0x1f)) & 1)) {
        return 0;
    }
    v29 = *(uint128_u *)v4;
    v30 = *(ptr_u *)&g_14a9e88c0;
    v31 = (int16_t)v4->f0x26_16;
    v32 = v_fsub32x4(v29, *(uint128_u *)v27);
    v33 = *(ptr_u *)(*(uint64_u *)(v30 + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16);
    v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = 0;
    v39 = -3.4028235e38f;
    v40 = NULL;
    v41 = 0;
    do {
        v42 = *(uint32_u *)(v33 + ((uint64_t)(uint32_t)(v31 + v38) << 5) + 4);
        v43 = *(ptr_u *)(v30 + ((uint64_t)(uint16_t)v42 << 3) + 3120);
        if (v43 == NULL) goto continue_b28;
        v44 = *(ptr_u *)v43;
        if (v44 == NULL) goto continue_b28;
        v45 = v44 + (uint64_t)(v42 >> 16) * 52;
        if (v45 != v27 && (v46 = v45->f0x2b_8, (*(uint32_u *)(v3 + ((uint64_t)(v46 >> 5) << 2)) >> (v46 & 0x1f)) & 1)) {
            v47 = v_fsub32x4(*(uint128_u *)v45, v29);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v32), v47), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            v54 = v53 > v39;
            v39 = f32_max_x86(v53, v39);
            v40 = v54 ? v45 : v40;
            v41 = v54 ? (uint32_t)v38 : v41;
        }
    continue_b28:
        v38 = v38 + 1;
    } while (v5 != v38);
    if (v40 != NULL) {
        *(ptr_u *)a2 = v4;
        v55 = *(ptr_u *)a1;
        v56 = ((uint64_t)(v41 + (int16_t)v55->f0x26_16) << 5) + *(uint64_u *)(*(uint64_u *)(v30 + ((uint64_t)v55->f0x14_16 << 3) + 3120) + 16);
        *(uint64_u *)a3 = v56;
        *(ptr_u *)a1 = v40;
        return 1;
    }
    return 0;
}

void sub_141a06920(struct s_141a06920_0 *a1)
{
    struct s_141a06920_32 *v1;
    void *v2, *v9, *v17;
    uint32_t v3, v4, v5, v11, v15, v18;
    uint64_t v6, v7, v8, v12;
    float v10;
    struct s_141a06920_33 *v13;
    uint16_t v14;
    uint8_t v16;
    uint128_t local_78;

    v1 = (struct s_141a06920_32 *)sub_14104e020(a1->f0x70e0_32);
    if (v1 == NULL) {
        return;
    }
    a1->f0x7a34_64 = 0x42c80000428c0000;
    a1->f0x7a3c_32 = 0x1000000;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x0_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = v2 + v8;
            v10 = *(float_u *)(v9 + 4);
            if (!(70.0f > v10) && !(v10 > 100.0f)) {
                v11 = *(uint32_u *)v9;
                v12 = (uint64_t)v11 & 0xffff;
                if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
                    v13 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120);
                    if (v13 != NULL) {
                        v14 = v13->f0x8_16;
                        v15 = v11 >> 16;
                        v16 = v13->f0x48_16 != 0;
                        if (v15 < v14) {
                            if (((v14 != 0) | v16) != 0) {
                                v17 = (void *)v13->f0x0_64;
                                if (v17 != NULL) {
                                    local_78 = *(uint128_u *)(v17 + (uint64_t)v15 * 52);
                                    sub_141a06b50(a1, 1, &local_78, 0, 0);
                                    if (a1->f0x70e8_32 == a1->f0x70e4_32) goto L_b24;
                                }
                            }
                        }
                    }
                }
            }
            if (v4 == v3) {
                v18 = v3;
                goto continue_b12;
            }
            v18 = v4 + 1;
            for (;;) {
                if (v18 >= v3) {
                    if (v18 == v3) {
                        v18 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) break;
                v18 = v18 + 1;
            }
        continue_b12:
            v8 = (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 16;
            v4 = v18;
        } while (v8 != v6 + 16);
    }
L_b24:
    a1->f0x7a34_64 = 0;
    a1->f0x7a3c_32 = 0;
    return;
}

void sub_141a06b50(struct s_141a06b50_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint8_t v1;
    v256_t v2, v3;
    uint32_t v4;
    uint8_t local_138[76];
    uint8_t local_e8[36];
    uint8_t local_b8[128];

    v1 = a5;
    v2 = concat256_128(ymm0h, xmm0);
    v3 = v_eq32x8(v2, v2);
    *(v256_u *)&local_b8[96] = v3;
    *(v256_u *)&local_b8[64] = v3;
    *(v256_u *)&local_b8[32] = v3;
    *(v256_u *)local_b8 = v3;
    sub_140378510(local_138);
    *(ptr_u *)&local_138[56] = local_b8;
    *(uint32_u *)&local_138[16] = 32;
    if ((uint8_t)a4 != 0) {
        *(uint8_t *)&local_138[40] = *(uint8_t *)&local_138[40] | 8;
        v4 = 0x43480000;
    } else {
        *(uint8_t *)&local_138[44] = *(uint8_t *)&local_138[44] | 0xc;
        v4 = *(uint32_u *)(g_1461684d0 + ((uint64_t)((a1->f0x79c0_8 & 4) == 0) << 2));
    }
    if (v1 != 0) {
        v4 = 0x43480000;
    }
    *(uint32_u *)&local_138[20] = v4;
    *(ptr_u *)&local_138[24] = (void *)sub_142e30ef0;
    *(ptr_u *)&local_138[32] = local_e8;
    *(uint128_t *)local_e8 = *(uint128_t *)a3;
    *(uint32_u *)&local_e8[32] = 0x4cbebc20;
    *(uint128_t *)local_138 = *(uint128_t *)a3;
    if ((uint8_t)sub_140ec5cd0(local_138) != 0) {
        sub_141a06c80(local_b8, *(uint32_u *)&local_138[72], a1, a2, local_e8, (uint8_t)a4);
    }
    return;
}

void sub_141a06c80(void *a1, int32_t a2, struct s_141a06c80_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v7, v8, v9, v13, v16, v17, v19, v22, v23, v46, v49, v51, v52;
    void *v2, *v3, *v4, *v14, *v15, *v20, *v21;
    uint64_t v5, v6, v10, v18, v24, v45;
    struct s_141a06c80_33 *v11;
    uint16_t v12;
    uint128_t v25, v26, v27, v28, v31, v32, v33, v34, v35, v40, v41, v42, v43, v44, v48, v50;
    struct s_141a06c80_34 *v29;
    float v30, v36, v37, v38;
    int32_t v39, v54;
    uint8_t v47;
    struct s_1450cb0e0_0 *v53;
    uint8_t local_18c[4];
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[20];

    if (a2 < 1) {
        return;
    }
    v1 = a3->f0x7a3c_32;
    v2 = (void *)a3 + 0x70ec;
    v3 = (void *)a3 + 0x734c;
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    local_180 = (uint64_t)a3 + 0x70e8;
    local_178 = (uint64_t)a3 + 0x7348;
    v5 = *(uint64_u *)v4;
    local_168 = (uint64_t)a1;
    local_188 = v1;
    local_170 = v5 + 5192;
    local_160 = (uint32_t)a2;
    v6 = 0;
    v7 = v1;
    v8 = a4;
    do {
        if (a3->f0x7c4_32 == a3->f0x7c0_32) {
            return;
        }
        v9 = *(uint32_u *)(a1 + (v6 << 2));
        v10 = (uint64_t)v9 & 0xffff;
        if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_b39;
        v11 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v10 << 3) + 3120);
        if (v11 == NULL) goto continue_b39;
        v12 = v11->f0x48_16;
        if (((v12 != 0) | (v11->f0x8_16 != 0)) != 1) goto continue_b39;
        v13 = v9 >> 16;
        if (v13 >= v12) goto continue_b39;
        v14 = (void *)v11->f0x40_64;
        if (v14 == NULL) goto continue_b39;
        v15 = v14 + (uint64_t)v13 * 44;
        if (v7 != 0x1000000) {
            v16 = *(uint32_u *)local_180;
            if (v16 != 0) {
                v17 = *(uint32_u *)(v15 + 36);
                v18 = 0;
                do {
                    if (*(uint32_u *)(v2 + v18) == v17) goto continue_b39;
                    v18 = v18 + 4;
                } while ((uint64_t)v16 << 2 != v18);
            }
            if (v16 == a3->f0x70e4_32) {
                return;
            }
            v19 = v16;
            v20 = (void *)local_180;
            v21 = v2 + ((uint64_t)v16 << 2);
        } else {
            v22 = *(uint32_u *)local_178;
            if (v22 != 0) {
                v23 = *(uint32_u *)(v15 + 36);
                v24 = 0;
                do {
                    if (*(uint32_u *)(v3 + v24) == v23) goto continue_b39;
                    v24 = v24 + 4;
                } while ((uint64_t)v22 << 2 != v24);
            }
            if (v22 == a3->f0x7344_32) {
                return;
            }
            v19 = v22;
            v20 = (void *)local_178;
            v21 = v3 + ((uint64_t)v22 << 2);
        }
        *(uint32_u *)v20 = v19 + 1;
        *(uint32_u *)v21 = *(uint32_u *)(v15 + 36);
        v25 = *(uint128_u *)v15;
        v26 = *(uint128_u *)(v15 + 12);
        v27 = *(uint128_u *)(v15 + 24);
        v28 = v_fmul32x4(v_fadd32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_14104de60(a3, local_158, 0);
        v29 = (struct s_141a06c80_34 *)a5;
        v30 = v29->f0x18_f32 - as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000))), v30) > 3.0f) goto continue_b39;
        if ((uint8_t)v8 == 0) {
            v31 = v_fmul32x4(v27, v_fsub32x4(*(uint128_t *)local_158, v28));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.0f) goto continue_b39;
        }
        v32 = v_fsub32x4(v25, v26);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32(rsqrtss((uint32_t)v35));
        v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(v36 * v36 * as_f32((uint32_t)v35), -0.5f, 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32)));
        if (4.0f > v37) goto continue_b39;
        *(uint32_u *)local_18c = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
        if (((v37 >= 8.0f) | (uint8_t)v8) == 0 && a3->f0x84_8 != 1) {
            *(uint32_u *)local_18c = 0;
            v38 = 4.0f;
        } else {
            v38 = 6.0f;
        }
        v39 = f32_to_i32_trunc(v37 / v38);
        if (v39 < 1) goto continue_b39;
        v40 = v_fsub32x4(v26, v25);
        local_184 = v39;
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = 1;
        for (;;) {
            *(uint64_u *)local_128 = 0;
            *(uint64_u *)&local_128[8] = 0x1ffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)local_170 == 0) {
                *(uint32_u *)&local_128[16] = 0;
            }
            sub_141a07230(local_158);
            v46 = *(uint32_u *)&local_128[12];
            v47 = a6;
            *(uint32_u *)&local_128[12] = v46 | 0x4000;
            if (v47 != 0) {
                *(uint8_t *)&local_128[17] = *(uint8_t *)&local_128[17] | 2;
            }
            if (*(uint8_t *)local_18c == 0) {
                *(uint128_t *)&local_158[32] = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint32_u *)&local_158[40] = 0;
                v48 = v_fmul32x4(v27, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
                v49 = v8;
            } else {
                *(uint128_t *)&local_158[32] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), 0x3f800000));
                *(uint32_u *)&local_128[12] = v46 | 0x6000;
                v48 = v_fadd32x4(v27, v27);
                v49 = v8;
            }
            v50 = (uint128_t)as_u32(f32_fma(1.0f / (float)v39, v37 * (float)(int32_t)(v45 - 1), 2.0f));
            *(uint128_t *)local_158 = v_fadd32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v25), v48);
            sub_141a072d0(a3, local_158);
            v51 = a3->f0x7c0_32;
            v52 = a3->f0x7c4_32;
            v53 = *(ptr_u *)local_128;
            if (v53 != NULL) {
                sub_1450cb0e0(v53, local_128);
            }
            v54 = local_184;
            v8 = v49;
            a1 = (void *)local_168;
            v7 = local_188;
            if (v52 == v51) break;
            if ((int32_t)v45 < v54) {
                v45 = (uint32_t)(v45 + 1);
            } else {
                break;
            }
        }
    continue_b39:
        v6 = v6 + 1;
    } while (v6 != local_160);
    return;
}

uint128_t sub_141a07230(struct s_141a07230_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (a1->f0x30_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x30_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 48);
        }
        a1->f0x30_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x38_64 = 0x1ffff;
    a1->f0x44_8 = 0;
    a1->f0x48_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 76) = 0xbf80000000000000;
    *(uint64_u *)((void *)a1 + 84) = 0x7f7fffff7f7fffff;
    a1->f0x5c_64 = 0x7f7fffff;
    a1->f0x64_16 = 0;
    return u128(0x7f7fffff7f7fffff, 0xbf80000000000000);
}

void sub_141a072d0(struct s_141a072d0_0 *a1, struct s_141a072d0_1 *a2)
{
    uint32_t v1, v2, v5, v17, v23, v31;
    struct s_141a072d0_33 *v3;
    void *v4, *v15, *v18, *v24, *v33, *v35;
    float v6, v9, v20, v25, v26;
    uint128_t v7, v8, v10, v14, v19, v21, v22, v27, v28, v29, v30;
    uint16_t v11, v13;
    struct s_141a072d0_32 *v12;
    uint64_t v16;
    v256_t v32;
    struct s_1450caf90_0 *v34;
    uint16_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x3c_32;
    if ((v1 >> 16) & 1) {
        v2 = v1;
    } else if (a1->f0x7a50_8 == 1 && a1->f0x7a21_8 == 1) {
        v3 = (struct s_141a072d0_33 *)sub_144f1f810(a1->f0x7a40_32);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            local_98 = *(uint128_t *)a2;
            v4 = (void *)v3->f0x18_64;
            if (v4 == NULL) {
                v2 = v1;
            } else {
                if ((uint8_t)VCALL(v4, 8)(v4, &local_98)   != 0) {
                    return;
                }
                v2 = a2->f0x3c_32;
            }
        }
    } else {
        v2 = v1;
    }
    v5 = v2 | a1->f0x7a3c_32;
    a2->f0x3c_32 = v5;
    v6 = a1->f0x80_f32;
    if (v6 != 0.0f && (v5 & 0x1000000) == 0) {
        sub_14104de60(a1, &local_68, 0);
        v7 = v_fsub32x4(*(uint128_t *)a2, local_68);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = a1->f0x80_f32;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v9 * v9) {
            return;
        }
    }
    a2->f0x65_8 = 0;
    local_78 = *(uint128_t *)a2;
    sub_145206a40(&local_9c, &local_78, 0);
    v11 = local_9c;
    if (v11 != 0xffff && v11 < *(uint16_u *)&g_14a951d10) {
        v12 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v11 << 3));
        if (v12 != NULL) {
            if ((v12->f0xbc_8 & 1) != 0) {
                a2->f0x65_8 = 1;
                if (a1->f0x86_8 != 0) {
                    return;
                }
            }
        }
    }
    if (a1->f0x7a50_8 == 1) {
        v13 = a1->f0x7a08_16;
        if (v13 != 0) {
            v14 = *(uint128_t *)a2;
            v15 = (void *)a1->f0x7a00_64;
            v16 = 0;
            v17 = a2->f0x3c_32;
            do {
                v18 = v15 + v16;
                if ((uint8_t)sub_142e30340((uint8_t)*(uint32_u *)(v18 + 20), a1->f0x7a60_32) == 0) goto continue_b34;
                v19 = v_fsub32x4(v14, *(uint128_u *)v18);
                v20 = *(float_u *)(v18 + 16);
                v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                    v23 = v17 | 0x200000;
                    a2->f0x3c_32 = v23;
                    v17 = v23;
                }
            continue_b34:
                v16 = v16 + 32;
            } while ((uint32_t)v13 << 5 != v16);
        }
    }
    sub_14104de60(a1, &local_88, 0);
    v24 = (void *)a2 + 16;
    *(uint128_t *)v24 = local_88;
    v25 = a1->f0x7a34_f32;
    v26 = a1->f0x7a38_f32;
    if (v25 > 0.0f || v26 > 0.0f) {
        v27 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v24);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (v25 > 0.0f && v25 * v25 > as_f32((uint32_t)v30)) {
            return;
        }
        if (v26 > 0.0f) {
            if (as_f32((uint32_t)v30) > v26 * v26) {
                return;
            }
        }
    }
    v31 = a1->f0x1cd4_32;
    if (v31 == a1->f0x1cd0_32) {
        return;
    }
    a1->f0x1cd4_32 = v31 + 1;
    v32 = *(v256_u *)a2;
    v33 = (void *)a1 + (uint64_t)v31 * 112;
    *(v256_u *)(v33 + 7408) = *(v256_u *)v24;
    *(v256_u *)(v33 + 7392) = v32;
    v34 = (struct s_1450caf90_0 *)a2->f0x30_64;
    v35 = v33 + 7440;
    *(ptr_u *)v35 = v34;
    if (v34 != NULL) {
        sub_1450caf90(v34, v35);
    }
    *(uint64_u *)(v33 + 7448) = a2->f0x38_64;
    *(uint32_u *)(v33 + 7456) = a2->f0x40_32;
    *(v256_u *)(v33 + 7460) = *(v256_u *)((void *)a2 + 68);
    *(uint16_u *)(v33 + 7492) = a2->f0x64_16;
    return;
}

void sub_141a07600(struct s_141a07600_0 *a1, float a2, uint32_t a3)
{
    int32_t v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25;
    float v4;
    uint64_t v5;
    uint32_t v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[20];

    v1 = f32_to_i32_trunc(a2 * 1.5707964f);
    sub_14104de60(a1, &local_158, 0);
    if (v1 < 1) {
        return;
    }
    v2 = local_158;
    v3 = (uint128_t)as_u32(a2);
    v4 = 6.2831855f / (float)v1;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = (uint128_t)as_u32(v4 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_ftosi_rtz32x4(v8);
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v12), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = 0x3f800000;
    v17 = v1;
    do {
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0x1ffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)&local_118[16] = 0;
        }
        sub_141a07230(local_148);
        *(uint128_t *)local_148 = v_fmuladd32x4(v16, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
        *(uint128_t *)&local_148[32] = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)&local_118[12] = *(uint32_u *)&local_118[12] | a3;
        sub_141a072d0(a1, local_148);
        if (a1->f0x7c4_32 == a1->f0x7c0_32) {
            v18 = *(ptr_u *)local_118;
            if (v18 == NULL) break;
            sub_1450cb0e0(v18, local_118);
            break;
        }
        v19 = *(ptr_u *)local_118;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, local_118);
        }
        v20 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v21 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v22 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v23 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v24 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
        v25 = v_fadd32x4(v22, v24);
        v16 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v22), v25, 0, 4, 1, 5), v_shuffle32x4(v16, v25, 2, 1, 5, 7), 2, 1, 4, 6);
        v17 = v17 - 1;
    } while (v17 != 0);
    return;
}
