#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458738b0.h"
#include "unsorted/1416ac790.h"
#include "unsorted/1416acab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145873920.h"

void sub_1458738b0(void)
{
    struct class_14671d2a0 *v1;

    v1 = (struct class_14671d2a0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_14671d2a0 *)(v1))->ctor();
    }
    return;
}

struct class_14671d2a0 *class_14671d2a0::ctor()
{
    ((struct class_14671d270 *)((struct class_14671d270 *)this))->ctor();
    this->vt = ((struct class_14671d2a0_vtbl *)((void *)&g_14671d2a0));
    this->f0x40_64 = (uint64_t)&g_14671b390;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
