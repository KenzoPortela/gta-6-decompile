#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190e330.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1406e1940.h"
#include "unsorted/140890e50.h"
#include "unsorted/141631c00.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/1450c1870.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1453758b0.h"

struct class_1466838d0 *class_1466838d0::ctor()
{
    uint128_t v1, v2;
    v256_t v3;
    uint8_t v4;

    ((struct class_146683980 * (*)(FD_ANYARGS))class_146683980__ctor)((struct class_146683980 *)this,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    this->vt = ((struct class_1466838d0_vtbl *)((void *)&g_1466838d0));
    this->f0x910_32 = 0;
    this->f0x914_16 = this->f0x914_16 | 0x7ff;
    v4 = (this->f0x91e_8 & 0xe0) | 0xf;
    this->f0x916_8 = (this->f0x916_8 & 0xe0) | 0xf;
    this->f0x918_32 = 0;
    this->f0x91c_16 = this->f0x91c_16 | 0x7ff;
    this->f0x91e_8 = v4;
    this->f0x920_32 = 0;
    this->f0x924_16 = this->f0x924_16 | 0x7ff;
    this->f0x926_8 = (this->f0x926_8 & 0xe0) | 0xf;
    this->f0x928_32 = 0;
    this->f0x92c_16 = this->f0x92c_16 | 0x7ff;
    this->f0x92e_8 = (this->f0x92e_8 & 0xe0) | 0xf;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v_eq32x8(v3, v3);
    sub_144e65ca0(((char *)((void *)this)) + 2384, 0xffffffff);
    sub_144e65ca0(((char *)((void *)this)) + 2388, 0xffffffff);
    sub_144e65ca0(((char *)((void *)this)) + 2392, 0xffffffff);
    sub_144e65ca0(((char *)((void *)this)) + 2396, 0xffffffff);
    this->f0x9a0_64 = 0;
    this->f0x9a8_8 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 2320)), 0);
    this->f0x980_64 = 0;
    this->f0x960_32 = 0xffffffff;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 2328)), 0);
    this->f0x988_64 = 0;
    this->f0x964_32 = 0xffffffff;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 2336)), 0);
    this->f0x990_64 = 0;
    this->f0x968_32 = 0xffffffff;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 2344)), 0);
    this->f0x998_64 = 0;
    this->f0x96c_32 = 0xffffffff;
    return this;
}

struct class_146683980 *class_146683980__ctor(struct class_146683980 *self)
{
    uint64_t v1, v2;

    self->vt = ((struct class_146683980_vtbl *)((void *)&g_146683980));
    sub_14190e6b0(((struct s_141631dc0_0 *)(((char *)((void *)self)) + 16)));
    sub_14190e6b0(((struct s_141631dc0_0 *)(((char *)((void *)self)) + 352)));
    self->f0x2c0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c0_32 = 32;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1500)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1516)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1532)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1548)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1564)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1580)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1596)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1612)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1716)));
    self->f0x6c8_64 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1744)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1800)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1856)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1912)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1968)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 2024)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 2080)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 2136)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 2192)));
    *(uint128_u *)(((char *)((void *)self)) + 2248) = 0;
    self->f0x8d8_32 = 0;
    self->f0x8e0_64 = 0x469c4000469c4000;
    self->f0x8e8_8 = 1;
    self->f0x8e9_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1700) = 0x469c4000469c4000;
    *(uint64_u *)(((char *)((void *)self)) + 1708) = 0x469c4000469c4000;
    *(uint128_u *)(((char *)((void *)self)) + 1480) = 0;
    self->f0x5d8_32 = 0;
    self->f0x69c_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1628) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1660) = v256(0, 0, 0, 0);
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    self->f0x8dc_f32 = (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f;
    *(v256_u *)(((char *)((void *)self)) + 2288) = v256(0, 0, 0, 0);
    return self;
}

struct s_14190e6b0_0 *sub_14190e6b0(struct s_14190e6b0_0 *a1)
{
    void *v1, *v2;

    a1->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)a1)) + 200)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 220)));
    v1 = ((char *)((void *)a1)) + 236;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v1)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)a1)) + 252)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)a1)) + 272)));
    a1->f0x124_64 = 0x3f800000;
    a1->f0x12c_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x469c4000469c4000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x3f800000;
    a1->f0x140_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 172) = 0;
    a1->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v2;
    a1->f0x60_64 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v1)), 0.005f, 0);
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x469c4000469c4000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x469c4000469c4000;
    return a1;
}
