#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144045590.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/140c753c0.h"
#include "unsorted/14155fff0.h"
#include "unsorted/141c99740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void *sub_144045590(struct s_144045590_0 *a1, void *a2)
{
    uint32_t v1, v5, v11, v13;
    uint64_t v2, v4, v6, v7, v8, v14, v18, v19, v20;
    int32_t v3, v12;
    void *v9, *v17;
    struct s_144045590_32 *v10;
    struct s_144045590_33 *v15, *v16;
    struct s_144045590_34 *v21;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        sub_144fc9930(&local_40, 0);
        v4 = sub_144d9c140(8, (int64_t)v3 << 3);
        sub_144fd9d80(local_40);
        a1->f0x0_64 = v4;
        v5 = a1->f0x8_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while (v5 != v6);
        }
        a1->f0x17_8 = 1;
        v2 = v5;
    }
    v7 = *(uint64_u *)a2;
    v8 = v7 % (uint32_t)v2;
    v9 = (void *)a1->f0x0_64;
    v10 = *(ptr_u *)(v9 + (v8 << 3));
    for (;;) {
        if (v10 == NULL) {
            v11 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v11;
            if (v11 == (uint32_t)v2 && a1->f0x17_8 != 0) {
                v12 = (uint32_t)sub_1400f6200(v2);
                sub_144fc9930(&local_40, 0);
                v9 = (void *)sub_144d9c140(8, (int64_t)v12 << 3);
                sub_144fd9d80(local_40);
                memset(v9, 0, (uint64_t)(uint32_t)v12 << 3);
                v13 = a1->f0x8_32;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        v15 = *(ptr_u *)(a1->f0x0_64 + (v14 << 3));
                        while (v15 != NULL) {
                            v16 = (struct s_144045590_33 *)v15->f0x10_64;
                            v17 = v9 + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x10_64 = *(uint64_u *)v17;
                            *(ptr_u *)v17 = v15;
                            v15 = v16;
                        }
                        v14 = v14 + 1;
                    } while (v14 != v13);
                }
                a1->f0x8_32 = v12;
                v18 = a1->f0x0_64;
                sub_144fc9930(&local_40, 0);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                sub_144fd9d80(local_40);
                a1->f0x0_64 = (uint64_t)v9;
                v8 = *(uint64_u *)a2 % a1->f0x8_32;
            }
            v19 = (uint64_t)(uint32_t)v8 << 3;
            v20 = *(uint64_u *)(v9 + v19);
            sub_144fc9930(&local_40, 0);
            v21 = (struct s_144045590_34 *)sub_144d9c140(8, 24);
            sub_144fd9d80(local_40);
            if (v21 != NULL) {
                v21->f0x0_64 = *(uint64_u *)a2;
                v21->f0x8_64 = 0x3fffffffffffff;
                v21->f0x10_64 = v20;
            }
            *(ptr_u *)(a1->f0x0_64 + v19) = v21;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v7 == v10->f0x0_64) break;
        v10 = (struct s_144045590_32 *)v10->f0x10_64;
    }
    return (void *)v10 + 8;
}

void *sub_144045780(struct s_144045780_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v11, v12, v14;
    uint64_t v2, v4, v6, v8, v15, v19, v21;
    int32_t v3;
    struct s_144045780_32 *v9, *v10;
    void *v13, *v18;
    struct s_144045780_33 *v16, *v17;
    struct s_144045780_34 *v20;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        sub_144fc9930(&local_40, 0);
        v4 = sub_144d9c140(8, (int64_t)v3 << 3);
        sub_144fd9d80(local_40);
        a1->f0x0_64 = v4;
        v5 = a1->f0x8_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while (v5 != v6);
        }
        a1->f0x17_8 = 1;
        v2 = v5;
    }
    v7 = *(uint32_u *)a2;
    v8 = v7 % (uint32_t)v2;
    v9 = *(ptr_u *)(a1->f0x0_64 + (v8 << 3));
    v10 = v9;
    while (v10 != NULL) {
        if (v7 == v10->f0x0_32) {
            return (void *)v10 + 4;
        }
        v10 = (struct s_144045780_32 *)v10->f0x10_64;
    }
    v11 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v11;
    if (v11 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v12 = (uint32_t)sub_1400f6200(v2);
        sub_144fc9930(&local_40, 0);
        v13 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v12 << 3);
        sub_144fd9d80(local_40);
        memset(v13, 0, (uint64_t)v12 << 3);
        v14 = a1->f0x8_32;
        if (v14 != 0) {
            v15 = 0;
            do {
                v16 = *(ptr_u *)(a1->f0x0_64 + (v15 << 3));
                while (v16 != NULL) {
                    v17 = (struct s_144045780_33 *)v16->f0x10_64;
                    v18 = v13 + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v14);
        }
        a1->f0x8_32 = v12;
        v19 = a1->f0x0_64;
        sub_144fc9930(&local_40, 0);
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        sub_144fd9d80(local_40);
        a1->f0x0_64 = (uint64_t)v13;
        v8 = *(uint32_u *)a2 % a1->f0x8_32;
        v9 = *(ptr_u *)(v13 + (v8 << 3));
    }
    sub_144fc9930(&local_40, 0);
    v20 = (struct s_144045780_34 *)sub_144d9c140(8, 24);
    sub_144fd9d80(local_40);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x4_64 = 0x3fffffffffffff;
        v20->f0x10_64 = (uint64_t)v9;
    }
    v21 = v8 << 3;
    *(ptr_u *)(a1->f0x0_64 + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 4);
}

void sub_144045970(struct s_144045970_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_144045970_32 *v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = (void *)a1 + 72;
    local_24 = a2;
    sub_140c75480(v1);
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(a2 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == a2) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v4 = *(uint32_u *)a3;
    *(uint64_u *)sub_144045780((void *)a1 + 24, &local_24) = (v4 << 32) | 0xffffffff;
    sub_144e9b630(v1); return;
}

void sub_1440459f0(struct s_1440459f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_1440459f0_32 *v4;

    v1 = (void *)a1 + 48;
    sub_140c75480(v1);
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_148560548;
        v4 = *(ptr_u *)(a1->f0x0_64 + ((v3 % v2) << 3));
        for (; v4 != NULL; v4 = v4->f0x10_64) {
            if (v3 == v4->f0x0_64) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v5 = *(uint32_u *)&g_146ade8f8;
    *(uint64_u *)sub_144045590(a1, &g_148560548) = (v5 << 32) | 0xffffffff;
    sub_144e9b630(v1); return;
}
