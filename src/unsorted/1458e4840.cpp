#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e4840.h"
#include "unsorted/141fc3820.h"
#include "unsorted/144d9a260.h"

void sub_1458e4840(void)
{
    struct class_146325520 *v1;

    v1 = (struct class_146325520 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146325520 *)(v1))->ctor();
    }
    return;
}

struct class_146325520 *class_146325520::ctor()
{
    this->vt = ((struct class_146325520_vtbl *)((void *)&g_146325520));
    this->f0x8_64 = 0x6400000000;
    this->f0x10_32 = 100;
    return this;
}
