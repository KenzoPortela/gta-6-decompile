#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfcf10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411c6050.h"
#include "unsorted/1411c61f0.h"
#include "unsorted/145071840.h"
#include "unsorted/145118560.h"
#include "unsorted/145155df0.h"
#include "unsorted/1455db8cc.h"

struct class_14665ade0 *class_14665ade0::ctor(void *a2, float a3, uint8_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v5;
    uint128_t v7;

    v1 = (void *)a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    v5 = a9;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v6 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14665ade0_vtbl *)((void *)&g_14665ade0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v6)));
    sub_145118560(((struct s_1401013c0_1 *)(v6)));
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = 1;
    this->f0x188_32 = 0xbf800000;
    this->f0x190_32 = 0;
    this->f0x198_64 = (uint64_t)sub_1411c61f0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    v7 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = v7;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f4_32 = v3;
    this->f0x1f8_32 = 0;
    this->f0x1fc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 0;
    this->f0x214_32 = v4;
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 0;
    this->f0x234_32 = as_u32(a3);
    this->f0x238_32 = 0;
    this->f0x23c_8 = 0;
    this->f0x250_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x254_32 = v5;
    this->f0x258_32 = 0;
    this->f0x25c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x270_32 = 0;
    }
    this->f0x270_32 = *(uint32_u *)v1;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x288_8 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_32 = v2;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 680));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x155;
    if ((*(uint8_t *)&g_14a95503a & 0x20) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x200000;
    }
    if ((*(uint8_t *)&g_14a9550ba & 0x20) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x200000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
