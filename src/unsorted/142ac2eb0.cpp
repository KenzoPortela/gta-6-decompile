#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac2eb0.h"
#include "unsorted/144d9a260.h"

void sub_142ac2eb0(void)
{
    struct class_146327d50 *v1;

    v1 = (struct class_146327d50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146327d50 *)(v1))->ctor();
    }
    return;
}

void sub_142ac2ee0(uint64_t a1, struct class_146327d50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327d50 *)(a2))->ctor(); return;
}

struct class_146327d50 *class_146327d50::ctor()
{
    this->vt = ((struct class_146327d50_vtbl *)((void *)&g_146327d50));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
