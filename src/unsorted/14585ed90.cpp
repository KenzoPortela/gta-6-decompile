#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585ed90.h"
#include "unsorted/140a45890.h"
#include "unsorted/142e80270.h"
#include "unsorted/144d9a260.h"

void sub_14585ed90(void)
{
    struct class_1463934b0 *v1;

    v1 = (struct class_1463934b0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463934b0 *)(v1))->ctor();
    }
    return;
}

struct class_1463934b0 *class_1463934b0::ctor()
{
    this->vt = ((struct class_1463934b0_vtbl *)((void *)&g_1463934b0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0x3f80000000000000;
    return this;
}
