#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145823e90.h"
#include "unsorted/1417abce0.h"
#include "unsorted/1417abdd0.h"
#include "unsorted/141ab22f0.h"
#include "unsorted/142002d10.h"
#include "unsorted/1431bd370.h"

void class_1463d8d10::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1463d6490 *v1;

    v1 = (struct class_1463d6490 *)sub_141ab22f0();
    if (v1 != NULL) {
        ((struct class_1463d6490 *)(v1))->ctor(this, a2, a3, a4);
    }
    return;
}

struct class_1463d6490 *class_1463d6490::ctor(struct class_1463d8d10 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    this->vt = ((struct class_1463d6490_vtbl *)((void *)&g_1463d6490));
    return this;
}
