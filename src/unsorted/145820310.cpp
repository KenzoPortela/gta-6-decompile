#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145820310.h"
#include "unsorted/14031f700.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/141a93760.h"
#include "unsorted/1422f1350.h"
#include "unsorted/14237aff0.h"
#include "unsorted/14237b000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145741480.h"

struct class_1461ca020 *sub_145820310(void)
{
    struct class_1461ca020 *v1;

    v1 = (struct class_1461ca020 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        ((struct class_1461ca020 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ca020 *class_1461ca020::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor();
    this->vt = (void *)&g_1461ca020;
    sub_145741480((void *)this + 40);
    return this;
}

struct class_1461ade80 *class_1461ade80::ctor()
{
    ((struct class_1461ade40 *)((struct class_1461ade40 *)this))->ctor_2();
    this->vt = (void *)&g_1461ade80;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    return this;
}
