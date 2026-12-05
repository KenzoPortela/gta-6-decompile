#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142010480.h"
#include "unsorted/140001000.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141c02c50.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1455db8cc.h"

struct class_1463e30f0 *class_1463e30f0::ctor(struct class_1463e3020 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e30f0_vtbl *)((void *)&g_1463e30f0));
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
        this->f0xf8_32 = 0;
    }
    return this;
}
