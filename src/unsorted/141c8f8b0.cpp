#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401489b0.h"
#include "unsorted/141787d90.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/14258adc0.h"
#include "unsorted/145a79a60.h"

struct class_146186550 *class_146186550::ctor(uint32_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t x1, uint64_t x2)
{
    ((struct class_1461fde60 *)((struct class_1461fde60 *)this))->ctor(a2, a3, a4, a5);
    this->vt = (void *)&g_146186550;
    sub_141787d90((void *)this + 216);
    *(v256_u *)((void *)this + 248) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 260) = v256(0, 0, 0, 0);
    sub_1401489b0((void *)this + 296);
    *(uint128_u *)((void *)this + 680) = 0;
    sub_1401489b0((void *)this + 696);
    *(v256_u *)((void *)this + 1080) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 1104) = v256(0, 0, 0, 0);
    this->f0x470_32 = 0xffffffff;
    this->f0x474_64 = 0;
    if (a4 == 0) {
        sub_145a79bb0(this->f0xb8_64);
    }
    sub_1419c5f40(this);
    return this;
}
