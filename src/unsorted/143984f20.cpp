#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143984f20.h"
#include "unsorted/14277ceb0.h"
#include "unsorted/144d9a260.h"

void sub_143984f20(void)
{
    struct class_14651e1f0 *v1;

    v1 = (struct class_14651e1f0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14651e1f0 *)(v1))->ctor();
    }
    return;
}

void sub_143984f50(uint64_t a1, struct class_14651e1f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651e1f0 *)(a2))->ctor(); return;
}

struct class_14651e1f0 *class_14651e1f0::ctor()
{
    this->vt = ((struct class_14651e1f0_vtbl *)((void *)&g_14651e1f0));
    this->f0x8_64 = 0;
    return this;
}
