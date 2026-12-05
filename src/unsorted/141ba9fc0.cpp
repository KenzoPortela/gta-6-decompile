#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba9fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402969b0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141baa100.h"

struct class_1466e4250 *class_1466e4250::vf1()
{
    struct class_1466e4250 *v1;
    uint32_t v2, v6, v7, v8, v14, v15;
    uint64_t v3, v11;
    struct s_141baa100_2 *v4;
    struct s_141ba9fc0_32 *v5;
    uint8_t v9, v10;
    struct s_141baa100_1 *v12;
    struct s_141ba9fc0_33 *v13;

    v1 = (struct class_1466e4250 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x124_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_141baa100_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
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
            v12 = (struct s_141baa100_1 *)((((v8 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    ((struct class_1466e4250 *)(v1))->ctor(v12, v4, v10, v9, ((uint64_t)(((char *)((void *)this)) + 160)));
    return v1;
}
