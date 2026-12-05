#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a99690.h"
#include "unsorted/140808f30.h"
#include "unsorted/144604950.h"
#include "unsorted/144f97130.h"

void class_146645910::vf2()
{
    struct class_1465b7a50 *v1;

    v1 = (struct class_1465b7a50 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1465b7a50 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465b7a50 *class_1465b7a50::ctor(struct class_146645910 *a2)
{
    this->vt = ((struct class_1465b7a50_vtbl *)((void *)&g_1465b7a50));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 55) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 103) = 0;
    this->f0x77_8 = 0;
    this->f0x8c_8 = this->f0x8c_8 & 0xe0;
    this->sub_145a99720();
    return this;
}

uint128_t class_1465b7a50::sub_145a99720()
{
    this->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    return 0;
}
