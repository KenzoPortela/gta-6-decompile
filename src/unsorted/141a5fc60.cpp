#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5fc60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140a62200.h"
#include "unsorted/141333ba0.h"
#include "unsorted/144d9dab0.h"

struct class_1467212b0 *class_1467212b0::deleting_dtor(uint32_t a2)
{
    struct s_141a5fc60_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf48));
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

void class_1467212b0::dtor()
{
    this->vt = ((struct class_1467212b0_vtbl *)((void *)&g_1467212b0));
    if (this->f0x1b8_64 != 0) {
        sub_141a5fd80();
        this->f0x1b8_64 = 0;
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_141a5fd80(void)
{
    struct class_1465a20c0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf70)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcf68));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
            *(uint64_u *)&g_14abbcf68 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf70))); return;
}
