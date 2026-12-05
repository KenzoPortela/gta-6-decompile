#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446174f0.h"
#include "unsorted/141bfd190.h"
#include "unsorted/144d9a260.h"

void sub_1446174f0(void)
{
    struct class_1466417a0 *v1;

    v1 = (struct class_1466417a0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_1466417a0 *)(v1))->ctor();
    }
    return;
}

void sub_144617520(uint64_t a1, struct class_1466417a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466417a0 *)(a2))->ctor(); return;
}

struct class_1466417a0 *class_1466417a0::ctor()
{
    ((struct class_146641350 *)((struct class_146641350 *)this))->ctor();
    this->vt = ((struct class_1466417a0_vtbl *)((void *)&g_1466417a0));
    this->f0x40_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return this;
}
