#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458365e0.h"
#include "unsorted/141fe8220.h"
#include "unsorted/144d9a260.h"

void sub_1458365e0(void)
{
    struct class_1463a2170 *v1;

    v1 = (struct class_1463a2170 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463a2170 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2170 *class_1463a2170::ctor()
{
    this->vt = ((struct class_1463a2170_vtbl *)((void *)&g_1463a2170));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x4b189680cb189680;
    return this;
}
