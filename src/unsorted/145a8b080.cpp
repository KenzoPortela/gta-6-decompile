#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b080.h"
#include "unsorted/14144dcc0.h"
#include "unsorted/144d9a260.h"

void sub_145a8b080(void)
{
    struct class_1463a1520 *v1;

    v1 = (struct class_1463a1520 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1520 *)(v1))->ctor();
    }
    return;
}

struct class_1463a1520 *class_1463a1520::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1520_vtbl *)((void *)&g_1463a1520));
    this->f0x10_32 = 0;
    return this;
}
