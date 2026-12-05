#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8ad90.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1401989f0.h"
#include "unsorted/140c39010.h"

void sub_141a8ad90(struct s_141a8ad90_0 *a1, struct s_141a8ad90_1 *a2)
{
    struct s_141a8ad90_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v5, v8, v12;
    struct s_141a8ad90_33 *v6;
    uint32_t v7, v10, v11, v15, v16, v17;
    struct s_141a8ad90_34 *v9;
    uint8_t v13;
    struct s_141a8ad90_35 *v14;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141a8ad90_32 *)sub_140c39410(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x200_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = a2->f0x4_32;
    do {
        if (v3 > 63) goto continue_b8;
        v6 = *(ptr_u *)((void *)v1 + v4);
        if (v6 == NULL) goto continue_b8;
        v7 = v6->f0x20_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b8;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        v11 = v9->f0x30_32;
        v12 = (((v7 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
        if (((v12 == (uint64_t)a1) | (v12 == 0)) == 0) {
            v13 = *(uint8_t *)(v12 + 48);
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
            v15 = v5 + 1;
            v16 = (uint32_t)((v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2));
            a2->f0x4_32 = v15;
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 2) + 8) = (((uint32_t)v13 & 0x1f) << 17) | v16 | ((v17 << 5) & 0xffc00000);
            v3 = v3 + 1;
            v5 = v15;
        }
    continue_b8:
        v4 = v4 + 8;
    } while ((uint64_t)((int64_t)v2 << 3) != v4);
    return;
}
