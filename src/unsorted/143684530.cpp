#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143684530.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057970.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140558190.h"
#include "unsorted/140804e40.h"
#include "unsorted/140a8f3b0.h"

void *sub_143684530(struct s_143684530_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_143684530_32 *v2, *v6;
    uint64_t v3, v4, v5, v7, v10;
    void *v8, *v11;
    uint32_t v9, v12;

    v1 = a1->f0x40_16;
    if (a1->f0x30_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_143684530_32 *)a1->f0x38_64;
        v3 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v3) != a2) {
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) {
                return NULL;
            }
        }
        v4 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_143684530_32 *)a1->f0x38_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_143684530_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v6->f0x0_32 != a2) {
            return NULL;
        }
        v4 = v1;
    }
    do {
        v10 = v4 >> 1;
        v11 = ((char *)((void *)v2)) + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v4 = v12 >= a2 ? v10 : ~v10 + v4;
        v2 = (struct s_143684530_32 *)(v12 < a2 ? (uint64_t)v11 + 16 : (uint64_t)v2);
    } while ((int64_t)v4 > 0);
    return (void *)v2->f0x8_64;
}

void *sub_143684600(struct s_143684600_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v8, v9, v11, v14;
    struct s_143684600_32 *v2, *v10;
    void *v4, *v12, *v15;
    uint32_t v5, v13, v16;
    uint16_t v6;

    if (a3 != 0) {
        if ((uint8_t)sub_143684730(a1, a2) != 0) {
            v1 = a1->f0xc8_16;
            v2 = (struct s_143684600_32 *)a1->f0xc0_64;
            do {
                v3 = v1 >> 1;
                v4 = ((char *)((void *)v2)) + (v3 << 4);
                v5 = *(uint32_u *)v4;
                v1 = v5 >= a2 ? v3 : ~v3 + v1;
                v2 = (struct s_143684600_32 *)(v5 < a2 ? (uint64_t)v4 + 16 : (uint64_t)v2);
            } while ((int64_t)v1 > 0);
            return (void *)v2->f0x8_64;
        }
    }
    v6 = a1->f0x58_16;
    if (a1->f0x48_8 == 0) {
        if (v6 == 0) {
            return NULL;
        }
        v2 = (struct s_143684600_32 *)a1->f0x50_64;
        v7 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v7) != a2) {
            v7 = v7 + 16;
            if ((uint32_t)v6 << 4 == v7) {
                return NULL;
            }
        }
        v8 = v6;
    } else {
        if (v6 == 0) {
            return NULL;
        }
        v2 = (struct s_143684600_32 *)a1->f0x50_64;
        v9 = v6;
        v10 = v2;
        do {
            v11 = v9 >> 1;
            v12 = ((char *)((void *)v10)) + (v11 << 4);
            v13 = *(uint32_u *)v12;
            v9 = v13 >= a2 ? v11 : ~v11 + v9;
            v10 = (struct s_143684600_32 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
        if ((uint64_t)v10 == ((uint32_t)v6 << 4) + (uint64_t)v2 || v10->f0x0_32 != a2) {
            return NULL;
        }
        v8 = v6;
    }
    for (;;) {
        v14 = v8 >> 1;
        v15 = ((char *)((void *)v2)) + (v14 << 4);
        v16 = *(uint32_u *)v15;
        v8 = v16 >= a2 ? v14 : ~v14 + v8;
        v2 = (struct s_143684600_32 *)(v16 < a2 ? (uint64_t)v15 + 16 : (uint64_t)v2);
        if ((int64_t)v8 <= 0) {
            return (void *)v2->f0x8_64;
        }
    }
}

int8_t sub_143684730(struct s_143684730_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v5, *v9, *v11;
    uint64_t v3, v6, v7, v8;
    bool v4;
    uint32_t v10;

    v1 = a1->f0xc8_16;
    if (a1->f0xb8_8 == 0) {
        if (v1 == 0) {
            rax = 0;
            return rax;
        }
        v2 = (void *)a1->f0xc0_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(v2)) + v3) == a2;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return rax;
            }
            if ((uint64_t)((uint32_t)v1 << 4) - 16 != v3) {
                v3 = v3 + 16;
            } else {
                break;
            }
        }
        return rax;
    }
    if (v1 == 0) {
        rax = 0;
        return rax;
    }
    v5 = (void *)a1->f0xc0_64;
    v6 = v1;
    v7 = (uint64_t)v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a2 ? v8 : ~v8 + v6;
        v7 = v10 < a2 ? (uint64_t)v9 + 16 : v7;
    } while ((int64_t)v6 > 0);
    v11 = ((char *)(v5)) + ((uint32_t)v1 << 4);
    if (v7 != (uint64_t)v11) {
        if (*(uint32_u *)v7 == a2) {
            rax = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void *sub_1436847d0(struct s_143684530_0 *a1, uint32_t a2)
{
    struct s_1436847d0_32 *v1;
    struct s_1436847d0_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    v1 = (struct s_1436847d0_32 *)sub_143684530(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_64 == 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd868));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_14647b528 *)((struct class_14647b528 *)v9))->ctor(v1);
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
