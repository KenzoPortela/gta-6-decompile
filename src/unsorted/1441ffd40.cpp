#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ffd40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140260530.h"
#include "unsorted/140355c70.h"
#include "unsorted/14076b190.h"
#include "unsorted/141545e30.h"
#include "unsorted/141548790.h"
#include "unsorted/1441ffc60.h"
#include "unsorted/144f97130.h"
#include "unsorted/145928cd0.h"

void class_1465bd5b0::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v11;
    uint32_t v2, v9;
    uint64_t v3, v5, v6, v10;
    struct s_1441ffd40_32 *v7;
    struct s_141547fd0_0 *v8;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if ((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0) {
                v3 = v2;
                break;
            }
            if (v6 == 8) {
                v3 = v2;
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vt->vf7__purecall(this, local_58);
    v8 = (struct s_141547fd0_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_141547f60(v8, ((void *)(a2)), a3, local_58);
    }
    v9 = this->f0x34_32;
    if (v9 == this->f0x30_32) {
        sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), (v9 > 1 ? v9 >> 1 : 1) + v9);
        v10 = this->f0x34_32;
    } else {
        v10 = v9;
    }
    v11 = (void *)this->f0x38_64;
    this->f0x34_32 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    sub_141548790(this->f0x34_32, ((void *)(this->f0x38_64)));
    return;
}
