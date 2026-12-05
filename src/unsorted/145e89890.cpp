#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89890.h"
#include "unsorted/140001000.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047b8e0.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/141908840.h"
#include "unsorted/141999400.h"
#include "unsorted/144a0e560.h"

struct class_1466b3080 *class_1466b3080::ctor_2(struct s_140001440_32 *a2, uint8_t a3)
{
    uint32_t v1;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b3080_vtbl *)((void *)&g_1466b3080));
    this->f0x250_64 = 0;
    this->f0x258_16 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    this->f0x27c_8 = 1;
    this->f0x280_32 = 0x1ffff;
    this->f0x284_8 = a3;
    this->f0x285_8 = 0;
    this->f0x28c_32 = 0;
    this->f0x290_8 = 0;
    sub_141999400(((char *)((void *)this)) + 660);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20b;
    if ((*(uint8_t *)&g_14a955051 & 8) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x800;
    }
    if ((*(uint8_t *)&g_14a9550d1 & 8) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x800;
    }
    this->f0x288_32 = f32_to_i64_trunc(*(float_u *)&g_14a01e268 * 1000.0f);
    v1 = this->f0x140_32;
    if (((uint8_t)v1 & 8) == 0) {
        this->f0x140_32 = v1 | 8;
    }
    if (a2 != NULL) {
        this->f0x280_32 = a2->f0x9c_32;
    }
    return this;
}
