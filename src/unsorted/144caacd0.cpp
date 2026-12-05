#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caacd0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314fb40.h"
#include "unsorted/144d9a260.h"

void sub_144caacd0(void)
{
    struct class_14671a8e0 *v1;

    v1 = (struct class_14671a8e0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14671a8e0 *)(v1))->ctor();
    }
    return;
}

void sub_144caad00(uint64_t a1, struct class_14671a8e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a8e0 *)(a2))->ctor(); return;
}

struct class_14671a8e0 *class_14671a8e0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671a8e0_vtbl *)((void *)&g_14671a8e0));
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    return this;
}
