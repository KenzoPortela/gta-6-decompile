#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144396ef0.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/144d9a260.h"

void sub_144396ef0(void)
{
    struct class_1465ecc70 *v1;

    v1 = (struct class_1465ecc70 *)sub_144d9c160(208);
    if (v1 != NULL) {
        ((struct class_1465ecc70 *)(v1))->ctor();
    }
    return;
}

void sub_144396f20(uint64_t a1, struct class_1465ecc70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ecc70 *)(a2))->ctor(); return;
}

struct class_1465ecc70 *class_1465ecc70::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecc70_vtbl *)((void *)&g_1465ecc70));
    return this;
}
