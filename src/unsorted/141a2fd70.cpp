#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2fd70.h"
#include "unsorted/140989c90.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1415a4f00.h"
#include "unsorted/144d9a260.h"

void sub_141a2fd70(void)
{
    struct class_146397c50 *v1;

    v1 = (struct class_146397c50 *)sub_144d9c160(184);
    if (v1 != NULL) {
        ((struct class_146397c50 *)(v1))->ctor();
    }
    return;
}

struct class_146397c50 *class_146397c50::ctor()
{
    ((struct class_146397c10 *)((struct class_146397c10 *)this))->ctor();
    this->vt = ((struct class_146397c50_vtbl *)((void *)&g_146397c50));
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xbf8000003f000000;
    this->f0x40_32 = 0;
    this->f0x44_8 = 1;
    sub_1409927b0(((char *)((void *)this)) + 72);
    sub_1409927b0(((char *)((void *)this)) + 104);
    sub_1409927b0(((char *)((void *)this)) + 136);
    this->f0xa8_32 = 0;
    return this;
}
