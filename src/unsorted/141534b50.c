#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141534b50.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140086830.h"
#include "unsorted/140437550.h"
#include "unsorted/140a21470.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e71090.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144fdef30.h"

int32_t class_14650b8f0__vf5(uint64_t a1, struct s_141534b50_1 *a2)
{
    uint64_t rbx;
    struct s_141534b50_32 *v1;
    uint8_t v2, v15;
    uint32_t v3, v5, v8;
    struct s_141534b50_34 *v4;
    uint64_t v6, v7, v11, v14;
    void *v9;
    int32_t v10, v13;
    struct s_141534b50_37 *v12;
    struct s_141534b50_38 *v16;

    v1 = *(ptr_u *)a2->f0x0_64;
    if ((uint8_t)sub_141534cd0(v1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((int8_t)v1->f0x8b5_8 < 0) {
            return rbx;
        }
    }
    v2 = a2->f0x8_8;
    v3 = *(uint32_u *)(sub_140a22d30(v1, v2) + 156);
    v4 = (struct s_141534b50_34 *)sub_144fdf400(v3);
    v5 = *(uint32_u *)(sub_140a22d30(v1, v2) + 156);
    v6 = sub_144e71090(v5);
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    v8 = *(uint32_u *)(sub_140a22d30(v1, v2) + 156);
    if ((uint8_t)sub_144eb1320(v8) != 0) {
        return v7;
    }
    if (v4 == NULL) {
        return (rbx & 0xffffffffffffff00) | 2;
    }
    v9 = (void *)v4 + 768;
    sub_140004b40(v9);
    v10 = v4->f0x2fc_32;
    if (v10 < 1) {
        sub_144d9dab0(v9);
    } else {
        v11 = 0;
        do {
            v12 = *(ptr_u *)((void *)v4 + 440 + ((uint32_t)*(uint16_u *)((void *)v4 + (v11 << 1) + 732) << 4) + 8);
            if (v12 != NULL && v12->f0x10_32 == 58) break;
            v11 = v11 + 1;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v11 < (uint64_t)v10);
        } while (v11 != (uint64_t)v10);
        sub_144d9dab0(v9);
        if (((uint8_t)v7 & 1) != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    sub_140004b40(v9);
    v13 = v4->f0x2fc_32;
    if (v13 < 1) {
        v7 = (v7 & 0xffffffffffffff00) | 2;
    } else {
        v14 = 0;
        v15 = 1;
        do {
            v16 = *(ptr_u *)((void *)v4 + 440 + ((uint32_t)*(uint16_u *)((void *)v4 + (v14 << 1) + 732) << 4) + 8);
            if (v16 != NULL && v16->f0x10_32 == 59) break;
            v14 = v14 + 1;
            v15 = v14 < (uint64_t)v13;
        } while (v14 != (uint64_t)v13);
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(2 - (v15 & 1));
    }
    sub_144d9dab0(v9);
    return v7;
}

int8_t sub_141534cd0(struct s_141534cd0_0 *a1)
{
    return (a1->f0x8b5_8 & 0x40) >> 6;
}
