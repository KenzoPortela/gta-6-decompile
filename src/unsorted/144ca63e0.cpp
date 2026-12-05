#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca63e0.h"
#include "unsorted/1405e5d30.h"
#include "unsorted/1405e5e90.h"
#include "unsorted/140633110.h"
#include "unsorted/143134c90.h"
#include "unsorted/144d9a260.h"

void sub_144ca63e0(void)
{
    struct class_14671e0e0 *v1;

    v1 = (struct class_14671e0e0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671e0e0_vtbl *)((void *)&g_14671e0e0));
        ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)v1 + 16)))->ctor();
    }
    return;
}

void sub_144ca6420(uint64_t a1, struct class_14671e0e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14671e0e0_vtbl *)((void *)&g_14671e0e0));
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)a2 + 16)))->ctor(); return;
}

uint64_t class_14671c9d0__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8e8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de5888 + 104));
        *(uint64_u *)&g_14abbb8e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671e0e0 *class_14671e0e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e0e0_vtbl *)((void *)&g_14671e0e0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
