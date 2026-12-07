#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414dc6a0.h"
#include "unsorted/1412a5c30.h"
#include "unsorted/144d9a260.h"

struct class_1463a3d40 *sub_1414dc6a0(void)
{
    struct class_1463a3d40 *v1;

    v1 = (struct class_1463a3d40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a3d40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3d40 *class_1463a3d40::ctor()
{
    ((struct class_1463a3d10 *)((struct class_1463a3d10 *)this))->ctor();
    this->vt = ((struct class_1463a3d40_vtbl *)((void *)&g_1463a3d40));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
