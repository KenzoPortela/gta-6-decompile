#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197a6e0.h"
#include "unsorted/140164150.h"
#include "unsorted/144d9a260.h"

struct class_1462ea390 *sub_14197a6e0(void)
{
    struct class_1462ea390 *v1;

    v1 = (struct class_1462ea390 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        ((struct class_1462ea390 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ea390 *class_1462ea390::ctor()
{
    this->vt = (void *)&g_1462ea390;
    *(v256_u *)((void *)this + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 40) = v256(0, 0, 0, 0);
    return this;
}
