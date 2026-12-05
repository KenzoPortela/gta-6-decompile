#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452af620.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004850.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140032130.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140068c00.h"
#include "unsorted/140073030.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140233970.h"
#include "unsorted/140302fd0.h"
#include "unsorted/14044dcf0.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a0470.h"
#include "unsorted/1404a0520.h"
#include "unsorted/1404a0560.h"
#include "unsorted/1404a0580.h"
#include "unsorted/1404a0c20.h"
#include "unsorted/1404a2750.h"
#include "unsorted/1404a3100.h"
#include "unsorted/1404a4970.h"
#include "unsorted/1404a4b10.h"
#include "unsorted/14063af30.h"
#include "unsorted/1406ec6c0.h"
#include "unsorted/14079ccc0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140b21a00.h"
#include "unsorted/1430e44d0.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e92910.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f52420.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fb58f0.h"
#include "unsorted/145024890.h"
#include "unsorted/145024b40.h"
#include "unsorted/14522eca0.h"
#include "unsorted/145256ba0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1452af620(void *a1, void *a2, struct s_1452af620_2 *a3)
{
    uint64_t v1, v6, v13, v15, v18, v20, v22, v23, v25, v26, v27, v28;
    struct s_1452af620_32 *v2, *v5;
    struct s_1452af620_33 *v3;
    float v4;
    uint32_t v7, v14, v17, v21, v24;
    int32_t v8, v9;
    int64_t v10;
    void *v11, *v19;
    struct s_1452af620_34 *v12;
    uint128_t v16;
    uint8_t local_2408[48];
    uint128_t local_23d8;
    uint128_t local_23c8;
    uint128_t local_23b8;
    uint128_t local_23a8;
    uint8_t local_2389[89];
    uint8_t local_2330[8];
    uint8_t local_1328[16];
    uint8_t local_1318[2405];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    *(ptr_u *)&local_2408[32] = a2;
    v1 = (uint64_t)local_2389 & 0xfffffffffffffff0;
    *(uint64_u *)local_2330 = 32;
    *(ptr_u *)&local_1328[8] = local_1318;
    *(uint64_u *)local_1328 = 300;
    *(uint8_t *)&local_1318[2404] = 0;
    *(uint32_u *)&local_1318[2400] = 0;
    a3->f0x1378_64 = (uint64_t)local_2330;
    if (v1 != 0) {
        *(ptr_u *)v1 = a3;
    }
    *(ptr_u *)&local_2408[40] = a1;
    *(ptr_u *)&local_2389[65] = (void *)sub_1430f57b0;
    *(ptr_u *)&local_2389[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2389[81] = (void *)sub_140004380;
    if (a3->f0x17_8 != 0) {
        v2 = NULL;
    } else {
        if (a3->f0x14_8 == 1) {
            if (*(uint32_u *)(a3->f0x1b_8 != 0 ? (uint64_t)&g_14a1ed64c : (uint64_t)&g_14a1ea71c) != 0) {
                v3 = (struct s_1452af620_33 *)sub_1404a0520();
                if (v3 != NULL && *(int32_u *)&g_14a210da8 >= 1) {
                    v4 = v3->f0x148_f32;
                    if (*(int32_u *)&g_14a210db8 >= (int32_t)(f32_to_i32_trunc(100.0f / v4) - 1)) {
                        if (v4 > (float)*(int32_u *)&g_14a210dbc * 100.0f / (float)*(int32_u *)&g_14a210db8) {
                            if (a3->f0x1b_8 == 1) {
                                if ((uint8_t)sub_1404a4970() == 0) goto L_b4;
                            }
                            if (a3->f0x22_8 == 1) {
                                a3->f0x1d_8 = 1;
                                v2 = (void *)a3 + 4944;
                                goto L_b7;
                            }
                            if (a3->f0x21_8 == 1) {
                                v2 = (void *)a3 + 4944;
                                local_23a8 = *(uint128_t *)a3;
                                sub_1452afb50(&local_23a8, 1, v2);
                                if ((uint8_t)sub_14522f190(a3->f0x1358_16) != 0) {
                                    a3->f0x1d_8 = 1;
                                    goto L_b7;
                                }
                            } else if ((uint8_t)sub_14522f190(*(uint16_u *)&g_14a1e8a70) != 0) {
                                a3->f0x1d_8 = 1;
                                v2 = (struct s_1452af620_32 *)&g_14a1e8a68;
                                goto L_b7;
                            }
                        }
                    }
                }
            }
        }
    L_b4:
        if (a3->f0x22_8 == 1) {
            v2 = (void *)a3 + 4944;
        } else if (a3->f0x21_8 != 1) {
            v2 = (struct s_1452af620_32 *)&g_14a1e8a18;
        } else {
            v5 = (void *)a3 + 4944;
            local_23b8 = *(uint128_t *)a3;
            v2 = (uint8_t)sub_1452afb50(&local_23b8, 0, v5) != 0 ? v5 : (struct s_1452af620_32 *)&g_14a1e8a18;
        }
    L_b7:
        if ((uint8_t)sub_14522f190(v2->f0x8_16) == 0) goto L_b15;
    }
    sub_140004b40(&g_149f13f48);
    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    sub_1452578f0(local_9b0, &g_149f13f68);
    sub_144d9dab0(&g_149f13f48);
    sub_1452578f0(local_1328, local_9b0);
    *(uint32_u *)&local_9b0[4] = 0;
    v6 = *(uint64_u *)&local_9b0[8];
    if ((uint64_t)local_9a0 != v6 && v6 != 0) {
        sub_144d9c130(v6);
    }
    sub_144e92910(local_1328);
    if (a3->f0x17_8 == 1) {
        if (a3->f0x1b_8 == 0) {
            sub_1452578f0(local_1328, &g_14a1e9438);
        } else {
            sub_1404a4b10(local_1328, 0x80000);
        }
    }
    v7 = *(uint32_u *)&local_1328[4];
    if ((a3->f0x1b_8 & (v7 == 0)) == 0) {
        if (a3->f0x17_8 == 1) {
            v8 = v7 - 1;
            if (v8 < 0) {
                v9 = v7;
            } else {
                v10 = (uint64_t)(uint32_t)v8 + 1;
                v9 = v7;
                for (;;) {
                    v11 = *(ptr_u *)&local_1328[8];
                    v12 = *(ptr_u *)&local_2408[32];
                    v13 = (uint64_t)v11 + (v10 << 3) - 8;
                    v14 = *(uint32_u *)v13;
                    if ((uint32_t)sub_145024890(v12->f0x4_32, v12->f0x8_64, v14) != -1) {
                        v15 = sub_144e929d0(v14);
                        if (v15 != 0) {
                            v16 = *(uint128_t *)(v15 + 48);
                            local_23d8 = *(uint128_t *)(v15 + 64);
                            local_23c8 = v16;
                            if ((uint8_t)sub_1452b0740(a3, &local_23c8, &local_23d8) != 0) goto continue_b49;
                        }
                    }
                    if ((uint32_t)v10 != (uint32_t)v9) {
                        *(uint64_u *)v13 = *(uint64_u *)(v11 + ((uint64_t)(uint32_t)(v9 - 1) << 3));
                        v9 = *(uint32_u *)&local_1328[4];
                    }
                    v17 = v9 - 1;
                    *(uint32_u *)&local_1328[4] = v17;
                    v9 = v17;
                continue_b49:
                    if (v10 > 1) {
                        v10 = v10 - 1;
                    } else {
                        break;
                    }
                }
            }
            if (v9 != 0) {
                v18 = *(uint64_u *)&g_146df5b88;
                v19 = *(ptr_u *)&local_2408[40];
                v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                *(uint64_u *)&g_146df5b88 = v20;
                *(uint32_u *)v19 = *(uint32_u *)(*(uint64_u *)&local_1328[8] + ((uint64_t)f32_to_i32_trunc((float)v9 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff)) << 3));
            }
        } else {
            v21 = v2->f0x1c_32;
            if (v21 != 0) {
                sub_1452b0820(a3, v21, v2->f0x20_64);
                if (*(uint32_u *)&local_2330[4] != 0) {
                    sub_1452aff60(a3->f0x20_8, a3->f0x1378_64);
                    sub_1452b02c0(*(uint64_u *)&local_2408[40], *(uint64_u *)&local_2408[32], a3);
                }
            }
        }
    }
L_b15:
    ((fn_t)*(uint64_u *)&local_2389[65])(v1);
    v22 = *(uint64_u *)&local_2389[81];
    if (v22 != 0) {
        ((fn_t)v22)(v1);
    }
    *(uint32_u *)&local_1328[4] = 0;
    v23 = *(uint64_u *)&local_1328[8];
    if ((uint64_t)local_1318 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)local_1328 = 300;
    *(uint64_u *)&local_1328[8] = 0;
    v24 = *(uint32_u *)&local_2330[4];
    if (v24 == 0) {
        return;
    }
    v25 = 0;
    do {
        v26 = (uint64_t)local_2408 + v25;
        *(uint64_u *)(v26 + 280) = 16;
        *(uint32_u *)(v26 + 268) = 0;
        v27 = v26 + 272;
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        *(uint32_u *)(v26 + 264) = 0;
        *(uint64_u *)v27 = 0;
        v25 = v25 + 128;
    } while ((uint64_t)v24 << 7 != v25);
    return;
}

int8_t sub_1452afb50(void *a1, uint8_t a2, struct s_1452afb50_2 *a3)
{
    uint32_t v1, v4, v6, v7;
    struct s_1452afb50_34 *v2;
    struct class_146354540 *v3;
    uint16_t v5;
    uint64_t v8;
    uint16_t local_246;
    uint8_t local_244[12];
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    v1 = (uint32_t)a2 | 0xbe;
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[80] = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = *(uint64_u *)(g_14ab76d40 + (uint64_t)v1 * 12);
    v2 = (struct s_1452afb50_34 *)sub_1452afc90(local_238);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct class_146354540 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 190);
    if (v3 == NULL) {
        return 0;
    }
    local_246 = 256;
    v4 = *(uint32_u *)(class_146354540__vf1(v3) + 8);
    sub_1404a0470(v4, &local_246);
    v5 = local_246;
    v6 = *(uint32_u *)&g_14a1e8a10;
    v7 = *(uint32_u *)&g_14a1e8a14;
    *(uint16_u *)local_244 = v5;
    *(uint32_u *)&local_244[4] = v7;
    *(uint32_u *)&local_244[8] = v6;
    if (a3->f0x8_16 != v5 || a3->f0xc_32 != v7 || a3->f0x10_32 != v6) {
        v8 = sub_1452afcd0((void *)a3 + 8, local_244);
        return v8;
    }
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}

void *sub_1452afc90(struct s_145024b40_0 *a1)
{
    uint8_t local_20[17];

    *(uint64_u *)&local_20[8] = 0;
    *(uint8_t *)&local_20[16] = 1;
    *(ptr_u *)local_20 = (void *)&g_146546250;
    sub_145024b40(a1, local_20);
    return *(ptr_u *)&local_20[8];
}

int8_t sub_1452afcd0(struct s_1452afcd0_0 *a1, struct s_1452afcd0_1 *a2)
{
    uint32_t v1, v11, v15, v17, v18, v20, v21, v23;
    uint64_t v2, v4, v7, v8, v14, v22;
    struct s_1452afcd0_32 *v3;
    void *v5, *v6, *v9, *v12, *v13, *v16, *v19, *v24;
    uint8_t v10, v25;
    uint8_t local_51;

    if (a1->f0x0_16 != a2->f0x0_16 || a1->f0x4_32 != a2->f0x4_32 || a1->f0x8_32 != a2->f0x8_32) {
        v1 = a2->f0x8_32;
        a1->f0x8_32 = v1;
        v2 = a2->f0x0_64;
        a1->f0x0_64 = v2;
        a1->f0x14_32 = 0;
        v3 = *(ptr_u *)&g_14a1e89d8;
        if (v3->f0x8_16 <= (uint16_t)v2) {
            return 1;
        }
        v4 = v3->f0x0_64;
        v5 = (void *)(v4 + (uint64_t)(uint16_t)v2 * 24);
        v6 = v5 + 12;
        if (*(uint32_u *)v6 == 0) {
            return 1;
        }
        v7 = 0;
        v8 = 0;
        do {
            v9 = (void *)(v7 * 88 + *(uint64_u *)(v5 + 16));
            v10 = (uint8_t)sub_1452afec0(v9, a1->f0x4_32 * 12 + a1->f0x8_32);
            if (v10 >= 6) {
                v11 = *(uint32_u *)(v9 + 12);
                if (v11 != 0) {
                    v12 = *(ptr_u *)&g_14a9ec8e0;
                    v13 = *(ptr_u *)(v9 + 16);
                    local_51 = v10;
                    v14 = 0;
                    v15 = 0;
                    do {
                        v16 = v13 + v14;
                        v17 = *(uint32_u *)v16;
                        if (v17 != 0 && *(uint8_t *)(v16 + 4) != 0) {
                            v15 = v15 + (~(uint32_t)sub_1452afef0(v12, 2, v17) >> 31);
                        }
                        v14 = v14 + 56;
                    } while ((uint64_t)v11 * 56 != v14);
                    if (v15 != 0) {
                        v18 = (uint32_t)sub_1452afeb0(a1->f0x0_16, (uint32_t)v7);
                        if ((uint32_t)v8 != a1->f0x10_32) {
                            v19 = (void *)a1->f0x18_64;
                        } else {
                            v20 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                            v19 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4));
                            v21 = a1->f0x14_32;
                            if (v21 != 0) {
                                memcpy(v19, a1->f0x18_64, ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4));
                            }
                            v22 = a1->f0x18_64;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            a1->f0x18_64 = (uint64_t)v19;
                            a1->f0x10_32 = v20;
                            v8 = a1->f0x14_32;
                        }
                        v23 = v8 + 1;
                        a1->f0x14_32 = v23;
                        if (v19 == NULL) {
                            v4 = v23;
                            goto continue_b9;
                        }
                        v24 = v19 + (uint64_t)(uint32_t)v8 * 24;
                        *(uint32_u *)v24 = v18;
                        *(ptr_u *)(v24 + 8) = v9;
                        *(uint8_t *)(v24 + 16) = v10;
                        v4 = v23;
                        goto continue_b9;
                    }
                }
            }
            v4 = (uint32_t)v8;
        continue_b9:
            v7 = v7 + 1;
            v8 = (uint32_t)v4;
        } while (v7 < *(uint32_u *)v6);
        v25 = 1;
    } else {
        v25 = 0;
    }
    return v25;
}

int32_t sub_1452afeb0(uint16_t a1, uint32_t a2)
{
    return ((uint32_t)a1 << 6) + a2;
}

int32_t sub_1452afec0(struct s_1452afec0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    if (a2 > 11) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_10[8] = a1->f0x50_32;
        *(uint64_u *)local_10 = a1->f0x48_64;
        v1 = *(uint8_t *)(local_10 + a2);
    }
    return v1;
}

int32_t sub_1452afef0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7;
    uint16_t v2;
    struct s_1452afef0_32 *v3, *v5;
    uint64_t v4, v6;
    bool v8;
    uint32_t v9;

    v1 = a1 + (uint64_t)a2 * 56;
    v2 = *(uint16_u *)(v1 + 64);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)(v1 + 56);
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 3);
        v8 = *(uint32_u *)v7 >= a3;
        v4 = v8 ? v6 : ~v6 + v4;
        v5 = (struct s_1452afef0_32 *)(v8 ? (uint64_t)v5 : (uint64_t)v7 + 8);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v2 << 3) || v5->f0x0_32 != a3) {
        v9 = 0xffffffff;
    } else {
        v9 = v5->f0x4_32;
    }
    return v9;
}

void sub_1452aff60(uint8_t a1, struct s_1452aff60_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v4, v26, v27, v33;
    uint64_t v2, v5, v8, v12, v15, v19, v22, v28, v29, v35, v38, v39, v40, v41, v42, v43, v44;
    void *v3, *v7, *v9, *v11, *v17, *v21, *v24, *v30, *v31, *v34;
    int32_t v6, v20, v23, v25, v36, v45;
    float v10, v13, v14, v16, v18;
    struct s_1452aff60_32 *v32;
    uint8_t v37, v46;
    uint8_t local_108[48];
    uint8_t local_d8[128];

    v1 = a2->f0x4_32;
    *(ptr_u *)&local_108[32] = (void *)a2 + 8;
    v2 = (uint64_t)v1 << 7;
    v3 = (void *)a2 + v2 + 8;
    if (v1 == 0) {
        if ((a1 & 1) != 0) {
            sub_1404a0c20(*(uint64_u *)&local_108[32], v3, v1);
        } else {
            sub_1404a3100(*(uint64_u *)&local_108[32], v3, v1);
        }
    } else {
        v4 = a2->f0x1978_32;
        if (v4 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = (void *)a2 + v5;
                *(float_u *)(v7 + 20) = f32_fma(-(1.0f / (float)(int64_t)(uint64_t)v4), (float)*(int32_u *)(v7 + 36), *(float_u *)(v7 + 28));
                *(uint32_u *)(v7 + 24) = 0xbf800000;
                v6 = v6 + *(uint32_u *)(v7 + 32);
                v5 = v5 + 128;
            } while (v2 != v5);
        } else {
            v8 = 0;
            v6 = 0;
            do {
                v9 = (void *)a2 + v8;
                *(uint32_u *)(v9 + 20) = *(uint32_u *)(v9 + 28);
                *(uint32_u *)(v9 + 24) = 0xbf800000;
                v6 = v6 + *(uint32_u *)(v9 + 32);
                v8 = v8 + 128;
            } while (v2 != v8);
        }
        if ((a1 & 1) == 0) {
            v10 = 1.0f / (float)(int64_t)(uint64_t)(v4 + 1);
            v11 = *(ptr_u *)&local_108[32];
            v12 = 0;
            do {
                v13 = *(float_u *)(v11 + 20);
                v14 = (float)(int32_t)(*(uint32_u *)(v11 + 28) + 1);
                v15 = 0;
                v16 = 0.0f;
                do {
                    if (v12 != v15) {
                        v17 = (void *)a2 + v15;
                        v18 = as_f32((uint32_t)(insert128(xmm7, as_u32(f32_fma(-v10, (float)*(int32_u *)(v17 + 36), *(float_u *)(v17 + 28))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v16 = v18 + v16;
                    }
                    v15 = v15 + 128;
                } while (v2 != v15);
                *(float_u *)(v11 + 16) = v16 + as_f32(as_u32(f32_fma(-v10, v14, v13)) & 0x7fffffff);
                v11 = v11 + 128;
                v12 = v12 + 128;
            } while (v11 != v3);
            sub_1404a3100(*(uint64_u *)&local_108[32], v3, v1);
        } else {
            v19 = *(uint64_u *)&g_146df5b88;
            v20 = 0;
            do {
                v19 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                v21 = (void *)a2 + 32;
                v22 = 0;
                v23 = f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v19 & 0x7fff));
                for (;;) {
                    v24 = v21 - 8;
                    if (!(0.0f > *(float_u *)v24)) goto continue_b13;
                    v25 = *(uint32_u *)v21;
                    if (v1 - 1 != v22) {
                        if (v23 > v25) {
                            v23 = v23 - v25;
                            goto continue_b13;
                        }
                    }
                    *(float_u *)v24 = (float)v20;
                    v6 = v6 - v25;
                    break;
                continue_b13:
                    v22 = v22 + 1;
                    if (v1 == v22) break;
                    v21 = v21 + 128;
                }
                v26 = v20 + 1;
                v20 = v26;
            } while ((uint32_t)v20 != v1);
            *(uint64_u *)&g_146df5b88 = v19;
            sub_1404a0c20(*(uint64_u *)&local_108[32], v3, v1);
        }
    }
    v27 = a2->f0x4_32;
    if (v27 == 0) {
        return;
    }
    v28 = 0;
    v29 = *(uint64_u *)&g_146df5b88;
    do {
        v30 = *(ptr_u *)&local_108[32];
        *(uint32_u *)&local_108[40] = 16;
        v31 = v30 + (v28 << 7);
        v32 = *(ptr_u *)v31;
        v33 = v32->f0xc_32;
        if (v33 == 0) {
            *(uint32_u *)(v31 + 60) = 0;
        } else {
            v34 = (void *)(v32->f0x10_64 + 4);
            v35 = 0;
            v36 = 0;
            do {
                v37 = *(uint8_t *)v34;
                v38 = v35 + 1;
                v36 = v36 + (uint32_t)v37;
                *(uint64_u *)(local_108 + (v35 << 3) + 48) = ((uint64_t)v37 << 32) + v35;
                v34 = v34 + 56;
                v35 = v38;
            } while (v33 != v35);
            *(uint32_u *)&local_108[44] = v33;
            *(uint32_u *)(v31 + 60) = v33;
            v39 = v33;
            v40 = 0;
            v41 = (uint64_t)local_d8;
            do {
                v42 = (uint32_t)v39;
                v29 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                if (v40 >= v42) {
                    v39 = v42;
                    goto continue_b32;
                }
                v43 = v41;
                v44 = v40;
                v45 = f32_to_i32_trunc((float)v36 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v29 & 0x7fff));
                for (;;) {
                    v46 = *(uint8_t *)(v43 + 4);
                    if ((uint32_t)v39 - 1 == v44) break;
                    if (v45 < v46) break;
                    v44 = v44 + 1;
                    if ((uint32_t)v39 == (uint32_t)v44) {
                        v39 = v42;
                        goto continue_b32;
                    }
                    v43 = v43 + 8;
                    v45 = v45 - (uint32_t)v46;
                }
                v36 = v36 - (uint32_t)v46;
                *(uint32_u *)(v31 + (v40 << 2) + 64) = *(uint32_u *)v43;
                if ((uint32_t)v44 != v40) {
                    sub_144fb5ac0(v43, local_d8 + (v40 << 3));
                    v39 = *(uint32_u *)&local_108[44];
                } else {
                    v39 = v42;
                }
            continue_b32:
                v40 = v40 + 1;
                v41 = v41 + 8;
            } while (v40 < v39);
            *(uint64_u *)&g_146df5b88 = v29;
        }
        v28 = v28 + 1;
    } while (v28 != v27);
    return;
}

void sub_1452b02c0(uint64_t a1, uint64_t a2, struct s_1452b02c0_2 *a3)
{
    struct s_1452b02c0_32 *v1;
    uint32_t v2, v5, v7, v13, v21, v22, v23, v24, v27, v29, v33, v34, v35, v38, v39, v40;
    void *v3;
    uint64_t v4, v6, v8, v11, v12, v15, v17, v18, v19, v20, v30, v36, v37;
    struct s_1452b02c0_33 *v9;
    struct s_1452b02c0_34 *v10;
    struct s_1452b02c0_35 *v14;
    uint16_t v16;
    struct s_1452b02c0_36 *v25;
    struct s_1452b02c0_37 *v26;
    struct s_1452b02c0_38 *v28;
    uint128_t v31;
    struct s_1452b02c0_39 *v32;
    uint32_t local_404;
    uint32_t local_400;
    uint32_t local_3fc;
    uint8_t local_3f8[8];
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3dc[52];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[32];
    uint8_t local_368[768];

    v1 = (struct s_1452b02c0_32 *)a3->f0x1378_64;
    *(uint64_u *)&local_3dc[44] = a2;
    local_3f0 = a1;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1 + 8;
    local_400 = 0xffff4000;
    local_404 = 0x3fffff;
    *(uint64_u *)local_3f8 = 0;
    *(ptr_u *)&local_3dc[12] = v1;
    *(ptr_u *)&local_3dc[4] = v3;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = v4 << 7;
        if (v4 != 0 && 0.0f > *(float_u *)(v3 + v6 + 12)) {
            if ((*(uint8_t *)local_3f8 & 1) != 0) {
                if (a3->f0x1c_8 == 1) {
                    *(uint32_u *)local_3f0 = local_404;
                    v7 = local_400;
                    a3->f0x24_32 = (uint16_t)v7;
                    a3->f0x28_32 = v7 < 0xffff0000 ? v7 >> 16 : 0xffffffff;
                    v8 = (uint64_t)v3 + ((uint64_t)((uint32_t)v4 - 1) << 7) + 28;
                    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                    break;
                }
            }
        }
        v9 = v3 + v6;
        v10 = (struct s_1452b02c0_34 *)v9->f0x0_64;
        if (v10->f0xc_32 == 0) goto continue_b31;
        *(uint64_u *)&local_3dc[20] = v4;
        local_3e8 = (uint64_t)v9;
        v11 = 0;
        do {
            v12 = *(uint32_u *)((void *)v9 + (v11 << 2) + 64);
            *(uint64_u *)&local_3dc[28] = v11;
            v13 = *(uint32_u *)(v10->f0x10_64 + v12 * 56);
            v14 = (struct s_1452b02c0_35 *)sub_1400bf900(v13);
            if (v14 == NULL) goto continue_b24;
            v15 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, v13);
            *(uint64_u *)&local_388[24] = 64;
            local_3fc = v15;
            v16 = v14->f0x18_16;
            if (v16 == 0) goto continue_b24;
            v17 = *(uint64_u *)&g_146df5b88;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            v19 = ((uint32_t)v18 & 0x7fff) % v16;
            *(uint64_u *)&local_3dc[36] = v19;
            local_3e0 = v19 + v16;
            v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
            *(uint64_u *)&g_146df5b88 = v20;
            v21 = 0;
            v22 = v16;
            do {
                if (((uint8_t)v20 & 0x10) != 0) {
                    v23 = ((uint32_t)*(uint64_u *)&local_3dc[36] + v21) % v16;
                } else {
                    v23 = (int32_t)(local_3e0 - v21) % v16;
                }
                sub_144f52420((uint64_t)v23 * 72 + v14->f0x10_64, local_3dc);
                v24 = *(uint32_u *)local_3dc;
                if (a3->f0x1b_8 == 1) {
                    if ((uint32_t)sub_145024890(v1->f0x100c_32, v1->f0x1010_64, v24) == -1) goto continue_b16;
                }
                v25 = *(ptr_u *)&local_3dc[44];
                if ((uint32_t)sub_145024890(v25->f0x4_32, v25->f0x8_64, v24) == -1) goto continue_b16;
                v26 = (struct s_1452b02c0_37 *)sub_144e929d0(v24);
                if (a3->f0x1310_32 == 0) {
                    if ((uint8_t)sub_1404a0560(a3->f0x132c_32, v26->f0x2c_32) != 0) {
                        v27 = *(uint32_u *)&local_388[28];
                        v28 = (struct s_1452b02c0_38 *)local_3e8;
                        v29 = local_3fc << 16;
                        *(uint32_u *)&local_388[28] = v27 + 1;
                        v30 = (uint64_t)local_368 + (uint64_t)v27 * 12;
                        *(uint32_u *)(v30 + 4) = v24;
                        *(uint32_u *)v30 = v28->f0x8_16 | v29;
                        *(uint128_t *)local_388 = *(uint128_t *)a3;
                        *(uint32_u *)(v30 + 8) = (uint32_t)sub_1404a0580(v24, local_388);
                        v1 = *(ptr_u *)&local_3dc[12];
                    }
                } else {
                    v31 = *(uint128_t *)((void *)v26 + 48);
                    local_3a8 = *(uint128_t *)((void *)v26 + 64);
                    local_398 = v31;
                    if ((uint8_t)sub_1452b0740(a3, &local_398, &local_3a8) != 0) {
                        v32 = (struct s_1452b02c0_39 *)local_3e8;
                        v33 = local_3fc;
                        *(uint32_u *)local_3f0 = v24;
                        a3->f0x24_32 = v32->f0x8_32;
                        a3->f0x28_32 = v33;
                        v32->f0x1c_32 = v32->f0x1c_32 + 1;
                        v1->f0x1978_32 = v1->f0x1978_32 + 1;
                        return;
                    }
                }
            continue_b16:
                v21 = v21 + 1;
                v22 = v22 - 1;
            } while (v22 != 0);
            v34 = *(uint32_u *)&local_388[28];
            v9 = (struct s_1452b02c0_33 *)local_3e8;
            if (v34 > 1) {
                sub_1404a2750(local_368, local_368 + (uint64_t)v34 * 12, v34);
                v35 = *(uint32_u *)&local_388[28];
            } else {
                v35 = v34;
            }
            v4 = *(uint64_u *)&local_3dc[20];
            if (v35 != 0) {
                if ((!(v9->f0xc_f32 >= 0.0f) & (v4 != 0)) == 1) {
                    v36 = (uint64_t)local_368;
                    v37 = v35;
                    for (;;) {
                        if (*(float_u *)(v36 + 8) >= 10000.0f) goto L_b37;
                        if ((*(uint8_t *)local_3f8 & 1) == 0) {
                            v38 = *(uint32_u *)v36;
                            v39 = *(uint32_u *)(v36 + 4);
                            local_400 = v38;
                            local_404 = v39;
                            *(uint64_u *)local_3f8 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
                        }
                        if (v37 == 1) break;
                        v36 = v36 + 12;
                        v37 = v37 - 1;
                    }
                    v10 = (struct s_1452b02c0_34 *)v9->f0x0_64;
                    goto continue_b24;
                }
                v36 = (uint64_t)local_368;
            L_b37:
                *(uint32_u *)local_3f0 = *(uint32_u *)(v36 + 4);
                v40 = *(uint32_u *)v36;
                a3->f0x24_32 = (uint16_t)v40;
                a3->f0x28_32 = v40 < 0xffff0000 ? v40 >> 16 : 0xffffffff;
                v9->f0x1c_32 = v9->f0x1c_32 + 1;
                v1->f0x1978_32 = v1->f0x1978_32 + 1;
                return;
            }
            v10 = (struct s_1452b02c0_34 *)v9->f0x0_64;
        continue_b24:
            v11 = *(uint64_u *)&local_3dc[28] + 1;
        } while (v11 < v10->f0xc_32);
        v5 = v1->f0x4_32;
    continue_b31:
        v4 = v4 + 1;
        if (v4 >= v5) {
            return;
        }
        v3 = *(ptr_u *)&local_3dc[4];
    }
    v1->f0x1978_32 = v1->f0x1978_32 + 1;
    return;
}

int8_t sub_1452b0740(struct s_1452b0770_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    return sub_1452b0770(a1, &local_18);
}

int8_t sub_1452b0770(struct s_1452b0770_0 *a1, void *a2)
{
    float v1, v4;
    uint128_t v2, v3, v5, v7;
    uint32_t v6;

    v1 = a1->f0x1318_f32;
    v2 = *(uint128_u *)((void *)a1 + 4892);
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x1314_f32;
    v5 = v_fcmp_olt32x4(0, v2);
    if (!(v1 > 0.0f)) {
        v6 = movemask32x4(v5);
        if ((uint8_t)v6 == 0 && !(v4 > 0.0f)) {
            return 1;
        }
    }
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v1)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v1), v3)) & 1) != 0 || (v7 = v_shuffle32x4(v3, v3, 2, 1, 4, 6), (uint8_t)movemask32x4(v5 & v_shuffle32x4(v_fcmp_olt32x4(v7, v2), v_fcmp_olt32x4(v2, v7), 4, 1, 2, 3)) != 0)) {
        return 0;
    }
    if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v4)) & v_fcmp_olt32x4((uint128_t)as_u32(v4), v_shuffle32x4(v3, v3, 1, 1, 3, 3))) & 1) != 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_1452b0820(struct s_1452b0820_0 *a1, uint32_t a2, struct s_1452b0820_2 *a3)
{
    uint32_t v1, v8, v14, v17, v20, v21, v24, v27, v28, v35, v36, v37, v38, v39, v40, v41, v44, v45, v48,
        v49, v50, v51, v52, v55, v56, v57, v61, v62, v63, v65, v66, v68, v69, v74;
    struct s_1452b0820_32 *v2;
    struct s_1452b0820_33 *v3;
    void *v4, *v6, *v10, *v11, *v16, *v42, *v46, *v54, *v64;
    uint8_t v5;
    uint64_t v7, v9, v12, v13, v15, v23, v53, v58, v59, v60, v73, v80, v82;
    int32_t v18;
    uint16_t v19;
    bool v22, v25, v30, v34, v67, v72, v75, v76, v79;
    int64_t v26, v29, v31, v32, v33, v70, v71, v77, v78;
    uint128_t v43, v47;
    struct s_1452b0820_37 *v81;
    uint8_t local_d8[96];

    v1 = a1->f0x1310_32;
    if (v1 != 2) {
        if (v1 != 0) {
            if (v1 != 1) {
                *(uint32_u *)&local_d8[12] = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                v2 = NULL;
            } else {
                v2 = (struct s_1452b0820_32 *)&g_147f4b650;
                *(uint32_u *)&local_d8[12] = 0;
            }
        } else {
            v2 = (struct s_1452b0820_32 *)&g_14a210dd0;
            *(uint32_u *)&local_d8[12] = 0;
        }
    } else {
        v2 = (struct s_1452b0820_32 *)&g_1498e6bb0;
        *(uint32_u *)&local_d8[12] = 0;
    }
    *(uint64_u *)&local_d8[24] = a1->f0x1378_64;
    v3 = (struct s_1452b0820_33 *)sub_1401a2a90((void *)a1 + 4912, 0xc703db5f);
    *(uint8_t *)&local_d8[11] = (uint8_t)(uint64_t)v3;
    if (a2 == 0) {
        return (uint64_t)v3;
    }
    v4 = *(ptr_u *)&local_d8[24];
    *(ptr_u *)&local_d8[56] = a1;
    *(ptr_u *)&local_d8[48] = (void *)v2 + 16;
    *(ptr_u *)&local_d8[80] = (void *)a3 + (uint64_t)a2 * 24;
    v3 = v4 + 8;
    *(ptr_u *)&local_d8[40] = v3;
    do {
        if (*(uint8_t *)&local_d8[11] != 0) {
            v3 = (struct s_1452b0820_33 *)a3->f0x8_64;
            if (v3->f0x47_8 != 0) goto continue_b9;
        }
        v5 = a3->f0x10_8;
        if ((a1->f0x1e_8 & (v5 < 6)) != 0) {
            v3 = (struct s_1452b0820_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v5);
            goto continue_b9;
        }
        v6 = *(ptr_u *)&local_d8[40];
        v7 = *(uint64_u *)&local_d8[24] + 4;
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 << 7;
        *(uint32_u *)v7 = v8 + 1;
        v10 = v6 + v9;
        *(uint128_u *)(v10 + 40) = 0;
        v11 = v10 + 56;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)v11 = 16;
        *(uint64_u *)&local_d8[16] = v9;
        v3 = (struct s_1452b0820_33 *)a3->f0x8_64;
        *(ptr_u *)v10 = v3;
        *(uint32_u *)(v10 + 8) = a3->f0x0_32;
        *(uint32_u *)(v10 + 24) = v5;
        *(float_u *)(v10 + 20) = (float)(int32_t)(uint32_t)v5 * 0.01f;
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        *(uint32_u *)(v10 + 32) = (uint32_t)v13 & 0x7fff;
        *(uint64_u *)(v10 + 12) = 0xbf80000000000000;
        *(uint32_u *)(v10 + 28) = 0;
        if (a1->f0x20_8 != 0) goto continue_b9;
        v14 = v3->f0xc_32;
        if (((v14 == 0) | *(uint8_t *)&local_d8[12]) != 0) goto continue_b9;
        v15 = *(uint64_u *)&local_d8[16] + *(uint64_u *)&local_d8[40];
        v3 = (struct s_1452b0820_33 *)v3->f0x10_64;
        *(ptr_u *)&local_d8[72] = a3;
        *(uint64_u *)&local_d8[16] = v15;
        *(ptr_u *)&local_d8[64] = (void *)v3 + (uint64_t)v14 * 56;
        do {
            v16 = *(ptr_u *)&g_14a9ec8e0;
            v17 = v3->f0x0_32;
            *(ptr_u *)&local_d8[88] = v3;
            v18 = (uint32_t)sub_1452afef0(v16, 2, v17);
            *(uint32_u *)&local_d8[36] = v18;
            if (v18 < 0) goto continue_b46;
            v19 = *(uint16_u *)(*(uint64_u *)&local_d8[16] + 8);
            v20 = v2->f0x0_32;
            for (;;) {
            continue_b16:
                if ((v20 & 0x1ff0000) == 0) {
                    v21 = v2->f0x0_32;
                    v22 = v20 == v21;
                    v2->f0x0_32 = v22 ? v20 + 1 : v21;
                    if (v22) break;
                    v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                } else {
                    v23 = v20;
                    v24 = v2->f0x0_32;
                    v25 = v20 == v24;
                    v2->f0x0_32 = v25 ? v20 + 256 : v24;
                    if (v20 != v24) {
                        v20 = v25 ? v23 : (uint64_t)v24;
                        continue;
                    }
                    v26 = v2->f0x8_64;
                    v27 = ((uint32_t)v2->f0x8_64 >> 7) & 0xffffff;
                    v28 = v27;
                    while (v28 != 0) {
                        if (v26 < 4294967296) {
                            pause();
                            v26 = v2->f0x8_64;
                        } else {
                            v29 = v2->f0x8_64;
                            v30 = v26 == v29;
                            v2->f0x8_64 = v30 ? v26 + -4294967296 : v29;
                            v31 = v30 ? v26 : v29;
                            if (v26 == v31) {
                                v20 = v23;
                                goto continue_b16;
                            }
                            v26 = v31;
                        }
                        v28 = v28 - 1;
                    }
                    v32 = v2->f0x8_64;
                    do {
                        *(uint64_u *)local_d8 = v32;
                        for (; v32 <= 4294967295; v32 = *(uint64_u *)local_d8) {
                            if ((uint8_t)sub_140006180((void *)v2 + 8, 1, local_d8) != 0) {
                                v20 = v23;
                                goto continue_b16;
                            }
                        }
                        v33 = v2->f0x8_64;
                        v34 = v32 == v33;
                        v2->f0x8_64 = v34 ? v32 + -4294967296 : v33;
                        v32 = v34 ? v32 : v33;
                    } while (*(uint64_u *)local_d8 != (uint64_t)v32);
                    v20 = v23;
                }
            }
            v35 = v2->f0x20_32;
            if (v35 == 0) {
                v36 = 0;
            } else {
                v37 = *(uint32_u *)&local_d8[36];
                v38 = v19 | (v37 << 16);
                v39 = ((uint16_t)v37 ^ v38) * 0x85ebca6b;
                v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                v41 = (v40 >> 16) ^ v40;
                v42 = (void *)v2->f0x30_64;
                v43 = (uint8_t)v41 & 0x7f;
                v44 = v41 >> 7;
                for (;;) {
                    v45 = v44 & (v35 - 1);
                    v46 = v42 + (uint64_t)v45 * 5392;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v48 != 0) {
                        v49 = (uint16_t)v48;
                        do {
                            v50 = ctz32(v49);
                            v51 = *(uint32_u *)(v46 + 16 + (uint64_t)v50 * 336);
                            if (v51 == -49152 || v51 != v38) goto continue_1452b0e08;
                            v52 = (v45 << 4) | v50;
                            if (v52 == -1) {
                                v36 = 0;
                                goto break_b44;
                            }
                            v53 = (uint64_t)(v50 & 0xf) * 336 + ((uint64_t)v42 + (uint64_t)(v52 >> 4) * 5392);
                            v54 = *(ptr_u *)(v53 + 48);
                            v55 = *(uint32_u *)(v53 + 32) << 4;
                            if (v55 == 0) {
                                v56 = 0;
                            } else {
                                v56 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 144 + (v56 & 0xf)))) break;
                                    v57 = v56 + 1;
                                    if (v55 == v57) {
                                        v56 = v55;
                                        break;
                                    }
                                    v56 = v57;
                                }
                            }
                            v58 = (uint64_t)v55 * 9;
                            v59 = (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3);
                            if (v59 == v58) {
                                v36 = 0;
                                goto break_b44;
                            }
                            v36 = 0;
                            v60 = v59 + 16;
                            for (;;) {
                                if (v56 == v55) {
                                    v61 = v55;
                                    goto continue_b62;
                                }
                                v61 = v56 + 1;
                                for (;;) {
                                    if (v61 < v55) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v61 >> 4) * 144 + (v61 & 0xf)))) break;
                                    } else if (v61 == v55) {
                                        v61 = v55;
                                        break;
                                    }
                                    v61 = v61 + 1;
                                }
                            continue_b62:
                                v36 = v36 + *(uint32_u *)(v54 + v60 + 4);
                                v60 = (uint64_t)(v61 >> 4) * 144 + ((uint64_t)(v61 & 0xf) << 3) + 16;
                                if (v60 == v58 + 16) goto break_b44;
                                v56 = v61;
                            }
                        continue_1452b0e08:
                            v62 = (v49 - 1) & v49;
                            v49 = v62;
                        } while (v49 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                        v36 = 0;
                        break;
                    }
                    v44 = v45 + 1;
                }
            }
        break_b44:
            v63 = v2->f0x0_32 - 1;
            v2->f0x0_32 = v63;
            v64 = *(ptr_u *)&local_d8[48];
            if ((uint8_t)v63 == 0) {
                if ((v63 & 0xff0000) == 0) {
                    if ((v63 & 0xff00) != 0) {
                        v65 = v2->f0x0_32;
                        for (;;) {
                            v66 = v2->f0x0_32;
                            v67 = v65 == v66;
                            v2->f0x0_32 = v67 ? v65 & 0xffff00ff : v66;
                            v68 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                            if (v65 != v66) {
                                v65 = v68;
                            } else {
                                break;
                            }
                        }
                        v69 = (v68 >> 8) & 0xff;
                        if (v69 != 0) {
                            v70 = v2->f0x8_64;
                            *(uint64_u *)local_d8 = v70;
                            for (;;) {
                                if (v70 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)v2 + 8, v69, local_d8) != 0) break;
                                    v70 = *(uint64_u *)local_d8;
                                } else {
                                    v71 = v2->f0x8_64;
                                    v72 = v70 == v71;
                                    v2->f0x8_64 = v72 ? v70 + ((uint64_t)v69 << 32) : (uint64_t)v71;
                                    v70 = v72 ? v70 : v71;
                                    if (*(uint64_u *)local_d8 == (uint64_t)v70) break;
                                    *(uint64_u *)local_d8 = v70;
                                }
                            }
                        }
                    }
                } else {
                    v73 = v63;
                    for (;;) {
                        if (((uint32_t)v73 & 0xff0000) == 0) break;
                        v74 = v2->f0x0_32;
                        v75 = (uint32_t)v73 == v74;
                        v2->f0x0_32 = v75 ? (uint32_t)(v73 - 0x10000) : v74;
                        v76 = (uint32_t)v73 != v74;
                        if (v76) {
                            v73 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                        } else {
                            v77 = *(uint64_u *)v64;
                            for (;;) {
                                *(uint64_u *)local_d8 = v77;
                                for (;;) {
                                    if (v77 > -1) {
                                        v78 = *(uint64_u *)v64;
                                        v79 = v77 == v78;
                                        *(uint64_u *)v64 = v79 ? v77 + 4294967296 : v78;
                                        v77 = v79 ? v77 : v78;
                                        if (*(uint64_u *)local_d8 == (uint64_t)v77) goto break_b59;
                                        break;
                                    }
                                    v80 = sub_1400062d0(v64, 1, local_d8);
                                    v64 = *(ptr_u *)&local_d8[48];
                                    if ((uint8_t)v80 != 0) goto break_b59;
                                    v77 = *(uint64_u *)local_d8;
                                }
                            }
                        }
                    break_b59:
                        if (!v76) break;
                    }
                }
            }
            v81 = *(ptr_u *)&local_d8[24];
            a3 = *(ptr_u *)&local_d8[72];
            v82 = *(uint64_u *)&local_d8[16] + 28;
            *(uint32_u *)v82 = *(uint32_u *)v82 + v36;
            v81->f0x1978_32 = v81->f0x1978_32 + v36;
        continue_b46:
            a1 = *(ptr_u *)&local_d8[56];
            v3 = (struct s_1452b0820_33 *)(*(uint64_u *)&local_d8[88] + 56);
        } while ((uint64_t)v3 != *(uint64_u *)&local_d8[64]);
    continue_b9:
        a3 = (void *)a3 + 24;
    } while ((uint64_t)a3 != *(uint64_u *)&local_d8[80]);
    return (uint64_t)v3;
}
