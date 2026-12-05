#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143651c40.h"
#include "unsorted/144d9a260.h"

void sub_143651c40(void)
{
    struct class_14647b720 *v1;

    v1 = (struct class_14647b720 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14647b720 *)(v1))->ctor();
    }
    return;
}

void sub_143651c70(uint64_t a1, struct class_14647b720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b720 *)(a2))->ctor(); return;
}

struct class_14647b720 *class_14647b720::ctor()
{
    this->vt = ((struct class_14647b720_vtbl *)((void *)&g_14647b720));
    this->f0x8_16 = 10;
    return this;
}
