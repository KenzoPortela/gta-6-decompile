#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a5630.h"
#include "unsorted/144d9a260.h"

void sub_1419a5630(void)
{
    struct class_1463a21f0 *v1;

    v1 = (struct class_1463a21f0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a21f0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a21f0 *class_1463a21f0::ctor()
{
    this->vt = ((struct class_1463a21f0_vtbl *)((void *)&g_1463a21f0));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0;
    return this;
}
