#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ebba0.h"
#include "unsorted/144d9a260.h"

void sub_1417ebba0(void)
{
    struct class_1463b41f8 *v1;

    v1 = (struct class_1463b41f8 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463b41f8 *)(v1))->ctor();
    }
    return;
}

struct class_1463b41f8 *class_1463b41f8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b41f8_vtbl *)((void *)&g_1463b41f8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0xbf800000;
    this->f0x24_16 = 0;
    return this;
}
