#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190fc30.h"
#include "unsorted/140f2e310.h"
#include "unsorted/144d9a260.h"

void sub_14190fc30(void)
{
    struct class_1463a33d0 *v1;

    v1 = (struct class_1463a33d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a33d0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a33d0 *class_1463a33d0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a33d0_vtbl *)((void *)&g_1463a33d0));
    this->f0x10_64 = 0x4b18968000000000;
    return this;
}
