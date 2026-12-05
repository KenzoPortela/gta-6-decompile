#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14330bfb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144ead3c0.h"

void sub_14330bfb0(void *a1, void *a2)
{
    struct s_14330bfb0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463ecb60 *)((struct class_1463ecb60 *)v8))->ctor(((struct s_14330c080_1 *)(*(uint64_u *)a1)), ((struct s_140051d40_34 *)(*(uint64_u *)a2)));
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ecb60 *class_1463ecb60::ctor(struct s_14330c080_1 *a2, struct s_140051d40_34 *a3)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ecb60_vtbl *)((void *)&g_1463ecb60));
    if (a3 == NULL || a2 == NULL) {
        return this;
    }
    if (a3->f0x30_8 == 3 && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                this->f0x8_8 = 1;
            }
        }
    }
    return this;
}
