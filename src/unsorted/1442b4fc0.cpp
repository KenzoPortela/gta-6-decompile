#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b4fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140096e60.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/141cd7040.h"
#include "unsorted/142d366c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14515d9e0.h"

int32_t class_1465cf610::vf4(struct s_140096f50_41 *a2)
{
    struct s_1442b4fc0_32 *v1;
    void *v2, *v5, *v13, *v15;
    struct s_1442b4fc0_33 *v3, *v8;
    uint32_t v4, v9, v11, v12;
    struct s_1442b4fc0_35 *v6;
    struct s_1442b4fc0_34 *v7;
    struct s_1442b4fc0_36 *v10;
    uint64_t v14;
    struct s_142d367a0_0 *v16;

    v1 = (struct s_1442b4fc0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = (void *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
    if (v5 == NULL) {
        v6 = (struct s_1442b4fc0_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v6 == NULL || (v6->f0x10_8 & 0x20) == 0) {
            return 0;
        }
        v7 = (struct s_1442b4fc0_34 *)v6->f0x898_64;
    } else {
        if ((uint8_t)VCALL(v5, 50)(v5, __noarg, v4)   == 0) {
            return 0;
        }
        v7 = (struct s_1442b4fc0_34 *)VCALL(v5, 11)(v5);
    }
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    v9 = this->f0x18_32;
    v10 = (struct s_1442b4fc0_36 *)sub_140504440(((void *)(v8->f0x0_64)), v8->f0x8_32, v9);
    if (v10 == NULL) {
        return sub_14515d9e0(v7->f0x30_8, v7->f0x9c_32);
    }
    if ((uint8_t)VCALL(v10, 50)(v10, __noarg, v9)   == 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v10, 1)(v10, 0x62a60362)   == 0) {
        return 0;
    }
    v11 = v10->f0x1c_32;
    v12 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (v11 == 0) {
        return v12;
    }
    v13 = (void *)v10->f0x20_64;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(((char *)(v13)) + v14);
        if (v15 == NULL) goto continue_b19;
        if ((uint8_t)VCALL(v15, 1)(v15, 0xf6b29a99)   == 0) goto continue_b19;
        v16 = (struct s_142d367a0_0 *)VCALL(v15, 7)(v15);
        if (v16 != NULL) {
            if ((uint8_t)sub_142d367a0(v16, v7, v10) == 0) {
                return 0;
            }
        }
    continue_b19:
        v14 = v14 + 8;
    } while ((uint64_t)v11 << 3 != v14);
    return v12;
}
