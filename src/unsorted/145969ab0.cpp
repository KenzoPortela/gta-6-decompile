#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145969ab0.h"
#include "unsorted/1420c2010.h"
#include "unsorted/144d9a260.h"

void sub_145969ab0(void)
{
    struct class_1465cb070 *v1;

    v1 = (struct class_1465cb070 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cb070 *)(v1))->ctor();
    }
    return;
}

struct class_1465cb070 *class_1465cb070::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb070_vtbl *)((void *)&g_1465cb070));
    this->f0x10_32 = 0x3f800000;
    return this;
}
