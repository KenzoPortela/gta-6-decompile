#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caebb0.h"
#include "unsorted/144caeb00.h"
#include "unsorted/144caeb70.h"
#include "unsorted/144d9a260.h"

void sub_144caebb0(void)
{
    struct class_14671fa20 *v1;

    v1 = (struct class_14671fa20 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671fa20 *)(v1))->ctor();
    }
    return;
}

void sub_144caebe0(uint64_t a1, struct class_14671fa20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671fa20 *)(a2))->ctor(); return;
}

struct class_14671fa20 *class_14671fa20::ctor()
{
    ((struct class_14671f9e0 *)((struct class_14671f9e0 *)this))->ctor();
    this->vt = ((struct class_14671fa20_vtbl *)((void *)&g_14671fa20));
    this->f0x10_32 = 0xffffffff;
    return this;
}
