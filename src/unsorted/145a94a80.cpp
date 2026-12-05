#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a94a80.h"
#include "unsorted/142f08d00.h"
#include "unsorted/144d9a260.h"

void sub_145a94a80(void)
{
    struct class_1463a1ca0 *v1;

    v1 = (struct class_1463a1ca0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463a1ca0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a1ca0 *class_1463a1ca0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1ca0_vtbl *)((void *)&g_1463a1ca0));
    this->f0x10_64 = 0;
    this->f0x15_64 = 0;
    return this;
}
