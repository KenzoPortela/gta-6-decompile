#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418effb0.h"
#include "unsorted/144d9a260.h"

void sub_1418effb0(void)
{
    struct class_1463b4538 *v1;

    v1 = (struct class_1463b4538 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463b4538 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4538 *class_1463b4538::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4538_vtbl *)((void *)&g_1463b4538));
    this->f0x10_64 = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
