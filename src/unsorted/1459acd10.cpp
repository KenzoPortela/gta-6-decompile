#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459acd10.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141ca3080.h"

struct class_14651d600 *class_14651d600::vf1()
{
    struct class_14651d600 *v1;
    uint32_t v2, v6, v7, v8, v14, v15;
    uint64_t v3, v11;
    struct s_1459acd10_33 *v4;
    struct s_141ca3080_2 *v5;
    uint8_t v9, v10;
    struct s_141ca3080_1 *v12;
    struct s_1459acd10_32 *v13;

    v1 = (struct class_14651d600 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x124_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_141ca3080_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    v8 = this->f0x120_32;
    v9 = this->f0x129_8;
    v10 = this->f0x128_8;
    v11 = (uint64_t)v8 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (struct s_141ca3080_1 *)((((v8 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    ((struct class_14651d600 *)(v1))->ctor(v12, v5, v10, v9, ((uint64_t)(((char *)((void *)this)) + 160)));
    return v1;
}
