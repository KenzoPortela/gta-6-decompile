#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab0260.h"
#include "unsorted/14154c800.h"
#include "unsorted/141d24530.h"

struct class_1465b9070 *class_14664ff90::vf1()
{
    struct class_1465b9070 *v1;

    v1 = (struct class_1465b9070 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9070 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465b9070 *class_1465b9070::ctor_2(struct class_14664ff90 *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_1465b9070_vtbl *)((void *)&g_1465b9070));
    this->f0x60_32 = 0;
    this->f0x40_32 = 100;
    return this;
}
