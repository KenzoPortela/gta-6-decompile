#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a76c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007de0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400fad60.h"
#include "unsorted/140294b60.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141421c80.h"
#include "unsorted/14172f830.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14546c4e0.h"

uint64_t sub_145a76c00(struct s_145a76c00_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_145a76c00_36 *v1;
    v256_t v2;
    struct s_145a76c00_32 *v3;
    struct s_145a76c00_33 *v4;
    struct s_145a76c00_34 *v5;
    uint64_t v6, v8, v12;
    struct s_145a76c00_35 *v7;
    void *v9, *v11;
    int32_t v10;

    v1 = (struct s_145a76c00_36 *)a5;
    v2 = *(v256_u *)a3;
    *(v256_u *)(a4 + 32) = *(v256_u *)(a3 + 32);
    *(v256_u *)a4 = v2;
    v3 = (struct s_145a76c00_32 *)sub_144eb3780(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_145a76c00_33 *)sub_14546c4e0(v3->f0x8_64);
        if (v4 != NULL) {
            v5 = (struct s_145a76c00_34 *)sub_145a76d30(v4->f0x60_32);
            if (v5 != NULL) goto L_b4;
        }
    }
    v5 = (struct s_145a76c00_34 *)sub_145a76cf0();
    if (v5 == NULL) {
        return 0;
    }
L_b4:
    if ((uint8_t)sub_145a76d70((void *)v5 + 24, (uint32_t)a2) == 0) {
        return 0;
    }
    v6 = v5->f0x28_16;
    v7 = (struct s_145a76c00_35 *)v5->f0x20_64;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a2 ? v8 : ~v8 + v6;
        v7 = (struct s_145a76c00_35 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    v11 = (void *)v7->f0x8_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = VCALL(v11, 1)(v11, a1->f0x8_64 & 0xfffffffffffffff0, v1, a3, a4);
    return v12;
}

void *sub_145a76cf0(void)
{
    struct s_141421c80_0 *v1;
    struct s_145a76cf0_32 *v2;

    v1 = *(ptr_u *)&g_147c82090;
    if (v1 != NULL) {
        v2 = (struct s_145a76cf0_32 *)sub_141421c80(v1, 0xe4df46d5);
        if (v2 != NULL && v2->f0x19_8 == 1) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

void *sub_145a76d30(uint32_t a1)
{
    struct s_141421c80_0 *v1;
    struct s_145a76d30_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147c82090;
    if (v1 != NULL) {
        v2 = (struct s_145a76d30_32 *)sub_141421c80(v1, a1);
        if (v2 != NULL && v2->f0x19_8 == 1) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

int8_t sub_145a76d70(struct s_145a76d70_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v5, *v9, *v11;
    uint64_t v3, v6, v7, v8;
    bool v4;
    int32_t v10;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            rax = 0;
            return rax;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + v3) == (uint32_t)a2;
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
    v5 = (void *)a1->f0x8_64;
    v6 = v1;
    v7 = (uint64_t)v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a2 ? v8 : ~v8 + v6;
        v7 = v10 < a2 ? (uint64_t)v9 + 16 : v7;
    } while ((int64_t)v6 > 0);
    v11 = v5 + ((uint32_t)v1 << 4);
    if (v7 != (uint64_t)v11) {
        if (*(uint32_u *)v7 == (uint32_t)a2) {
            rax = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}
