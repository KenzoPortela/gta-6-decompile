#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142993c70.h"
#include "unsorted/144d9a260.h"

void sub_142993c70(void)
{
    struct class_14630a720 *v1;

    v1 = (struct class_14630a720 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14630a720 *)(v1))->ctor();
    }
    return;
}

void sub_142993ca0(uint64_t a1, struct class_14630a720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a720 *)(a2))->ctor(); return;
}

struct class_14630a720 *class_14630a720::ctor()
{
    this->vt = ((struct class_14630a720_vtbl *)((void *)&g_14630a720));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    return this;
}
