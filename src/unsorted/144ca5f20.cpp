#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca5f20.h"
#include "unsorted/144ca5d60.h"
#include "unsorted/144ca5dd0.h"
#include "unsorted/144d9a260.h"

void sub_144ca5f20(void)
{
    struct class_14671cf98 *v1;

    v1 = (struct class_14671cf98 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671cf98 *)(v1))->ctor();
    }
    return;
}

void sub_144ca5f50(uint64_t a1, struct class_14671cf98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cf98 *)(a2))->ctor(); return;
}

struct class_14671cf98 *class_14671cf98::ctor()
{
    ((struct class_14671cf78 *)((struct class_14671cf78 *)this))->ctor();
    this->vt = ((struct class_14671cf98_vtbl *)((void *)&g_14671cf98));
    this->f0x18_32 = 0;
    return this;
}
