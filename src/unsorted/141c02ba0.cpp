#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c02ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141980e20.h"
#include "unsorted/1452247f0.h"

struct class_1466e16e8 *class_1466e16e8::ctor_4(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t x1)
{
    void *v1;

    v1 = (void *)this + 32;
    this->vt = (void *)&g_1466e16e8;
    sub_14087ac50(v1);
    this->vt = (void *)&g_1466e16e8;
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(v1);
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    sub_14087ac80(this, 0);
    sub_141980e20(this, a2);
    sub_14087ac80(this, a3);
    return this;
}
