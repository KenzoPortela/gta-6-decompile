#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142efa9f0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/144d9a260.h"

struct class_1463a2990 *sub_142efa9f0(void)
{
    struct class_1463a2990 *v1;

    v1 = (struct class_1463a2990 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1463a2990 *)(v1))->ctor();
    }
    return v1;
}

void sub_142efaa20(uint64_t a1, struct class_1463a2990 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a2990 *)(a2))->ctor(); return;
}

struct class_1463a2990 *class_1463a2990::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = (void *)&g_1463a2990;
    *(uint128_u *)((void *)this + 32) = 0;
    return this;
}
