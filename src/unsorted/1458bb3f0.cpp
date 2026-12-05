#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bb3f0.h"
#include "unsorted/142e7ffb0.h"
#include "unsorted/142e7ffc0.h"
#include "unsorted/144d9a260.h"

void sub_1458bb3f0(void)
{
    struct class_1463934e0 *v1;

    v1 = (struct class_1463934e0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463934e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463934e0 *class_1463934e0::ctor()
{
    this->vt = ((struct class_1463934e0_vtbl *)((void *)&g_1463934e0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    this->f0x30_32 = 1;
    return this;
}
