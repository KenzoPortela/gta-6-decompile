#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3fba0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1407b5a80.h"
#include "unsorted/1412ec560.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/142097630.h"
#include "unsorted/144d9a260.h"

struct class_146546bd0 *class_146546bd0::ctor()
{
    struct class_146546bd0 *self = this;
    uint128_t v1, v2;
    v256_t v3, v4;
    uint64_t v5, v6, v9, v10, v13, v14, v17;
    void *v7, *v15;
    uint16_t v8, v12;
    struct s_141e3fba0_32 *v11;
    uint32_t v16;

    ((struct class_146186550 * (*)(FD_ANYARGS))class_146186550__ctor)((struct class_146186550 *)self, 0xde0f899d, &g_1493f3620, *(uint64_u *)&g_149975388, 1,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    self->vt = ((struct class_146546bd0_vtbl *)((void *)&g_146546bd0));
    *(v256_u *)(((char *)((void *)self)) + 2048) = v4;
    *(uint128_u *)(((char *)((void *)self)) + 2084) = v_eq32x4(trunc128_256(v4), trunc128_256(v4));
    memset(((char *)((void *)self)) + 2104, 0, 276);
    self->f0x950_16 = 0;
    self->f0x952_16 = 0;
    self->f0x954_16 = 0;
    self->f0x956_16 = 1024;
    v5 = sub_144d9c140(8, 0x2a000);
    v6 = 144;
    do {
        if (v5 != 0) {
            v7 = (void *)(v5 + v6);
            *(uint128_u *)v7 = 0;
            *(uint64_u *)(((char *)(v7)) + 16) = 0;
        }
        v6 = v6 + 168;
    } while (v6 != 0x2a090);
    v8 = self->f0x94a_16;
    if (v8 != 0) {
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(v9 + 160);
            if (v10 != 0) {
                ((fn_t)v10)((v9 + 15) & 0xfffffffffffffff0);
            }
            v9 = v9 + 168;
            if ((uint64_t)v8 * 168 == v9) break;
        }
    }
    self->f0x940_64 = v5;
    self->f0x948_32 = 0x4000400;
    self->f0x958_64 = 0;
    self->f0x960_32 = 0;
    self->f0x968_16 = 0;
    self->f0x96a_16 = 0;
    self->f0x96c_16 = 0;
    self->f0x96e_16 = 8;
    v11 = (struct s_141e3fba0_32 *)sub_144d9c140(8, 1344);
    if (v11 != NULL) {
        *(uint128_u *)(((char *)((void *)v11)) + 144) = 0;
        v11->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 312) = 0;
        v11->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 480) = 0;
        v11->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 648) = 0;
        v11->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 816) = 0;
        v11->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 984) = 0;
        v11->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 1152) = 0;
        v11->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 1320) = 0;
        v11->f0x538_64 = 0;
    }
    v12 = self->f0x962_16;
    if (v12 != 0) {
        v13 = 0;
        for (;;) {
            v14 = *(uint64_u *)(v13 + 160);
            if (v14 != 0) {
                ((fn_t)v14)((v13 + 15) & 0xfffffffffffffff0);
            }
            v13 = v13 + 168;
            if ((uint64_t)v12 * 168 == v13) break;
        }
    }
    self->f0x958_64 = (uint64_t)v11;
    self->f0x960_32 = 0x80008;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2416)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2608)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2800)));
    self->f0xd5_8 = 1;
    if (self->f0x43c_32 > 1) {
        v15 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 1) {
        v15 = (void *)self->f0x440_64;
    } else {
        v15 = (void *)sub_144d9c140(8, 16);
        v16 = self->f0x43c_32;
        if (v16 != 0) {
            memcpy(v15, ((void *)(self->f0x440_64)), (uint64_t)v16 << 3);
        }
        v17 = self->f0x440_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        self->f0x440_64 = (uint64_t)v15;
        self->f0x438_32 = 2;
    }
    self->f0x43c_32 = 2;
    *(uint128_u *)v15 = 0;
    self->f0x858_64 = (uint64_t)&self->f0x940_64;
    self->f0x850_64 = (uint64_t)&self->f0x958_64;
    self->f0x880_64 = (uint64_t)&self->f0x940_64;
    self->f0x8b0_64 = (uint64_t)&self->f0x940_64;
    self->f0x640_64 = (uint64_t)sub_142097630;
    self->f0x648_32 = 0;
    self->f0x64c_16 = 4101;
    self->f0x648_16 = 1;
    return self;
}
