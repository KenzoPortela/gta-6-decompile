#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145986a70.h"
#include "unsorted/1416a6560.h"
#include "unsorted/144d9a260.h"

void sub_145986a70(void)
{
    struct class_1463237d0 *v1;

    v1 = (struct class_1463237d0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463237d0 *)(v1))->ctor();
    }
    return;
}

struct class_1463237d0 *class_1463237d0::ctor()
{
    this->vt = ((struct class_1463237d0_vtbl *)((void *)&g_1463237d0));
    this->f0x30_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    return this;
}
