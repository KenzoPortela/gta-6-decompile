#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a88050.h"
#include "unsorted/1417aba70.h"
#include "unsorted/1417abac0.h"

struct class_1463c9080 *class_1463c9080::ctor()
{
    ((struct class_1463c8eb0 *)((struct class_1463c8eb0 *)this))->ctor();
    this->vt = ((struct class_1463c9080_vtbl *)((void *)&g_1463c9080));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf800000bf800000;
    this->f0x28_64 = 0xbf800000bf800000;
    this->f0x30_64 = 0;
    return this;
}
