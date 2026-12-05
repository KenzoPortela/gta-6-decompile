#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156c190.h"
#include "unsorted/140032130.h"
#include "unsorted/144f97130.h"

struct class_1461e0738 *sub_14156c190(struct s_14156c1c0_1 *a1)
{
    struct class_1461e0738 *v1;

    v1 = (struct class_1461e0738 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1461e0738 *)(v1))->ctor(a1);
    }
    return v1;
}

struct class_1461e0738 *class_1461e0738::ctor(struct s_140032130_34 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    this->vt = ((struct class_1461e0738_vtbl *)((void *)&g_1461e0738));
    this->sub_14156c230(a2);
    sub_14156c220(((struct s_14156c240_0 *)(&g_1475e7c18)), &local_18, a2->f0x8_16, 128);
    v1 = local_18;
    this->f0x10_64 = v1;
    if (v1 == 0) {
        __trap("bp");
    }
    return this;
}

void sub_14156c220(struct s_14156c240_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    sub_14156c240(a1, a2, a3, a4); return;
}

void class_1461e0738::sub_14156c230(void *a2)
{
    this->f0x8_64 = ((uint32_t)*(uint64_u *)a2 & 3) | (uint64_t)a2;
    return;
}

void sub_14156c240(struct s_14156c240_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;

    v1 = a1->f0x10_64;
    v2 = a3 * *(uint64_u *)(a1->f0x0_64 + 48);
    v3 = a1->f0x8_64;
    for (;;) {
        v4 = (a4 - 1 + v3) & -a4;
        v5 = v4 + v2;
        if (v5 > v1) {
            v4 = 0;
            break;
        }
        v6 = a1->f0x8_64;
        v7 = v3 == v6;
        a1->f0x8_64 = v7 ? v5 : v6;
        v8 = v7 ? v3 : v6;
        if (v3 != v8) {
            v3 = v8;
        } else {
            break;
        }
    }
    *(uint64_u *)a2 = v4;
    return;
}
