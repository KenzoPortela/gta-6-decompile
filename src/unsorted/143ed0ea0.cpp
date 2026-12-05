#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed0ea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143ed0ea0(void)
{
    struct class_14655f440 *v1;

    v1 = (struct class_14655f440 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14655f440 *)(v1))->ctor();
    }
    return;
}

void sub_143ed0ed0(uint64_t a1, struct class_14655f440 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f440 *)(a2))->ctor(); return;
}

struct class_14655f440 *class_14655f440::ctor()
{
    this->vt = ((struct class_14655f440_vtbl *)((void *)&g_14655f440));
    this->f0x8_32 = 0;
    return this;
}

void class_14655f440::vf1()
{
    struct class_14655f440 *v1;

    v1 = (struct class_14655f440 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f440_vtbl *)((void *)&g_14655f440));
        v1->f0x8_32 = this->f0x8_32;
    }
    return;
}
