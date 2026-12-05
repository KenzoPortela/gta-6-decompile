#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c15c0.h"
#include "unsorted/144ca50d0.h"
#include "unsorted/144d9a260.h"

void sub_1448c15c0(void)
{
    struct class_146694208 *v1;

    v1 = (struct class_146694208 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_146694208_vtbl *)((void *)&g_146694208));
        v1->f0x8_32 = 0;
        ((struct class_14671d1d0 *)((struct class_14671d1d0 *)((uint64_t)v1 + 16)))->ctor();
    }
    return;
}

void sub_1448c1600(uint64_t a1, struct class_146694208 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_146694208_vtbl *)((void *)&g_146694208));
    a2->f0x8_32 = 0;
    ((struct class_14671d1d0 *)((struct class_14671d1d0 *)((uint64_t)a2 + 16)))->ctor(); return;
}

struct class_146694208 *class_146694208::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694208_vtbl *)((void *)&g_146694208));
    ((struct class_14671d1d0 *)((struct class_14671d1d0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
