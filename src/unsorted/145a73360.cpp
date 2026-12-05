#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a73360.h"
#include "unsorted/140001000.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/141ab00b0.h"
#include "unsorted/141b3a9e0.h"
#include "unsorted/14322ae00.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145716700.h"
#include "unsorted/1457f3220.h"
#include "unsorted/145a73540.h"

uint64_t sub_145a73360(uint32_t a1, uint8_t a2)
{
    return sub_145a73370(a1, a2);
}

uint64_t sub_145a73370(uint32_t a1, uint8_t a2)
{
    uint8_t local_40[56];

    ((struct class_146309be0 *)((struct class_146309be0 *)local_40))->ctor(a1, a2);
    return sub_140d3b910(sub_140a54d90(), local_40);
}

struct class_146309be0 *class_146309be0::ctor(uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(18, 0xffffffff);
    this->vt = ((struct class_146309be0_vtbl *)((void *)&g_146309be0));
    v1 = sub_145a734c0(sub_144ee7630(), a2);
    if (sub_141b3a9e0((uint32_t)v1) != 0) {
        this->f0x10_32 = v1;
        if (a3 != 0) {
            sub_145a73410(((struct s_14322ae00_0 *)(sub_144ee7630())), (uint32_t)v1);
        }
    }
    return this;
}

void sub_145a73410(struct s_145a73450_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    sub_145a73450(a1, a2);
    v1 = ((uint64_t)(sub_141b3a9e0(a2)));
    local_18 = v1;
    if (v1 != 0) {
        sub_145a73540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 648)), &local_18);
    }
    return;
}

void sub_145a73450(struct s_145a73450_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = ((uint64_t)(sub_141b3a9e0(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x28c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (void *)(a1->f0x290_64 + ((uint64_t)v3 << 3));
        if (*(uint64_u *)v5 == v1) {
            sub_145716700(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 648)), v5);
            v4 = a1->f0x28c_32;
        } else {
            v3 = v3 + 1;
        }
        if (v3 >= v4) break;
    }
    return;
}

int32_t sub_145a734c0(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145a734c0_32 *v2;
    uint32_t v3;
    uint64_t local_18;

    if (*(uint8_t *)&g_14ab7f998 == 1) {
        v1 = sub_141ab00b0(a2, 0xfe12ce88);
        local_18 = v1;
        if (v1 != 0) {
            sub_145a73540(((struct s_140003fc0_0 *)(((char *)(a1)) + 632)), &local_18);
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149a631f0));
            v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
            return ror32((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3, 24);
        }
    }
    return 0xffffffff;
}
