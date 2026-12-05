#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edc2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140051d40.h"
#include "unsorted/140073ec0.h"
#include "unsorted/140073f60.h"
#include "unsorted/140084350.h"
#include "unsorted/140096250.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144edc5f0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6b0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f2a0a0.h"

void sub_144edc2c0(struct class_1465a8b10 *a1)
{
    struct s_144edc2c0_32 *v1;
    uint32_t v2, v4, v6, v9, v10;
    uint64_t v3, v12, v13, v17, v23;
    void *v5, *v7, *v8, *v11, *v14;
    uint128_t v15, v16;
    uint8_t v18, v20, v21;
    float v19;
    uint16_t v22;
    uint8_t local_72;
    uint8_t local_71[9];

    sub_140073ec0();
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = (uint32_t)v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b2;
        v7 = v5 + v6 * v1->f0x8_32;
        v8 = v7 + 156;
        v9 = *(uint32_u *)v8;
        v10 = v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            v11 = (void *)a1->f0x10b0_64;
        } else {
            v11 = (void *)a1->f0x10b0_64;
            v12 = (v9 >> 17) & 0x1f;
            v13 = (uint64_t)v10 << 1;
            if (*(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + v12 * 24 + 8) + v13) != 0xffff) {
                v14 = v11 + v3;
                if (*(uint8_t *)v14 == 1) {
                    v15 = sub_140073f60(*(uint64_u *)(v7 + 32), v9);
                    *(uint32_u *)(a1->f0x10d0_64 + (v3 << 2)) = v15;
                    *(uint8_t *)v14 = 0;
                }
                *(uint8_t *)local_71 = 1;
                local_72 = 1;
                *(uint64_u *)&local_71[1] = v12 * 3;
                ((void (*)(FD_ANYARGS))sub_144edc500)(a1->f0xfb0_32, v7, __noarg, local_71, &local_72,   &v16);
                v17 = v3 << 2;
                *(uint32_u *)(a1->f0x10f0_64 + v17) = v16;
                v18 = *(uint8_t *)local_71;
                v19 = as_f32((uint32_t)v16) * *(float_u *)(a1->f0x10d0_64 + v17);
                v20 = v18 & 1;
                if (v20 != 0) {
                    v21 = 1;
                } else {
                    v21 = (uint8_t)sub_144edc4e0(*(uint32_u *)v8);
                }
                sub_144f2a3a0(a1->f0x1060_64, v9, a1->f0x1030_64, v19 * v19);
                v22 = *(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + (*(uint64_u *)&local_71[1] << 3) + 8) + v13);
                if (v22 != 0xffff) {
                    v23 = a1->f0x1050_64 + v22;
                    *(uint8_t *)v23 = ((v21 << 5) | ((v20 << 2) | (((local_72 ^ 1) << 1) | (*(uint8_t *)v23 & 0xd8))) | v18) ^ 1;
                }
                v4 = v1->f0xc_32;
                goto continue_b2;
            }
        }
        *(uint8_t *)(v11 + v3) = 0;
    continue_b2:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

int8_t sub_144edc4e0(uint32_t a1)
{
    struct s_144edc4e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144edc4e0_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = v1->f0x31_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144edc500(float a1, struct s_144edc500_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint32_t v2, v8, v10;
    uint8_t v3, v4, v5;
    struct s_144edc500_32 *v6;
    struct s_144edc500_33 *v9;

    v1 = (void *)a5;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144edc5f0(v2) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (void *)a2 - v6->f0x0_64;
        v4 = 1;
        v8 = (uint32_t)((uint64_t)v7 / v6->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
            v3 = 1;
        } else {
            v9 = (struct s_144edc500_33 *)sub_144edc640(v2);
            if (v9 == NULL) {
                v3 = 0;
                v4 = 0;
            } else {
                v10 = v9->f0x20_32;
                if (v10 != 0) {
                    if (!(a1 > (float)(int64_t)(uint64_t)(uint32_t)sub_144edc6b0(v9->f0x1c_32, v10) * 0.001f)) {
                        v3 = 0;
                        v4 = 0;
                    } else {
                        v3 = 0;
                    }
                } else {
                    v3 = 0;
                    v4 = 0;
                }
            }
        }
    }
    *(uint8_t *)a4 = v3;
    *(uint8_t *)v1 = v4;
    return;
}
