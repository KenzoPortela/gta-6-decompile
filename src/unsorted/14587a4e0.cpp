#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587a4e0.h"
#include "unsorted/142ef6320.h"
#include "unsorted/144d9a260.h"

void sub_14587a4e0(void)
{
    struct class_1463a3490 *v1;

    v1 = (struct class_1463a3490 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463a3490 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3490 *class_1463a3490::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3490_vtbl *)((void *)&g_1463a3490));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x10000;
    this->f0x1c_8 = 0;
    return this;
}
