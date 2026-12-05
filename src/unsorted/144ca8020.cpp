#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca8020.h"
#include "unsorted/144ca7f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145894e40.h"

void sub_144ca8020(void)
{
    struct class_14671cce8 *v1;

    v1 = (struct class_14671cce8 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671cce8 *)(v1))->ctor();
    }
    return;
}

void sub_144ca8050(uint64_t a1, struct class_14671cce8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cce8 *)(a2))->ctor(); return;
}

struct class_14671cce8 *class_14671cce8::ctor()
{
    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    this->vt = ((struct class_14671cce8_vtbl *)((void *)&g_14671cce8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
