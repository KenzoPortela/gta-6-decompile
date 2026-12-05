#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419713b0.h"
#include "unsorted/144d9a260.h"

void sub_1419713b0(void)
{
    struct class_1463470b0 *v1;

    v1 = (struct class_1463470b0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_1463470b0 *)(v1))->ctor();
    }
    return;
}

struct class_1463470b0 *class_1463470b0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463470b0_vtbl *)((void *)&g_1463470b0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0xbf800000bf800000;
    this->f0x6c_64 = 0xffffffffbf800000;
    this->f0x74_64 = 0xbf800000bf800000;
    this->f0x7c_64 = 0xbf800000;
    this->f0x84_32 = 0;
    return this;
}
