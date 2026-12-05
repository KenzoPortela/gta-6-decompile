#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14598aa20.h"
#include "unsorted/144216e80.h"
#include "unsorted/144d9a260.h"

void sub_14598aa20(void)
{
    struct class_146641540 *v1;

    v1 = (struct class_146641540 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146641540 *)(v1))->ctor();
    }
    return;
}

struct class_146641540 *class_146641540::ctor()
{
    this->vt = ((struct class_146641540_vtbl *)((void *)&g_146641540));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0x3f800000;
    this->f0x20_32 = 0;
    return this;
}
