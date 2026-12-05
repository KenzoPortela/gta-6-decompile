#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418da470.h"
#include "unsorted/144d9a260.h"

void sub_1418da470(void)
{
    struct class_146531340 *v1;

    v1 = (struct class_146531340 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146531340 *)(v1))->ctor();
    }
    return;
}

struct class_146531340 *class_146531340::ctor()
{
    this->vt = ((struct class_146531340_vtbl *)((void *)&g_146531340));
    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    return this;
}
