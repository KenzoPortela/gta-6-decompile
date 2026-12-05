#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bec560.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408dc900.h"
#include "unsorted/141bec680.h"

struct class_1466e3090 *class_1466e3090::vf1()
{
    struct class_1466e3090 *v1;
    uint32_t v2, v6, v7, v8, v11, v12;
    uint64_t v3, v9;
    struct s_141bec680_2 *v4;
    struct s_141bec560_32 *v5;
    struct s_141bec560_33 *v10;
    struct s_141bec680_1 *v13;

    v1 = (struct class_1466e3090 *)sub_140871a00();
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
            v4 = (struct s_141bec680_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0x120_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (struct s_141bec680_1 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
            ((struct class_1466e3090 *)(v1))->ctor(v13, v4, ((char *)((void *)this)) + 160);
            return v1;
        }
    }
    v13 = NULL;
    ((struct class_1466e3090 *)(v1))->ctor(v13, v4, ((char *)((void *)this)) + 160);
    return v1;
}
