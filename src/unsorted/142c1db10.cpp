#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1db10.h"
#include "unsorted/144d9a260.h"

void sub_142c1db10(void)
{
    struct class_14634b030 *v1;

    v1 = (struct class_14634b030 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14634b030 *)(v1))->ctor();
    }
    return;
}

void sub_142c1db40(uint64_t a1, struct class_14634b030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634b030 *)(a2))->ctor(); return;
}

struct class_14634b030 *class_14634b030::ctor()
{
    this->vt = ((struct class_14634b030_vtbl *)((void *)&g_14634b030));
    this->f0x8_32 = 0;
    return this;
}
