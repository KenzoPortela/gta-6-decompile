#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586dc10.h"
#include "unsorted/142ac4310.h"
#include "unsorted/142ac4320.h"
#include "unsorted/144d9a260.h"

void sub_14586dc10(void)
{
    struct class_1463279c0 *v1;

    v1 = (struct class_1463279c0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1463279c0 *)(v1))->ctor();
    }
    return;
}

struct class_1463279c0 *class_1463279c0::ctor()
{
    this->vt = ((struct class_1463279c0_vtbl *)((void *)&g_1463279c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_8 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
