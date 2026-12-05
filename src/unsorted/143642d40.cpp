#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143642d40.h"
#include "unsorted/141d00180.h"
#include "unsorted/144d9a260.h"

void sub_143642d40(void)
{
    struct class_14647e0f0 *v1;

    v1 = (struct class_14647e0f0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647e0f0 *)(v1))->ctor();
    }
    return;
}

void sub_143642d70(uint64_t a1, struct class_14647e0f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e0f0 *)(a2))->ctor(); return;
}

struct class_14647e0f0 *class_14647e0f0::ctor()
{
    ((struct class_14647e0b0 *)((struct class_14647e0b0 *)this))->ctor();
    this->vt = ((struct class_14647e0f0_vtbl *)((void *)&g_14647e0f0));
    this->f0x20_32 = 2;
    return this;
}
