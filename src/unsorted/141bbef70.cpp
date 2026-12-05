#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bbef70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14044e720.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a48ba0.h"
#include "unsorted/141a49260.h"
#include "unsorted/14503d800.h"
#include "unsorted/145f1c650.h"

struct class_14663e6b8 *class_14663e6b8::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_14663fa38 *)((struct class_14663fa38 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_14663fa38::ctor()
{
    struct s_14503e5c0_0 *v1;
    void *v2, *v4, *v5, *v9, *v12, *v13, *v15;
    uint64_t v3;
    struct s_141bbefa0_32 *v6;
    uint32_t v7, v10, v11, v14;
    int32_t v8;
    uint64_t local_18;

    this->vt = ((struct class_14663fa38_vtbl *)((void *)&g_14663e6b8));
    if (this->f0x50_64 != 0) {
        local_18 = 0;
        this->sub_145f1c650(&local_18);
        v1 = (struct s_14503e5c0_0 *)this->f0x50_64;
        if (v1 != NULL) {
            sub_14503e5c0(v1);
        }
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        if (this->f0x48_8 == 1) {
            this->f0x48_8 = 0;
            v3 = *(uint64_u *)v2;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14abcc310;
                VCALL(v4, 12)(v4, v3);
            }
            v5 = *(ptr_u *)&g_14abcc310;
            VCALL(v5, 12)(v5, v2);
        }
        this->f0x40_64 = 0;
    }
    this->f0x48_8 = 0;
    sub_140a86f40(((char *)((void *)this)) + 56);
    v6 = (struct s_141bbefa0_32 *)this->f0x30_64;
    if (v6 != NULL) {
        if (((uint8_t)(uint64_t)v6 & 1) != 0) {
            this->f0x30_64 = (uint64_t)v6 - 1;
        } else {
            v7 = v6->f0x8_32;
            if ((v7 & 0x3fffff) != 0) {
                v8 = v7 - 1;
                v6->f0x8_32 = v8;
                v9 = (void *)(v6->f0x20_64 & 0xfffffffffffffffc);
                if (((uint32_t)v8 & 0x3fffff) == 0) {
                    if (((uint32_t)v8 >> 24) & 1) {
                        v10 = (uint32_t)v8 | 0x800000;
                        v6->f0x8_32 = v10;
                    } else {
                        v6->f0x8_32 = (uint32_t)v8 & 0x8ec00000;
                        if (v8 <= -1) {
                            sub_140d05660(v9, v6);
                        }
                        VCALL(v6, 2)(v6, 1);
                    }
                } else if (((uint32_t)v8 & 0x70000000) != 0x30000000) {
                    if (((uint32_t)v8 & 0x81000000) == 0) {
                        sub_14044e720(((struct s_14044e720_0 *)(v9)), v6, 0);
                    } else {
                        v11 = ((uint32_t)v8 & 0x8fffffff) | 0x30000000;
                        v6->f0x8_32 = v11;
                    }
                }
            }
        }
    }
    sub_141a49260(((char *)((void *)this)) + 40);
    this->vt = ((struct class_14663fa38_vtbl *)((void *)&g_14663fa38));
    v12 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v13 = ((char *)(v12)) + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 != 1) {
        return;
    }
    v15 = *(ptr_u *)&g_14abcc310;
    VCALL(v15, 12)(v15, v12); return;
}
