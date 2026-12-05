#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c4840.h"
#include "unsorted/144d9a260.h"

void sub_1428c4840(void)
{
    struct class_1462fda08 *v1;

    v1 = (struct class_1462fda08 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1462fda08 *)(v1))->ctor();
    }
    return;
}

void sub_1428c4870(uint64_t a1, struct class_1462fda08 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fda08 *)(a2))->ctor(); return;
}

struct class_1462fda08 *class_1462fda08::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1462fda08_vtbl *)((void *)&g_1462fda08));
    return this;
}
