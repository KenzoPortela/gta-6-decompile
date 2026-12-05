#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d0710.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140310ff0.h"
#include "unsorted/140487a40.h"
#include "unsorted/140901c60.h"
#include "unsorted/144e58ce0.h"

void sub_1451d0710(void)
{
    struct s_1451d0710_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_1499ab140;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1451d0780(v4 + v5 * v1->f0x8_32);
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1451d0780(struct s_1451d0780_0 *a1)
{
    uint64_t v1, v4, v11, v12;
    uint8_t v2, v7, v8, v9, v15;
    struct s_1451d0780_32 *v3;
    uint32_t v5, v6, v10;
    bool v13, v14;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = a1->f0xe40_64;
    v5 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    v6 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v5 >> 5) << 2));
    v7 = (uint8_t)v5 & 0x1f;
    v8 = (v6 >> (v5 & 0x1f)) & 1;
    v9 = ((uint32_t)v4 >> 23) & 1;
    if (v9 != v8) {
        v10 = shl32(1, v7) & v6;
        a1->f0xe40_64 = (v4 & 0xffffffffff7fffff) | ((uint32_t)(v10 != 0) << 23);
        if (v10 != 0) {
            *(uint8_t *)&g_149fd6619 = 1;
            v11 = a1->f0xe48_64;
            if (!((v11 >> 44) & 1)) {
                a1->f0xe48_64 = v11 | 0x100000000000;
            }
        }
    }
    v12 = a1->f0xe48_64;
    v13 = (shl32(2, v7) & v6) != 0;
    if ((uint8_t)v13 != (uint8_t)(((uint32_t)v12 >> 12) & 1)) {
        v12 = (v12 & 0xffffffffffffefff) | ((uint32_t)v13 << 12);
        a1->f0xe48_64 = v12;
    }
    v14 = (shl32(4, v7) & v6) != 0;
    v15 = ((uint32_t)v12 >> 27) & 1;
    if (((v15 ^ v14) | (v9 ^ v8)) != 1) {
        return;
    }
    if (v15 != (uint8_t)v14) {
        a1->f0xe48_64 = (v12 & 0xfffffffff7ffffff) | ((uint32_t)v14 << 27);
    }
    if (v9 != v8) {
        sub_140310ff0(sub_144e59150(*(uint32_u *)(v1 + 156))); return;
    }
    return;
}
