#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab5a50.h"
#include "unsorted/14322b9e0.h"
#include "unsorted/1446191c0.h"
#include "unsorted/144619240.h"
#include "unsorted/1458a3f70.h"
#include "unsorted/1458b6090.h"

void sub_145ab5a50(uint64_t a1, struct class_146640648 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640648 *)(a2))->ctor(); return;
}

struct class_146640648 *class_146640648::ctor()
{
    ((struct class_146640638 *)((struct class_146640638 *)this))->ctor();
    this->vt = ((struct class_146640648_vtbl *)((void *)&g_146640648));
    sub_1458b6090(((char *)((void *)this)) + 56);
    sub_1458b6090(((char *)((void *)this)) + 72);
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x40a00000c28c0000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x43fa000041a00000;
    this->f0x68_64 = 0x3f40000040400000;
    return this;
}
