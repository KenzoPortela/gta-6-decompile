#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aae370.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/144397170.h"
#include "unsorted/144d9a260.h"

void sub_145aae370(void)
{
    struct class_1465ecc10 *v1;

    v1 = (struct class_1465ecc10 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_1465ecc10 *)(v1))->ctor();
    }
    return;
}

struct class_1465ecc10 *class_1465ecc10::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecc10_vtbl *)((void *)&g_1465ecc10));
    this->f0xd0_32 = 0x3f000000;
    return this;
}
