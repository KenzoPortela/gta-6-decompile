#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e20a70.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1404ab570.h"
#include "unsorted/140512890.h"
#include "unsorted/14053a3e0.h"
#include "unsorted/140674b20.h"
#include "unsorted/1407ce6d0.h"
#include "unsorted/1412ec560.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/141d0c9c0.h"
#include "unsorted/144d9a260.h"

struct class_14655cec0 *class_14655cec0::ctor()
{
    struct class_14655cec0 *self = this;
    uint64_t v1, v2, v5, v6, v7, v8, v11, v14, v18, v19;
    void *v3, *v9, *v16;
    uint16_t v4, v10;
    uint128_t v12, v13;
    v256_t v15;
    uint32_t v17;

    class_146186550__ctor((struct class_146186550 *)self, 0xed2fcc94, &g_1498f14f0, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14655cec0_vtbl *)((void *)&g_14655cec0));
    memset(((char *)((void *)self)) + 1152, 0, 540);
    self->f0x6a0_16 = 0;
    self->f0x6a2_16 = 0;
    self->f0x6a4_16 = 0;
    self->f0x6a6_16 = 512;
    v1 = sub_144d9c140(8, 0x15000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x15090);
    v4 = self->f0x69a_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(v5 + 160);
            if (v6 != 0) {
                ((fn_t)v6)((v5 + 15) & 0xfffffffffffffff0);
            }
            v5 = v5 + 168;
            if ((uint64_t)v4 * 168 == v5) break;
        }
    }
    self->f0x690_64 = v1;
    self->f0x698_32 = 0x2000200;
    memset(((char *)((void *)self)) + 1704, 0, 276);
    self->f0x7c0_16 = 0;
    self->f0x7c2_16 = 0;
    self->f0x7c4_16 = 0;
    self->f0x7c6_16 = 256;
    v7 = sub_144d9c140(8, 0xa800);
    v8 = 144;
    do {
        if (v7 != 0) {
            v9 = (void *)(v7 + v8);
            *(uint128_u *)v9 = 0;
            *(uint64_u *)(((char *)(v9)) + 16) = 0;
        }
        v8 = v8 + 168;
    } while (v8 != 0xa890);
    v10 = self->f0x7ba_16;
    if (v10 != 0) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = *(uint64_u *)(v11 + 160);
            if (v14 != 0) {
                v12 = ((fn_t)v14)((v11 + 15) & 0xfffffffffffffff0,   &v13);
            }
            v11 = v11 + 168;
            if ((uint64_t)v10 * 168 == v11) break;
        }
    } else {
        v12 = 0;
        v13 = 0;
    }
    v15 = concat256_128(v13, v12);
    self->f0x7b0_64 = v7;
    self->f0x7b8_32 = 0x1000100;
    self->f0x7c8_32 = 0;
    self->f0x7cc_8 = 0;
    self->f0x7d0_64 = 0xffffffffffffffff;
    self->f0x7fc_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 2012) = v_eq32x8(v15, v15);
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2128)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2320)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2512)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2704)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2896)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3088)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3280)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3472)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3664)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3856)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4048)));
    self->f0xd5_8 = 1;
    sub_141d0c9c0(((struct class_146186550 *)(self)), 0, 1, 0xaa3baf6f);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 1, 1, 0xd75f651a);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 2, 1, 0x77ba8d2c);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 3, 1, 0x188430d4);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 4, 1, 0x3cd9322b);
    self->f0x474_32 = 50;
    if (self->f0x43c_32 > 30) {
        v16 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 30) {
        v16 = (void *)self->f0x440_64;
    } else {
        v16 = (void *)sub_144d9c140(8, 248);
        v17 = self->f0x43c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(self->f0x440_64)), (uint64_t)v17 << 3);
        }
        v18 = self->f0x440_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        self->f0x440_64 = (uint64_t)v16;
        self->f0x438_32 = 31;
    }
    self->f0x43c_32 = 31;
    *(v256_u *)(((char *)(v16)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v16)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v16)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v16)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v16)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v16)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v16)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v16 = v256(0, 0, 0, 0);
    self->f0x4a0_64 = (uint64_t)&self->f0x690_64;
    self->f0x4c8_64 = (uint64_t)&self->f0x690_64;
    self->f0x510_64 = (uint64_t)&g_1476d5208;
    v19 = *(uint64_u *)&g_1498f6088;
    self->f0x498_64 = v19;
    self->f0x4f8_64 = (uint64_t)&self->f0x690_64;
    self->f0x4b0_64 = (uint64_t)&self->f0x690_64;
    self->f0x4b8_64 = (uint64_t)&self->f0x690_64;
    self->f0x4c0_64 = (uint64_t)&self->f0x690_64;
    self->f0x5a8_64 = (uint64_t)&self->f0x690_64;
    self->f0x618_64 = (uint64_t)&g_1476d5208;
    self->f0x5a0_64 = v19;
    self->f0x5b8_64 = (uint64_t)&g_1499759d8;
    self->f0x5c0_64 = (uint64_t)&g_1499759d8;
    self->f0x5c8_64 = (uint64_t)&g_1499759d8;
    self->f0x600_64 = (uint64_t)&self->f0x690_64;
    self->f0x6c8_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6f0_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x738_64 = (uint64_t)&g_1476d5208;
    self->f0x6c0_64 = v19;
    self->f0x720_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6d8_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6e0_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6e8_64 = (uint64_t)&self->f0x7b0_64;
    *(uint8_t *)&g_1498f14f4 = 1;
    *(uint8_t *)&g_1498f14f8 = 1;
    *(uint8_t *)&g_1498f14fc = 1;
    self->sub_140674b80();
    return self;
}
