#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afa270.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1407cc710.h"
#include "unsorted/141390610.h"
#include "unsorted/141beefa0.h"
#include "unsorted/144034c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145503b80.h"
#include "unsorted/145507240.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457510e0.h"
#include "unsorted/1458d7e00.h"

void sub_145afa270(uint32_t a1, uint64_t a2)
{
    sub_145afa2a0(sub_141390610(), a1, a2); return;
}

void sub_145afa2a0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    struct s_145afa2a0_32 *v2;

    if ((a2 & 0xfffffff7) == 4) {
        v1 = a1 + ((uint32_t)(a2 != 4) << 4);
        v2 = (struct s_145afa2a0_32 *)sub_145afa440(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_141beefa0(v2->f0x4_32) != 0) {
                return;
            }
        }
        sub_145afa300(v1, a3); return;
    }
    return;
}

void sub_145afa300(struct s_145afa4f0_0 *a1, uint64_t a2)
{
    struct s_145afa300_35 *v1;
    uint32_t v2, v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    local_2c = v2;
    sub_145afa3f0(a1, local_28, &local_2c);
    v3 = *(uint32_u *)&local_28[12];
    sub_145afa3a0((uint64_t)(v3 >> 4) * 208 + *(uint64_u *)local_28 + (uint64_t)(v3 & 0xf) * 12 + 20, a2); return;
}

void sub_145afa3a0(struct s_145afa3a0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_141beefa0(a1->f0x4_32) == 0) {
        sub_1457510e0(a1, a2); return;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0 && a1->f0x4_32 != 0) {
        if ((uint8_t)sub_1440362b0(v1, a2) == 0) {
            return;
        }
    }
    sub_1457510e0(a1, a2); return;
}

void sub_145afa3f0(struct s_145afa4f0_0 *a1, struct s_145afa3f0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_145afa4f0(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (uint64_t)(v1 >> 4) * 208 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 12;
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    sub_1407cc710(v2 + 20); return;
}

void *sub_145afa440(struct s_145afa440_0 *a1)
{
    struct s_145afa440_35 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    bool v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint32_t)sub_1458d7e00(a1->f0x0_32, v3, v2);
    v5 = v4 == -1;
    return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v3 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4);
}

void sub_145afa4f0(struct s_145afa4f0_0 *a1, struct s_145afa4f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint32_u *)a3;
        v4 = v1 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 208;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + (uint64_t)v15 * 12 + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v8;
                        return;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v22 != 0) break;
            v10 = (v10 + 1) & v4;
        }
        v23 = a1->f0x4_32;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(v11 + v24) = v9;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v25 = (v10 << 4) | v24;
        v26 = (void *)a1->f0x8_64;
        v27 = a1->f0x0_32 << 4;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        a2->f0x0_64 = (uint64_t)v26;
        a2->f0x8_32 = v27;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145afa690(a1, v2 << 1);
    }
    return;
}

void sub_145afa690(struct s_145afa690_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18, *v21, *v23;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v22;
    uint128_t v19;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 208;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 208;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (uint64_t)v7 + 16 + v8 * 12;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 208;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = (void *)(v10 + 4);
            v22 = ctz32(v20);
            *(uint8_t *)(v18 + v22) = (uint8_t)v15 & 0x7f;
            v23 = v18 + v22 * 12;
            *(uint32_u *)(v23 + 16) = *(uint32_u *)v10;
            sub_144036090(v23 + 20, v21);
            *(uint8_t *)v9 = 128;
            sub_144036260(v21);
            sub_144036260(v21);
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 208;
        if ((uint64_t)v7 == (uint64_t)v2 * 208 + (uint64_t)v1) break;
    }
    sub_145507240(v1);
    return;
}
