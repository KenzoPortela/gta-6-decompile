#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9d100.h"
#include "unsorted/1443fa710.h"
#include "unsorted/144d9a260.h"

void sub_145a9d100(void)
{
    struct class_1465fd6f0 *v1;

    v1 = (struct class_1465fd6f0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465fd6f0 *)(v1))->ctor();
    }
    return;
}

struct class_1465fd6f0 *class_1465fd6f0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fd6f0_vtbl *)((void *)&g_1465fd6f0));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
