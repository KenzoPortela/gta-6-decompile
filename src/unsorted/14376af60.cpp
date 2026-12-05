#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376af60.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14043a9c0.h"
#include "unsorted/145b76360.h"

void sub_14376af60(struct s_14376af60_0 *a1)
{
    struct s_14376af60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9;

    v1 = (struct s_14376af60_32 *)a1->f0x8_64;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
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
            *(uint64_u *)(((char *)(v8)) + 24) = 0;
            v9 = ((char *)(v8)) + 8;
            *(uint128_u *)v9 = 0;
            *(ptr_u *)v8 = (void *)&g_14659d790;
            *(uint8_t *)v9 = 1;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659d790 *class_14659d790::vf0(uint64_t a2)
{
    uint16_t v1;
    struct s_14376b000_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    this->vt = ((struct class_14659d790_vtbl *)((void *)&g_14659d790));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        sub_145b76360(((void *)(this->f0x10_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ec70));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7fe0000) | v3) + 0x20000;
    v6 = (v5 & 0x7fe0000) != 0 ? v5 : (v3 & 0x1ffff) | 0x20000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0x1ffff) | (v6 & 0x7fe0000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
