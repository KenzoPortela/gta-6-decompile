#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199dfa0.h"
#include "unsorted/144d9a260.h"

void sub_14199dfa0(void)
{
    struct class_146478220 *v1;

    v1 = (struct class_146478220 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146478220 *)(v1))->ctor();
    }
    return;
}

struct class_146478220 *class_146478220::ctor()
{
    this->vt = ((struct class_146478220_vtbl *)((void *)&g_146478220));
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}
