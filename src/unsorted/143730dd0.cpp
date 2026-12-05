#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143730dd0.h"
#include "unsorted/141e49b40.h"
#include "unsorted/14372ef40.h"
#include "unsorted/144d9a260.h"

void sub_143730dd0(void)
{
    struct class_1464ef130 *v1;

    v1 = (struct class_1464ef130 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef130_vtbl *)((void *)&g_1464ef130));
        v1->f0x18_64 = 0;
    }
    return;
}

void sub_143730e10(uint64_t a1, struct class_1464ef130 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef130_vtbl *)((void *)&g_1464ef130));
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_1464ef130 *class_1464ef130::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1464ef130_vtbl *)((void *)&g_1464ef130));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1464ecba0 *)((struct class_1464ecba0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
