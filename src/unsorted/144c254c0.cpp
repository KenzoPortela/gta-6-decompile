#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c254c0.h"
#include "unsorted/140264850.h"
#include "unsorted/141237fc0.h"
#include "unsorted/141265850.h"
#include "unsorted/1448d3f40.h"
#include "unsorted/144c25440.h"
#include "unsorted/144d9a260.h"

struct class_14670b7e0 *class_14670b7e0::deleting_dtor(uint32_t a2)
{
    sub_144c25530(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14670b7e0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd9530)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_144c25530(struct class_14670b7e0 *a1)
{
    ((struct class_14670bb00 *)((struct class_14670bb00 *)a1))->dtor(); return;
}
