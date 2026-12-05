#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a2760.h"
#include "unsorted/140001000.h"
#include "unsorted/140080ae0.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1411995e0.h"
#include "unsorted/1452a2ca0.h"

void sub_1452a2760(struct s_1452a27b0_0 *a1, struct s_1452a2870_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        sub_1452a27b0(a1, a3);
        sub_1452a2870(a1, a2); return;
    }
    sub_1452a2870(a1, 0);
    sub_1452a27b0(a1, a3); return;
}

void sub_1452a27b0(struct s_1452a27b0_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1452a27b0_32 *v2;
    void *v6, *v7, *v10;
    uint64_t v8, v12;
    uint8_t v9, v13;
    int32_t v11;

    if (a1->f0x0_32 == (uint32_t)a2) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        a1->f0x0_32 = a2;
        return;
    }
    v2 = *(ptr_u *)&g_149e407e0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        a1->f0x0_32 = a2;
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0x0_32 = a2;
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        a1->f0x0_32 = a2;
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    v8 = (uint64_t)v7 + a2 + 554;
    v9 = *(uint8_t *)v8;
    *(uint8_t *)v8 = v9 + 1;
    v10 = v7 + 576;
    *(uint8_t *)v10 = *(uint8_t *)v10 + 1;
    if (v9 == 0 && *(int32_u *)(v7 + 528) < a2) {
        *(uint8_t *)(v7 + 574) = 1;
    }
    v11 = a1->f0x0_32;
    v12 = (uint64_t)v7 + 554 + v11;
    v13 = *(uint8_t *)v12;
    *(uint8_t *)v12 = v13 - 1;
    *(uint8_t *)v10 = *(uint8_t *)v10 - 1;
    if (v13 == 1 && *(int32_u *)(v7 + 528) <= v11) {
        *(uint8_t *)(v7 + 574) = 1;
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1452a2870(struct s_1452a2870_0 *a1, struct s_1452a2870_1 *a2)
{
    uint32_t v1, v3, v4, v5, v12;
    struct s_1452a2870_34 *v2;
    struct s_1452a2870_32 *v6;
    uint8_t v7, v10, v15;
    int32_t v8, v13;
    uint64_t v9, v14;
    struct s_1452a2870_33 *v11;
    uint32_t local_24;

    v1 = a1->f0xc_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_149e407e0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1452a2870_32 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    if ((void *)v6 == a2) {
        return;
    }
    local_24 = a1->f0x8_32;
    v7 = a1->f0x18_8;
    sub_1452a29c0(a1);
    sub_1452a29d0(a1, 0);
    if (v6 != NULL) {
        v8 = a1->f0x0_32;
        v9 = (uint64_t)v6 + v8 + 554;
        v10 = *(uint8_t *)v9;
        *(uint8_t *)v9 = v10 - 1;
        v6->f0x240_8 = v6->f0x240_8 - 1;
        if (v10 == 1 && (int32_t)v6->f0x210_32 <= v8) {
            v6->f0x23e_8 = 1;
        }
    }
    if (a2 == NULL) {
        a1->f0xc_32 = 0x1ffff;
    } else {
        v11 = *(ptr_u *)&g_149e407e0;
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        a1->f0xc_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        v13 = a1->f0x0_32;
        v14 = (uint64_t)a2 + v13 + 554;
        v15 = *(uint8_t *)v14;
        *(uint8_t *)v14 = v15 + 1;
        a2->f0x240_8 = a2->f0x240_8 + 1;
        if (v15 == 0 && (int32_t)a2->f0x210_32 < v13) {
            a2->f0x23e_8 = 1;
        }
    }
    sub_1452a2ca0(a1, &local_24);
    sub_1452a29d0(a1, (v7 & 2) >> 1);
    return;
}

int32_t sub_1452a29c0(void *a1)
{
    return sub_1452a2a60(a1, a1 + 8);
}

int8_t sub_1452a29d0(struct s_1452a29d0_0 *a1, uint8_t a2)
{
    uint8_t v1, v3, v11, v12;
    uint32_t v2, v5, v6, v7;
    struct s_1452a29d0_32 *v4;
    void *v8, *v9, *v10;

    v1 = (a1->f0x18_8 & 2) == 0;
    if (v1 != a2) {
        return v1 ^ a2;
    }
    v2 = a1->f0xc_32;
    if (v2 == 0x1ffff) {
        v3 = (a1->f0x18_8 & 0xfd) | (a2 << 1);
        a1->f0x18_8 = v3;
        return v3;
    }
    v4 = *(ptr_u *)&g_149e407e0;
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
        v3 = (a1->f0x18_8 & 0xfd) | (a2 << 1);
        a1->f0x18_8 = v3;
        return v3;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        v3 = (a1->f0x18_8 & 0xfd) | (a2 << 1);
        a1->f0x18_8 = v3;
        return v3;
    }
    v9 = v8 + v5 * v4->f0x8_32;
    v10 = v9 + 577;
    if (a2 == 0) {
        v11 = *(uint8_t *)v10;
        *(uint8_t *)v10 = v11 - 1;
        if (v11 != 1) {
            v3 = (a1->f0x18_8 & 0xfd) | (a2 << 1);
            a1->f0x18_8 = v3;
            return v3;
        }
    } else {
        v12 = *(uint8_t *)v10;
        *(uint8_t *)v10 = v12 + 1;
        if (v12 != 0) {
            v3 = (a1->f0x18_8 & 0xfd) | (a2 << 1);
            a1->f0x18_8 = v3;
            return v3;
        }
    }
    *(uint8_t *)(v9 + 573) = 1;
    v3 = (a1->f0x18_8 & 0xfd) | (a2 << 1);
    a1->f0x18_8 = v3;
    return v3;
}

int32_t sub_1452a2a60(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return v1;
    }
    if (((uint8_t)v1 & 1) != 0) {
        sub_1452a2c10(a1, 0);
        v2 = *(uint32_u *)a2;
    } else {
        v2 = v1;
    }
    if (((uint8_t)v2 & 2) != 0) {
        sub_1452a2c10(a1, 1);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_1452a2c10(a1, 2);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 8) != 0) {
        sub_1452a2c10(a1, 3);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        sub_1452a2c10(a1, 4);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        sub_1452a2c10(a1, 5);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_1452a2c10(a1, 6);
        v2 = *(uint32_u *)a2;
    }
    if ((int8_t)v2 < 0) {
        sub_1452a2c10(a1, 7);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 8) & 1) {
        sub_1452a2c10(a1, 8);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 9) & 1) {
        sub_1452a2c10(a1, 9);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 10) & 1) {
        sub_1452a2c10(a1, 10);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 11) & 1) {
        sub_1452a2c10(a1, 11);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 12) & 1) {
        sub_1452a2c10(a1, 12);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 13) & 1) {
        return sub_1452a2c10(a1, 13);
    }
    return v2;
}

int32_t sub_1452a2c10(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v11;
    uint32_t v3, v4, v6, v7, v8;
    struct s_1452a2c10_32 *v5;
    void *v9, *v10;
    uint8_t v12;

    v1 = a2 >> 5;
    v2 = (uint64_t)a1 + (v1 << 2) + 8;
    v3 = *(uint32_u *)v2;
    if (!((v3 >> (a2 & 0x1f)) & 1)) {
        return v1;
    }
    *(uint32_u *)v2 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v3;
    v4 = *(uint32_u *)(a1 + 12);
    if (v4 == 0x1ffff) {
        return v1;
    }
    v5 = *(ptr_u *)&g_149e407e0;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
        v1 = v6;
    } else {
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) {
            v1 = v6;
        } else {
            v10 = v9 + v6 * v5->f0x8_32;
            v1 = (int32_t)a2;
            v11 = (uint64_t)v10 + v1 + 540;
            v12 = *(uint8_t *)v11;
            *(uint8_t *)v11 = v12 - 1;
            if (v12 == 1) {
                *(uint8_t *)(v10 + 575) = 1;
                *(uint8_t *)(v10 + 573) = 1;
            }
        }
    }
    return v1;
}
