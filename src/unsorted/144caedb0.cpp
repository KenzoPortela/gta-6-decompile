#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caedb0.h"
#include "unsorted/144caeb00.h"
#include "unsorted/144caeb70.h"
#include "unsorted/144d9a260.h"

void sub_144caedb0(void)
{
    struct class_14671f9f0 *v1;

    v1 = (struct class_14671f9f0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671f9f0 *)(v1))->ctor();
    }
    return;
}

void sub_144caede0(uint64_t a1, struct class_14671f9f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f9f0 *)(a2))->ctor(); return;
}

struct class_14671f9f0 *class_14671f9f0::ctor()
{
    ((struct class_14671f9e0 *)((struct class_14671f9e0 *)this))->ctor();
    this->vt = ((struct class_14671f9f0_vtbl *)((void *)&g_14671f9f0));
    this->f0x10_8 = 0;
    return this;
}
