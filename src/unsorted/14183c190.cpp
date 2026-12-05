#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183c190.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct class_1461aac90 *class_1461aac90::vf0(uint32_t a2)
{
    struct s_14183c190_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_146625370 *)((struct class_146625370 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f91e8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146625370::ctor()
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6;
    uint64_t local_20;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 4;
        v4 = v2;
        for (;;) {
            v5 = ((char *)(v3)) - 4;
            if (*(uint32_u *)v5 != 0 && *(uint32_u *)v3 != 0) {
                v6 = v4 - 1;
                *(uint64_u *)v5 = 0;
                this->f0x14_32 = v6;
                v4 = v6;
            }
            if (v4 == 0) break;
            v3 = ((char *)(v3)) + 12;
        }
    }
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    this->vt = ((struct class_146625370_vtbl *)((void *)&g_146625370));
    return;
}
