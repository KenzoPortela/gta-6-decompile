#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144940be0.h"
#include "unsorted/144d9a260.h"

void sub_144940be0(void)
{
    struct class_146696cc0 *v1;

    v1 = (struct class_146696cc0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146696cc0 *)(v1))->ctor();
    }
    return;
}

void sub_144940c10(uint64_t a1, struct class_146696cc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146696cc0 *)(a2))->ctor(); return;
}

struct class_146696cc0 *class_146696cc0::ctor()
{
    this->vt = ((struct class_146696cc0_vtbl *)((void *)&g_146696cc0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
