#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204ab00.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/14016d020.h"
#include "unsorted/140863280.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144fdef30.h"

int8_t class_146476c50::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14204ab00_32 *v1;
    uint64_t v2, v3, v7, v11, v14, v17;
    uint32_t v4, v6, v9, v10, v12, v13, v16, v19, v20;
    struct s_14204ab00_35 *v5;
    struct s_14204ab00_36 *v8;
    struct s_14204ab00_33 *v15;
    struct s_14204ab00_34 *v18;
    uint8_t local_2a[2];

    v1 = (struct s_14204ab00_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140863280(a2->f0x80_64);
    v3 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x24_32)));
    v4 = v1->f0x9c_32;
    if (((v2 == (uint64_t)v1) | (v2 == 0)) == 0) {
        v5 = (struct s_14204ab00_35 *)sub_144fdf3e0(v4);
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x18_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v11 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
                v12 = v5->f0x10_32;
                if (v3 == v11 || this->f0x28_8 == 0) {
                    v13 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v12 >> 5) << 2) + 16);
                    return (v13 >> (v12 & 0x1f)) & 1;
                }
                return 0;
            }
            v11 = 0;
        } else {
            v11 = 0;
        }
        v12 = v5->f0x10_32;
    } else {
        v14 = ((uint64_t)(sub_144f01400(v4)));
        if (v14 == 0) {
            return 0;
        }
        sub_140133280(local_2a, 1, 1);
        v15 = (struct s_14204ab00_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v14 + 16)));
        if (v15 == NULL) {
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
            return 0;
        }
        v16 = v15->f0x68_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v11 = 0;
        } else {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 != NULL) {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v11 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
                v12 = v15->f0x1250_32;
                sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
                if (v3 == v11 || this->f0x28_8 == 0) {
                    v13 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v12 >> 5) << 2) + 16);
                    return (v13 >> (v12 & 0x1f)) & 1;
                }
                return 0;
            }
            v11 = 0;
        }
        v12 = v15->f0x1250_32;
        sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
    }
    if (v3 == v11 || this->f0x28_8 == 0) {
        v13 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v12 >> 5) << 2) + 16);
        return (v13 >> (v12 & 0x1f)) & 1;
    }
    return 0;
}
