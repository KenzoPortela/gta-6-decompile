#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142224060.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140333c90.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/140670e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145810bd0.h"

void class_14630aa00::sub_142224060(struct class_146309280 *a2)
{
    void *v1, *v8, *v11, *v15, *v17;
    uint32_t v2, v3, v5, v7, v9, v16;
    bool v4;
    struct s_142224060_32 *v6;
    uint64_t v10, v12, v18;
    struct s_142224060_34 *v13, *v14;
    struct s_142224060_33 *v19;
    uint32_t local_44;

    v1 = (void *)a2->vt->vf5__purecall(a2);
    VCALL(v1, 4)(v1, &local_44);
    v2 = local_44;
    v3 = this->f0x30_32;
    v4 = v3 == 0;
    if (v4) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 40)));
        v5 = this->f0x30_32;
    } else {
        v6 = ((struct s_142224060_32 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v2 % v3) << 3))));
        if (v6 == NULL) {
            v5 = v3;
        } else {
            do {
                if (v2 == v6->f0x0_32) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 4, 1924, 0x6a3fbcc3);
                    __trap("bp");
                }
                v6 = (struct s_142224060_32 *)v6->f0x10_64;
            } while (v6 != NULL);
            if (v4) {
                sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 40)));
                v5 = this->f0x30_32;
            } else {
                v5 = v3;
            }
        }
    }
    v7 = this->f0x38_32 + 1;
    this->f0x38_32 = v7;
    if (v7 != v5 || this->f0x3f_8 == 0) {
        v8 = (void *)this->f0x28_64;
    } else {
        v9 = (uint32_t)sub_1400f6200(v5);
        v10 = (uint64_t)v9 << 3;
        v8 = (void *)sub_144f97130((int32_t)v9 > -1 ? v10 : 0xffffffffffffffff);
        memset(v8, 0, v10);
        v11 = (void *)this->f0x28_64;
        if (v5 != 0) {
            v12 = 0;
            do {
                v13 = ((struct s_142224060_34 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                while (v13 != NULL) {
                    v14 = (struct s_142224060_34 *)v13->f0x10_64;
                    v15 = ((char *)(v8)) + ((uint64_t)(v13->f0x0_32 % v9) << 3);
                    v13->f0x10_64 = *(uint64_u *)v15;
                    *(ptr_u *)v15 = v13;
                    v13 = v14;
                }
                v12 = v12 + 1;
            } while (v12 != v5);
        }
        this->f0x30_32 = v9;
        if (v11 == NULL) {
            v16 = v9;
        } else {
            sub_144d9c130(((uint64_t)(v11)));
            v16 = this->f0x30_32;
        }
        this->f0x28_64 = (uint64_t)v8;
        v5 = v16;
    }
    v17 = ((char *)(v8)) + ((uint64_t)(v2 % v5) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_142224060_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_32 = v2;
        v19->f0x8_64 = (uint64_t)a2;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}
