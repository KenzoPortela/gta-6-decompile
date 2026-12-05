#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145206210.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1406c5930.h"
#include "unsorted/141a3e440.h"
#include "unsorted/1424de3a0.h"
#include "unsorted/144d9a260.h"

struct class_1465462d0 *class_1465462d0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v5, v6, v7;
    void *v2;
    struct s_145206350_0 *v3;
    struct s_145206210_32 *v4;
    uint64_t v8, v9, v10;
    bool v11;
    uint32_t local_44;

    local_44 = a2;
    this->vt = ((struct class_1465462d0_vtbl *)((void *)&g_1465462d0));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 8;
        do {
            v2 = ((char *)(v2)) + 8;
            v3 = ((struct s_145206350_0 *)(*(ptr_u *)v2));
            if (v3 == NULL) continue;
            sub_145206350(v3);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e13a8));
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7fe0000) | v5) + 0x20000;
            v7 = (v6 & 0x7fe0000) != 0 ? v6 : (v5 & 0x1ffff) | 0x20000;
            v8 = v4->f0x20_64;
            v4->f0x10_32 = v4->f0x10_32 - 1;
            v9 = v7 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0x7fe0000);
                v10 = v4->f0x20_64;
                v11 = v8 == v10;
                v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
                if (v8 != v10) {
                    v8 = v11 ? v8 : v10;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        } while ((uint64_t)v2 != (uint64_t)this + ((uint64_t)v1 << 3) + 8);
    }
    this->f0x8_64 = 18;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_145206350(struct s_145206350_0 *a1)
{
    struct s_145206350_32 *v1;
    uint32_t v2;

    a1->f0x70_64 = 5;
    v1 = (struct s_145206350_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_1452063a0(((void *)(a1->f0x48_64))); return;
}

void sub_1452063a0(void *a1)
{
    sub_140370630(a1); return;
}
