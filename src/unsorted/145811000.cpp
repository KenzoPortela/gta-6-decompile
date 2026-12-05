#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145811000.h"
#include "unsorted/144d9a260.h"

void sub_145811000(void)
{
    struct class_146323130 *v1;

    v1 = (struct class_146323130 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146323130 *)(v1))->ctor();
    }
    return;
}

struct class_146323130 *class_146323130::ctor()
{
    this->vt = ((struct class_146323130_vtbl *)((void *)&g_146323130));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
