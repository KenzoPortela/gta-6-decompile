#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b21a90.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401a1530.h"
#include "unsorted/14047eb00.h"
#include "unsorted/140b22650.h"
#include "unsorted/141a081a0.h"
#include "unsorted/1423da050.h"
#include "unsorted/143b57190.h"
#include "unsorted/144f97130.h"
#include "unsorted/14584a020.h"

int32_t class_146504a60::vf3(struct s_141b21a90_1 *a2)
{
    uint64_t v1, v2;
    struct s_141b21a90_32 *v3;

    this->f0x20_32 = a2->f0x38_32;
    this->f0x24_32 = a2->f0x3c_32;
    this->f0x28_32 = a2->f0x40_32;
    if (a2->f0x20_8 != 1) {
        v1 = 0;
        v2 = 16;
        *(uint64_u *)(((char *)((void *)this)) + v2) = v1;
        return v2;
    }
    v3 = (struct s_141b21a90_32 *)a2->f0x28_64;
    if (v3 == NULL) {
        v1 = 0;
        v2 = 16;
        *(uint64_u *)(((char *)((void *)this)) + v2) = v1;
        return v2;
    }
    if ((int32_t)v3->f0x1c_32 > 0 || (int32_t)v3->f0x2c_32 > 0 || (int32_t)v3->f0x3c_32 >= 1 || (int32_t)v3->f0x4c_32 > 0) {
        this->f0x10_64 = ((uint64_t)(sub_141b21b00(v3)));
        v1 = a2->f0x30_64;
        v2 = 24;
        *(uint64_u *)(((char *)((void *)this)) + v2) = v1;
        return v2;
    }
    v1 = 0;
    v2 = 16;
    *(uint64_u *)(((char *)((void *)this)) + v2) = v1;
    return v2;
}

struct class_1465a20c0 *sub_141b21b00(struct s_141b21b00_0 *a1)
{
    struct class_1465a20c0 *v1;
    uint32_t v2, v10, v12, v14;
    struct s_141b21b00_32 *v3, *v5;
    struct s_141b21b00_33 *v4;
    int32_t v6;
    uint64_t v7;
    void *v8, *v9, *v11, *v13, *v15;

    v1 = (struct class_1465a20c0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465a20c0 *)(v1))->ctor_2();
    }
    if ((void *)v1 != a1) {
        v1->f0x1c_32 = 0;
        v2 = a1->f0x1c_32;
        if (v2 != 0) {
            v3 = (struct s_141b21b00_32 *)a1->f0x20_64;
            sub_1423da750(((struct s_14174afa0_0 *)(((char *)((void *)v1)) + 24)), v2);
            v4 = (struct s_141b21b00_33 *)v1->f0x20_64;
            v5 = v3;
            do {
                if (v4 == NULL) goto continue_b16;
                v4->f0x10_64 = v5->f0x10_64;
                *(uint128_t *)v4 = *(uint128_t *)v5;
                v6 = v5->f0x78_32;
                v4->f0x78_32 = v6;
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        v8 = ((char *)((void *)v5)) + v7;
                        v9 = ((char *)((void *)v4)) + v7;
                        *(uint32_u *)(((char *)(v9)) + 32) = *(uint32_u *)(((char *)(v8)) + 32);
                        *(uint64_u *)(((char *)(v9)) + 24) = *(uint64_u *)(((char *)(v8)) + 24);
                        v7 = v7 + 12;
                    } while ((uint64_t)(((int64_t)v6 << 2) + ((int64_t)v6 << 3)) != v7);
                }
                v4->f0x7c_32 = v5->f0x7c_32;
                *(uint128_t *)(((char *)((void *)v4)) + 128) = *(uint128_t *)(((char *)((void *)v5)) + 128);
            continue_b16:
                v5 = ((struct s_140b22650_33 *)(((char *)((void *)v5)) + 144));
                v4 = ((struct s_1401a1530_0 *)(((char *)((void *)v4)) + 144));
            } while ((uint64_t)v5 != (uint64_t)v2 * 144 + (uint64_t)v3);
            v1->f0x1c_32 = v2;
        }
        v1->f0x2c_32 = 0;
        v10 = a1->f0x2c_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x30_64;
            sub_14584a020(((struct s_142f38180_32 *)(((char *)((void *)v1)) + 40)), v10);
            memcpy(((void *)(v1->f0x30_64)), v11, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5));
            v1->f0x2c_32 = v10;
        }
        v1->f0x3c_32 = 0;
        v12 = a1->f0x3c_32;
        if (v12 != 0) {
            v13 = (void *)a1->f0x40_64;
            sub_14584a020(((struct s_142f38180_32 *)(((char *)((void *)v1)) + 56)), v12);
            memcpy(((void *)(v1->f0x40_64)), v13, ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5));
            v1->f0x3c_32 = v12;
        }
        v1->f0x4c_32 = 0;
        v14 = a1->f0x4c_32;
        if (v14 != 0) {
            v15 = (void *)a1->f0x50_64;
            sub_143b5c090(((struct s_143b5c090_0 *)(((char *)((void *)v1)) + 72)), v14);
            memcpy(((void *)(v1->f0x50_64)), v15, ((uint64_t)v14 << 4) + ((uint64_t)v14 << 5));
            v1->f0x4c_32 = v14;
        }
    }
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 88)), ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 88)));
    v1->f0x68_32 = a1->f0x68_32;
    return v1;
}
