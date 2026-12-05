#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cada90.h"
#include "unsorted/144d9a260.h"

void sub_144cada90(void)
{
    struct class_146720270 *v1;

    v1 = (struct class_146720270 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146720270 *)(v1))->ctor();
    }
    return;
}

void sub_144cadac0(uint64_t a1, struct class_146720270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720270 *)(a2))->ctor(); return;
}

struct class_146720270 *class_146720270::ctor()
{
    this->vt = ((struct class_146720270_vtbl *)((void *)&g_146720270));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x400000003e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4170000040800000;
    return this;
}
