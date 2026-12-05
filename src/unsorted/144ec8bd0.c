#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013e80.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040870.h"
#include "unsorted/1400461f0.h"
#include "unsorted/14006d200.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/14006e820.h"
#include "unsorted/14006e840.h"
#include "unsorted/14006e880.h"
#include "unsorted/14006e910.h"
#include "unsorted/14006e940.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/14006ef90.h"
#include "unsorted/14006feb0.h"
#include "unsorted/14006ff20.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140103a80.h"
#include "unsorted/14010a630.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/1406edae0.h"
#include "unsorted/140793c00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c32770.h"
#include "unsorted/140e6cf60.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/1413476d0.h"
#include "unsorted/141a52150.h"
#include "unsorted/1422b2820.h"
#include "unsorted/14479beb0.h"
#include "unsorted/144ab1950.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da45d0.h"
#include "unsorted/144da5740.h"
#include "unsorted/144dac930.h"
#include "unsorted/144dacc50.h"
#include "unsorted/144dacd30.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eca4e0.h"
#include "unsorted/144ece9d0.h"
#include "unsorted/144ed89c0.h"
#include "unsorted/144f43dd0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/145026220.h"
#include "unsorted/14502fd00.h"
#include "unsorted/1450467f0.h"
#include "unsorted/145069f10.h"
#include "unsorted/145072460.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451e6d40.h"
#include "unsorted/1452c8460.h"
#include "unsorted/145551a40.h"
#include "unsorted/145f294a0.h"

void sub_144ec8bd0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    struct s_144ec8c90_0 *v4;

    v1 = *(uint32_u *)&g_1493f360c;
    *(uint32_u *)&g_1493f360c = v1 + 1;
    if (v1 >= *(uint32_u *)&g_1499f7024) {
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_1499f7028;
    do {
        v4 = (struct s_144ec8c90_0 *)sub_144ec8c40(*(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)v2 << 3)) + 156));
        if (v4 != NULL) {
            sub_144ec8c90(v4);
            v3 = *(ptr_u *)&g_1499f7028;
        }
        v5 = *(uint32_u *)&g_1493f360c;
        *(uint32_u *)&g_1493f360c = v5 + 1;
        v2 = v5;
    } while (v2 < *(uint32_u *)&g_1499f7024);
    return;
}

void *sub_144ec8c40(uint32_t a1)
{
    uint16_t v1;
    struct s_144ec8c40_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 22) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x168_64 + v2->f0x160_64);
        }
    }
    return NULL;
}

void sub_144ec8c90(struct s_144ec8c90_0 *a1)
{
    void *v1, *v4, *v14, *v16, *v20;
    uint64_t v2, v3, v5, v10, v15, v21, v27;
    uint32_t v6, v8, v13, v19, v25;
    struct s_144ec8c90_33 *v7;
    uint8_t v9, v23;
    struct s_144ec8c90_34 *v11;
    struct s_144ec8c90_37 *v12;
    uint16_t v17;
    struct s_144ec8c90_39 *v18;
    struct s_144ec8c90_35 *v22;
    struct s_144ec8c90_36 *v24;
    struct s_144ec8c90_41 *v26;
    uint8_t local_64[20];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 152);
    if (v2 != (uint64_t)sub_144da4a20) {
        v3 = ((fn_t)v2)(v1);
    } else {
        v3 = sub_144da4a20(v1);
    }
    v4 = v1 + 156;
    v5 = sub_144e25990(*(uint32_u *)v4) + 24;
    *(uint64_u *)&local_64[12] = *(uint64_u *)v5;
    sub_144ec91c0(v1);
    v6 = *(uint32_u *)v4;
    v7 = (struct s_144ec8c90_33 *)sub_144e34680(v6);
    if (v7 == NULL) {
        v8 = v6;
        v9 = 0;
    } else {
        v10 = v7->f0x10_64;
        *(ptr_u *)&local_64[4] = a1;
        if (v10 == 0) {
            v8 = v6;
            v9 = 0;
        } else {
            v11 = (struct s_144ec8c90_34 *)sub_144e68150(v6);
            local_48 = 0;
            local_50 = 0;
            if ((uint8_t)sub_14006ff20(v1, &local_48, &local_50) != 0) {
                v12 = (struct s_144ec8c90_37 *)local_48;
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    v9 = 0;
                } else {
                    v14 = (void *)v12->f0x8_64;
                    v15 = 0;
                    v9 = 0;
                    do {
                        *(uint32_u *)local_64 = 0xffffffff;
                        v16 = v14 + v15;
                        if ((uint8_t)sub_14006feb0(*(uint64_u *)v3, *(uint32_u *)v16, local_64) == 0) goto continue_b19;
                        v17 = *(uint16_u *)(v16 + 8);
                        if (v17 == 0 || !(v11->f0x504_f32 > (float)(int32_t)(uint32_t)v17)) {
                            sub_144ec8f40(*(uint64_u *)(*(uint64_u *)&local_64[12] + 368), *(uint32_u *)local_64, 2);
                            *(uint8_t *)(v16 + 10) = 1;
                            v9 = 1;
                        }
                    continue_b19:
                        v15 = v15 + 12;
                    } while (((uint64_t)v13 << 2) + ((uint64_t)v13 << 3) != v15);
                }
                v18 = (struct s_144ec8c90_39 *)local_50;
                v19 = v18->f0x4_32;
                if (v19 != 0) {
                    v20 = (void *)v18->f0x8_64;
                    v21 = 0;
                    for (;;) {
                        *(uint32_u *)local_64 = 0xffffffff;
                        if ((uint8_t)sub_14006feb0(*(uint64_u *)v3, *(uint32_u *)(v20 + v21), local_64) != 0) {
                            sub_144ec8f40(*(uint64_u *)(*(uint64_u *)&local_64[12] + 368), *(uint32_u *)local_64, 2);
                            v9 = 1;
                        }
                        v21 = v21 + 4;
                        if ((uint64_t)v19 << 2 == v21) break;
                    }
                }
            } else {
                v9 = 0;
            }
            v8 = *(uint32_u *)v4;
        }
        a1 = *(ptr_u *)&local_64[4];
    }
    v22 = (struct s_144ec8c90_35 *)sub_14006e7f0(v8, 0x9a9f9dd0);
    if (v22 != NULL) {
        sub_144ec9730(v22->f0x10_64, 0);
    }
    v23 = *(uint8_t *)(v1 + 48);
    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
    v25 = (uint32_t)(((uint64_t)v1 - v24->f0x0_64) / v24->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v23 << 4)) + ((uint64_t)(v25 >> 5) << 2)) >> (v25 & 0x1f)) & 1) {
        if ((uint8_t)sub_144ec8f50(*(uint32_u *)v4) != 0) {
            sub_144eca420(v1);
        }
    }
    sub_144ed8a30(*(uint64_u *)v5);
    sub_144ec9430(a1->f0x8_64);
    if ((v9 & 1) != 0) {
        v26 = *(ptr_u *)&g_14a210c48;
        v27 = sub_144e68150(*(uint32_u *)v4);
        sub_14006e820(*(uint64_u *)(v26->f0x440_64 + 128), v27);
    }
    return;
}

void sub_144ec8f40(struct s_144ec8fa0_0 *a1, int32_t a2, uint8_t a3)
{
    if (a1 != NULL) {
        sub_144ec8fa0(a1, (uint32_t)a2, a3); return;
    }
    return;
}

int8_t sub_144ec8f50(uint32_t a1)
{
    struct s_144ec8f50_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_144ec8f50_32 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x140_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x138_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v3 + (v4 << 2)) != 0;
            v1 = (struct s_144ec8f50_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v5);
            if ((((uint64_t)v2 - 1 == v4) | v5) == 1) {
                return (uint64_t)v1;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}

void sub_144ec8fa0(struct s_144ec8fa0_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_144ec8fa0_0 *v1;
    struct s_144ec8fa0_33 *v2;
    uint64_t v3;
    int32_t v4, v5, v7, v10, v12, v15;
    uint32_t v6, v9, v11, v14;
    int64_t v8, v13;
    uint8_t local_3c[4];

    for (;;) {
        v1 = (struct s_144ec8fa0_0 *)a1->f0x4a0_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    v2 = *(ptr_u *)(a1->f0x100_64 + 416);
    if ((int32_t)v2->f0x1d4_32 <= a2) {
        return;
    }
    sub_144ec9110(a1, (uint32_t)a2, a3);
    v3 = sub_144ec90d0(v2, (uint32_t)a2, local_3c);
    v4 = v2->f0x1d4_32;
    v5 = a2 + 1;
    if (v5 >= v4) {
        return;
    }
    if (a3 != 2) {
        v6 = v5;
        v7 = v4;
        for (;;) {
            v8 = v6;
            for (;;) {
                v9 = (uint32_t)sub_144da5a50(v2, v8);
                if (v9 == -1) break;
                if (v9 == (uint32_t)a2) {
                    sub_144ec9110(a1, v6, a3);
                    v7 = v2->f0x1d4_32;
                    break;
                }
                v8 = v9;
            }
            v10 = v6 + 1;
            if (v10 >= v7) {
                return;
            }
            v6 = v10;
        }
    }
    v11 = v5;
    v12 = v4;
    do {
        if (*(uint16_u *)(v2->f0x18_64 + 108) > a2) {
            if ((uint32_t)sub_144ec90d0(v2, v11, local_3c) != (uint32_t)v3) break;
        }
        v13 = v11;
        for (;;) {
            v14 = (uint32_t)sub_144da5a50(v2, v13);
            if (v14 == -1) break;
            if (v14 == (uint32_t)a2) {
                sub_144ec9110(a1, v11, 2);
                v12 = v2->f0x1d4_32;
                break;
            }
            v13 = v14;
        }
        v15 = v11 + 1;
        v11 = v15;
    } while ((int32_t)v11 < v12);
    return;
}

int32_t sub_144ec90d0(struct s_144ec90d0_0 *a1, int32_t a2, void *a3)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint16_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 24) + 108);
        v5 = v3 + v4;
        if (v5 > a2) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return 0xffffffff;
        }
        v3 = v5;
    }
    *(uint32_u *)a3 = v4 + a2 - v5;
    return v2;
}

uint64_t sub_144ec9110(struct s_144ec9110_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v7;
    struct s_144dacd30_0 *v2;
    struct s_144ec9110_33 *v3, *v4;
    uint64_t v5, v6, v10;
    uint8_t v8, v9;

    v1 = (void *)((uint64_t)a2 * 6 + a1->f0x1c8_64);
    v2 = *(ptr_u *)(a1->f0x100_64 + 416);
    if (v2 == NULL) {
        v3 = (struct s_144ec9110_33 *)a1->f0x468_64;
        if (v3 == NULL) {
            v4 = (struct s_144ec9110_33 *)a1->f0x4a0_64;
            if (v4 != NULL) {
                v2 = *(ptr_u *)(v4->f0x100_64 + 416);
            } else {
                v2 = NULL;
            }
        } else {
            v2 = *(ptr_u *)(v3->f0x100_64 + 416);
        }
    }
    v5 = sub_144dacd30(v2, a2);
    v6 = sub_144dacd10(v1, (uint8_t)v5);
    v7 = v1 + 5;
    v8 = *(uint8_t *)v7;
    if ((v8 & a3) == 0) {
        v9 = v8 | a3;
        *(uint8_t *)v7 = v9;
        v10 = (v6 & 0xffffffffffffff00) | v9;
    } else {
        v10 = (v6 & 0xffffffffffffff00) | v8;
    }
    if ((uint8_t)v5 == 0) {
        return sub_144f43dd0(v2, a2);
    }
    return v10;
}

void sub_144ec91c0(struct s_144ec91c0_0 *a1)
{
    uint64_t v1, v2, v10, v11, v14, v15, v16;
    uint32_t v3, v5, v7, v8, v9, v13, v18, v20;
    struct s_144ec91c0_33 *v4;
    void *v6, *v12, *v21;
    struct s_1400746e0_0 *v17;
    uint128_t v19;
    uint64_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_78[48];

    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (v1 != (uint64_t)class_1462e6510__vf21) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_1462e6510__vf21((struct class_1462e6510 *)a1);
    }
    v3 = a1->f0x9c_32;
    local_c0 = v2;
    if ((uint8_t)sub_144ece9d0(v3) == 0) {
        return;
    }
    v4 = *(ptr_u *)(sub_144e34680(v3) + 16);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x88_32;
    v6 = (void *)v4->f0x90_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 1040 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (v8 & 0xf) << 6;
    v11 = (uint64_t)(v8 >> 4) * 1040 + v10;
    if (v11 == (uint64_t)(v5 & 0xfffffff) * 1040) {
        return;
    }
    v12 = v6 + (v11 + 16);
    do {
        v13 = *(uint32_u *)v12;
        if (v13 != 0) {
            v14 = *(uint64_u *)(a1->f0x0_64 + 648);
            if (v14 != (uint64_t)class_1462e6510__vf81) {
                v15 = ((fn_t)v14)(a1, v10, v11);
            } else {
                v15 = class_1462e6510__vf81((struct class_1462e6510 *)a1);
            }
            if ((uint8_t)v15 != 0) {
                v16 = *(uint64_u *)(a1->f0x0_64 + 168);
                if (v16 != (uint64_t)class_1462e6510__vf21) {
                    v17 = (struct s_1400746e0_0 *)((fn_t)v16)(a1);
                } else {
                    v17 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
                }
                sub_14006e840(v17, local_b8, v13);
                if (*(uint8_t *)local_b8 != 0) {
                    v18 = *(uint32_u *)&local_b8[4];
                    if (v18 != -1) {
                        sub_145026220(local_c0, v18, local_b8);
                        v19 = *(uint128_t *)&local_b8[32];
                        *(v256_u *)local_78 = *(v256_u *)local_b8;
                        *(uint128_t *)&local_78[32] = v19;
                        sub_14006e880(v4, v13, local_78);
                    }
                }
            }
        }
        if (v8 == v7) {
            v20 = v7;
            goto continue_b27;
        }
        v20 = v8 + 1;
        for (;;) {
            if (v20 >= v7) {
                if (v20 == v7) {
                    v20 = v7;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v20 >> 4) * 1040 + (v20 & 0xf)))) break;
            v20 = v20 + 1;
        }
    continue_b27:
        v11 = (v20 & 0xf) << 6;
        v10 = (uint64_t)(v4->f0x88_32 & 0xfffffff) * 1040 + v4->f0x90_64;
        v21 = v6 + (uint64_t)(v20 >> 4) * 1040 + v11;
        v12 = v21 + 16;
        v8 = v20;
    } while ((uint64_t)v21 != v10);
    return;
}

void sub_144ec9430(uint64_t a1)
{
    void *v1, *v2;
    struct s_144ec9430_32 *v3, *v5;
    struct s_144ec9430_33 *v4;
    uint8_t v6, v10, v11, v12, v13, v19, v23;
    uint64_t v7, v9, v14, v18, v22;
    uint32_t v8;
    uint128_t v15, v16, v17, v21;
    int32_t v20, v24;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)&g_146c30c50 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab760c8;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == v2) {
        if ((uint8_t)sub_14506c6b0(sub_144eb3780(*(uint32_u *)(v2 + 156))) == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_14ab56e38;
        v4 = (struct s_144ec9430_33 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = NULL;
            v6 = 0;
        } else if ((uint8_t)sub_14501bf10(v4) == 0) {
            v5 = NULL;
            v6 = 0;
        } else {
            v7 = sub_14096afb0(v4->f0x38_32, v4->f0x544_32, 0);
            v8 = v4->f0x4e4_32;
            v5 = (struct s_144ec9430_32 *)(v8 != 0x7755e70d ? (uint64_t)0 : 0xdeadbeef);
            if ((uint8_t)sub_14006ebb0(v3, &local_88) == 0) {
                v6 = 0;
            } else {
                v9 = sub_145073a20();
                v6 = v9;
                if ((uint8_t)sub_14006ea60(v2, *(uint32_u *)&g_146c30c68, &local_78, *(uint32_u *)&g_146c30c5c, *(uint32_u *)&g_146c30c60) != 0) {
                    v10 = v8 == 0x7755e70d;
                    v11 = *(uint8_t *)&g_146c30c8c ^ (uint8_t)v9;
                    v12 = (uint8_t)v7 | v11;
                    v13 = v10 | v12;
                    if ((((uint8_t)v9 | v13) & 1) != 0) {
                        if ((uint8_t)v9 != 0) {
                            local_88 = *(uint128_t *)(g_14a94bca0 + (int64_t)(int32_t)sub_145551a40() * 1840);
                            if (v12 != 1) {
                                v6 = 1;
                            } else {
                                v14 = sub_145551a40();
                                v15 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(g_14a94bc90 + (int64_t)(int32_t)v14 * 1840) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
                                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.707f;
                            }
                        } else {
                            v6 = 0;
                        }
                        v17 = local_88;
                        v18 = *(uint32_u *)&g_146c30c68;
                        v19 = (~v11 & (*(uint64_u *)&g_146c30c80 == (uint64_t)v3)) | v10;
                        local_58 = local_78;
                        local_68 = v17;
                        sub_14006ef90(v2, v18, &local_68, &local_58, v19);
                        if (v13 == 0) {
                            v20 = *(uint32_u *)&g_146c30c88;
                            *(uint32_u *)&g_146c30c88 = v20 + 1;
                            v5 = v20 < *(int32_u *)&g_146c30c64 ? NULL : v3;
                        }
                    } else {
                        v21 = local_88;
                        v22 = *(uint32_u *)&g_146c30c68;
                        v23 = *(uint64_u *)&g_146c30c80 == (uint64_t)v3;
                        local_58 = local_78;
                        local_68 = v21;
                        sub_14006ef90(v2, v22, &local_68, &local_58, v23);
                        v6 = 0;
                        v24 = *(uint32_u *)&g_146c30c88;
                        *(uint32_u *)&g_146c30c88 = v24 + 1;
                        v5 = v24 < *(int32_u *)&g_146c30c64 ? NULL : v3;
                    }
                }
            }
        }
        if (v5 == NULL && *(uint64_u *)&g_146c30c80 != 0) {
            *(uint32_u *)&g_146c30c88 = 0;
            *(uint64_u *)&g_146c30c70 = 0;
            *(uint64_u *)((void *)&g_146c30c70 + 8) = 0x3f80000000000000;
        }
        v1 = *(ptr_u *)&g_14ab760c8;
        *(ptr_u *)&g_146c30c80 = v5;
        *(uint8_t *)&g_146c30c8c = v6;
    }
    if (v1 == NULL) {
        if (*(uint64_u *)&g_146c30c80 != 0) {
            *(uint32_u *)&g_146c30c88 = 0;
            *(uint64_u *)&g_146c30c70 = 0;
            *(uint64_u *)((void *)&g_146c30c70 + 8) = 0x3f80000000000000;
        }
        *(uint64_u *)&g_146c30c80 = 0;
        *(uint8_t *)&g_146c30c8c = 0;
    }
    return;
}

void sub_144ec9730(struct s_144ec9730_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v12, v14, v18, v21;
    struct s_144ec9730_32 *v2;
    void *v4;
    uint32_t v5, v7, v8, v9, v10, v11, v19, v20;
    struct s_144ec9730_35 *v6;
    struct s_144ec9730_36 *v13;
    float v15;
    uint128_t v16;
    uint8_t v17, v24;
    struct s_144ec9730_38 *v22;
    struct s_144dacb30_0 *v23;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint8_t local_2f8[24];
    uint8_t local_2d8[32];
    uint8_t local_2b8[48];
    uint8_t local_288[16];
    uint8_t local_278[512];

    *(ptr_u *)&local_288[8] = local_278;
    *(uint64_u *)local_288 = 64;
    v1 = a1->f0x8_64;
    *(uint128_t *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[16] = 0;
    *(uint128_u *)&local_2b8[24] = 0;
    *(uint64_u *)&local_2b8[40] = 0;
    sub_140178040(local_2b8, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    sub_144ec9ae0(&g_149e482b0, local_2b8, local_288, 1);
    sub_144ec9ae0(&g_149e48c38, local_2b8, local_288, 1);
    sub_1450467f0(a1, local_2d8);
    v2 = *(ptr_u *)&local_2d8[16];
    v3 = sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
    v4 = *(ptr_u *)&local_288[8];
    v5 = *(uint32_u *)&local_288[4];
    local_300 = v3;
    if (v5 != 0) {
        v6 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2b8[24] + 32) + 248);
        v7 = (int16_t)v6->f0x4e4_16;
        v8 = (int16_t)v6->f0x0_16;
        local_308 = (int16_t)v6->f0x4_16;
        v9 = (int16_t)v6->f0x2_16;
        local_30c = v7;
        v10 = (int16_t)v6->f0xbe_16;
        v11 = (int16_t)v6->f0xc0_16;
        local_304 = v8;
        local_310 = v9;
        local_314 = v10;
        local_318 = v11;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v4 + v12);
            v14 = v13->f0x8_64;
            if (v14 == 0) {
                v14 = *(uint64_u *)(v13->f0x0_64 + 16) + 8;
            }
            v15 = v13->f0x10_f32 / *(float_u *)v14;
            if (v15 > 1.0f) {
                v16 = 0x3f800000;
            } else {
                v16 = (uint128_t)as_u32(v15);
            }
            v17 = v_fcmp_uge32x4((uint128_t)as_u32(v15), 0) & v_fcmp_oeq32x4(v16, 0x3f800000);
            if ((v17 & 1) == 0 && a2 == 0) goto continue_b8;
            sub_14006e940(*(uint64_u *)&local_2d8[16], *(uint64_u *)&local_2d8[24], local_2f8, v13->f0x0_64, 0);
            if (*(uint64_u *)&local_2f8[8] != 0 && *(uint64_u *)&local_2f8[16] != 0) {
                v18 = sub_1452c8460(local_2f8);
                v19 = (uint32_t)sub_14006e9a0(local_300, (uint32_t)v18);
                if (v19 != -1) {
                    if (v19 != local_304 && v19 != local_308 && v19 != local_30c && v19 != local_310 && v19 != local_314 && v19 != local_318) {
                        v20 = v19;
                        goto L_b19;
                    }
                }
                v21 = sub_14006eaf0(local_300, (uint32_t)v18);
                if ((uint32_t)v21 == -1) goto L_b23;
                if ((uint32_t)sub_14006eaf0(local_300, (uint32_t)v21) != -1 || (uint32_t)v21 == local_304 || (uint32_t)v21 == local_308 || (uint32_t)v21 == local_30c || (uint32_t)v21 == local_310 || (uint32_t)v21 == local_314) goto L_b23;
                if ((uint32_t)v21 == local_318) goto L_b23;
                v20 = v21;
            L_b19:
                v22 = (struct s_144ec9730_38 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
                if (v22 != NULL) {
                    v23 = (struct s_144dacb30_0 *)v22->f0x170_64;
                    v24 = (uint8_t)sub_14006e910(v23, v20, 8);
                    if (v24 != 0 || ((v17 ^ 1) & 1) != 0) {
                        if (((v17 | ~v24) & 1) == 0) {
                            sub_140c32770(v23, v20, 8);
                        }
                    } else {
                        sub_144ec8f40(v23, v20, 8);
                    }
                }
            }
        L_b23:
        continue_b8:
            v12 = v12 + 8;
        } while ((uint64_t)v5 << 3 != v12);
        v4 = *(ptr_u *)&local_288[8];
    }
    *(uint32_u *)&local_288[4] = 0;
    if ((void *)local_278 != v4 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_144ec9ae0(void *a1, struct s_144ec9ae0_1 *a2, struct s_144ec9b40_3 *a3, uint8_t a4)
{
    uint8_t local_21;
    uint8_t local_20[32];

    local_21 = a4;
    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145f294a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144ec9b40(a1, a2, a2->f0x20_64 + 328, a3, local_20);
    return;
}

void sub_144ec9b40(void *a1, struct s_144ec9b40_1 *a2, struct s_144ec9b40_2 *a3, struct s_144ec9b40_3 *a4, uint64_t a5)
{
    struct s_144ec9b40_35 *v1;
    struct s_144ec9b40_32 *v2;
    void *v3, *v8, *v12, *v22, *v38, *v52, *v54, *v55, *v61, *v62;
    uint64_t v4, v15, v16, v17, v32, v33, v48, v49, v50, v53, v56, v57, v63;
    struct s_144ec9b40_33 *v5;
    struct s_144ec9b40_34 *v6;
    uint32_t v7, v9, v10, v13, v14, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v34, v36, v37,
        v40, v41, v42, v43, v44, v45, v46, v47, v58, v59, v60;
    bool v11;
    uint128_t v19, v23, v35, v39;
    uint8_t v51;

    v1 = (struct s_144ec9b40_35 *)a5;
    v2 = (struct s_144ec9b40_32 *)sub_14502fd00(a2->f0x20_64);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v3 = (void *)a4 + 16;
    v4 = a3->f0x8_64;
    do {
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)a1;
        if (v6->f0x8_32 != 0x8451f94f) {
            if (v6->f0xc_32 == 1) {
                v7 = v6->f0x24_32;
                if (v7 < v2->f0x14_32) {
                    v8 = (void *)(v2->f0x18_64 + (uint64_t)v7 * 12);
                    if ((*(uint8_t *)(v8 + 8) & 1) == 0) goto L_b39;
                }
            } else {
                v9 = v6->f0x24_32;
                v10 = v2->f0x0_32;
                v11 = v10 == 0;
                if (v11) {
                    v12 = (void *)v2->f0x8_64;
                    v13 = v10 << 4;
                } else {
                    v14 = v5->f0x0_32;
                    v15 = ((uint64_t)v14 << 32) | v9;
                    v16 = ((v14 >> 1) ^ v15) * 0xff51afd7ed558ccd;
                    v12 = (void *)v2->f0x8_64;
                    v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                    v18 = (v17 >> 33) ^ v17;
                    v19 = (uint8_t)v18 & 0x7f;
                    v20 = v18 >> 7;
                    for (;;) {
                        v21 = v20 & (v10 - 1);
                        v22 = v12 + (uint64_t)v21 * 400;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            for (;;) {
                                v26 = ctz32(v25);
                                if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 24) == v15) {
                                    v27 = v26 | (v21 << 4);
                                    if (v27 == -1) {
                                        v13 = v10 << 4;
                                        goto L_b17;
                                    }
                                    v28 = v10 << 4;
                                    if (v27 == v28) {
                                        v13 = v27;
                                        goto L_b17;
                                    }
                                    v13 = v27;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b17;
                                        v29 = v13 + 1;
                                        if (v28 == v29) {
                                            v13 = v28;
                                            goto L_b17;
                                        }
                                        v13 = v29;
                                    }
                                }
                                v30 = (v25 - 1) & v25;
                                if (v30 == 0) break;
                                v25 = v30;
                            }
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                    v13 = v10 << 4;
                }
            L_b17:
                if (v11) {
                    v31 = v10 << 4;
                } else {
                    v32 = (uint64_t)v9 * 0xff51afd7ed558ccd;
                    v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
                    v34 = (v33 >> 33) ^ v33;
                    v35 = (uint8_t)v34 & 0x7f;
                    v36 = v34 >> 7;
                    for (;;) {
                        v37 = v36 & (v10 - 1);
                        v38 = v12 + (uint64_t)v37 * 400;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v40 != 0) {
                            v41 = (uint16_t)v40;
                            for (;;) {
                                v42 = ctz32(v41);
                                if (*(uint64_u *)(v38 + 16 + (uint64_t)v42 * 24) == v9) {
                                    v43 = v42 | (v37 << 4);
                                    if (v43 == -1) {
                                        v31 = v10 << 4;
                                        goto L_b33;
                                    }
                                    v44 = v10 << 4;
                                    if (v43 == v44) {
                                        v31 = v44;
                                        goto L_b33;
                                    }
                                    v45 = v43;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf)))) {
                                            v31 = v45;
                                            goto L_b33;
                                        }
                                        v46 = v45 + 1;
                                        v45 = v46;
                                    } while (v44 != v45);
                                    v31 = v44;
                                    goto L_b33;
                                }
                                v47 = (v41 - 1) & v41;
                                if (v47 == 0) break;
                                v41 = v47;
                            }
                        }
                        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                        v36 = v37 + 1;
                    }
                    v31 = v10 << 4;
                }
            L_b33:
                v48 = (uint64_t)(v10 & 0xfffffff) * 400;
                v49 = (uint64_t)(v13 >> 4) * 400;
                v50 = (v13 & 0xf) * 24 + v49;
                v51 = 1;
                v52 = v12 + v50;
                if (v50 != v48 && ((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v52 + 28)) & 0xf) == 0) {
                    v51 = *(uint8_t *)(v52 + 32);
                }
                v53 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24;
                if (v53 + 16 != v48 + 16) {
                    v54 = v12 + v53;
                    if (((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v54 + 28)) & 0xf) != 0) {
                        v8 = NULL;
                    } else if ((*(uint8_t *)(v54 + 32) & 1) != 0) {
                        v8 = NULL;
                    } else {
                        v8 = v54 + 24;
                    }
                } else {
                    v8 = NULL;
                }
                if ((v51 & 1) == 0) {
                    v8 = v52 + 24;
                    goto L_b39;
                }
                if (v8 != NULL) goto L_b39;
            }
        }
        v8 = (void *)sub_144eca090(v6, a2->f0x8_64, v5->f0x10_64);
        if (v8 == NULL) goto continue_b3;
    L_b39:
        v55 = (void *)v1->f0x0_64;
        v56 = v1->f0x8_64;
        if (v55 == NULL) {
            v57 = ((fn_t)v56)(v8);
        } else {
            if (v56 == (uint64_t)sub_145f294a0) {
                if (*(uint8_t *)v8 != *(uint8_t *)v55) goto continue_b3;
                goto L_b42;
            }
            v57 = ((fn_t)v56)(v55, v8);
        }
        if ((uint8_t)v57 == 0) goto continue_b3;
    L_b42:
        v58 = a4->f0x4_32;
        if (v58 == a4->f0x0_32) {
            v59 = (v58 < 2 ? 1 : v58 >> 1) + v58;
            if (v59 < 65) {
                v60 = v58;
                v61 = v3;
            } else {
                v61 = (void *)sub_144d9c140(8, (uint64_t)v59 << 3);
                v60 = a4->f0x4_32;
            }
            if (v60 != 0) {
                memcpy(v61, a4->f0x8_64, (uint64_t)v60 << 3);
            }
            v62 = (void *)a4->f0x8_64;
            if (((v62 == NULL) | (v3 == v62)) == 0) {
                sub_144d9c130(v62);
            }
            a4->f0x8_64 = (uint64_t)v61;
            a4->f0x0_32 = v59;
            v63 = a4->f0x4_32;
        } else {
            v63 = v58;
            v61 = (void *)a4->f0x8_64;
        }
        a4->f0x4_32 = v63 + 1;
        *(uint64_u *)(v61 + ((uint64_t)(uint32_t)v63 << 3)) = v4;
    continue_b3:
        v4 = v4 + 32;
    } while (v4 != ((uint64_t)a3->f0x4_32 << 5) + a3->f0x8_64);
    return;
}

void *sub_144eca090(struct s_144eca090_0 *a1, struct s_144eca090_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v35, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48;
    uint64_t v3, v10, v11, v15, v16, v17, v33, v34, v49, v50, v51, v54;
    uint8_t v4, v52;
    bool v13;
    void *v14, *v22, *v39, *v53, *v55, *v56;
    uint128_t v19, v23, v36, v40;

    if (a1->f0x8_32 == 0x8451f94f) {
        return (void *)a1 + 20;
    }
    if (a3 == NULL) {
        v1 = a1->f0x24_32;
        if (a1->f0xc_32 == 1) {
            v2 = v1;
            goto L_b52;
        }
        v3 = (uint64_t)a2 + ((uint64_t)(v1 >> 5) << 2) + 136;
        v4 = v1 & 0x1f;
        v5 = 0;
        v6 = v1;
        v7 = 0;
    } else {
        v8 = a1->f0x24_32;
        if (a1->f0xc_32 == 1) {
            v2 = v8;
            goto L_b52;
        }
        v9 = v8 & 0x1f;
        v10 = v8 >> 5 << 2;
        v3 = (uint64_t)a2 + v10 + 136;
        v4 = v9;
        v5 = lshr32(*(uint32_u *)(a3 + v10 + 112), (uint8_t)v9) & 1;
        v6 = v8;
        v7 = *(uint32_u *)a3;
    }
    if ((((*(uint32_u *)v3 >> (v4 & 0x1f)) & 1) | v5) == 0) {
        return (void *)a1 + 20;
    }
    v11 = v6;
    v12 = a2->f0x58_32;
    v13 = v12 == 0;
    if (v13) {
        v14 = (void *)a2->f0x60_64;
    } else {
        v14 = (void *)a2->f0x60_64;
        v15 = ((uint64_t)v7 << 32) | v6;
        v16 = ((v7 >> 1) ^ v15) * 0xff51afd7ed558ccd;
        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v18 = (v17 >> 33) ^ v17;
        v19 = (uint8_t)v18 & 0x7f;
        v20 = v18 >> 7;
        for (;;) {
            v21 = v20 & (v12 - 1);
            v22 = v14 + (uint64_t)v21 * 400;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                for (;;) {
                    v26 = ctz32(v25);
                    if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 24) == v15) {
                        v27 = v26 | (v21 << 4);
                        if (v27 == -1) goto break_b17;
                        v28 = v12 << 4;
                        if (v27 == v28) {
                            v29 = v27;
                        } else {
                            v29 = v27;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                                v30 = v29 + 1;
                                if (v28 == v30) {
                                    v29 = v28;
                                    break;
                                }
                                v29 = v30;
                            }
                        }
                        if (!v13) goto L_b24;
                        v31 = v12 << 4;
                        goto L_b34;
                    }
                    v32 = (v25 - 1) & v25;
                    if (v32 == 0) break;
                    v25 = v32;
                }
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b17:
    v29 = v12 << 4;
    if (v12 == 0) {
        v31 = v12 << 4;
        goto L_b34;
    }
L_b24:
    v33 = v11 * 0xff51afd7ed558ccd;
    v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
    v35 = (v34 >> 33) ^ v34;
    v36 = (uint8_t)v35 & 0x7f;
    v37 = v35 >> 7;
    for (;;) {
        v38 = v37 & (v12 - 1);
        v39 = v14 + (uint64_t)v38 * 400;
        v40 = *(uint128_t *)v39;
        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v41 != 0) {
            v42 = (uint16_t)v41;
            for (;;) {
                v43 = ctz32(v42);
                if (*(uint64_u *)(v39 + 16 + (uint64_t)v43 * 24) == v11) {
                    v44 = v43 | (v38 << 4);
                    if (v44 == -1) {
                        v31 = v12 << 4;
                        goto L_b34;
                    }
                    v45 = v12 << 4;
                    if (v44 == v45) {
                        v31 = v45;
                        goto L_b34;
                    }
                    v46 = v44;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) {
                            v31 = v46;
                            goto L_b34;
                        }
                        v47 = v46 + 1;
                        v46 = v47;
                    } while (v45 != v46);
                    v31 = v45;
                    goto L_b34;
                }
                v48 = (v42 - 1) & v42;
                if (v48 == 0) break;
                v42 = v48;
            }
        }
        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
        v37 = v38 + 1;
    }
    v31 = v12 << 4;
L_b34:
    v49 = (uint64_t)(v12 & 0xfffffff) * 400;
    v50 = (uint64_t)(v29 >> 4) * 400;
    v51 = (v29 & 0xf) * 24 + v50;
    v52 = 1;
    v53 = v14 + v51;
    if (v51 != v49 && ((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v53 + 28)) & 0xf) == 0) {
        v52 = *(uint8_t *)(v53 + 32);
    }
    v54 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24;
    if (v54 + 16 != v49 + 16) {
        v55 = v14 + v54;
        if (((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v55 + 28)) & 0xf) != 0) {
            v56 = NULL;
        } else if ((*(uint8_t *)(v55 + 32) & 1) != 0) {
            v56 = NULL;
        } else {
            v56 = v55 + 24;
        }
    } else {
        v56 = NULL;
    }
    if ((v52 & 1) == 0) {
        return v53 + 24;
    }
    if (v56 != NULL) {
        return v56;
    }
    return (void *)a1 + 20;
L_b52:
    if (v2 >= a2->f0x6c_32) {
        return (void *)a1 + 20;
    }
    v56 = (void *)(a2->f0x70_64 + (uint64_t)v2 * 12);
    if ((*(uint8_t *)(v56 + 8) & 1) != 0) {
        return (void *)a1 + 20;
    }
    return v56;
}

void sub_144eca420(struct s_144eca420_0 *a1)
{
    struct s_144eca420_32 *v1;
    struct s_144eca420_33 *v2;
    int16_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_144eca420_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return;
    }
    if (sub_144e25940(v1->f0x170_64, v1->f0x1a0_64) == 0) {
        return;
    }
    v2 = (struct s_144eca420_33 *)v1->f0x1a8_64;
    v3 = v2->f0x34_16;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    v5 = 8;
    do {
        if ((uint8_t)sub_144eca4e0(a1->f0x9c_32, (uint16_t)v4) == 0) goto continue_b5;
        v6 = sub_14010a630(v1, *(uint32_u *)(v2->f0x20_64 + v5));
        if ((uint32_t)v6 != -1) {
            sub_14006e9f0(sub_1451e6d40(v1->f0x170_64, v1->f0x1a0_64), (uint32_t)v6);
        }
    continue_b5:
        v4 = v4 + 1;
        v5 = v5 + 112;
    } while ((uint64_t)v3 != v4);
    return;
}
