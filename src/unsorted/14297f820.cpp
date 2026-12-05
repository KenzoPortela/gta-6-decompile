#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14297f820.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/140dc5810.h"
#include "unsorted/1412234c0.h"
#include "unsorted/144d9a260.h"

void sub_14297f820(void)
{
    struct class_146306b10 *v1;

    v1 = (struct class_146306b10 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146306b10 *)(v1))->ctor_2();
    }
    return;
}

void sub_14297f850(uint64_t a1, struct class_146306b10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146306b10 *)(a2))->ctor_2(); return;
}

struct class_146306b10 *class_146306b10::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306b10_vtbl *)((void *)&g_146306b10));
    this->vf8();
    return this;
}

void class_146306b10::vf8()
{
    this->f0x8_64 = 0x3f80000042c80000;
    this->f0x10_32 = 0;
    this->f0x13_32 = 0;
    return;
}
