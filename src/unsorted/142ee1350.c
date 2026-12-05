#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee1350.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140308b50.h"
#include "unsorted/14105c410.h"
#include "unsorted/1411a5670.h"
#include "unsorted/14152d220.h"
#include "unsorted/1418432d0.h"
#include "unsorted/141a42cd0.h"
#include "unsorted/141c122d0.h"
#include "unsorted/141dc1b50.h"
#include "unsorted/141fe6c30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/1454e3820.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145963db0.h"

struct s_142ee1350_0 *sub_142ee1350(struct s_142ee1350_0 *a1, uint32_t a2)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_32 = a2;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    return a1;
}

void sub_142ee1380(struct s_142ee1380_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v8, v9, v10, v12, v13, v14, v18, v19, v21, v23;
    void *v2, *v6, *v11, *v17;
    uint128_t v3, v7;
    uint64_t v15, v22;
    uint8_t v16;
    struct s_142ee1380_32 *v20;
    uint32_t local_44;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x88_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 2) + 16) != a2) goto continue_142ee13f2;
                if ((v10 | (v5 << 4)) == -1) {
                    return;
                }
                if ((*(uint8_t *)a3 & 2) == 0) {
                    return;
                }
                v11 = (void *)a1->f0x38_64;
                v12 = a1->f0x30_32 << 4;
                if (v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) break;
                        v14 = v13 + 1;
                        if (v12 == v14) {
                            v13 = v12;
                            break;
                        }
                        v13 = v14;
                    }
                }
                v15 = (uint64_t)(v13 >> 4) * 80 + ((uint64_t)(v13 & 0xf) << 2);
                if (v15 == (uint64_t)v12 * 5) {
                    return;
                }
                v16 = *(uint8_t *)(a3 + 1);
                local_44 = 0;
                v17 = v11 + (v15 + 16);
                v18 = 0;
                do {
                    v19 = *(uint32_u *)v17;
                    v20 = (struct s_142ee1380_32 *)sub_140081790(v19);
                    if (v20 != NULL && *(uint32_u *)(*(uint64_u *)(v20->f0x28_64 + 16) + 516) == a2) {
                        v18 = (sub_142ee1590(a1, v19, (uint32_t)((rbx & 0xffffffffffffff00) | ((v16 & 2) >> 1))) & 0xffffffffffffff00) | 1;
                        local_44 = v18;
                    }
                    if (v13 == v12) {
                        v21 = v12;
                        goto continue_b29;
                    }
                    v21 = v13 + 1;
                    for (;;) {
                        if (v21 >= v12) {
                            if (v21 == v12) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) goto continue_b29;
                        v21 = v21 + 1;
                    }
                    v21 = v12;
                continue_b29:
                    v22 = (uint64_t)(v21 >> 4) * 80 + (uint64_t)v11 + ((uint64_t)(v21 & 0xf) << 2);
                    v17 = (void *)(v22 + 16);
                    v13 = v21;
                } while (v22 != (uint64_t)(a1->f0x30_32 & 0xfffffff) * 80 + a1->f0x38_64);
                if (((uint8_t)v18 & 1) == 0) {
                    return;
                }
                sub_141c122d0(a1); return;
            continue_142ee13f2:
                v23 = (v9 - 1) & v9;
                v9 = v23;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

uint64_t sub_142ee1590(struct s_142ee1590_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v23, v33, v34, v36, v38, v39, v41;
    void *v6, *v10, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v27, *v29, *v30, *v32;
    uint128_t v7, v11;
    uint64_t v19, v25, v26, v28, v31, v35, v37, v40;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x38_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) != a2) goto continue_142ee1614;
                if ((v14 | (v9 << 4)) == -1) {
                    return v2;
                }
                v15 = a1->f0x44_32;
                if (v15 == 0) {
                    v16 = (void *)0xffffffff;
                } else {
                    v17 = (void *)a1->f0x48_64;
                    v18 = v17;
                    v19 = (uint64_t)v15 << 2;
                    while (*(uint32_u *)v18 != a2) {
                        if (v19 == 4) {
                            v16 = (void *)0xffffffff;
                            goto L_b15;
                        }
                        v18 = v18 + 4;
                        v19 = v19 - 4;
                    }
                    v16 = (void *)(uint64_t)(uint32_t)(((uint64_t)v18 - (uint64_t)v17) >> 2);
                }
            L_b15:
                if (((a3 ^ 1) | ((uint32_t)(uint64_t)v16 != -1)) != 0) {
                    if ((((int32_t)(uint64_t)v16 < 0) | a3) != 0) {
                        return (uint64_t)v16;
                    }
                    v20 = (void *)a1->f0x48_64;
                    v21 = v20 + ((uint64_t)(uint32_t)(uint64_t)v16 << 2);
                    v22 = v21 + 4;
                    memmove(v21, v22, v20 + ((uint64_t)v15 << 2) - (uint64_t)v22);
                    a1->f0x44_32 = a1->f0x44_32 - 1;
                    v23 = a1->f0x54_32;
                    v24 = (void *)a1->f0x58_64;
                    if (v23 == 0) {
                        v25 = 0xffffffff;
                        v26 = 0;
                    } else {
                        v27 = v24;
                        v28 = (uint64_t)v23 << 2;
                        while (*(uint32_u *)v27 != a2) {
                            if (v28 == 4) {
                                v25 = 0xffffffff;
                                v26 = v23;
                                goto L_b35;
                            }
                            v27 = v27 + 4;
                            v28 = v28 - 4;
                        }
                        v25 = (((uint64_t)v27 - (uint64_t)v24) >> 2) & 0xffffffff;
                        v26 = v23;
                    }
                L_b35:
                    v29 = v24 + (v25 << 2);
                    v30 = v29 + 4;
                    v16 = (void *)memmove(v29, v30, v24 + (v26 << 2) - (uint64_t)v30);
                    a1->f0x54_32 = a1->f0x54_32 - 1;
                    return (uint64_t)v16;
                }
                if (v15 != a1->f0x40_32) {
                    v31 = v15;
                    v32 = (void *)a1->f0x48_64;
                } else {
                    v33 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                    v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                    v34 = a1->f0x44_32;
                    if (v34 != 0) {
                        memcpy(v32, a1->f0x48_64, (uint64_t)v34 << 2);
                    }
                    v35 = a1->f0x48_64;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    a1->f0x48_64 = (uint64_t)v32;
                    a1->f0x40_32 = v33;
                    v31 = a1->f0x44_32;
                }
                a1->f0x44_32 = v31 + 1;
                *(uint32_u *)(v32 + ((uint64_t)(uint32_t)v31 << 2)) = a2;
                v36 = a1->f0x54_32;
                if (v36 != a1->f0x50_32) {
                    v37 = v36;
                    v16 = (void *)a1->f0x58_64;
                } else {
                    v38 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                    v39 = a1->f0x54_32;
                    if (v39 != 0) {
                        memcpy(v16, a1->f0x58_64, (uint64_t)v39 << 2);
                    }
                    v40 = a1->f0x58_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    a1->f0x58_64 = (uint64_t)v16;
                    a1->f0x50_32 = v38;
                    v37 = a1->f0x54_32;
                }
                a1->f0x54_32 = v37 + 1;
                *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v37 << 2)) = a2;
                return (uint64_t)v16;
            continue_142ee1614:
                v41 = (v13 - 1) & v13;
                v13 = v41;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v16 = (void *)(uint64_t)v2;
            break;
        }
        v8 = v9 + 1;
    }
    return (uint64_t)v16;
}

int32_t sub_142ee1840(void *a1, void *a2)
{
    struct s_142ee1840_32 *v1;
    struct s_142ee1840_33 *v2;
    uint32_t v3;
    int32_t v4;

    v1 = (struct s_142ee1840_32 *)sub_140081790(*(uint32_u *)a1);
    v2 = (struct s_142ee1840_33 *)sub_140081790(*(uint32_u *)a2);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + 16) + 56);
        v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 > *(int32_u *)(*(uint64_u *)(v2->f0x28_64 + 16) + 56));
    }
    return v3;
}

int8_t sub_142ee1890(void *a1, void *a2)
{
    struct s_142ee1890_32 *v1;
    int32_t v2, v5;
    struct s_142ee1890_34 *v3;
    struct s_142ee1890_35 *v4, *v6;

    v1 = (struct s_142ee1890_32 *)sub_140081790(*(uint32_u *)a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(v1->f0x28_64 + 240);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xc_32;
        }
    }
    v4 = (struct s_142ee1890_35 *)sub_140081790(*(uint32_u *)a2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(v4->f0x28_64 + 240);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0xc_32;
        }
    }
    return v2 < v5;
}

uint64_t sub_142ee18f0(struct s_142ee18f0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x74_32 == 0) {
        v1 = 0x5595784f;
    } else {
        v2 = sub_142ee1920((void *)a1 + 112);
        v1 = *(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v2 << 2));
    }
    return v1;
}

int32_t sub_142ee1920(struct s_142ee1930_0 *a1)
{
    return sub_142ee1930(a1);
}

int32_t sub_142ee1930(struct s_142ee1930_0 *a1)
{
    uint64_t v1, v2;
    int64_t v3, v4, v5;
    uint32_t v6;
    uint32_t local_18;

    if (*(int32_u *)&g_147ed52a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147ed52a0);
        if (*(uint32_u *)&g_147ed52a0 == -1) {
            QueryPerformanceCounter(&local_18);
            sub_144e523e0(&g_147ed5298, local_18);
            sub_1455db934(&g_147ed52a0);
        }
    }
    v1 = *(uint64_u *)&g_147ed5298;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = (int32_t)a1->f0x4_32;
    v5 = v3 / v4;
    if ((int32_t)v5 != v5) __trap("de");
    v6 = v3 % v4;
    *(uint64_u *)&g_147ed5298 = v2;
    return v6;
}

int8_t sub_142ee19e0(uint32_t a1, void *a2, struct s_142ee19e0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x20_32;
    v2 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a1 - 1);
        v8 = a2 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) == v1) {
                    return (v12 | (v7 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_142ee1aa0(struct s_142ee1aa0_0 *a1, struct s_142ee1aa0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v11, v14, v15;
    uint64_t v5, v9, v12, v16;
    void *v6, *v13;
    uint32_t local_4c;
    uint8_t local_48[17];

    if ((uint8_t)sub_142ee19e0(a1->f0x30_32, a1->f0x38_64, a2) != 0) {
        return;
    }
    v1 = a2->f0x20_32;
    local_4c = v1;
    sub_1454e3820((void *)a1 + 48, local_48, &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v2 = *(uint32_u *)&local_48[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v2 & 0xf) << 2) + 16) = v1;
    }
    v3 = a2->f0x20_32;
    v4 = a1->f0x64_32;
    if (v4 != a1->f0x60_32) {
        v5 = v4;
        v6 = (void *)a1->f0x68_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a1->f0x64_32;
        if (v8 != 0) {
            memcpy(v6, a1->f0x68_64, (uint64_t)v8 << 2);
        }
        v9 = a1->f0x68_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x68_64 = (uint64_t)v6;
        a1->f0x60_32 = v7;
        v5 = a1->f0x64_32;
    }
    a1->f0x64_32 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = v3;
    v10 = a2->f0x20_32;
    v11 = a1->f0x74_32;
    if (v11 != a1->f0x70_32) {
        v12 = v11;
        v13 = (void *)a1->f0x78_64;
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = a1->f0x74_32;
        if (v15 != 0) {
            memcpy(v13, a1->f0x78_64, (uint64_t)v15 << 2);
        }
        v16 = a1->f0x78_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x78_64 = (uint64_t)v13;
        a1->f0x70_32 = v14;
        v12 = a1->f0x74_32;
    }
    a1->f0x74_32 = v12 + 1;
    *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v10;
    return;
}

void sub_142ee1c30(struct s_142ee1c30_0 *a1, struct s_142ee1c30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v24, v27, v29, v33;
    void *v2, *v11, *v18, *v20, *v25, *v26, *v28, *v34;
    uint128_t v8, v12;
    uint64_t v21, v22, v23, v30, v31, v32;

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    if ((uint8_t)sub_142ee19e0(v1, v2, a2) == 0) {
        return;
    }
    v3 = a2->f0x20_32;
    if (v1 == 0) {
        v4 = v3;
    } else {
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v2 + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) != v3) goto continue_142ee1cd7;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) {
                        v4 = v3;
                        goto break_b11;
                    }
                    sub_14152d220((void *)a1 + 48, v16);
                    v4 = a2->f0x20_32;
                    goto break_b11;
                continue_142ee1cd7:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v4 = v3;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v18 = (void *)a1->f0x68_64;
    v19 = a1->f0x64_32;
    if (v19 == 0) {
        v20 = v18;
    } else {
        v21 = (uint64_t)v19 << 2;
        v22 = 0;
        for (;;) {
            v20 = v18 + v22;
            if (*(uint32_u *)v20 == v4) break;
            v22 = v22 + 4;
            if (v21 == v22) goto L_b23;
        }
        if (v21 - 4 != v22) {
            v23 = v22 + 4;
            do {
                v24 = *(uint32_u *)(v18 + v23);
                if (v24 != v4) {
                    *(uint32_u *)v20 = v24;
                    v20 = v20 + 4;
                }
                v23 = v23 + 4;
            } while (v21 != v23);
        }
    }
    v25 = v18 + ((uint64_t)v19 << 2);
    if (v20 != v25) {
        memmove(v20, v25, ((uint64_t)a1->f0x64_32 << 2) + a1->f0x68_64 - (uint64_t)v25);
        a1->f0x64_32 = a1->f0x64_32 - (uint32_t)(((uint64_t)v25 - (uint64_t)v20) >> 2);
    }
L_b23:
    v26 = (void *)a1->f0x78_64;
    v27 = a1->f0x74_32;
    if (v27 == 0) {
        v28 = v26;
    } else {
        v29 = a2->f0x20_32;
        v30 = (uint64_t)v27 << 2;
        v31 = 0;
        for (;;) {
            v28 = v26 + v31;
            if (*(uint32_u *)v28 == v29) break;
            v31 = v31 + 4;
            if (v30 == v31) {
                return;
            }
        }
        if (v30 - 4 != v31) {
            v32 = v31 + 4;
            do {
                v33 = *(uint32_u *)(v26 + v32);
                if (v33 != v29) {
                    *(uint32_u *)v28 = v33;
                    v28 = v28 + 4;
                }
                v32 = v32 + 4;
            } while (v30 != v32);
        }
    }
    v34 = v26 + ((uint64_t)v27 << 2);
    if (v28 != v34) {
        memmove(v28, v34, ((uint64_t)a1->f0x74_32 << 2) + a1->f0x78_64 - (uint64_t)v34);
        a1->f0x74_32 = a1->f0x74_32 - (uint32_t)(((uint64_t)v34 - (uint64_t)v28) >> 2);
    }
    return;
}

void sub_142ee1e20(struct s_142ee1e20_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v33;
    void *v2, *v6, *v18, *v27;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x88_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 2) + 16) != a2) goto continue_142ee1e8f;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 80;
                    v18 = v2 + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = 0;
                        for (;;) {
                            v23 = (uint64_t)v18 + (v22 << 2) + 16;
                            v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                            if ((v13 < v24 ? (uint32_t)v15 : 0) + (v13 - v24) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                            v22 = v22 + 1;
                            if (v21 == v22) {
                                v25 = v21;
                                goto L_b21;
                            }
                        }
                        v26 = v14;
                        v27 = v2 + (uint64_t)v13 * 80;
                        *(uint8_t *)(v27 + v26) = *(uint8_t *)(v18 + v22);
                        *(uint32_u *)(v27 + (v26 << 2) + 16) = *(uint32_u *)v23;
                        v2 = (void *)a1->f0x88_64;
                        v18 = v2 + v17;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 == 0 ? 16 : ctz32(v29);
                    } else {
                        v25 = v21;
                        v22 = v14;
                    }
                    v30 = v25 - 1;
                    if (v30 != (uint32_t)v22) {
                        v31 = (uint32_t)v22;
                        *(uint8_t *)(v18 + v31) = *(uint8_t *)(v18 + v30);
                        *(uint32_u *)(v18 + (v31 << 2) + 16) = *(uint32_u *)(v18 + ((uint64_t)v30 << 2) + 16);
                        v2 = (void *)a1->f0x88_64;
                        v13 = v16;
                        v14 = v30;
                    } else {
                        v13 = v16;
                        v14 = v22;
                    }
                L_b21:
                    if ((uint32_t)v25 != 16) break;
                    v32 = a1->f0x80_32;
                    v12 = (v12 + 1) & (v32 - 1);
                    v15 = v32;
                }
                *(uint8_t *)(v2 + (uint64_t)v13 * 80 + v14) = 128;
                a1->f0x84_32 = a1->f0x84_32 - 1;
                return;
            continue_142ee1e8f:
                v33 = (v9 - 1) & v9;
                v9 = v33;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

struct s_141a42cd0_0 *sub_142ee2020(struct s_142ee2020_0 *a1, uint32_t a2)
{
    uint64_t v1, v19, v20, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v47, v48, v51, v58,
        v60, v61, v62, v63, v64, v65, v66, v68, v69, v74, v75, v83, v84, v88, v92, v97, v102, v107, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v124, v128, v129, v134, v135, v139, v141;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v44, v45, v46, v50, v57, v59, v70, v71, v73, v76, v77, v78, v79, v80, v82, v87,
        v90, v95, v100, v105, v111, v112, v113, v125, v127, v130, v132, v133, v138;
    void *v4, *v9, *v40, *v42, *v43, *v52, *v53, *v54, *v55, *v56, *v67, *v72, *v81, *v85, *v89, *v91,
        *v93, *v94, *v96, *v98, *v99, *v101, *v103, *v104, *v106, *v108, *v109, *v110, *v123, *v126, *v131,
        *v136;
    uint128_t v10, v49, v86, v137;
    struct s_141fe6c30_0 *v140;
    struct s_141a42cd0_0 *v142;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[144];

    v1 = a2;
    sub_142ee1350(local_108, a2);
    local_148 = a2;
    local_120 = (uint64_t)a1;
    v2 = (uint8_t)a2 & 0x7f;
    local_14c = a2 >> 7;
    local_150 = (v1 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = local_14c;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v4 + (uint64_t)v8 * 2448;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 152) != (uint32_t)v1) goto continue_142ee20f5;
                        v14 = v3 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 2448 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b86;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b86:
                        v19 = v16 >> 4;
                        v20 = v16 & 0xf;
                        goto break_b87;
                    continue_142ee20f5:
                        v21 = (v12 - 1) & v12;
                        v12 = v21;
                    } while (v12 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v7 = v8 + 1;
            }
            v23 = a1->f0x4_32;
            if (v23 != v3 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = (v8 << 4) | v24;
                *(uint8_t *)(v9 + v24) = local_150;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v4 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v25 == v26) {
                    v27 = v25;
                } else {
                    v27 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v27 >> 4) * 2448 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v20 = v27 & 0xf;
                v19 = v27 >> 4;
                v29 = v20 * 152 + (v19 * 2448 + (uint64_t)v4);
                *(uint32_u *)(v29 + 16) = v1;
                sub_145963db0(v29 + 24, local_108);
                break;
            }
            v5 = v23;
            v6 = v3;
        }
        v30 = v5 << 1;
        local_140 = (uint64_t)v4;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 2448;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 2448;
        } while (v37 != v39);
        if (v6 != 0) {
            v40 = (void *)local_140;
            local_130 = (uint64_t)v6 * 2448 + (uint64_t)v40;
            do {
                local_118 = (uint64_t)v40;
                local_128 = (uint64_t)v40 + 16;
                v41 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v40 + v41))) goto continue_b16;
                    v42 = (void *)local_128;
                    local_110 = v41;
                    v43 = v42 + v41 * 152;
                    v44 = *(uint32_u *)v43;
                    local_138 = (uint64_t)v43 + 8;
                    v45 = a1->f0x0_32;
                    local_144 = ((uint64_t)v44 & 0xffffffffffffff00) | ((uint8_t)v44 & 0x7f);
                    v46 = (v45 - 1) & (v44 >> 7);
                    v47 = v45;
                    do {
                        v48 = a1->f0x8_64 + (uint64_t)v46 * 2448;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b45;
                        v51 = ctz32(v50);
                        *(uint8_t *)(v48 + v51) = local_144;
                        v52 = (void *)(v48 + v51 * 152);
                        v53 = v52 + 16;
                        *(uint32_u *)v53 = *(uint32_u *)v43;
                        v54 = v52 + 24;
                        *(v256_u *)v54 = v256(0, 0, 0, 0);
                        *(uint64_u *)(v52 + 56) = 0;
                        if (v53 != v43) {
                            *(uint128_u *)v54 = *(uint128_u *)local_138;
                        }
                        *(uint32_u *)(v52 + 64) = *(uint32_u *)(v43 + 48);
                        v55 = v52 + 72;
                        *(uint128_u *)v55 = 0;
                        v56 = v43 + 60;
                        v57 = *(uint32_u *)v56;
                        if (v57 != 0) {
                            if (v57 < 14) {
                                v58 = 1;
                                v59 = 1;
                            } else {
                                v60 = mulhi_u64((uint64_t)v57 * 100 + 86, 0x2f149902f149903) - 1;
                                v61 = (v60 >> 1) | v60;
                                v62 = (v61 >> 2) | v61;
                                v63 = (v62 >> 4) | v62;
                                v64 = (v63 >> 8) | v63;
                                v65 = (v64 >> 16) | v64;
                                v58 = (((v65 >> 32) | v65) + 1) >> 4;
                                v59 = v58;
                            }
                            v66 = sub_144d9c140(16, (v58 << 4) + (v58 << 6));
                            v67 = v52 + 80;
                            *(uint64_u *)v67 = v66;
                            if (v66 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v55 = v59;
                            v68 = v59;
                            v69 = 0;
                            do {
                                *(uint64_u *)(v66 + v69) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v66 + v69) + 8) = 0x8080808080808080;
                                v69 = v69 + 80;
                            } while ((v68 << 4) + (v68 << 6) != v69);
                            v70 = *(uint32_u *)v56;
                            if (v70 == 0) {
                                v71 = 0;
                            } else {
                                v72 = *(ptr_u *)(v43 + 64);
                                v73 = v70;
                                do {
                                    v74 = 0;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v72 + v74))) goto continue_b70;
                                        v75 = (uint64_t)v72 + (v74 << 2) + 16;
                                        v76 = *(uint32_u *)v75;
                                        v77 = *(uint32_u *)v55 - 1;
                                        v78 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
                                        v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
                                        v80 = (v79 >> 16) ^ v79;
                                        v81 = *(ptr_u *)v67;
                                        v82 = (v80 >> 7) & v77;
                                        v83 = v82 * 80;
                                        v84 = v82;
                                        for (;;) {
                                            v85 = v81 + v83;
                                            v86 = *(uint128_t *)v85;
                                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                            if (v87 != 0) break;
                                            v84 = ((uint32_t)v84 + 1) & v77;
                                            v83 = v84 * 80;
                                        }
                                        v88 = ctz32(v87);
                                        *(uint8_t *)(v85 + v88) = (uint8_t)v80 & 0x7f;
                                        *(uint32_u *)(v85 + (v88 << 2) + 16) = *(uint32_u *)v75;
                                        v73 = v73 - 1;
                                    continue_b70:
                                        v74 = v74 + 1;
                                    } while (v74 != 16);
                                    v72 = v72 + 80;
                                } while (v73 != 0);
                                v71 = *(uint32_u *)v56;
                            }
                        } else {
                            v71 = 0;
                        }
                        *(uint32_u *)(v52 + 76) = v71;
                        v89 = v52 + 88;
                        *(uint128_u *)v89 = 0;
                        v90 = *(uint32_u *)(v43 + 76);
                        if (v90 != 0) {
                            v91 = *(ptr_u *)(v43 + 80);
                            v92 = (uint64_t)v90 << 2;
                            v93 = (void *)sub_144d9c140(4, v92);
                            *(ptr_u *)(v52 + 96) = v93;
                            if (v93 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v89 = v90;
                            memcpy(v93, v91, v92);
                            *(uint32_u *)(v52 + 92) = v90;
                        }
                        v94 = v52 + 104;
                        *(uint128_u *)v94 = 0;
                        v95 = *(uint32_u *)(v43 + 92);
                        if (v95 != 0) {
                            v96 = *(ptr_u *)(v43 + 96);
                            v97 = (uint64_t)v95 << 2;
                            v98 = (void *)sub_144d9c140(4, v97);
                            *(ptr_u *)(v52 + 112) = v98;
                            if (v98 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v94 = v95;
                            memcpy(v98, v96, v97);
                            *(uint32_u *)(v52 + 108) = v95;
                        }
                        v99 = v52 + 120;
                        *(uint128_u *)v99 = 0;
                        v100 = *(uint32_u *)(v43 + 108);
                        if (v100 != 0) {
                            v101 = *(ptr_u *)(v43 + 112);
                            v102 = (uint64_t)v100 << 2;
                            v103 = (void *)sub_144d9c140(4, v102);
                            *(ptr_u *)(v52 + 128) = v103;
                            if (v103 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v99 = v100;
                            memcpy(v103, v101, v102);
                            *(uint32_u *)(v52 + 124) = v100;
                        }
                        v104 = v52 + 136;
                        *(uint128_u *)v104 = 0;
                        v105 = *(uint32_u *)(v43 + 124);
                        if (v105 != 0) {
                            v106 = *(ptr_u *)(v43 + 128);
                            v107 = (uint64_t)v105 << 2;
                            v108 = (void *)sub_144d9c140(4, v107);
                            *(ptr_u *)(v52 + 144) = v108;
                            if (v108 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v104 = v105;
                            memcpy(v108, v106, v107);
                            *(uint32_u *)(v52 + 140) = v105;
                        }
                        v109 = v52 + 152;
                        *(uint128_u *)v109 = 0;
                        v110 = v43 + 140;
                        v111 = *(uint32_u *)v110;
                        if (v111 == 0) {
                            v112 = 0;
                        } else {
                            if (v111 < 14) {
                                v113 = 1;
                            } else {
                                v114 = mulhi_u64((uint64_t)v111 * 100 + 86, 0x2f149902f149903) - 1;
                                v115 = (v114 >> 1) | v114;
                                v116 = (v115 >> 2) | v115;
                                v117 = (v116 >> 4) | v116;
                                v118 = (v117 >> 8) | v117;
                                v119 = (v118 >> 16) | v118;
                                v113 = (((v119 >> 32) | v119) + 1) >> 4;
                            }
                            v120 = v113;
                            v121 = (v120 << 4) + (v120 << 6);
                            v122 = sub_144d9c140(16, v121);
                            v123 = v52 + 160;
                            *(uint64_u *)v123 = v122;
                            if (v122 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v109 = v113;
                            v124 = 0;
                            do {
                                *(uint64_u *)(v122 + v124) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v122 + v124) + 8) = 0x8080808080808080;
                                v124 = v124 + 80;
                            } while (v121 != v124);
                            v125 = *(uint32_u *)v110;
                            if (v125 == 0) {
                                v112 = 0;
                            } else {
                                v126 = *(ptr_u *)(v43 + 144);
                                v127 = v125;
                                do {
                                    v128 = 0;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v126 + v128))) goto continue_b41;
                                        v129 = (uint64_t)v126 + (v128 << 2) + 16;
                                        v130 = *(uint32_u *)v129;
                                        v131 = *(ptr_u *)v123;
                                        v132 = *(uint32_u *)v109 - 1;
                                        v133 = (v130 >> 7) & v132;
                                        v134 = v133 * 80;
                                        v135 = v133;
                                        for (;;) {
                                            v136 = v131 + v134;
                                            v137 = *(uint128_t *)v136;
                                            v138 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                                            if (v138 != 0) break;
                                            v135 = ((uint32_t)v135 + 1) & v132;
                                            v134 = v135 * 80;
                                        }
                                        v139 = ctz32(v138);
                                        *(uint8_t *)(v136 + v139) = (uint8_t)v130 & 0x7f;
                                        *(uint32_u *)(v136 + (v139 << 2) + 16) = *(uint32_u *)v129;
                                        v127 = v127 - 1;
                                    continue_b41:
                                        v128 = v128 + 1;
                                    } while (v128 != 16);
                                    v126 = v126 + 80;
                                } while (v127 != 0);
                                v112 = *(uint32_u *)v110;
                            }
                        }
                        *(uint32_u *)(v52 + 156) = v112;
                        v140 = (struct s_141fe6c30_0 *)local_138;
                        v40 = (void *)local_118;
                        v41 = local_110;
                        *(uint8_t *)(v40 + v41) = 128;
                        sub_141fe6c30(v140);
                        a1 = (struct s_142ee2020_0 *)local_120;
                        v47 = a1->f0x0_32;
                    continue_b45:
                        v46 = (v46 + 1) & (uint32_t)(v47 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 2448;
            } while ((uint64_t)v40 != local_130);
        }
        v141 = local_140;
        v1 = local_148;
        if (v141 != 0) {
            sub_144d9c130(v141);
        }
    }
break_b87:
    sub_141fe6c30(local_108);
    v142 = v4 + v19 * 2448 + v20 * 152 + 24;
    sub_141a42cd0(v142);
    return v142;
}

void sub_142ee28e0(struct s_142ee19e0_2 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9;
    uint64_t v6, v7, v8;

    v1 = *(uint32_u *)&g_14a9e89c0;
    v2 = *(ptr_u *)&g_14a9e89c8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2448 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2448;
    v7 = (uint64_t)(v4 >> 4) * 2448 + (v4 & 0xf) * 152;
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    for (;;) {
        v9 = v2 + 8 + v8;
        if ((uint8_t)sub_142ee19e0(*(uint32_u *)(v9 + 48), *(uint64_u *)(v9 + 56), a1) != 0) break;
        if (v4 == v3) {
            v10 = v3;
            goto continue_b17;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 2448 + (v10 & 0xf)))) goto continue_b17;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b17:
        v8 = (uint64_t)(v10 >> 4) * 2448 + (v10 & 0xf) * 152 + 16;
        if (v8 == v6 + 16) {
            return;
        }
        v4 = v10;
    }
    sub_142ee1c30(v9, a1); return;
}

void sub_142ee2a10(struct s_142ee2a10_0 *a1)
{
    struct s_142ee2a10_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14;
    void *v4, *v8;
    uint128_t v5, v9;

    v1 = (struct s_142ee2a10_32 *)a1->f0x10_64;
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14a9e89c0;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14a9e89c8;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = v4 + (uint64_t)v7 * 2448;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 152) != v2) goto continue_142ee2a8e;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_142ee1e20(v4 + (uint64_t)(v13 >> 4) * 2448 + (uint64_t)(v12 & 0xf) * 152 + 24, v1->f0x204_32); return;
            continue_142ee2a8e:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

uint64_t sub_142ee2ae0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_14a9e89c0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e89c8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 2448;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 152) != a1) goto continue_142ee2b4b;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return sub_142ee18f0(v2 + (uint64_t)(v11 >> 4) * 2448 + (uint64_t)(v10 & 0xf) * 152 + 24);
            continue_142ee2b4b:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
