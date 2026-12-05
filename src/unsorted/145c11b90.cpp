#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c11b90.h"
#include "unsorted/140001000.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448c8090.h"
#include "unsorted/1453c8090.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457a7d60.h"

void sub_145c11b90(uint64_t a1, struct class_146690680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690680 *)(a2))->ctor(); return;
}

struct class_146690680 *class_146690680::ctor()
{
    uint128_t v1, v2;
    uint64_t v3, v4;

    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690680_vtbl *)((void *)&g_146690680));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0xffffffff;
    this->f0x68_64 = (uint64_t)&g_146720420;
    this->f0x70_32 = 0;
    this->f0x78_64 = (uint64_t)&g_146720420;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0x3f800000;
    this->f0x90_64 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f8000003f800000;
    __unknown("unlifted vcvtps2ph",   0,   &v1);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 233) = v256(0, 0, 0, 0);
    this->f0x109_32 = 255;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    v2 = (uint16_t)v1;
    this->f0x140_32 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 340) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    sub_1453c8090(((struct s_14031bc70_0 *)(((char *)((void *)this)) + 392)));
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        this->f0x1a0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0x1a8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0x1b0_64 = 0;
    }
    return this;
}
