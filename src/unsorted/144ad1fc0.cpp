#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad1fc0.h"
#include "unsorted/14043a620.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/1415553e0.h"
#include "unsorted/144ad2030.h"
#include "unsorted/144d9a260.h"

void sub_144ad1fc0(void)
{
    struct class_1466d21b0 *v1;

    v1 = (struct class_1466d21b0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1466d21b0 *)(v1))->ctor_2();
    }
    return;
}

void sub_144ad1ff0(uint64_t a1, struct class_1466d21b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d21b0 *)(a2))->ctor_2(); return;
}

struct class_1466d21b0 *class_1466d21b0::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d21b0_vtbl *)((void *)&g_1466d21b0));
    this->f0x8_64 = 0;
    sub_144ad2030(((struct class_1466d1700 *)(this)));
    return this;
}
