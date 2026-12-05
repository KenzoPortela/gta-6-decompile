#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d03d0.h"
#include "unsorted/144d9a260.h"

void sub_1448d03d0(void)
{
    struct class_14668e290 *v1;

    v1 = (struct class_14668e290 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14668e290 *)(v1))->ctor();
    }
    return;
}

void sub_1448d0400(uint64_t a1, struct class_14668e290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e290 *)(a2))->ctor(); return;
}

struct class_14668e290 *class_14668e290::ctor()
{
    this->vt = ((struct class_14668e290_vtbl *)((void *)&g_14668e290));
    this->f0x8_32 = 0;
    return this;
}
