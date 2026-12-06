#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419aada0.h"
#include "unsorted/14142ffa0.h"
#include "unsorted/144d9a260.h"

struct class_14633ed70 *sub_1419aada0(void)
{
    struct class_14633ed70 *v1;

    v1 = (struct class_14633ed70 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_14633ed70 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ed70 *class_14633ed70::ctor()
{
    this->vt = (void *)&g_14633ed70;
    *(v256_u *)((void *)this + 8) = v256(0, 0, 0, 0);
    return this;
}
