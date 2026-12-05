#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a7ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14010e990.h"
#include "unsorted/14012c1f0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/14026adf0.h"
#include "unsorted/1402ba4e0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140b7d9d0.h"
#include "unsorted/140c75830.h"
#include "unsorted/140d60ac0.h"
#include "unsorted/1419864d0.h"
#include "unsorted/141b274a0.h"
#include "unsorted/141bf01f0.h"
#include "unsorted/141e76640.h"
#include "unsorted/142635730.h"
#include "unsorted/1437fe8f0.h"
#include "unsorted/1437feb00.h"
#include "unsorted/1437feb20.h"
#include "unsorted/1437fec20.h"
#include "unsorted/1437fef90.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e71090.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145206a00.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457ef410.h"

void sub_1414a7ef0(struct s_1414a7ef0_0 *a1, struct s_1414a7ef0_1 *a2, uint128_t a3)
{
    uint64_t v1, v4, v8, v10, v25;
    uint8_t v2, v26;
    struct s_1414a7ef0_32 *v3, *v12, *v18;
    void *v5, *v19, *v21;
    struct s_1414a85b0_0 *v6;
    int32_t v7, v14, v16;
    uint32_t v9, v11, v17, v24;
    struct s_1414a7ef0_33 *v13;
    v256_t v15, v20, v22;
    struct s_1414a7ef0_34 *v23;
    uint32_t local_60;
    uint32_t local_5c;

    local_5c = 0;
    local_60 = 0;
    sub_1402ba4e0(a1->f0x8_64 & 0xfffffffffffffff0, &local_5c, &local_60);
    if (1e-6f > as_f32(local_5c)) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0 || *(uint8_t *)(v1 + 48) != 2) {
        v2 = 0;
    } else {
        if ((uint32_t)sub_1452f70d0(a2->f0x18_32, a2->f0x1c_32, 0, 0) == 0) {
            return;
        }
        v2 = 1;
    }
    v3 = (struct s_1414a7ef0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        v3 = (struct s_1414a7ef0_32 *)sub_144f97130(888);
        if (v3 == NULL) {
            a1->f0x10_64 = 0;
            return;
        }
        v3->f0x8_64 = 0;
        v3->f0x10_16 = 0;
        v3->f0x18_64 = 0;
        sub_1450e1440((void *)v3 + 32, 0);
        v3->f0x30_64 = 0;
        v3->f0x38_32 = 0;
        v3->f0x40_64 = 0xffffffff00000000;
        v3->f0x48_64 = 0;
        v3->f0x50_8 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_16 = 0;
        v3->f0x70_64 = 0;
        sub_1450e1440((void *)v3 + 120, 0);
        v3->f0x88_64 = 0;
        v3->f0x90_32 = 0;
        v3->f0x98_64 = 0xffffffff00000000;
        v3->f0xa0_64 = 0;
        v3->f0xa8_8 = 0;
        v3->f0xb8_64 = 0;
        v3->f0xc0_16 = 0;
        v3->f0xc8_64 = 0;
        sub_1450e1440((void *)v3 + 208, 0);
        v3->f0xe0_64 = 0;
        v3->f0xe8_32 = 0;
        v3->f0xf0_64 = 0xffffffff00000000;
        v3->f0xf8_64 = 0;
        v3->f0x100_8 = 0;
        v3->f0x110_64 = 0;
        v3->f0x118_16 = 0;
        v3->f0x120_64 = 0;
        sub_1450e1440((void *)v3 + 296, 0);
        v3->f0x138_64 = 0;
        v3->f0x140_32 = 0;
        v3->f0x148_64 = 0xffffffff00000000;
        v3->f0x150_64 = 0;
        v3->f0x158_8 = 0;
        v3->f0x168_64 = 0;
        v3->f0x170_16 = 0;
        v3->f0x178_64 = 0;
        sub_1450e1440((void *)v3 + 384, 0);
        v3->f0x190_64 = 0;
        v3->f0x198_32 = 0;
        v3->f0x1a0_64 = 0xffffffff00000000;
        v3->f0x1a8_64 = 0;
        v3->f0x1b0_8 = 0;
        v3->f0x1c0_64 = 0;
        v3->f0x1c8_16 = 0;
        v3->f0x1d0_64 = 0;
        sub_1450e1440((void *)v3 + 472, 0);
        v3->f0x1e8_64 = 0;
        v3->f0x1f0_32 = 0;
        v3->f0x1f8_64 = 0xffffffff00000000;
        v3->f0x200_64 = 0;
        v3->f0x208_8 = 0;
        v3->f0x218_64 = 0;
        v3->f0x220_16 = 0;
        v3->f0x228_64 = 0;
        sub_1450e1440((void *)v3 + 560, 0);
        v3->f0x240_64 = 0;
        v3->f0x248_32 = 0;
        v3->f0x250_64 = 0xffffffff00000000;
        v3->f0x258_64 = 0;
        v3->f0x260_8 = 0;
        v3->f0x270_64 = 0;
        v3->f0x278_16 = 0;
        v3->f0x280_64 = 0;
        sub_1450e1440((void *)v3 + 648, 0);
        v3->f0x298_64 = 0;
        v3->f0x2a0_32 = 0;
        v3->f0x2a8_64 = 0xffffffff00000000;
        v3->f0x2b0_64 = 0;
        v3->f0x2b8_8 = 0;
        v3->f0x2c8_64 = 0;
        v3->f0x2d0_16 = 0;
        v3->f0x2d8_64 = 0;
        sub_1450e1440((void *)v3 + 736, 0);
        v3->f0x2f0_64 = 0;
        v3->f0x2f8_32 = 0;
        v3->f0x300_64 = 0xffffffff00000000;
        v3->f0x308_64 = 0;
        v3->f0x310_8 = 0;
        v3->f0x320_64 = 0;
        v3->f0x328_16 = 0;
        v3->f0x330_64 = 0;
        sub_1450e1440((void *)v3 + 824, 0);
        v3->f0x348_64 = 0;
        v3->f0x350_32 = 0;
        v3->f0x358_64 = 0xffffffff00000000;
        v3->f0x360_64 = 0;
        v3->f0x368_8 = 0;
        v3->f0x370_32 = 0;
        a1->f0x10_64 = (uint64_t)v3;
        v4 = 0;
        v5 = (void *)a2 + 8;
        v6 = (struct s_1414a85b0_0 *)a2->f0x8_64;
    } else {
        v7 = v3->f0x370_32;
        if (v7 == 0) {
            v4 = v7;
            v5 = (void *)a2 + 8;
            v6 = (struct s_1414a85b0_0 *)a2->f0x8_64;
        } else {
            v6 = (struct s_1414a85b0_0 *)a2->f0x8_64;
            v8 = (int64_t)v7 * 88 + (uint64_t)v3;
            if (*(uint64_u *)(v8 - 80) == (uint64_t)v6 && *(uint16_u *)(v8 - 72) == a2->f0x10_16) {
                if ((uint8_t)sub_140b7d9d0(v8 - 64, (void *)a2 + 24) != 0 && f32_to_i32_trunc(*(float_u *)(v8 - 36)) == f32_to_i32_trunc(a2->f0x34_f32) && *(uint32_u *)(v8 - 40) == a2->f0x30_32 && *(uint32_u *)(v8 - 32) == a2->f0x38_32 && *(uint64_u *)(v8 - 24) == a2->f0x40_64 && *(uint8_t *)(v8 - 8) == a2->f0x50_8) {
                    if (*(uint32_u *)(v8 - 4) == a2->f0x54_32) {
                        return;
                    }
                }
            }
            if (v7 < 1) {
                v4 = v7;
                v5 = (void *)a2 + 8;
            } else {
                if ((uint8_t)sub_1414a86c0((void *)v3 + (uint64_t)(uint32_t)(v7 - 1) * 88, a2) != 0) {
                    v5 = (void *)a2 + 8;
                    goto L_b27;
                }
                v3 = (struct s_1414a7ef0_32 *)a1->f0x10_64;
                v9 = v3->f0x370_32;
                if (v9 != 10) {
                    v4 = v9;
                    v5 = (void *)a2 + 8;
                } else {
                    if (v2 != 0) {
                        if (v3->f0x8_64 == 0) {
                            v10 = 0;
                        } else if (v3->f0x60_64 == 0) {
                            v10 = 1;
                        } else if (v3->f0xb8_64 == 0) {
                            v10 = 2;
                        } else if (v3->f0x110_64 == 0) {
                            v10 = 3;
                        } else if (v3->f0x168_64 == 0) {
                            v10 = 4;
                        } else if (v3->f0x1c0_64 == 0) {
                            v10 = 5;
                        } else if (v3->f0x218_64 == 0) {
                            v10 = 6;
                        } else if (v3->f0x270_64 == 0) {
                            v10 = 7;
                        } else if (v3->f0x2c8_64 == 0) {
                            v10 = 8;
                        } else {
                            if (v3->f0x320_64 == 0) {
                                v11 = 9;
                                v12 = v3;
                                v3->f0x370_32 = v11;
                                v4 = v12->f0x370_32;
                                v3 = v12;
                                v5 = (void *)a2 + 8;
                                goto L_b24;
                            }
                            v10 = 0;
                        }
                    } else {
                        v10 = 0;
                    }
                    v13 = (void *)v3 + v10 * 88;
                    do {
                        sub_1450bc1b0(v13, v13->f0x60_64);
                        v14 = (uint32_t)v10 + 1;
                        v13->f0x50_64 = v13->f0xa8_64;
                        v15 = *(v256_u *)((void *)v13 + 104);
                        *(v256_u *)((void *)v13 + 48) = *(v256_u *)((void *)v13 + 136);
                        *(v256_u *)((void *)v13 + 16) = v15;
                        v16 = v3->f0x370_32 - 1;
                        v13 = (void *)v13 + 88;
                        v10 = (uint32_t)v14;
                    } while (v16 > v14);
                    v17 = v16;
                    v18 = (struct s_1414a7ef0_32 *)a1->f0x10_64;
                    v3->f0x370_32 = v17;
                    v4 = v18->f0x370_32;
                    v3 = v18;
                    v5 = (void *)a2 + 8;
                }
            }
        }
    }
L_b24:
    v3->f0x370_32 = v4 + 1;
    v19 = (void *)v3 + (int64_t)(int32_t)v4 * 88;
    if (v19 != a2) {
        sub_1450bc1b0(v19, *(uint64_u *)v5);
    }
    *(uint64_u *)(v19 + 80) = a2->f0x50_64;
    v20 = *(v256_u *)&a2->f0x10_16;
    *(v256_u *)(v19 + 48) = *(v256_u *)&a2->f0x30_32;
    *(v256_u *)(v19 + 16) = v20;
L_b27:
    sub_1414a85e0(a1);
    sub_1414a8630(a1, v6);
    sub_1414a88c0(a1, a2);
    if (a1->f0x70_8 != 3) {
        v21 = (void *)a1 + 32;
        if (v21 != a2) {
            sub_1450bc1b0(v21, *(uint64_u *)v5);
        }
        a1->f0x70_64 = a2->f0x50_64;
        v22 = *(v256_u *)&a2->f0x10_16;
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)&a2->f0x30_32;
        *(v256_u *)((void *)a1 + 48) = v22;
    }
    if (v6 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_1414a7ef0_34 *)sub_1414a85b0(v6);
        if (v23 != NULL) {
            v24 = v23->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v24) != 0) {
                if ((uint8_t)sub_144e52860(v24) != 0) {
                    v25 = a1->f0x8_64 & 0xfffffffffffffff0;
                    v26 = *(uint8_t *)(v25 + 48);
                    if (v26 == 3 && (uint64_t)v23 != (v26 == 3 ? v25 : 0)) {
                        sub_1414a95c0(v23, v25, a2->f0x30_32);
                    }
                }
            }
        }
    }
    sub_1414a8b20(a1, a2, a3, v23, 1, 0, 0);
    return;
}

void *sub_1414a85b0(struct s_1414a85b0_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    if (v1 != 2) {
        return v1 == 3 ? (void *)a1 : NULL;
    }
    return sub_144eb3750(a1->f0x9c_32);
}

void sub_1414a85e0(struct s_1414a85e0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0 && *(uint8_t *)(v1 + 48) == 3) {
        v2 = a1->f0x8c_32;
        if (a1->f0x90_32 != v2) {
            a1->f0x90_32 = v2;
        }
        a1->f0x8c_32 = (uint32_t)sub_144e23940(*(uint32_u *)(v1 + 156));
    }
    return;
}

void sub_1414a8630(struct s_1414a8630_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_1414a8630_32 *v1;
    int32_t v2;
    float v3, v5;
    void *v4;
    uint64_t v6;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 < 16) {
        return;
    }
    v1 = (struct s_1414a8630_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = (void *)v1 + (int64_t)v2 * 88 - 36;
        v5 = 0.0f;
        v6 = (int64_t)v2 + 1;
        do {
            if (*(uint64_u *)(v4 - 44) == (uint64_t)a2) {
                v5 = v5 + *(float_u *)v4;
            }
            v6 = v6 - 1;
            v4 = v4 - 88;
        } while (v6 > 1);
        v3 = v5;
    }
    if (v3 > a1->f0x88_f32) {
        sub_1450bc1b0((void *)a1 + 120, a2);
        a1->f0x88_f32 = v3;
    }
    return;
}

int8_t sub_1414a86c0(struct s_1414a86c0_0 *a1, struct s_1414a86c0_1 *a2)
{
    uint32_t v1, v9, v19;
    uint64_t v2, v3, v10, v11, v20;
    struct s_1414a86c0_33 *v4;
    struct s_1414a86c0_35 *v5;
    uint16_t v6, v7, v8, v14, v15, v16;
    struct s_1414a86c0_37 *v12;
    struct s_1414a86c0_39 *v13;
    float v17, v18;
    v256_t v21;

    if (a1->f0x8_64 != a2->f0x8_64) {
        return 0;
    }
    if ((uint8_t)sub_140b7d9d0((void *)a1 + 24, (void *)a2 + 24) == 0 || a1->f0x38_32 != a2->f0x38_32) {
        return 0;
    }
    v1 = a1->f0x40_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                if (v5->f0x10_8 == 6) {
                    v6 = a1->f0x44_16;
                    if (v6 != 0xfffe) {
                        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                        if (v7 == 0xffff) {
                            v3 = 0;
                            goto L_b13;
                        }
                        if (v7 >= v5->f0x9a_16) {
                            v3 = 0;
                            goto L_b13;
                        }
                        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
                        if (v5 == NULL) {
                            v3 = 0;
                            goto L_b13;
                        }
                    }
                }
                v8 = a1->f0x46_16;
                v3 = VCALL(v5, 9)(v5, v8 != 0xffff ? (uint32_t)v8 : 0);
            }
        }
    }
L_b13:
    v9 = a2->f0x40_32;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = *(ptr_u *)(v12->f0x8_64 + 32);
            if (v13 == NULL) {
                v11 = 0;
            } else {
                if (v13->f0x10_8 == 6) {
                    v14 = a2->f0x44_16;
                    if (v14 != 0xfffe) {
                        v15 = (uint16_t)sub_1403dc2f0(v12, v14);
                        if (v15 == 0xffff) {
                            v11 = 0;
                            goto L_b23;
                        }
                        if (v15 >= v13->f0x9a_16) {
                            v11 = 0;
                            goto L_b23;
                        }
                        v13 = *(ptr_u *)(v13->f0x70_64 + ((uint64_t)v15 << 3));
                        if (v13 == NULL) {
                            v11 = 0;
                            goto L_b23;
                        }
                    }
                }
                v16 = a2->f0x46_16;
                v11 = VCALL(v13, 9)(v13, v16 != 0xffff ? (uint32_t)v16 : 0);
            }
        }
    }
L_b23:
    if (v3 != v11) {
        return 0;
    }
    if ((uint8_t)sub_140c75830(a2->f0x18_32, a2->f0x1c_32) == 0 && a1->f0x30_32 != a2->f0x30_32) {
        return 0;
    }
    v17 = a1->f0x34_f32;
    v18 = a2->f0x34_f32;
    if (!(v18 > v17)) {
        v19 = a2->f0x30_32;
        a1->f0x30_32 = v19;
        v20 = v19;
    } else {
        if ((void *)a1 != a2) {
            sub_1450bc1b0(a1, a2->f0x8_64);
        }
        v20 = a2->f0x50_64;
        a1->f0x50_64 = v20;
        v21 = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)&a1->f0x30_32 = *(v256_u *)&a2->f0x30_32;
        *(v256_u *)((void *)a1 + 16) = v21;
    }
    a1->f0x34_f32 = f32_min_x86(400000.0f, v18 + v17);
    return 1;
}

void sub_1414a88c0(struct s_1414a88c0_0 *a1, struct s_1414a88c0_1 *a2)
{
    struct s_1414a88c0_32 *v1;
    uint64_t v2, v4, v6, v7, v10, v12, v17;
    struct s_1414a88c0_33 *v3;
    struct s_1414a88c0_34 *v5;
    uint32_t v8, v9, v11, v13, v14, v15, v18, v25, v27;
    struct s_1414a88c0_35 *v16;
    struct s_1414a88c0_36 *v19;
    struct s_1414a88c0_38 *v20, *v23;
    uint16_t v21, v22;
    struct s_1414a88c0_39 *v24;
    struct s_1437fe8f0_0 *v26;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[104];

    if (a1->f0x94_32 == 0) {
        return;
    }
    v1 = (struct s_1414a88c0_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x344_8 == 4) {
        return;
    }
    if (v1->f0x344_8 == 5) {
        return;
    }
    if (v1->f0x344_8 == 6) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    local_f0 = (uint64_t)a1;
    v3 = (struct s_1414a88c0_33 *)sub_14026adf0(v2, 1);
    v4 = a2->f0x8_64;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1414a88c0_34 *)sub_14026adf0(v4, 1);
    }
    if (v3 == NULL) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v7 = v3->f0x0_64;
        v6 = v3->f0x8_64;
        v8 = v7 >> 32;
        v9 = v6 >> 32;
    }
    local_100 = v6;
    local_f8 = v7;
    if (v5 == NULL) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v10 = v5->f0x0_64;
        v12 = v5->f0x8_64;
        v11 = v10 >> 32;
        v13 = v12 >> 32;
    }
    v14 = a2->f0x34_32;
    sub_140019da0(a2->f0x1c_32, local_c0);
    v15 = a2->f0x40_32;
    v16 = *(ptr_u *)&g_14abbf348;
    local_104 = *(uint32_u *)local_c0;
    v17 = v16->f0x28_64 + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v17 + 8) != (uint16_t)(v15 >> 16)) {
        v18 = 0;
    } else {
        v19 = *(ptr_u *)v17;
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = *(ptr_u *)(v19->f0x8_64 + 32);
            if (v20 == NULL) {
                v18 = 0;
            } else if (v20->f0x10_8 != 6) {
                v18 = v20->f0x18_32;
            } else {
                v21 = a2->f0x44_16;
                if (v21 == 0xfffe) {
                    v18 = v20->f0x18_32;
                } else {
                    v22 = (uint16_t)sub_1403dc2f0(v19, v21);
                    if (v22 == 0xffff) {
                        v18 = 0;
                    } else if (v22 >= v20->f0x9a_16) {
                        v18 = 0;
                    } else {
                        v23 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3));
                        if (v23 == NULL) {
                            v18 = 0;
                        } else {
                            v18 = v23->f0x18_32;
                        }
                    }
                }
            }
        }
    }
    sub_140644b10(local_e8, 2);
    v24 = (struct s_1414a88c0_39 *)local_f0;
    v25 = local_104;
    v26 = (struct s_1437fe8f0_0 *)v24->f0x98_64;
    *(uint32_u *)local_e0 = local_f8;
    v27 = local_100;
    *(uint32_u *)local_d0 = v10;
    *(uint32_u *)&local_d0[4] = v11;
    *(uint32_u *)&local_d0[8] = v12;
    *(uint32_u *)&local_e0[4] = v8;
    *(uint32_u *)&local_d0[12] = v13;
    *(uint128_u *)&local_c0[80] = 0;
    *(uint64_u *)&local_c0[96] = 0;
    *(uint32_u *)&local_e0[8] = v27;
    *(uint32_u *)&local_e0[12] = v9;
    sub_1437fe8f0(v26, v24->f0x94_32, local_c0, local_e0, local_d0, v14, v25, v18);
    sub_140644920(local_e8);
    return;
}

void sub_1414a8b20(struct s_1414a8b20_0 *a1, struct s_1414a8b20_1 *a2, uint128_t a3, struct s_1414a8b20_3 *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1414a8b20_32 *v1, *v3, *v4;
    uint8_t v2, v9, v13, v14, v15, v18, v20, v21, v22, v39, v41, v77, v88, v93, v94;
    float v5;
    uint64_t v6, v16, v17, v23, v27, v31, v34, v38, v49, v50, v51, v52, v53, v54, v55, v68, v69, v70,
        v71, v72, v74, v75, v78, v85, v87, v96, v98, v100;
    uint32_t v7, v8, v11, v12, v26, v29, v30, v32, v33, v36, v37, v40, v42, v43, v56, v58, v60, v61, v67,
        v80, v84, v86, v91, v95, v97, v99;
    bool v10, v28;
    struct s_1414a8b20_3 *v19;
    struct s_1414a8b20_33 *v24, *v25;
    void *v35, *v63;
    struct s_1414a8b20_34 *v44;
    struct s_1414a8b20_35 *v45;
    int32_t v46, v62, v66;
    struct s_1457ef410_1 *v47;
    struct s_141986500_1 *v48;
    struct s_1414a8b20_36 *v57;
    struct s_1450bc1b0_1 *v59;
    struct s_1414a8b20_40 *v64, *v65;
    uint16_t v73;
    struct s_1414a8b20_43 *v76, *v79;
    struct s_1414a8b20_44 *v81;
    struct s_141986500_1 *v82, *v92;
    struct s_141bf03d0_3 *v83, *v90;
    struct s_1414a8b20_41 *v89;
    struct s_1452e2b10_0 *v101;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_248;
    uint8_t local_240;
    uint8_t local_238;
    uint8_t local_230;
    uint8_t local_228;
    uint8_t local_220;
    uint32_t local_218;
    uint32_t local_210;
    uint8_t local_206;
    uint8_t local_205;
    uint8_t local_204[4];
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f4[4];
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[36];
    uint8_t local_1a8[4];
    uint64_t local_1a0;
    uint8_t local_198[134];
    uint16_t local_108;
    uint64_t local_100;
    uint8_t local_f8[134];

    v1 = (struct s_1414a8b20_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x30_8;
    if (v2 == 3) {
        v3 = v1;
        v4 = NULL;
    } else {
        if (v2 != 2) {
            return;
        }
        v3 = NULL;
        v4 = v1;
    }
    v5 = a2->f0x34_f32;
    sub_140019da0(a2->f0x1c_32, local_1cc);
    v6 = sub_142637bd0();
    if ((uint8_t)v6 != 0) {
        return;
    }
    if (!(0.0f >= as_f32((uint32_t)a3)) || !(0.0f >= v5) || a5 == 0) {
        if (v3 == NULL) goto L_1414a8c10;
        v7 = v3->f0x9c_32;
    } else {
        if (a2->f0x50_8 != 2) {
            return;
        }
        if (v3 == NULL) goto L_1414a8c10;
        v8 = v3->f0x9c_32;
        if ((uint8_t)sub_144e71090(v8) != 0) {
            return;
        }
        v7 = v8;
    }
    local_1e0 = (uint64_t)v4;
    local_1fc = (uint32_t)sub_144da28f0(v7);
    v6 = sub_144e72580(v7);
    *(uint32_u *)local_1f4 = v6;
    v9 = 0;
    goto L_b16;
L_1414a8c10:
    local_1e0 = (uint64_t)v4;
    local_1fc = 0;
    *(uint32_u *)local_1f4 = 0;
    v9 = 1;
L_b16:
    v10 = a4 == NULL;
    if (v10) {
        local_1f8 = 0;
        v11 = 0;
    } else {
        v12 = a4->f0x9c_32;
        local_1f8 = (uint32_t)sub_144da28f0(v12);
        v6 = sub_144e72580(v12);
        v11 = v6;
    }
    v13 = a2->f0x50_8;
    v14 = local_1fc;
    *(uint64_u *)&local_1cc[20] = (v6 & 0xffffffffffffff00) | v13;
    v15 = v13 == 3;
    if ((v9 | v15) != 0) {
        v16 = (v6 & 0xffffffffffffff00) | v15;
    } else {
        v16 = sub_144e3fa30(v3->f0x9c_32);
        v11 = v11;
    }
    v17 = local_1e0;
    *(uint8_t *)local_204 = a4 != NULL;
    v18 = ((void *)v3 != a4) | v9;
    v19 = (struct s_1414a8b20_3 *)(v18 != 0 ? (uint64_t)a4 : (*(uint32_u *)local_1cc != 0x402a95e0 ? (uint64_t)a4 : 0));
    v20 = (v17 == *(uint64_u *)&g_14ab760c8) & (v17 != 0);
    v21 = local_1f8;
    if ((((uint8_t)v11 | *(uint8_t *)local_1f4 | (v14 | v21)) == 0 && v20 == 0) || ((v10 | v21) & v20) != 0) {
        return;
    }
    *(ptr_u *)&local_1cc[12] = v19;
    local_206 = v16;
    local_1d4 = v11;
    *(ptr_u *)&local_1cc[4] = v3;
    if (v14 != 0) {
        sub_142637f20();
    }
    v22 = *(uint8_t *)local_204 & v18;
    *(uint32_u *)local_204 = *(uint32_u *)&g_14abbef40;
    sub_145206a00(local_1a8, 0);
    local_200 = *(uint32_u *)local_1a8;
    v23 = sub_144fd53c0();
    v24 = (struct s_1414a8b20_33 *)a1->f0x18_64;
    *(uint64_u *)local_1f0 = (uint32_t)v23 / 1000;
    if (v24 == NULL) {
        v25 = (struct s_1414a8b20_33 *)sub_144f97130(1632);
        memset(v25, 0, 1632);
        sub_141e76640(v25);
        v25->f0x650_64 = 0;
        v25->f0x655_64 = 0;
        v26 = local_200;
        v27 = *(uint64_u *)local_1f0;
        a1->f0x18_64 = (uint64_t)v25;
        v28 = v22 != 0;
        v29 = v28 ? *(uint32_u *)local_1f0 : 0;
        v25->f0x650_32 = v28 ? v26 : 0;
        v25->f0x654_32 = v29;
        sub_1437feb20(v25, a4, v26, v27, v21, 0);
        if (v22 != 0) {
            v30 = *(uint64_u *)local_1f0;
            *(uint32_u *)(a1->f0x18_64 + 1624) = v30;
        }
    } else if (v22 != 0) {
        v31 = sub_1437feb00(v24->f0x654_32, v24->f0x658_32, *(uint32_u *)&g_148fe6410, *(uint64_u *)local_1f0);
        v32 = *(uint64_u *)local_1f0;
        if ((uint8_t)v31 == 0) {
            *(uint32_u *)(a1->f0x18_64 + 1624) = v32;
        } else {
            v24->f0x650_32 = local_200;
            v24->f0x654_32 = v32;
            if (v21 == 0) {
                *(uint32_u *)(a1->f0x18_64 + 1624) = v32;
            } else {
                sub_1437feb20(a1->f0x18_64, a4, local_200, *(uint64_u *)local_1f0, 1, 1);
                v33 = *(uint64_u *)local_1f0;
                *(uint32_u *)(a1->f0x18_64 + 1624) = v33;
            }
        }
    }
    v34 = *(uint64_u *)&local_1cc[20];
    local_1e8 = (uint64_t)a1;
    v35 = (void *)a2 + 24;
    v36 = a6;
    v37 = v36 != 0 ? v36 : ((uint8_t)v34 != 2 ? ((uint8_t)v34 != 1 ? (uint32_t)0 : 0xcab6edf6) : 0x28798e7d);
    v38 = sub_140d60ac0();
    local_1d0 = v37;
    local_1a0 = (uint64_t)a4;
    v39 = ((uint8_t)(v34 - 1) < 2) | ((uint32_t)v38 == 0) | local_206;
    if (!v10) {
        *(uint16_u *)local_1a8 = (uint16_t)sub_1450caf90(a4, &local_1a0);
    }
    v40 = local_200;
    v41 = (v37 != 0) | v39;
    v42 = ((uint64_t)v37 & 0xffffffffffffff00) | v41;
    *(uint64_u *)&local_198[16] = a2->f0x28_64;
    *(uint128_t *)local_198 = *(uint128_u *)v35;
    *(uint64_u *)&local_198[48] = 0;
    *(uint64_u *)&local_198[56] = 0xffffffff00000000;
    *(uint64_u *)&local_198[80] = 0;
    *(uint64_u *)&local_198[88] = 0xffffffff00000000;
    *(uint64_u *)&local_198[96] = a2->f0x48_64;
    v43 = *(uint64_u *)local_1f0;
    *(uint32_u *)&local_198[104] = v40;
    *(uint32_u *)&local_198[108] = v43;
    v44 = (struct s_1414a8b20_34 *)local_1e8;
    *(uint128_t *)&local_198[112] = 0;
    *(uint64_u *)&local_198[126] = 0;
    v45 = (struct s_1414a8b20_35 *)v44->f0x18_64;
    v46 = v45->f0x640_32;
    if (v46 < 1) {
        v47 = (struct s_1457ef410_1 *)local_1e0;
        v48 = *(ptr_u *)&local_1cc[4];
        if (v41 != 0) {
            v49 = (uint64_t)local_1a8;
            v50 = *(uint16_u *)(v49 + 148) == 0 ? v49 : (uint64_t)local_1a8;
            goto L_b63;
        }
    } else {
        local_205 = v41;
        *(ptr_u *)&local_1cc[28] = v45;
        v51 = (int64_t)v46 * 160 + (uint64_t)v45 - 160;
        v52 = (int64_t)v46 + 1;
        v53 = 0;
        for (;;) {
            if ((uint8_t)sub_140b7d9d0(v51 + 16, v35) != 0 && *(uint64_u *)(v51 + 8) == (uint64_t)a4) {
                v54 = v51 + 124;
                v55 = *(uint64_u *)local_1f0;
                v42 = (v52 & 0xffffffffffffff00) | local_205;
                v56 = local_200;
                if (*(uint32_u *)&g_148fe6410 + *(uint32_u *)v54 >= (uint32_t)v55) break;
                v57 = (struct s_1414a8b20_36 *)local_1e8;
                *(uint32_u *)(v51 + 120) = v56;
                *(uint32_u *)v54 = v55;
                sub_1437feb20(v57->f0x18_64, a4, v56, v55, (uint8_t)local_1f8, 0);
                break;
            }
            if (v53 == 0) {
                v58 = *(uint32_u *)(v51 + 128);
                v53 = v58 == 0 ? v51 : (v58 + (uint32_t)v38 <= *(uint32_u *)local_204 ? v51 : 0);
            }
            v52 = v52 - 1;
            if (v52 <= 1) {
                v42 = (v52 & 0xffffffffffffff00) | local_205;
                v51 = 0;
                break;
            }
            v51 = v51 - 160;
        }
        v50 = (uint8_t)v42 != 0 ? (uint64_t)local_1a8 : v51;
        if (v50 != 0) goto L_b61;
        if (v53 != 0) {
            if (v53 != (uint64_t)local_1a8) {
                sub_1450bc1b0(v53, local_1a0);
            }
            memcpy(v53 + 16, local_198, 134);
        }
        if (*(uint32_u *)(*(uint64_u *)&local_1cc[28] + 1600) == 10) goto L_b85;
        v45 = *(ptr_u *)(local_1e8 + 24);
    }
    local_100 = (uint64_t)a4;
    if (v10) {
        v59 = NULL;
    } else {
        local_108 = (uint16_t)sub_1450caf90(a4, &local_100);
        v59 = (struct s_1450bc1b0_1 *)local_100;
    }
    v60 = local_200;
    *(uint64_u *)&local_f8[16] = a2->f0x28_64;
    *(uint128_t *)local_f8 = *(uint128_u *)v35;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[56] = 0xffffffff00000000;
    *(uint64_u *)&local_f8[80] = 0;
    *(uint64_u *)&local_f8[88] = 0xffffffff00000000;
    *(uint64_u *)&local_f8[96] = a2->f0x48_64;
    v61 = *(uint64_u *)local_1f0;
    *(uint32_u *)&local_f8[104] = v60;
    *(uint32_u *)&local_f8[108] = v61;
    *(uint128_t *)&local_f8[112] = 0;
    *(uint64_u *)&local_f8[126] = 0;
    v62 = v45->f0x640_32;
    v45->f0x640_32 = v62 + 1;
    v63 = (void *)v45 + (int64_t)v62 * 160;
    if ((void *)v63 != &local_108) {
        sub_1450bc1b0(v63, v59);
        v59 = (struct s_1450bc1b0_1 *)local_100;
    }
    memcpy(v63 + 16, local_f8, 134);
    if (v59 == NULL) {
        v64 = *(ptr_u *)(local_1e8 + 24);
        v50 = (uint64_t)v64 + (int64_t)(int32_t)v64->f0x640_32 * 160 - 160;
    } else {
        sub_1452e2b10(v59, local_108);
        v65 = *(ptr_u *)(local_1e8 + 24);
        v50 = (uint64_t)v65 + (int64_t)(int32_t)v65->f0x640_32 * 160 - 160;
    }
L_b61:
    v47 = (struct s_1457ef410_1 *)local_1e0;
    v48 = *(ptr_u *)&local_1cc[4];
    if ((uint8_t)v42 == 0) {
        v49 = v50;
    } else {
        v49 = v50;
        v50 = *(uint16_u *)(v50 + 148) == 0 ? v50 : (uint64_t)local_1a8;
    }
L_b63:
    v66 = *(uint32_u *)local_1cc;
    if (v66 < -101234587) {
        if (v66 == -1539964555 || v66 == -1480130983) {
            v67 = 0;
            goto L_b73;
        }
    } else if (v66 == -101234587 || v66 == 357427886 || v66 == 1076532704) {
        v67 = 0;
        goto L_b73;
    }
    if (v47 == NULL) {
        v68 = sub_1437fec20(a2->f0x40_64);
        v69 = sub_1437fef90((uint32_t)v68);
        v70 = v50 + 132;
        *(uint32_u *)v70 = *(uint32_u *)v70 | (uint32_t)v69;
        v42 = v42;
        v67 = v69;
    } else {
        v71 = v50 + 132;
        if (*(uint32_u *)v71 != 0) {
            v67 = 0;
        } else {
            *(uint32_u *)v71 = a2->f0x38_32;
            v67 = 0;
        }
    }
L_b73:
    v72 = v50 + 148;
    v73 = *(uint16_u *)v72;
    if (v73 == 0) {
        *(uint32_u *)(v50 + 128) = *(uint32_u *)local_204;
    }
    *(uint16_u *)v72 = v73 + 1;
    v74 = v50 + 136;
    *(float_u *)v74 = v5 + *(float_u *)v74;
    if ((uint8_t)v42 == 0) {
        sub_1419864d0(v49, v48, v47, a4, 0);
        v75 = local_1e8 + 24;
        v76 = *(ptr_u *)v75;
        if (v76->f0x65c_8 != 0) {
            v77 = 1;
            v76->f0x65c_8 = v77;
        } else {
            v78 = sub_141b274a0(v1);
            v79 = *(ptr_u *)v75;
            v79->f0x65c_8 = v78;
        }
    } else {
        v80 = a7;
        if (v49 == (uint64_t)local_1a8 || *(uint16_u *)(v49 + 148) == 0 || *(uint16_u *)&local_198[132] == 0) {
            v81 = (struct s_1414a8b20_44 *)local_1e8;
            v82 = *(ptr_u *)&local_1cc[4];
            v83 = (struct s_141bf03d0_3 *)local_1e0;
            sub_141bf01f0(v81, v82, v83, 0);
            sub_1419864d0(v49, v82, v83, a4, *(uint8_t *)&local_1cc[20] == 1);
            v84 = local_1d0;
            v85 = v81->f0x18_64;
            v86 = *(uint32_u *)local_204;
            v87 = *(uint64_u *)&local_1cc[12];
            local_210 = v80;
            local_248 = v67;
            local_218 = v84;
            v88 = local_206;
            local_250 = v86;
            local_258 = v87;
            local_220 = v88;
            local_228 = local_1d4;
            local_230 = local_1f8;
            local_238 = *(uint32_u *)local_1f4;
            local_240 = local_1fc;
            sub_141bf03d0(v49, v85, v82, v83, local_258, local_250, local_248, local_240, local_238, local_230, local_228, local_220, local_218, local_210);
        } else {
            v89 = (struct s_1414a8b20_41 *)local_1e8;
            v90 = (struct s_141bf03d0_3 *)local_1e0;
            v91 = *(uint32_u *)local_204;
            v92 = *(ptr_u *)&local_1cc[4];
            v93 = *(uint32_u *)local_1f4;
            v94 = local_1fc;
            *(uint64_u *)&local_198[104] = *(uint64_u *)(v49 + 120);
            sub_141bf03d0(v49, v89->f0x18_64, v92, v90, *(uint64_u *)&local_1cc[12], v91, v67, v94, v93, (uint8_t)local_1f8, (uint8_t)local_1d4, 0, 0, 0);
            sub_141bf01f0(v89, v92, v90, 0);
            sub_1419864d0(local_1a8, v92, v90, a4, *(uint8_t *)&local_1cc[20] == 1);
            v95 = a7;
            v96 = v89->f0x18_64;
            v97 = *(uint32_u *)local_204;
            v98 = *(uint64_u *)&local_1cc[12];
            local_238 = v93;
            local_240 = v94;
            local_248 = v67;
            local_210 = v95;
            v99 = local_1d0;
            local_250 = v97;
            local_258 = v98;
            local_218 = v99;
            local_220 = local_206;
            local_228 = local_1d4;
            local_230 = local_1f8;
            v100 = (uint64_t)local_1a8;
            sub_141bf03d0(v100, v96, v92, v90, local_258, local_250, local_248, local_240, local_238, local_230, local_228, local_220, local_218, local_210);
        }
    }
L_b85:
    v101 = (struct s_1452e2b10_0 *)local_1a0;
    if (v101 == NULL) {
        return;
    }
    sub_1452e2b10(v101, *(uint16_u *)local_1a8);
    return;
}

void sub_1414a95c0(struct s_1414a95c0_0 *a1, struct s_1414a95c0_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v5, v6, v8, v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v82, v85, v87,
        v89, v109, v110, v112, v113, v114, v116, v117, v124, v132, v133, v152, v164, v169, v177, v178,
        v182, v184, v186;
    uint8_t v2, v4, v35, v36, v41, v43, v54, v55, v59, v60, v101, v130, v131, v136, v138, v141, v150,
        v151, v155, v156;
    struct s_1414a95c0_35 *v3;
    uint16_t v7, v39, v44, v46, v47, v57, v62, v74, v76, v134, v139, v142, v143, v153, v158, v170, v172;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65, v66,
        v69, v70, v71, v75, v78, v79, v84, v96, v97, v102, v106, v107, v108, v123, v137, v144, v145, v146,
        v147, v148, v157, v160, v161, v162, v165, v166, v167, v171, v174, v175, v180, v181;
    struct s_1414a95c0_34 *v12, *v100;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v111, v115,
        v121, v125, v126, v129, v135, v140, v149, v154, v159, v163, v168, v173, v179, v183, v188, v192;
    void *v23, *v27, *v80, *v98, *v99, *v103, *v104, *v105, *v118, *v122, *v176;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v119, v120, v127, v128, v185, v187, v189, v190,
        v191;
    uint8_t local_60[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_1414a95c0_35 *)sub_144da6540(a1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        v6 = 0;
    } else {
        v7 = v3->f0x33ba_16;
        v8 = (rbx & 0xffffffffffffff00) | 1;
        v9 = (uint64_t)v7 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v5 = 0;
                v6 = 0;
                goto L_b42;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
            if ((v13 & v11) != 0) {
                *(uint32_u *)&local_60[8] = v5;
                *(ptr_u *)&local_60[16] = a2;
                *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                v14 = (uint8_t)v3->f0x33ba_16;
                v15 = v14 * 24;
                v16 = v15 + (uint64_t)g_14a9b3708;
                v17 = *(uint32_u *)v16 - 1;
                *(uint32_u *)v16 = v17;
                if ((uint8_t)v17 == 0) {
                    if ((v17 & 0xff0000) == 0) {
                        if ((v17 & 0xff00) != 0) {
                            v18 = *(uint32_u *)v16;
                            for (;;) {
                                v19 = *(uint32_u *)v16;
                                v20 = v18 == v19;
                                *(uint32_u *)v16 = v20 ? v18 & 0xffff00ff : v19;
                                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                if (v18 != v19) {
                                    v18 = v21;
                                } else {
                                    break;
                                }
                            }
                            v22 = (v21 >> 8) & 0xff;
                            if (v22 != 0) {
                                v23 = (void *)g_14a9b3710 + v15;
                                v24 = *(uint64_u *)v23;
                                *(uint64_u *)local_60 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_60) != 0) break;
                                        v24 = *(uint64_u *)local_60;
                                    } else {
                                        v25 = *(uint64_u *)v23;
                                        v26 = v24 == v25;
                                        *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                        v24 = v26 ? v24 : v25;
                                        if (*(uint64_u *)local_60 == (uint64_t)v24) break;
                                        *(uint64_u *)local_60 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v27 = (void *)g_14a9b3718 + v15;
                        v28 = v17;
                        for (;;) {
                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                            v29 = *(uint32_u *)v16;
                            v30 = (uint32_t)v28 == v29;
                            *(uint32_u *)v16 = v30 ? (uint32_t)(v28 - 0x10000) : v29;
                            v31 = (uint32_t)v28 != v29;
                            if (v31) {
                                v28 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                            } else {
                                v32 = *(uint64_u *)v27;
                                for (;;) {
                                    *(uint64_u *)local_60 = v32;
                                    for (;;) {
                                        if (v32 > -1) {
                                            v33 = *(uint64_u *)v27;
                                            v34 = v32 == v33;
                                            *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                            v32 = v34 ? v32 : v33;
                                            if (*(uint64_u *)local_60 == (uint64_t)v32) goto break_b134;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_60) != 0) goto break_b134;
                                        v32 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b134:
                            if (!v31) break;
                        }
                    }
                }
                v35 = v3->f0x33bb_8;
                v36 = v3->f0x33ba_8;
                v37 = (uint64_t)v35 - 1;
                v38 = ((uint32_t)v35 << 8) | v36;
                v39 = v3->f0x33ba_16;
                v40 = (uint16_t)v38 == v39;
                v3->f0x33ba_16 = v40 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)) : v39;
                if (v40) {
                    v41 = v37;
                } else {
                    v42 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                    for (;;) {
                        v43 = (uint8_t)(v42 >> 8) - 1;
                        v44 = v3->f0x33ba_16;
                        v45 = (uint16_t)v42 == v44;
                        v3->f0x33ba_16 = v45 ? (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v43 << 8)) : v44;
                        if ((uint16_t)v42 != v44) {
                            v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                        } else {
                            v41 = v43;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_60[16];
                if (v41 == 0) {
                    v46 = *(uint16_u *)&g_14a9b3dac;
                    v47 = *(uint16_u *)&g_14a9b3dae;
                    v48 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v49 = v46;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v46;
                        v50 = (uint32_t)v48;
                        v51 = (v49 << 32) | ((uint64_t)v47 << 48) | v50;
                        v52 = *(uint64_u *)&g_14a9b3da8;
                        v53 = v51 == v52;
                        *(uint64_u *)&g_14a9b3da8 = v53 ? (v49 << 48) | (v14 << 32) | v50 : v52;
                        v48 = v53 ? v51 : v52;
                        v46 = v48 >> 32;
                        v47 = v48 >> 48;
                    } while (v51 != v52);
                }
                v8 = 0;
                v5 = *(uint32_u *)&local_60[8];
            }
        }
        v54 = v3->f0x33bb_8;
        v55 = v3->f0x33ba_8;
        v56 = ((uint32_t)v54 << 8) | v55;
        v57 = v3->f0x33ba_16;
        v58 = (uint16_t)v56 == v57;
        v3->f0x33ba_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
        if (v58) {
            v59 = v54;
            v60 = v55;
        } else {
            v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
            for (;;) {
                v62 = v3->f0x33ba_16;
                v63 = (uint16_t)v61 == v62;
                v3->f0x33ba_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                if ((uint16_t)v61 != v62) {
                    v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                } else {
                    break;
                }
            }
            v59 = (uint32_t)v61 >> 8;
            v60 = v61;
        }
        *(uint32_u *)&local_60[28] = a3;
        *(ptr_u *)&local_60[16] = a2;
        *(uint32_u *)&local_60[12] = v8;
        *(uint32_u *)&local_60[8] = v5;
        if (v59 == 0) {
            for (;;) {
            continue_1414a9700:
                v64 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v64 >> 32) == 64) continue;
                v65 = v64 >> 48;
                v66 = *(uint64_u *)&g_14a9b3da8;
                v67 = v64 == v66;
                *(uint64_u *)&g_14a9b3da8 = v67 ? (uint32_t)(v64 + 1) | ((v65 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v65 << 1)) << 48)) : v66;
                if (v67) {
                    v68 = v64 >> 32;
                } else {
                    v69 = v67 ? v64 : v66;
                    for (;;) {
                        if ((uint16_t)(v69 >> 32) == 64) goto continue_1414a9700;
                        v70 = v69 >> 48;
                        v71 = *(uint64_u *)&g_14a9b3da8;
                        v72 = v69 == v71;
                        *(uint64_u *)&g_14a9b3da8 = v72 ? (uint32_t)(v69 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48)) : v71;
                        if (v69 != v71) {
                            v69 = v72 ? v69 : v71;
                        } else {
                            v68 = v69 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v68 <= 63) break;
            }
            v73 = (uint8_t)v68;
            v74 = v73 | 0x100;
            v75 = (uint32_t)v60 | 0x100;
            for (;;) {
                v76 = v3->f0x33ba_16;
                v77 = (uint16_t)v75 == v76;
                v3->f0x33ba_16 = v77 ? v74 : v76;
                v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                if (v77) break;
                v74 = ((uint32_t)v75 & 0xffffff00) | v73;
            }
            v60 = v68;
        } else {
            for (; v60 == 255; v60 = v3->f0x33ba_16) {
            }
        }
        v78 = (uint64_t)v60 * 24;
        v79 = v78 + (uint64_t)g_14a9b3708;
        v80 = (void *)g_14a9b3718 + v78;
        v81 = *(uint32_u *)v79;
        for (;;) {
            if ((v81 & 0x10000ff) == 0) {
                v82 = *(uint32_u *)v79;
                v83 = v81 == v82;
                *(uint32_u *)v79 = v83 ? v81 | 0x1000000 : v82;
                if (v81 == v82) break;
                v81 = v83 ? (uint64_t)v81 : (uint64_t)v82;
            } else {
                v84 = v81;
                v85 = *(uint32_u *)v79;
                v86 = v81 == v85;
                *(uint32_u *)v79 = v86 ? v81 + 0x10000 : v85;
                if (v81 != v85) {
                    v81 = v86 ? v84 : (uint64_t)v85;
                    continue;
                }
                v87 = ((uint32_t)*(uint64_u *)v80 >> 7) & 0xffffff;
                v88 = *(uint64_u *)v80;
                v89 = v87;
                while (v89 != 0) {
                    if (v88 < 4294967296) {
                        pause();
                        v88 = *(uint64_u *)v80;
                    } else {
                        v90 = *(uint64_u *)v80;
                        v91 = v88 == v90;
                        *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                        v92 = v91 ? v88 : v90;
                        if (v88 == v92) goto L_b40;
                        v88 = v92;
                    }
                    v89 = v89 - 1;
                }
                v93 = *(uint64_u *)v80;
                do {
                    *(uint64_u *)local_60 = v93;
                    for (; v93 <= 4294967295; v93 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v80, 1, local_60) != 0) goto L_b40;
                    }
                    v94 = *(uint64_u *)v80;
                    v95 = v93 == v94;
                    *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                    v93 = v95 ? v93 : v94;
                } while (*(uint64_u *)local_60 != (uint64_t)v93);
            L_b40:
                v81 = v84;
            }
        }
        v1 = *(uint32_u *)&local_60[28];
        a2 = *(ptr_u *)&local_60[16];
        v6 = *(uint32_u *)&local_60[12];
        v96 = (uint64_t)1 << (v60 & 0x3f);
        v97 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v60 >> 6 << 3);
        v98 = (void *)(v97 + 5016);
        *(uint64_u *)v98 = *(uint64_u *)v98 | v96;
        v99 = (void *)(v97 + 5008);
        *(uint64_u *)v99 = *(uint64_u *)v99 | v96;
        v5 = *(uint32_u *)&local_60[8];
    }
    if (v3 == NULL) {
        return;
    }
L_b42:
    v3->f0x1008_8 = v3->f0x1008_8 | 0x80;
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        v3->f0x1009_8 = v3->f0x1009_8 | 1;
    }
    v3->f0xc40_32 = v1;
    if ((uint8_t)v5 == 0) {
        return;
    }
    *(uint32_u *)&local_60[12] = v6;
    v100 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v101 = v3->f0x33ba_16;
    v102 = rol64(0xfffffffffffffffe, v101 & 0x3f);
    v103 = (void *)v100 + ((uint32_t)v101 >> 6 << 3);
    v104 = v103 + 5016;
    *(uint64_u *)v104 = *(uint64_u *)v104 & v102;
    v105 = v103 + 5008;
    *(uint64_u *)v105 = *(uint64_u *)v105 & v102;
    *(ptr_u *)&local_60[16] = (void *)v100 + 5016;
    v106 = (uint8_t)v3->f0x33ba_16;
    v107 = v106 * 24;
    v108 = v107 + (uint64_t)g_14a9b3708;
    v109 = *(uint32_u *)v108;
    for (;;) {
        v110 = *(uint32_u *)v108;
        v111 = v109 == v110;
        *(uint32_u *)v108 = v111 ? v109 & 0xfeffffff : v110;
        v112 = v111 ? (uint64_t)v109 : (uint64_t)v110;
        if (v109 != v110) {
            v109 = v112;
        } else {
            break;
        }
    }
    if ((v112 & 0xff0000) == 0) {
        if ((v112 & 0xff00) != 0) {
            v113 = *(uint32_u *)v108;
            for (;;) {
                v114 = *(uint32_u *)v108;
                v115 = v113 == v114;
                *(uint32_u *)v108 = v115 ? v113 & 0xffff00ff : v114;
                v116 = v115 ? (uint64_t)v113 : (uint64_t)v114;
                if (v113 != v114) {
                    v113 = v116;
                } else {
                    break;
                }
            }
            v117 = (v116 >> 8) & 0xff;
            if (v117 != 0) {
                v118 = (void *)g_14a9b3710 + v107;
                v119 = *(uint64_u *)v118;
                *(uint64_u *)local_60 = v119;
                for (;;) {
                    if (v119 < 0) {
                        if ((uint8_t)sub_1400062d0(v118, v117, local_60) != 0) break;
                        v119 = *(uint64_u *)local_60;
                    } else {
                        v120 = *(uint64_u *)v118;
                        v121 = v119 == v120;
                        *(uint64_u *)v118 = v121 ? v119 + ((uint64_t)v117 << 32) : (uint64_t)v120;
                        v119 = v121 ? v119 : v120;
                        if (*(uint64_u *)local_60 == (uint64_t)v119) break;
                        *(uint64_u *)local_60 = v119;
                    }
                }
            }
        }
    } else {
        v122 = (void *)g_14a9b3718 + v107;
        v123 = v112 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v123 & 0xff0000) == 0) break;
            v124 = *(uint32_u *)v108;
            v125 = (uint32_t)v123 == v124;
            *(uint32_u *)v108 = v125 ? (uint32_t)(v123 - 0x10000) : v124;
            v126 = (uint32_t)v123 != v124;
            if (v126) {
                v123 = v125 ? (uint64_t)(uint32_t)v123 : (uint64_t)v124;
            } else {
                v127 = *(uint64_u *)v122;
                for (;;) {
                    *(uint64_u *)local_60 = v127;
                    for (;;) {
                        if (v127 > -1) {
                            v128 = *(uint64_u *)v122;
                            v129 = v127 == v128;
                            *(uint64_u *)v122 = v129 ? v127 + 4294967296 : v128;
                            v127 = v129 ? v127 : v128;
                            if (*(uint64_u *)local_60 == (uint64_t)v127) goto break_b59;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v122, 1, local_60) != 0) goto break_b59;
                        v127 = *(uint64_u *)local_60;
                    }
                }
            }
        break_b59:
            if (!v126) break;
        }
    }
    v130 = v3->f0x33bb_8;
    v131 = v3->f0x33ba_8;
    v132 = (uint64_t)v130 - 1;
    v133 = ((uint32_t)v130 << 8) | v131;
    v134 = v3->f0x33ba_16;
    v135 = (uint16_t)v133 == v134;
    v3->f0x33ba_16 = v135 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v132 == 0) | v131) | ((uint32_t)(uint8_t)v132 << 8)) : v134;
    if (v135) {
        v136 = v132;
    } else {
        v137 = v135 ? (uint64_t)v133 : ((uint64_t)v133 & 0xffffffffffff0000) | v134;
        for (;;) {
            v138 = (uint8_t)(v137 >> 8) - 1;
            v139 = v3->f0x33ba_16;
            v140 = (uint16_t)v137 == v139;
            v3->f0x33ba_16 = v140 ? (uint16_t)(((uint8_t)(v137 >> 8) == 1 ? 255 : (uint32_t)v137 & 0xff) | ((uint32_t)v138 << 8)) : v139;
            if ((uint16_t)v137 != v139) {
                v137 = v140 ? v137 : (v137 & 0xffffffffffff0000) | v139;
            } else {
                v136 = v138;
                break;
            }
        }
    }
    v141 = *(uint32_u *)&local_60[12];
    if (v136 == 0) {
        v142 = *(uint16_u *)&g_14a9b3dac;
        v143 = *(uint16_u *)&g_14a9b3dae;
        v144 = *(uint32_u *)&g_14a9b3da8;
        do {
            v145 = v142;
            *(uint16_u *)(g_14a9b3d20 + (v106 << 1)) = v142;
            v146 = (uint32_t)v144;
            v147 = (v145 << 32) | ((uint64_t)v143 << 48) | v146;
            v148 = *(uint64_u *)&g_14a9b3da8;
            v149 = v147 == v148;
            *(uint64_u *)&g_14a9b3da8 = v149 ? (v145 << 48) | (v106 << 32) | v146 : v148;
            v144 = v149 ? v147 : v148;
            v142 = v144 >> 32;
            v143 = v144 >> 48;
        } while (v147 != v148);
    }
    if (v141 != 0) {
        return;
    }
    v150 = v3->f0x33bb_8;
    v151 = v3->f0x33ba_8;
    v152 = ((uint32_t)v150 << 8) | v151;
    v153 = v3->f0x33ba_16;
    v154 = (uint16_t)v152 == v153;
    v3->f0x33ba_16 = v154 ? (uint16_t)(((uint32_t)(uint8_t)(v150 + 1) << 8) | v151) : v153;
    if (v154) {
        v155 = v150;
        v156 = v151;
    } else {
        v157 = v154 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v153;
        for (;;) {
            v158 = v3->f0x33ba_16;
            v159 = (uint16_t)v157 == v158;
            v3->f0x33ba_16 = v159 ? (uint16_t)((uint32_t)v157 + 256) : v158;
            if ((uint16_t)v157 != v158) {
                v157 = v159 ? v157 : (v157 & 0xffffffffffff0000) | v158;
            } else {
                break;
            }
        }
        v155 = (uint32_t)v157 >> 8;
        v156 = v157;
    }
    if (v155 != 0) {
        for (; v156 == 255; v156 = v3->f0x33ba_16) {
        }
    } else {
        for (;;) {
        continue_1414a9bad:
            v160 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v160 >> 32) == 64) continue;
            v161 = v160 >> 48;
            v162 = *(uint64_u *)&g_14a9b3da8;
            v163 = v160 == v162;
            *(uint64_u *)&g_14a9b3da8 = v163 ? (uint32_t)(v160 + 1) | ((v161 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v161 << 1)) << 48)) : v162;
            if (v163) {
                v164 = v160 >> 32;
            } else {
                v165 = v163 ? v160 : v162;
                for (;;) {
                    if ((uint16_t)(v165 >> 32) == 64) goto continue_1414a9bad;
                    v166 = v165 >> 48;
                    v167 = *(uint64_u *)&g_14a9b3da8;
                    v168 = v165 == v167;
                    *(uint64_u *)&g_14a9b3da8 = v168 ? (uint32_t)(v165 + 1) | ((v166 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v166 << 1)) << 48)) : v167;
                    if (v165 != v167) {
                        v165 = v168 ? v165 : v167;
                    } else {
                        v164 = v165 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v164 <= 63) break;
        }
        v169 = (uint8_t)v164;
        v170 = v169 | 0x100;
        v171 = (uint32_t)v156 | 0x100;
        for (;;) {
            v172 = v3->f0x33ba_16;
            v173 = (uint16_t)v171 == v172;
            v3->f0x33ba_16 = v173 ? v170 : v172;
            v171 = v173 ? v171 : (v171 & 0xffffffffffff0000) | v172;
            if (v173) break;
            v170 = ((uint32_t)v171 & 0xffffff00) | v169;
        }
        v156 = v164;
    }
    v174 = (uint64_t)v156 * 24;
    v175 = v174 + (uint64_t)g_14a9b3708;
    v176 = (void *)g_14a9b3710 + v174;
    v177 = *(uint32_u *)v175;
    for (;;) {
        if ((v177 & 0x1ff0000) == 0) {
            v178 = *(uint32_u *)v175;
            v179 = v177 == v178;
            *(uint32_u *)v175 = v179 ? v177 + 1 : v178;
            if (v177 == v178) {
                v180 = *(uint64_u *)&local_60[16] + ((uint64_t)((uint32_t)v156 >> 6) << 3);
                *(uint64_u *)v180 = *(uint64_u *)v180 | ((uint64_t)1 << (v156 & 0x3f));
                break;
            }
            v177 = v179 ? (uint64_t)v177 : (uint64_t)v178;
        } else {
            v181 = v177;
            v182 = *(uint32_u *)v175;
            v183 = v177 == v182;
            *(uint32_u *)v175 = v183 ? v177 + 256 : v182;
            if (v177 != v182) {
                v177 = v183 ? v181 : (uint64_t)v182;
                continue;
            }
            v184 = ((uint32_t)*(uint64_u *)v176 >> 7) & 0xffffff;
            v185 = *(uint64_u *)v176;
            v186 = v184;
            while (v186 != 0) {
                if (v185 < 4294967296) {
                    pause();
                    v185 = *(uint64_u *)v176;
                } else {
                    v187 = *(uint64_u *)v176;
                    v188 = v185 == v187;
                    *(uint64_u *)v176 = v188 ? v185 + -4294967296 : v187;
                    v189 = v188 ? v185 : v187;
                    if (v185 == v189) goto L_b120;
                    v185 = v189;
                }
                v186 = v186 - 1;
            }
            v190 = *(uint64_u *)v176;
            do {
                *(uint64_u *)local_60 = v190;
                for (; v190 <= 4294967295; v190 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v176, 1, local_60) != 0) goto L_b120;
                }
                v191 = *(uint64_u *)v176;
                v192 = v190 == v191;
                *(uint64_u *)v176 = v192 ? v190 + -4294967296 : v191;
                v190 = v192 ? v190 : v191;
            } while (*(uint64_u *)local_60 != (uint64_t)v190);
        L_b120:
            v177 = v181;
        }
    }
    return;
}
