#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb2d20.h"
#include "unsorted/140004200.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1406c5340.h"
#include "unsorted/1407ce6d0.h"
#include "unsorted/1412ec560.h"
#include "unsorted/1419d5110.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/144d9a260.h"

struct class_146546b40 *class_146546b40::ctor()
{
    struct class_146546b40 *self = this;
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v19;
    void *v3, *v9, *v17;
    uint16_t v4, v10;
    uint128_t v13, v14;
    v256_t v15, v16;
    uint32_t v18;

    class_146186550__ctor((struct class_146186550 *)self, 0x22fe2712, &g_1493f35e4, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_146546b40_vtbl *)((void *)&g_146546b40));
    self->f0x488_64 = 0xffffffffffffffff;
    memset(((char *)((void *)self)) + 1168, 0, 276);
    self->f0x5a8_16 = 0;
    self->f0x5aa_16 = 0;
    self->f0x5ac_16 = 0;
    self->f0x5ae_16 = 1024;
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
    v4 = self->f0x5a2_16;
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
    self->f0x598_64 = v1;
    self->f0x5a0_32 = 0x4000400;
    self->f0x5b0_64 = 0;
    self->f0x5b8_32 = 0;
    self->f0x5c0_16 = 0;
    self->f0x5c2_16 = 0;
    self->f0x5c4_16 = 0;
    self->f0x5c6_16 = 1024;
    v7 = sub_144d9c140(8, 0x2a000);
    v8 = 144;
    do {
        if (v7 != 0) {
            v9 = (void *)(v7 + v8);
            *(uint128_u *)v9 = 0;
            *(uint64_u *)(((char *)(v9)) + 16) = 0;
        }
        v8 = v8 + 168;
    } while (v8 != 0x2a090);
    v10 = self->f0x5ba_16;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            v12 = *(uint64_u *)(v11 + 160);
            if (v12 != 0) {
                ((fn_t)v12)((v11 + 15) & 0xfffffffffffffff0);
            }
            v11 = v11 + 168;
            if ((uint64_t)v10 * 168 == v11) break;
        }
    }
    self->f0x5b0_64 = v7;
    self->f0x5b8_32 = 0x4000400;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1480)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1672)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1864)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2056)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2248)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2440)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2632)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2824)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3016)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3208)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3400)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3592)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3784)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3976)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4168)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4360)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4552)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4744)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4936)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5128)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5320)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5512)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5704)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5896)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6088)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6280)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6472)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6664)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6856)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7048)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7240)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7432)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7624)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7816)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8008)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8200)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8392)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8584)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8776)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8968)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9160)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9352)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9544)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9736)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9928)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2788)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2848)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2908)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x29c8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2a88)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2b48)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2c08)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2cc8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2d88)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2e48)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2f08)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2fc8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3088)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3148)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3208)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x32c8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3388)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3448)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3508)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x35c8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3688)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3748)));
    ((struct s_1412ec560_0 * (*)(FD_ANYARGS))sub_1412ec560)(((char *)((void *)self)) + 0x3808,   &v13,   &v14);
    v15 = concat256_128(v13, v14);
    v16 = v_eq32x8(v15, v15);
    *(v256_u *)(((char *)((void *)self)) + 0x38c8) = v16;
    *(v256_u *)(((char *)((void *)self)) + 0x38d4) = v16;
    self->f0x480_32 = 0;
    if (self->f0x43c_32 > 7) {
        v17 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 7) {
        v17 = (void *)self->f0x440_64;
    } else {
        v17 = (void *)sub_144d9c140(8, 64);
        v18 = self->f0x43c_32;
        if (v18 != 0) {
            memcpy(v17, ((void *)(self->f0x440_64)), (uint64_t)v18 << 3);
        }
        v19 = self->f0x440_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        self->f0x440_64 = (uint64_t)v17;
        self->f0x438_32 = 8;
    }
    self->f0x43c_32 = 8;
    *(v256_u *)(((char *)(v17)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v17 = v256(0, 0, 0, 0);
    self->f0x4b0_64 = (uint64_t)&self->f0x598_64;
    self->f0x4c0_64 = (uint64_t)&g_1499759d8;
    self->f0x4c8_64 = (uint64_t)&g_1499759d8;
    self->f0x4d0_64 = (uint64_t)&g_1499759d8;
    self->f0x4d8_64 = (uint64_t)&self->f0x598_64;
    self->f0x4f8_64 = (uint64_t)&g_149975390;
    self->f0x508_64 = (uint64_t)&self->f0x598_64;
    self->f0x528_64 = (uint64_t)&self->f0x5b0_64;
    *(uint8_t *)&g_1493f35e0 = 1;
    return self;
}
