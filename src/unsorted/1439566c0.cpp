#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439566c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140086fd0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1412ec560.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/1438d19d0.h"
#include "unsorted/144d9a260.h"

struct class_14651ca30 *class_14651ca30::ctor()
{
    struct class_14651ca30 *self = this;
    uint64_t v1, v2, v5, v6, v11;
    void *v3, *v9;
    uint16_t v4;
    uint128_t v7, v8;
    uint32_t v10;
    v256_t v12;

    class_146186550__ctor((struct class_146186550 *)self, 0x7af6efb0, &g_149090774, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14651ca30_vtbl *)((void *)&g_14651ca30));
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
        for (;;) {
            v6 = *(uint64_u *)(v5 + 160);
            if (v6 != 0) {
                ((fn_t)v6)((v5 + 15) & 0xfffffffffffffff0);
            }
            v5 = v5 + 168;
            if ((uint64_t)v4 * 168 == v5) break;
        }
    }
    self->f0x588_64 = v1;
    self->f0x590_32 = 0x4000400;
    memset(((char *)((void *)self)) + 1440, 0, 264);
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1704)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1896)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2088)));
    ((struct s_1412ec560_0 * (*)(FD_ANYARGS))sub_1412ec560)(((char *)((void *)self)) + 2280,   &v7);
    v8 = v_eq32x4(v7, v7);
    self->f0x9c4_32 = 0xffffffff;
    self->f0x9c8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2472) = v8;
    *(uint128_u *)(((char *)((void *)self)) + 2484) = v8;
    if (self->f0x43c_32 > 18) {
        v9 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 18) {
        v9 = (void *)self->f0x440_64;
    } else {
        v9 = (void *)sub_144d9c140(8, 152);
        v10 = self->f0x43c_32;
        if (v10 != 0) {
            memcpy(v9, ((void *)(self->f0x440_64)), (uint64_t)v10 << 3);
        }
        v11 = self->f0x440_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        self->f0x440_64 = (uint64_t)v9;
        self->f0x438_32 = 19;
    }
    self->f0x43c_32 = 19;
    *(v256_u *)(((char *)(v9)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v9)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v9)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v9)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    v12 = zext256_64((uint64_t)&self->f0x588_64);
    *(v256_u *)(((char *)((void *)self)) + 1200) = v_shuffle64x4(v12, v12, 0, 0, 0, 0);
    return self;
}
