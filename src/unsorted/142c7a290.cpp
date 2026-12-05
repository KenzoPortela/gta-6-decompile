#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c7a290.h"
#include "unsorted/140003c30.h"
#include "unsorted/14043b010.h"
#include "unsorted/1409fde70.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/142c2b7f0.h"

void sub_142c7a290(struct s_142c7a290_0 *a1, struct s_142c7a290_1 *a2)
{
    uint64_t r8;
    uint32_t v1;
    struct s_142c7a290_32 *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = a2->f0x0_32;
    v2 = (struct s_142c7a290_32 *)a2->f0x18_64;
    if (v2 == NULL) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v1 == 4);
    } else {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (v2->f0x10_8 ^ 1);
    }
    if ((v1 != 4 && v1 != 1) || (uint8_t)v3 == 0) {
        return;
    }
    v4 = sub_142c32760((uint32_t)((v3 & 0xffffffffffffff00) | a1->f0x11_8));
    a1->f0x11_8 = v4;
    if (v1 == 4) {
        v5 = a1->f0x10_8;
        if (v5 != 255) {
            a1->f0x11_8 = v5;
            a1->f0x10_8 = 255;
            v4 = (uint32_t)((r8 & 0xffffffffffffff00) | v5);
        }
    }
    sub_142c7a330(((struct s_142c7a330_0 *)(((char *)((void *)a1)) + 24)), a2, (uint8_t)v4, ((struct s_142c7a460_3 *)(a1->f0x8_64))); return;
}

uint64_t sub_142c7a320(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142c7a290;
    return a1;
}

void sub_142c7a330(struct s_142c7a330_0 *a1, struct s_142c7a460_1 *a2, uint8_t a3, struct s_142c7a460_3 *a4)
{
    uint32_t v1, v3, v4, v15;
    int32_t v2, v6;
    uint8_t v5, v9, v11, v13;
    void *v7, *v8, *v10, *v12, *v14, *v16;
    uint8_t local_c0[164];

    v1 = a1->f0x2a8_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        a1->f0x2a8_32 = 3;
        v3 = a1->f0x2a4_32;
        a1->f0x2a4_32 = v3 != 3 ? v3 + 1 : 0;
        v2 = 3;
    }
    *(v256_u *)&local_c0[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c0[40] = 0;
    *(ptr_u *)local_c0 = (void *)&g_1462ea988;
    *(uint8_t *)&local_c0[64] = 0;
    *(uint128_u *)&local_c0[48] = 0;
    *(uint128_u *)&local_c0[72] = 0;
    *(uint8_t *)&local_c0[88] = 0;
    *(uint128_u *)&local_c0[96] = 0;
    *(uint8_t *)&local_c0[112] = 0;
    *(uint128_u *)&local_c0[120] = 0;
    *(uint8_t *)&local_c0[136] = 0;
    *(uint128_u *)&local_c0[144] = 0;
    *(uint32_u *)&local_c0[160] = 0;
    ((struct class_1462ea988 *)(local_c0))->sub_142c7a460(a2, a3, a4);
    if (v2 > 3) {
        return;
    }
    v4 = a1->f0x2a0_32;
    v5 = *(uint8_t *)&local_c0[64];
    v6 = v4 == 3 ? 0 : v4 + 1;
    v7 = ((char *)((void *)a1)) + (int64_t)v6 * 168;
    v8 = ((char *)(v7)) + 64;
    if (v5 != *(uint8_t *)v8) {
        *(uint8_t *)v8 = v5;
    }
    v9 = *(uint8_t *)&local_c0[88];
    v10 = ((char *)(v7)) + 88;
    if (v9 != *(uint8_t *)v10) {
        *(uint8_t *)v10 = v9;
    }
    v11 = *(uint8_t *)&local_c0[112];
    v12 = ((char *)(v7)) + 112;
    if (v11 != *(uint8_t *)v12) {
        *(uint8_t *)v12 = v11;
    }
    v13 = *(uint8_t *)&local_c0[136];
    v14 = ((char *)(v7)) + 136;
    if (v13 != *(uint8_t *)v14) {
        *(uint8_t *)v14 = v13;
    }
    v15 = *(uint32_u *)&local_c0[160];
    v16 = ((char *)(v7)) + 160;
    if (v15 != *(uint32_u *)v16) {
        *(uint32_u *)v16 = v15;
    }
    a1->f0x2a0_32 = v6;
    a1->f0x2a8_32 = v2 + 1;
    return;
}

void class_1462ea988::sub_142c7a460(struct s_142c7a290_1 *a2, uint8_t a3, struct s_142c7a460_3 *a4)
{
    struct s_142c7a460_32 *v1;
    uint16_t v2;
    void *v3;
    uint8_t v4, v5, v6;
    uint32_t v7;

    if (this->f0x40_8 != a3) {
        this->f0x40_8 = a3;
    }
    v1 = (struct s_142c7a460_32 *)a4->f0x8_64;
    v2 = v1->f0x28_16;
    v3 = (void *)v1->f0x20_64;
    v4 = (uint8_t)sub_142c7a500(v3, v2, ((void *)(a2->f0x10_64)));
    if (this->f0x58_8 != v4) {
        this->f0x58_8 = v4;
        v3 = (void *)v1->f0x20_64;
    }
    v5 = (uint8_t)sub_142c7a500(v3, v2, ((void *)(a2->f0x20_64)));
    if (this->f0x70_8 != v5) {
        this->f0x70_8 = v5;
    }
    v6 = (uint8_t)sub_142c7a500(((void *)(v1->f0x30_64)), v1->f0x38_16, ((void *)(a2->f0x18_64)));
    if (this->f0x88_8 != v6) {
        this->f0x88_8 = v6;
    }
    v7 = a2->f0x0_32;
    if (v7 != this->f0xa0_32) {
        this->f0xa0_32 = v7;
    }
    return;
}

int32_t sub_142c7a500(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)(((char *)(a1)) + (v1 << 3)) != (uint64_t)a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

void sub_142c7a530(struct s_142c7a530_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v10;
    uint64_t v3, v5, v6, v9;
    uint128_t v8;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_142c7a320(a2, &local_28[8]);
    *(uint64_u *)local_28 = a2;
    v1 = a1->f0x138_16;
    v2 = (void *)a1->f0x130_64;
    v3 = (uint32_t)v1 << 4;
    v4 = ((char *)(v2)) + v3;
    if (v1 != 0) {
        v5 = *(uint64_u *)&local_28[8];
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v2)) + v6;
            if (*(uint64_u *)v7 == a2 && *(uint64_u *)(((char *)(v7)) + 8) == v5) break;
            v6 = v6 + 16;
            if (v3 == v6) {
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)a1)) + 304)), v4, v4); return;
            }
        }
        if (v3 - 16 == v6) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)a1)) + 304)), v7, v4); return;
        }
        v8 = *(uint128_t *)local_28;
        v9 = v6 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            if (v8 != *(uint128_u *)v10) {
                *(uint128_u *)v7 = *(uint128_u *)v10;
                v7 = ((char *)(v7)) + 16;
            }
            v9 = v9 + 16;
        } while (v3 != v9);
        v2 = v7;
    }
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)a1)) + 304)), v2, v4); return;
}
