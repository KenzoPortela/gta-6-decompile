#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141246d50.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

struct class_14655c3f0 *sub_141246d50(void)
{
    struct class_14655c3f0 *v1;

    v1 = (struct class_14655c3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c3f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c3f0 *class_14655c3f0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c3f0_vtbl *)((void *)&g_14655c3f0));
    this->f0x20_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
