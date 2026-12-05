#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae7d30.h"
#include "unsorted/144d9a260.h"

void sub_142ae7d30(void)
{
    struct class_146323620 *v1;

    v1 = (struct class_146323620 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_146323620 *)(v1))->ctor();
    }
    return;
}

void sub_142ae7d60(uint64_t a1, struct class_146323620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323620 *)(a2))->ctor(); return;
}

struct class_146323620 *class_146323620::ctor()
{
    this->vt = ((struct class_146323620_vtbl *)((void *)&g_146323620));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
