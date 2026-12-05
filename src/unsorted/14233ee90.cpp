#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233ee90.h"
#include "unsorted/140055dd0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_14233ee90(void)
{
    struct class_1461b63a0 *v1;

    v1 = (struct class_1461b63a0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_1461b63a0 *)(v1))->ctor();
    }
    return;
}

void sub_14233eec0(uint64_t a1, struct class_1461b63a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b63a0 *)(a2))->ctor(); return;
}

void sub_14233eed0(uint64_t a1, struct s_14233eee0_0 *a2)
{
    sub_14233eee0(a2); return;
}

void sub_14233eee0(struct s_14233eee0_0 *a1)
{
    sub_144fb0750(((void *)(a1->f0x48_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a1))->dtor(); return;
}

struct class_1461b63a0 *class_1461b63a0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b63a0_vtbl *)((void *)&g_1461b63a0));
    this->f0x8_64 = (uint64_t)&g_1461b6438;
    this->f0x10_64 = (uint64_t)&g_1461b6448;
    this->f0x18_64 = (uint64_t)&g_1461b6458;
    this->f0x20_64 = (uint64_t)&g_1461b6468;
    this->f0x28_64 = (uint64_t)&g_1461b6478;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    return this;
}

void sub_14233ef70(void *a1, uint32_t a2)
{
    ((struct class_1461b63a0 *)((struct class_1461b63a0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461b63a0 *class_1461b63a0::deleting_dtor(uint32_t a2)
{
    sub_14233eee0(((struct s_140055dd0_32 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
