#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448ca470.h"
#include "unsorted/144d9a260.h"

void sub_1448ca470(void)
{
    struct class_14668f8c8 *v1;

    v1 = (struct class_14668f8c8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14668f8c8 *)(v1))->ctor();
    }
    return;
}

void sub_1448ca4a0(uint64_t a1, struct class_14668f8c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f8c8 *)(a2))->ctor(); return;
}

struct class_14668f8c8 *class_14668f8c8::ctor()
{
    this->vt = ((struct class_14668f8c8_vtbl *)((void *)&g_14668f8c8));
    this->f0x8_32 = 0xffffffff;
    return this;
}
