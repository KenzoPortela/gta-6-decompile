#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195c930.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406141f0.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/140f0c770.h"

struct class_1463ed040 *class_1463ed040::vf1(uint32_t a2)
{
    struct s_14195c930_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463ed040::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_1463ed040_vtbl *)((void *)&g_1463ed040));
    if (*(uint32_u *)&g_14856bc64 != 0) {
        v1 = ((uint64_t)(sub_1406151a0(&g_14856bc64)));
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    return;
}
