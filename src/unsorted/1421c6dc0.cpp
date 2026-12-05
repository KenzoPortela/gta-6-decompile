#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421c6dc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/14053a3e0.h"
#include "unsorted/1412ec560.h"
#include "unsorted/1419d5110.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/141cf10c0.h"
#include "unsorted/141d0c9c0.h"
#include "unsorted/1421b9e10.h"
#include "unsorted/144d9a260.h"

struct class_1461867f0 *class_1461867f0::ctor()
{
    struct class_1461867f0 *self = this;
    uint64_t v1, v2, v5, v8, v14;
    void *v3, *v11, *v12;
    uint16_t v4;
    uint128_t v6, v7;
    v256_t v9, v10;
    uint32_t v13;

    class_146186550__ctor((struct class_146186550 *)self, 0xa6d1346c, &g_1471287e0, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_1461867f0_vtbl *)((void *)&g_1461867f0));
    memset(((char *)((void *)self)) + 1152, 0, 276);
    self->f0x598_16 = 0;
    self->f0x59a_16 = 0;
    self->f0x59c_16 = 0;
    self->f0x59e_16 = 1024;
    v1 = sub_144d9c140(8, 0x2a000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x2a090);
    v4 = self->f0x592_16;
    if (v4 != 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = *(uint64_u *)(v5 + 160);
            if (v8 != 0) {
                v6 = ((fn_t)v8)((v5 + 15) & 0xfffffffffffffff0,   &v7);
            }
            v5 = v5 + 168;
            if ((uint64_t)v4 * 168 == v5) break;
        }
    } else {
        v6 = 0;
        v7 = 0;
    }
    self->f0x588_64 = v1;
    v9 = concat256_128(v7, v6);
    v10 = v_eq32x8(v9, v9);
    self->f0x590_32 = 0x4000400;
    v11 = ((char *)((void *)self)) + 1752;
    *(v256_u *)(((char *)((void *)self)) + 1488) = v10;
    *(v256_u *)(((char *)((void *)self)) + 1456) = v10;
    *(v256_u *)(((char *)((void *)self)) + 1504) = v10;
    *(uint64_u *)(((char *)((void *)self)) + 1540) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 1548) = 3;
    self->f0x620_64 = 4;
    self->f0x638_64 = 3;
    self->f0x64c_64 = 12;
    *(v256_u *)(((char *)((void *)self)) + 1668) = v10;
    *(v256_u *)(((char *)((void *)self)) + 1680) = v10;
    self->f0x6b0_64 = 4;
    self->f0x6c8_64 = 0xffffffffffffffff;
    self->f0x6d0_32 = 0xffffffff;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    self->f0x6f8_8 = 0;
    self->f0x6f9_16 = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1792)));
    self->f0xd5_8 = 1;
    if (self->f0x43c_32 > 45) {
        v12 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 45) {
        v12 = (void *)self->f0x440_64;
    } else {
        v12 = (void *)sub_144d9c140(8, 368);
        v13 = self->f0x43c_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(self->f0x440_64)), (uint64_t)v13 << 3);
        }
        v14 = self->f0x440_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        self->f0x440_64 = (uint64_t)v12;
        self->f0x438_32 = 46;
    }
    self->f0x43c_32 = 46;
    memset(v12, 0, 368);
    self->f0x474_32 = 50;
    sub_141d0c9c0(((struct class_146186550 *)(self)), 0, 3, 0xd818cc23);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 1, 3, 0xab87ed90);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 2, 3, 0x76195894);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 3, 0, 0x1610f74c);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 4, 0, 0xe09a2fd4);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 5, 0, 0x8f614feb);
    self->f0x498_64 = *(uint64_u *)&g_1498f6088;
    self->f0x4a0_64 = (uint64_t)&self->f0x588_64;
    self->f0x4c8_64 = (uint64_t)&self->f0x588_64;
    self->f0x4c0_64 = (uint64_t)&self->f0x588_64;
    self->f0x4e8_64 = (uint64_t)&g_149975390;
    self->f0x4f8_64 = (uint64_t)&self->f0x588_64;
    sub_141cf10c0(((struct s_140003fc0_0 *)(v11)));
    sub_141cf10c0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1768)));
    return self;
}
