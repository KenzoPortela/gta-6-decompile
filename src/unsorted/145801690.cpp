#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145801690.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1406c5220.h"
#include "unsorted/141bf9300.h"
#include "unsorted/1452f31f0.h"
#include "unsorted/14530d380.h"

void sub_145801690(struct s_145801690_0 *a1, struct class_1461a5950 *a2)
{
    uint8_t local_30[24];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461ad650 *)((struct class_1461ad650 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        sub_1406c5270(a1, ((uint64_t)(local_30)), 0);
    }
    return;
}

struct class_1461ad650 *class_1461ad650::ctor(uint32_t a2, struct class_1461a5950 *a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad650_vtbl *)((void *)&g_1461ad650));
    this->f0x10_64 = (uint64_t)a3;
    return this;
}
