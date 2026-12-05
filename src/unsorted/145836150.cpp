#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836150.h"
#include "unsorted/142f09c40.h"
#include "unsorted/144d9a260.h"

void sub_145836150(void)
{
    struct class_1463a1820 *v1;

    v1 = (struct class_1463a1820 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1820 *)(v1))->ctor();
    }
    return;
}

struct class_1463a1820 *class_1463a1820::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1820_vtbl *)((void *)&g_1463a1820));
    this->f0x10_32 = 0;
    return this;
}
