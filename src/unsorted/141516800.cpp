#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141516800.h"
#include "unsorted/140001000.h"
#include "unsorted/140006130.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e7c540.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145335670.h"

void sub_141516800(struct s_141516800_0 *a1)
{
    uint64_t v1, v7;
    uint8_t v2;
    struct s_141516800_32 *v3;
    uint32_t v4, v5;
    void *v6;
    struct s_1415168f0_0 *v8;
    uint64_t local_50;
    uint8_t local_48[17];
    uint128_t local_28;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(local_48)));
    local_28 = *(uint128_t *)local_48;
    sub_145335670(&local_28, &local_50);
    v1 = sub_141516940(local_50);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    sub_141516a70(((struct s_141516a70_0 *)(&g_14a9516b8)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v6 = *(ptr_u *)local_48;
    v7 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 1) {
        *(uint32_u *)(((char *)(v6)) + (v7 << 4) + 8) = 0x1ffff;
    }
    *(uint32_u *)(((char *)(v6)) + (v7 << 4) + 8) = v5;
    v8 = (struct s_1415168f0_0 *)sub_1415169d0(((void *)(v1)));
    if (v8 != NULL) {
        sub_1415168f0(v8); return;
    }
    return;
}

void sub_1415168f0(struct s_1415168f0_0 *a1)
{
    if (a1->f0x9c_8 != 0) {
        return;
    }
    a1->f0x9c_8 = 1;
    sub_141516920(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 8))), a1); return;
}

void sub_141516920(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141516920_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

uint64_t sub_141516940(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8;
    uint8_t v6, v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a951688;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a951690;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v7 = v4 << 4;
            v8 = *(uint64_u *)(v3 + v7);
            v9 = v8 != 0;
        } while ((v9 & (v8 != a1)) != 0);
        v6 = v9;
    }
    if (v6 != 0) {
        return *(uint64_u *)(v3 + (v4 << 4) + 8);
    }
    return 0;
}

void *sub_1415169d0(void *a1)
{
    struct s_1415169d0_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12;
    uint64_t v3;
    void *v4, *v7, *v9;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaeb0));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return NULL;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return NULL;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    for (;;) {
        v9 = ((char *)(v7)) + v8 * (uint32_t)v3;
        if (*(uint64_u *)(((char *)(v9)) + 104) == (uint64_t)a1) break;
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        for (;;) {
            if (v11 - 1 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                break;
            }
            v3 = v12;
        }
        if ((uint32_t)v3 == v2) {
            return NULL;
        }
    }
    return v9;
}

void sub_141516a70(struct s_141516a70_0 *a1, struct s_141516a70_1 *a2, void *a3)
{
    uint32_t v1, v3, v8, v10, v11, v12, v13;
    uint64_t v2, v4, v5, v7;
    void *v6;
    uint8_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b16;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = a1->f0x8_64;
        v5 = v3 & (uint32_t)v2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != v2) {
            for (;;) {
                if (v7 == 0) break;
                v5 = (uint32_t)(((uint64_t)v6 - v4 + 16) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
                if (v7 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b16;
            *(uint64_u *)v6 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v4 = a1->f0x8_64;
            v8 = a1->f0x0_32;
            v9 = 1;
            v10 = (uint32_t)(((uint64_t)v6 - v4) >> 4);
            if (v8 == v10) {
                v11 = v10;
                v5 = v10;
                break;
            }
            v5 = v10;
            for (;;) {
                if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                    v11 = v8;
                    goto break_b15;
                }
                v12 = (uint32_t)v5 + 1;
                if (v8 == v12) {
                    v11 = v8;
                    v5 = v11;
                    goto break_b15;
                }
                v5 = v12;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v5) {
            v11 = v1;
            v9 = 0;
            v5 = v11;
            break;
        }
        do {
            if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                v11 = v1;
                v9 = 0;
                goto break_b15;
            }
            v13 = (uint32_t)v5 + 1;
            v5 = v13;
        } while (v1 != v13);
        v11 = v1;
        v9 = 0;
        v5 = v11;
        break;
    continue_b16:
        sub_141516b80(a1, v1 << 1);
    }
break_b15:
    a2->f0x0_64 = v4;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return;
}

void sub_141516b80(struct s_141516b80_0 *a1, uint32_t a2)
{
    struct s_141516b80_32 *v1, *v4, *v16, *v18;
    uint32_t v2, v3, v19;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    uint64_t v9, v17, v20;
    void *v10;
    struct s_141516b80_33 *v21;

    v1 = (struct s_141516b80_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141516b80_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = ((char *)((void *)v4)) + 48;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = ((char *)(v10)) + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v16 = v1;
    do {
        v17 = v16->f0x0_64;
        if (v17 == 0) goto continue_b16;
        v18 = (struct s_141516b80_32 *)a1->f0x8_64;
        v19 = a1->f0x0_32 - 1;
        v20 = (uint32_t)v17 & v19;
        v21 = ((struct s_14001b020_1 *)(((char *)((void *)v18)) + (v20 << 4)));
        if (v21->f0x0_64 != 0) {
            for (;;) {
                v20 = (uint32_t)(((v20 << 4) + ((uint64_t)v18 + 16) - (uint64_t)v18) >> 4) & v19;
                v21 = ((struct s_14001b020_1 *)(((char *)((void *)v18)) + (v20 << 4)));
                if (v21->f0x0_64 == 0) break;
            }
        }
        v21->f0x0_64 = v17;
        v21->f0x8_32 = v16->f0x8_32;
        v16->f0x0_64 = 0;
    continue_b16:
        v16 = ((struct s_14001b020_1 *)(((char *)((void *)v16)) + 16));
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
