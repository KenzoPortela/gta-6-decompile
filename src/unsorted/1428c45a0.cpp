#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c45a0.h"
#include "unsorted/144d9a260.h"

void sub_1428c45a0(void)
{
    struct class_1462fda68 *v1;

    v1 = (struct class_1462fda68 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1462fda68 *)(v1))->ctor();
    }
    return;
}

void sub_1428c45d0(uint64_t a1, struct class_1462fda68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fda68 *)(a2))->ctor(); return;
}

struct class_1462fda68 *class_1462fda68::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1462fda68_vtbl *)((void *)&g_1462fda68));
    return this;
}
