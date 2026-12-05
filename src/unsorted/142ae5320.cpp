#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae5320.h"
#include "unsorted/1416a5980.h"
#include "unsorted/1416a59f0.h"
#include "unsorted/141910200.h"
#include "unsorted/141912d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458d2a20.h"

void sub_142ae5320(void)
{
    struct class_14632c970 *v1;

    v1 = (struct class_14632c970 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146323eb0 *)((struct class_146323eb0 *)v1))->ctor();
        v1->vt = ((struct class_14632c970_vtbl *)((void *)&g_14632c970));
        ((struct class_146323190 *)((struct class_146323190 *)((uint64_t)v1 + 48)))->ctor();
    }
    return;
}

void sub_142ae5370(uint64_t a1, struct class_14632c970 *a2)
{
    if (a2 != NULL) {
        ((struct class_146323eb0 *)((struct class_146323eb0 *)a2))->ctor();
        a2->vt = ((struct class_14632c970_vtbl *)((void *)&g_14632c970));
        ((struct class_146323190 *)((struct class_146323190 *)((uint64_t)a2 + 48)))->ctor(); return;
    }
    return;
}

struct class_14632c970 *class_14632c970::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632c970_vtbl *)((void *)&g_14632c970));
    ((struct class_146323eb0 *)((struct class_146323eb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
