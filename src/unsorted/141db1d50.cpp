#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db1d50.h"
#include "unsorted/141db1b50.h"
#include "unsorted/144d9a260.h"

struct class_1463cda80 *class_1463cda80::ctor()
{
    struct class_1463cda80 *self = this;
    uint64_t v1, v2, v5, v6;
    void *v3;
    uint16_t v4;

    self->vt = ((struct class_1463cda80_vtbl *)((void *)&g_1463cda80));
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 40) = 1;
    *(uint64_u *)(((char *)((void *)self)) + 48) = 50;
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 468) = 0;
    self->f0x1e8_16 = 0;
    self->f0x1ea_16 = 0;
    self->f0x1ec_16 = 0;
    self->f0x1ee_16 = 4096;
    v1 = sub_144d9c140(8, 0xa8000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0xa8090);
    v4 = self->f0x1e2_16;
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
    self->f0x1d8_64 = v1;
    self->f0x1e0_32 = 0x10001000;
    memset(((char *)((void *)self)) + 496, 0, 264);
    self->f0x210_64 = (uint64_t)&self->f0x1d8_64;
    self->f0x230_64 = (uint64_t)&self->f0x1d8_64;
    self->f0x238_64 = (uint64_t)&self->f0x1d8_64;
    self->f0x268_64 = (uint64_t)&self->f0x1d8_64;
    return self;
}
