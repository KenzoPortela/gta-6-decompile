#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad3b70.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/140547bc0.h"
#include "unsorted/144641f30.h"
#include "unsorted/144d9a260.h"

void sub_144ad3b70(void)
{
    struct class_1466d1ac0 *v1;

    v1 = (struct class_1466d1ac0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1466d1ac0 *)(v1))->ctor_2();
    }
    return;
}

void sub_144ad3ba0(uint64_t a1, struct class_1466d1ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1ac0 *)(a2))->ctor_2(); return;
}

struct class_1466d1ac0 *class_1466d1ac0::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1ac0_vtbl *)((void *)&g_1466d1ac0));
    this->vf8();
    return this;
}
