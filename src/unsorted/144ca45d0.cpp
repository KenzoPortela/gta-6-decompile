#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca45d0.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145915870.h"

void sub_144ca45d0(void)
{
    struct class_14671e200 *v1;

    v1 = (struct class_14671e200 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14671d4c0 *)((struct class_14671d4c0 *)v1))->ctor();
        v1->vt = ((struct class_14671e200_vtbl *)((void *)&g_14671e200));
        v1->f0x50_64 = (uint64_t)&g_146720420;
        v1->f0x58_32 = 0;
        v1->f0x60_32 = 0;
    }
    return;
}

void sub_144ca4620(uint64_t a1, struct class_14671e200 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671d4c0 *)((struct class_14671d4c0 *)a2))->ctor();
        a2->vt = ((struct class_14671e200_vtbl *)((void *)&g_14671e200));
        a2->f0x50_64 = (uint64_t)&g_146720420;
        a2->f0x58_32 = 0;
        a2->f0x60_32 = 0;
    }
    return;
}

struct class_14671e200 *class_14671e200::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e200_vtbl *)((void *)&g_14671e200));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
