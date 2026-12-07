#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141516670.h"
#include "unsorted/144d9a260.h"

struct class_14619c3d0 *sub_141516670(void)
{
    struct class_14619c3d0 *v1;

    v1 = (struct class_14619c3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619c3d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c3d0 *class_14619c3d0::ctor()
{
    this->vt = ((struct class_14619c3d0_vtbl *)((void *)&g_14619c3d0));
    this->f0x8_64 = 0;
    return this;
}
