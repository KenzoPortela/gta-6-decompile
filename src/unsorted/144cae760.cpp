#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cae760.h"
#include "unsorted/14067eea0.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/143134c90.h"
#include "unsorted/14487b590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"
#include "unsorted/145b69ec0.h"

void sub_144cae760(void)
{
    struct class_1467207e0 *v1;

    v1 = (struct class_1467207e0 *)sub_144d9c160(200);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_1467207e0_vtbl *)((void *)&g_1467207e0));
        ((struct class_14671fa50 *)((struct class_14671fa50 *)((uint64_t)v1 + 56)))->ctor();
    }
    return;
}

void sub_144cae7b0(uint64_t a1, struct class_1467207e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_1467207e0_vtbl *)((void *)&g_1467207e0));
        ((struct class_14671fa50 *)((struct class_14671fa50 *)((uint64_t)a2 + 56)))->ctor(); return;
    }
    return;
}

uint64_t class_14671fa50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd70;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104));
        *(uint64_u *)&g_14abbcd70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1467207e0 *class_1467207e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467207e0_vtbl *)((void *)&g_1467207e0));
    ((struct class_14671fa50 *)((struct class_14671fa50 *)((uint64_t)this + 56)))->dtor();
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
