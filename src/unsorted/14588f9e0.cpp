#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588f9e0.h"
#include "unsorted/1405c6160.h"
#include "unsorted/140669c40.h"
#include "unsorted/141223420.h"
#include "unsorted/1422c2670.h"
#include "unsorted/144d9a260.h"

void sub_14588f9e0(void)
{
    struct class_1461a16d0 *v1;

    v1 = (struct class_1461a16d0 *)sub_144d9c160(504);
    if (v1 != NULL) {
        ((struct class_1461a16d0 *)(v1))->ctor();
    }
    return;
}

struct class_1461a16d0 *class_1461a16d0::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_1461a16d0_vtbl *)((void *)&g_1461a16d0));
    this->f0x8_64 = (uint64_t)&g_1461a1a28;
    this->f0x10_64 = (uint64_t)&g_1461a1a38;
    this->f0x18_64 = (uint64_t)&g_1461a1a48;
    this->f0x20_64 = (uint64_t)&g_1461a1a58;
    this->f0x28_64 = (uint64_t)&g_1461a1a68;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 460) = v256(0, 0, 0, 0);
    this->f0x1ec_32 = 2;
    this->f0x1f0_64 = 0x3f8000003f800000;
    this->f0x148_32 = this->f0x148_32 | 8;
    return this;
}
