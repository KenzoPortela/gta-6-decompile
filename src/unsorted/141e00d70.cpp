#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e00d70.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1412ec560.h"
#include "unsorted/1414aab90.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/1429eb630.h"
#include "unsorted/144d9a260.h"

struct class_14630a370 *class_14630a370::ctor()
{
    struct class_14630a370 *self = this;
    uint64_t v1, v2, v5, v6;
    void *v3;
    uint16_t v4;

    class_146186550__ctor((struct class_146186550 *)self, 0x2eee4644, &g_147bc4ff8, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14630a370_vtbl *)((void *)&g_14630a370));
    *(uint128_u *)(((char *)((void *)self)) + 1152) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1168)));
    memset(((char *)((void *)self)) + 1360, 0, 276);
    self->f0x668_16 = 0;
    self->f0x66a_16 = 0;
    self->f0x66c_16 = 0;
    self->f0x66e_16 = 128;
    v1 = sub_144d9c140(8, 0x5400);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x5490);
    v4 = self->f0x662_16;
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
    self->f0x658_64 = v1;
    self->f0x660_32 = 0x800080;
    *(v256_u *)(((char *)((void *)self)) + 1712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1736) = v256(0, 0, 0, 0);
    self->f0x6e8_64 = 0xffffffffffffffff;
    self->f0x6f0_32 = 0xffffffff;
    self->f0x6f6_8 = 0;
    self->f0x6fc_32 = 0;
    self->f0x6f4_8 = 0;
    *(uint8_t *)&g_147bc4ffc = 1;
    self->f0x570_64 = (uint64_t)&self->f0x658_64;
    self->f0x5c8_64 = (uint64_t)&self->f0x658_64;
    self->f0x598_64 = (uint64_t)&self->f0x658_64;
    self->f0xd4_8 = 1;
    self->sub_1429eb630();
    return self;
}
