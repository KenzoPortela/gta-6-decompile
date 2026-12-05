#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589d2b0.h"
#include "unsorted/1408b2ff0.h"
#include "unsorted/142e80b30.h"
#include "unsorted/144d9a260.h"

void sub_14589d2b0(void)
{
    struct class_14638e2b0 *v1;

    v1 = (struct class_14638e2b0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14638e2b0 *)(v1))->ctor();
    }
    return;
}

struct class_14638e2b0 *class_14638e2b0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638e2b0_vtbl *)((void *)&g_14638e2b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
