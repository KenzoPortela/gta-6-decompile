#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ca220.h"
#include "unsorted/1428a13e0.h"
#include "unsorted/1429c7170.h"
#include "unsorted/144d9a260.h"

void sub_1429ca220(void)
{
    struct class_14630ac90 *v1;

    v1 = (struct class_14630ac90 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_14630ac90 *)(v1))->ctor();
    }
    return;
}

void sub_1429ca250(uint64_t a1, struct class_14630ac90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630ac90 *)(a2))->ctor(); return;
}

struct class_14630ac90 *class_14630ac90::ctor()
{
    this->vt = ((struct class_14630ac90_vtbl *)((void *)&g_14630ac90));
    sub_1429c8d50(((struct s_1428ab0a0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    return this;
}
