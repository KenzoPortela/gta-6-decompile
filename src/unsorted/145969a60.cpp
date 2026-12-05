#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145969a60.h"
#include "unsorted/1442e9450.h"
#include "unsorted/144d9a260.h"

void sub_145969a60(void)
{
    struct class_1465cb240 *v1;

    v1 = (struct class_1465cb240 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cb240 *)(v1))->ctor();
    }
    return;
}

struct class_1465cb240 *class_1465cb240::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb240_vtbl *)((void *)&g_1465cb240));
    this->f0x10_32 = 0xffffffff;
    return this;
}
