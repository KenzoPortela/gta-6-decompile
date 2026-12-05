#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c1910.h"
#include "unsorted/144ca50d0.h"
#include "unsorted/144d9a260.h"

void sub_1448c1910(void)
{
    struct class_1466941c8 *v1;

    v1 = (struct class_1466941c8 *)sub_144d9c160(72);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466941c8_vtbl *)((void *)&g_1466941c8));
        ((struct class_14671d1f8 *)((struct class_14671d1f8 *)((uint64_t)v1 + 8)))->ctor();
    }
    return;
}

void sub_1448c1950(uint64_t a1, struct class_1466941c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1466941c8_vtbl *)((void *)&g_1466941c8));
    ((struct class_14671d1f8 *)((struct class_14671d1f8 *)((uint64_t)a2 + 8)))->ctor(); return;
}

struct class_1466941c8 *class_1466941c8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466941c8_vtbl *)((void *)&g_1466941c8));
    ((struct class_14671d1f8 *)((struct class_14671d1f8 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
