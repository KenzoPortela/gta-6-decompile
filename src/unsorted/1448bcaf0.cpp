#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bcaf0.h"
#include "unsorted/144d9a260.h"

void sub_1448bcaf0(void)
{
    struct class_146692728 *v1;

    v1 = (struct class_146692728 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146692728 *)(v1))->ctor();
    }
    return;
}

void sub_1448bcb20(uint64_t a1, struct class_146692728 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692728 *)(a2))->ctor(); return;
}

struct class_146692728 *class_146692728::ctor()
{
    this->vt = ((struct class_146692728_vtbl *)((void *)&g_146692728));
    this->f0x8_8 = 0;
    return this;
}
