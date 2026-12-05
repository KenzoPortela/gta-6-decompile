#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc8660.h"
#include "unsorted/140001000.h"
#include "unsorted/140886360.h"
#include "unsorted/140e6a070.h"
#include "unsorted/145524260.h"

void class_1462223b0::vf56(struct class_1463b7370 *a2, void *a3)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v8;
    struct s_145524260_1 *v3;
    struct s_145cc8660_32 *v4;
    struct s_145524260_1 *v9;
    struct s_145cc8660_33 *v10;

    a2->f0xe0_64 = (a2->f0xe0_64 & 0xffffffffe7fdf7ff) | 0x18000800;
    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_145524260_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v3);
    v7 = this->f0xb8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145524260_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v9);
    a2->f0xb8_32 = this->f0xc0_32;
    *(uint32_u *)a3 = 10;
    return;
}
