#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399acd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1413f8610.h"
#include "unsorted/1413f8720.h"
#include "unsorted/142967ff0.h"
#include "unsorted/144f66340.h"

void sub_14399acd0(struct s_14399acd0_0 *a1, struct s_14399acd0_1 *a2)
{
    uint32_t v1, v5, v6, v11;
    uint64_t v2;
    struct s_14399acd0_32 *v3;
    struct s_14399acd0_3 *v4;
    uint8_t v7;
    void *v8;
    struct s_1413f8720_0 *v9;
    struct s_14399acd0_33 *v10;
    struct s_142967ff0_0 *v12;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14399acd0_32 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((void *)v3 == a2) {
        a1->f0x4c_32 = a1->f0x4c_32 + 1;
    } else {
        v7 = 3;
        v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v3 != NULL) {
            v9 = (struct s_1413f8720_0 *)sub_144f664d0(v3->f0x9c_32);
            if (v9 != NULL) {
                sub_1413f8720(v9, v8, 0xccaba3d1, 1);
                v7 = a2->f0x30_8;
            }
        }
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x48_32 = (((uint32_t)v7 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        a1->f0x4c_32 = 1;
        v12 = (struct s_142967ff0_0 *)sub_144f664d0(a2->f0x9c_32);
        if (v12 != NULL) {
            sub_142967ff0(v12, v8, 0xccaba3d1); return;
        }
    }
    return;
}
