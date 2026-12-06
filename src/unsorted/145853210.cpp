#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145853210.h"
#include "unsorted/1417ab020.h"
#include "unsorted/144d9a260.h"

struct class_1463a20f0 *sub_145853210(void)
{
    struct class_1463a20f0 *v1;

    v1 = (struct class_1463a20f0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a20f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a20f0 *class_1463a20f0::ctor()
{
    this->vt = (void *)&g_1463a20f0;
    *(uint128_u *)((void *)this + 8) = 0;
    return this;
}
