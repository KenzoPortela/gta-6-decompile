#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144617870.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1410c4290.h"
#include "unsorted/144d9a260.h"

void sub_144617870(void)
{
    struct class_146641700 *v1;

    v1 = (struct class_146641700 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146641700 *)(v1))->ctor();
    }
    return;
}

void sub_1446178a0(uint64_t a1, struct class_146641700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641700 *)(a2))->ctor(); return;
}

struct class_146641700 *class_146641700::ctor()
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_146641700_vtbl *)((void *)&g_146641700));
    this->f0x10_64 = 0x3f8000003f800000;
    this->f0x18_32 = 0x3dcccccd;
    return this;
}
