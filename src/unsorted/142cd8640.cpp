#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd8640.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

struct class_14634f530 *sub_142cd8640(void)
{
    struct class_14634f530 *v1;

    v1 = (struct class_14634f530 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_14634f530 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cd8670(uint64_t a1, struct class_14634f530 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f530 *)(a2))->ctor(); return;
}

struct class_14634f530 *class_14634f530::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = (void *)&g_14634f530;
    return this;
}
