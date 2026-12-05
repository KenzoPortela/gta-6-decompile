#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed0ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143ed0ff0(void)
{
    struct class_14655f400 *v1;

    v1 = (struct class_14655f400 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14655f400 *)(v1))->ctor();
    }
    return;
}

void sub_143ed1020(uint64_t a1, struct class_14655f400 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f400 *)(a2))->ctor(); return;
}

struct class_14655f400 *class_14655f400::ctor()
{
    this->vt = ((struct class_14655f400_vtbl *)((void *)&g_14655f400));
    this->f0x8_8 = 0;
    return this;
}

void class_14655f400::vf1()
{
    struct class_14655f400 *v1;

    v1 = (struct class_14655f400 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f400_vtbl *)((void *)&g_14655f400));
        v1->f0x8_8 = this->f0x8_8;
    }
    return;
}
