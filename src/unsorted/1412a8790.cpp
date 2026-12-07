#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412a8790.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/1412a87f0.h"
#include "unsorted/144d9a260.h"

struct class_1461ae3f0 *sub_1412a8790(void)
{
    struct class_1461ae3f0 *v1;

    v1 = (struct class_1461ae3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ae3f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ae3f0 *class_1461ae3f0::ctor()
{
    ((struct class_1461ae430 *)((struct class_1461ae430 *)this))->ctor();
    this->vt = ((struct class_1461ae3f0_vtbl *)((void *)&g_1461ae3f0));
    this->f0x20_32 = 0;
    return this;
}
