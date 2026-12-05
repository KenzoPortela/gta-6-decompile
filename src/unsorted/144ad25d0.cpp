#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad25d0.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/144ad2030.h"
#include "unsorted/144d9a260.h"

void sub_144ad25d0(void)
{
    struct class_1466d2070 *v1;

    v1 = (struct class_1466d2070 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1466d2070 *)(v1))->ctor();
    }
    return;
}

void sub_144ad2600(uint64_t a1, struct class_1466d2070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d2070 *)(a2))->ctor(); return;
}

struct class_1466d2070 *class_1466d2070::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2070_vtbl *)((void *)&g_1466d2070));
    this->f0x8_64 = 0;
    sub_144ad2030(((struct class_1466d1700 *)(this)));
    return this;
}
