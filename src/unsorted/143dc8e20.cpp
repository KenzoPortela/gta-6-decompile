#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc8e20.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1416d7eb0.h"
#include "unsorted/1416d7ef0.h"
#include "unsorted/141835cf0.h"
#include "unsorted/1419bba60.h"
#include "unsorted/1419bba90.h"
#include "unsorted/141c81fb0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/143dc7ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d1ec0.h"

uint64_t sub_143dc8e20(struct s_143dc8e20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v9, v11, v14, v16, v18;
    uint32_t v5, v6;
    uint8_t v7;
    uint16_t v8, v15;
    void *v10, *v13, *v17, *v20;
    uint128_t v12, v19;
    uint8_t local_68[33];

    if (a2 == -1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
        v2 = 1;
        v3 = 225;
        v4 = 0x7f8e9c23;
    } else if (a3 == -1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
        v2 = 1;
        v3 = 226;
        v4 = 0xfe4194e;
    } else {
        v5 = a5;
        if (v5 > 100) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31ac0, 4, __noarg, 227, 0xc09877f5, 3, v5);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
            v2 = 1;
            v3 = 227;
            v4 = 0x3be94901;
        } else {
            v6 = a6;
            if (v6 != 0) {
                v7 = a7;
                ((struct class_146540c58 *)((struct class_146540c58 *)local_68))->ctor();
                sub_141c81fb0(((struct class_146540c58 *)(local_68)), a2, a3, a4, 0);
                sub_1419bba60(((struct s_14090e140_32 *)(local_68)), v5 == 100);
                sub_1419bba90(((struct s_140050480_35 *)(local_68)), v5);
                sub_140864100(((struct class_1462f1ef0 *)(local_68)), v6);
                sub_1418363a0(((struct class_1462f1ef0 *)(local_68)), a4);
                v8 = a1->f0x28_16;
                if (v8 != a1->f0x2a_16) {
                    v9 = v8;
                } else {
                    sub_143dc9050(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 32)), (uint64_t)v8 + 16, v8);
                    v9 = a1->f0x28_16;
                }
                v10 = (void *)a1->f0x20_64;
                v11 = (uint16_t)v9;
                a1->f0x28_16 = v9 + 1;
                v12 = *(uint128_u *)&local_68[8];
                v13 = ((char *)(v10)) + v11 * 40;
                *(uint128_u *)(((char *)(v13)) + 17) = *(uint128_u *)&local_68[17];
                *(uint128_u *)(((char *)(v13)) + 8) = v12;
                if (v7 == 0) {
                    v14 = v11 * 5;
                } else {
                    v15 = a1->f0x38_16;
                    if (v15 != a1->f0x3a_16) {
                        v16 = v15;
                    } else {
                        sub_143dc9050(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 48)), (uint64_t)v15 + 16, v15);
                        v16 = a1->f0x38_16;
                    }
                    v17 = (void *)a1->f0x30_64;
                    v18 = (uint16_t)v16;
                    a1->f0x38_16 = v16 + 1;
                    v19 = *(uint128_u *)&local_68[8];
                    v20 = ((char *)(v17)) + v18 * 40;
                    *(uint128_u *)(((char *)(v20)) + 17) = *(uint128_u *)&local_68[17];
                    *(uint128_u *)(((char *)(v20)) + 8) = v19;
                    v14 = v18 * 5;
                }
                return v14;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31ac0, 4, __noarg, 228, 0x448e58e9, 3, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
            v2 = 1;
            v3 = 228;
            v4 = 0x200951d8;
        }
    }
    return sub_1457d1ec0(v1, v2, v3, v4);
}

void sub_143dc9050(struct s_143dc9050_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v12, v15;
    void *v2, *v7, *v14;
    uint128_t v9;
    struct class_146540c58 *v11;
    uint16_t v13;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_146540c58;
                v8 = (uint64_t)v2 + 8 + v6;
                v9 = *(uint128_u *)(v8 + 9);
                *(uint128_u *)(((char *)(v7)) + 8) = *(uint128_u *)v8;
                *(uint128_u *)(((char *)(v7)) + 17) = v9;
            }
            v6 = v6 + 40;
        } while ((v5 << 3) + (v5 << 5) != v6);
    }
    if (a3 != a2) {
        v10 = (v5 << 3) + (v5 << 5);
        v11 = (struct class_146540c58 *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                ((struct class_146540c58 *)(v11))->ctor();
            }
            v11 = ((struct class_146540c58 *)(((char *)((void *)v11)) + 40));
            v12 = v12 - 40;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v2;
        v15 = (uint64_t)((uint32_t)v13 << 3) * 5;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 40;
            v15 = v15 - 40;
        } while (v15 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
