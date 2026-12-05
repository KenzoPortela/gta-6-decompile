#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142338760.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1418cfdc0.h"
#include "unsorted/1418cfe70.h"
#include "unsorted/14232c610.h"
#include "unsorted/144d9a260.h"

void sub_142338760(void)
{
    struct class_1461b8030 *v1;

    v1 = (struct class_1461b8030 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_1461b8030 *)(v1))->ctor();
    }
    return;
}

void sub_142338790(uint64_t a1, struct class_1461b8030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b8030 *)(a2))->ctor(); return;
}

void sub_1423387a0(uint64_t a1, struct class_1461a9ca0 *a2)
{
    sub_1423387b0(a2); return;
}

void sub_1423387b0(struct class_1461a9ca0 *a1)
{
    sub_14232d3e0(a1); return;
}

struct class_1461b8030 *class_1461b8030::ctor()
{
    ((struct class_1461b7070 *)((struct class_1461b7070 *)this))->ctor();
    this->vt = ((struct class_1461b8030_vtbl *)((void *)&g_1461b8030));
    this->f0x8_64 = (uint64_t)&g_1461b80c8;
    this->f0x10_64 = (uint64_t)&g_1461b80d8;
    this->f0x18_64 = (uint64_t)&g_1461b80e8;
    this->f0x20_64 = (uint64_t)&g_1461b80f8;
    this->f0x28_64 = (uint64_t)&g_1461b8108;
    this->f0x50_64 = (uint64_t)&g_1461b8118;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    return this;
}

void sub_142338830(void *a1, uint32_t a2)
{
    ((struct class_1461b8030 *)((struct class_1461b8030 *)((uint64_t)a1 - 80)))->deleting_dtor(a2); return;
}

struct class_1461b8030 *class_1461b8030::deleting_dtor(uint32_t a2)
{
    sub_1423387b0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
