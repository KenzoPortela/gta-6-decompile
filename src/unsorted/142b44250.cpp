#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b44250.h"
#include "unsorted/144d9a260.h"

void sub_142b44250(void)
{
    struct class_1463337d0 *v1;

    v1 = (struct class_1463337d0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463337d0 *)(v1))->ctor();
    }
    return;
}

void sub_142b44280(uint64_t a1, struct class_1463337d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463337d0 *)(a2))->ctor(); return;
}

struct class_1463337d0 *class_1463337d0::ctor()
{
    this->vt = ((struct class_1463337d0_vtbl *)((void *)&g_1463337d0));
    this->f0x8_32 = 0;
    return this;
}
