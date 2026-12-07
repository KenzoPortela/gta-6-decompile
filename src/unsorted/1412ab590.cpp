#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412ab590.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

struct class_14655c530 *sub_1412ab590(void)
{
    struct class_14655c530 *v1;

    v1 = (struct class_14655c530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c530 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c530 *class_14655c530::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c530_vtbl *)((void *)&g_14655c530));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    return this;
}
