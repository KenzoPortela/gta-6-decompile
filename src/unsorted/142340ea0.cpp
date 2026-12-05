#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142340ea0.h"
#include "unsorted/140a78d40.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145870e60.h"

uint64_t sub_142340ea0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7d4 : 0;
}

void sub_142340ec0(void)
{
    struct class_1461b5f80 *v1;

    v1 = (struct class_1461b5f80 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_1461b5f80 *)(v1))->ctor();
    }
    return;
}

void sub_142340ef0(uint64_t a1, struct class_1461b5f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b5f80 *)(a2))->ctor(); return;
}

uint64_t sub_142340f00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7d0 : 0;
}

struct class_1461b5f80 *class_1461b5f80::ctor()
{
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->vt = ((struct class_1461b5f80_vtbl *)((void *)&g_1461b5f80));
    this->f0x8_64 = (uint64_t)&g_1461b6020;
    this->f0x10_64 = (uint64_t)&g_1461b6030;
    this->f0x18_64 = (uint64_t)&g_1461b6040;
    this->f0x20_64 = (uint64_t)&g_1461b6050;
    this->f0x28_64 = (uint64_t)&g_1461b6060;
    return this;
}

void sub_142340f80(void *a1, uint32_t a2)
{
    ((struct class_1461b5f80 *)((struct class_1461b5f80 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461b5f80 *class_1461b5f80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461b5f80::dtor()
{
    void *v1;

    this->vt = ((struct class_1461b5f80_vtbl *)((void *)&g_1461b5f80));
    this->f0x8_64 = (uint64_t)&g_1461b6020;
    this->f0x10_64 = (uint64_t)&g_1461b6030;
    this->f0x18_64 = (uint64_t)&g_1461b6040;
    this->f0x20_64 = (uint64_t)&g_1461b6050;
    this->f0x28_64 = (uint64_t)&g_1461b6060;
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->dtor(); return;
}
