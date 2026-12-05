#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae9650.h"
#include "unsorted/144d9a260.h"

void sub_142ae9650(void)
{
    struct class_146323350 *v1;

    v1 = (struct class_146323350 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146323350 *)(v1))->ctor();
    }
    return;
}

void sub_142ae9680(uint64_t a1, struct class_146323350 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323350 *)(a2))->ctor(); return;
}

struct class_146323350 *class_146323350::ctor()
{
    this->vt = ((struct class_146323350_vtbl *)((void *)&g_146323350));
    this->f0x8_16 = 257;
    this->f0xa_32 = 0;
    return this;
}
