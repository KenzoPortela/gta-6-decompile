#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415485e0.h"
#include "unsorted/140260530.h"
#include "unsorted/1403438c0.h"
#include "unsorted/140355c70.h"
#include "unsorted/14076b190.h"
#include "unsorted/141545e30.h"
#include "unsorted/141548790.h"
#include "unsorted/144f97130.h"
#include "unsorted/145928cd0.h"

void class_1465c2970::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v10, *v19;
    uint32_t v2, v8, v9, v13;
    uint64_t v3, v5, v7, v11, v14, v15, v16, v18;
    struct s_1415485e0_32 *v6, *v12;
    struct s_141547fd0_0 *v17;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = v1;
        v5 = v3;
        for (;;) {
            v6 = ((struct s_14076b190_32 *)(*(ptr_u *)v4));
            if ((uint8_t)sub_140355c70(v6->f0xc_32, ((void *)(v6->f0x10_64)), a2) != 0) {
                v7 = v2;
                break;
            }
            if (v5 == 8) {
                v7 = v2;
                v4 = ((char *)(v1)) + v3;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    } else {
        v7 = 0;
        v4 = v1;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v7 << 3)) {
        return;
    }
    sub_141547680(((struct s_14001a900_38 *)(this)), local_58);
    VCALL(a3, 23)(a3, &local_5c, 1);
    v8 = this->f0x34_32;
    if (v8 != 0) {
        v9 = local_5c;
        v10 = (void *)this->f0x38_64;
        v11 = (uint64_t)v8 << 3;
        for (;;) {
            if (v9 != 0) {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (v12->f0x0_32 == v9) {
                    sub_141547fd0(v12, a2, a3, local_58);
                    v13 = this->f0x34_32;
                    if (v13 == 0) {
                        v14 = 0;
                        sub_141548790(v14, ((void *)(this->f0x38_64)));
                        return;
                    }
                    v15 = *(uint64_u *)v10;
                    v16 = this->f0x38_64 + ((uint64_t)v13 << 3) - 8;
                    *(uint64_u *)v10 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = v15;
                    v14 = v13;
                    sub_141548790(v14, ((void *)(this->f0x38_64)));
                    return;
                }
            }
            if (v11 == 8) break;
            v10 = ((char *)(v10)) + 8;
            v11 = v11 - 8;
        }
    }
    v17 = (struct s_141547fd0_0 *)sub_144f97130(24);
    if (v17 == NULL) {
        v18 = v8;
        v17 = NULL;
    } else {
        sub_141547f60(v17, a2, a3, local_58);
        v18 = this->f0x34_32;
    }
    if ((uint32_t)v18 == this->f0x30_32) {
        sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18);
        v18 = this->f0x34_32;
    }
    v19 = (void *)this->f0x38_64;
    this->f0x34_32 = v18 + 1;
    *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v17;
    v14 = this->f0x34_32;
    sub_141548790(v14, ((void *)(this->f0x38_64)));
    return;
}
