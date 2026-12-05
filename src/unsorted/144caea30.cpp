#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caea30.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144892980.h"
#include "unsorted/144d9a260.h"

void sub_144caea30(void)
{
    struct class_1467207c0 *v1;

    v1 = (struct class_1467207c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1467207c0_vtbl *)((void *)&g_1467207c0));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_144caea70(uint64_t a1, struct class_1467207c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1467207c0_vtbl *)((void *)&g_1467207c0));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1467207c0 *class_1467207c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467207c0_vtbl *)((void *)&g_1467207c0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
