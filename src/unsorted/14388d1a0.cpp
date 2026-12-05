#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14388d1a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1418056d0.h"
#include "unsorted/1418060e0.h"
#include "unsorted/1450caf90.h"

struct class_1465c10d0 *class_1465c10d0::ctor(struct s_14388d1a0_1 *a2)
{
    struct class_1465c10d0 *self = this;
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    struct s_1450caf90_0 *v6;
    struct s_1450caf90_0 *v7;
    struct s_1450caf90_0 *v8;

    ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
    self->vt = ((struct class_1465c10d0_vtbl *)((void *)&g_1465c10d0));
    *(uint128_t *)(((char *)((void *)self)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    self->f0x40_64 = 4;
    v1 = a2->f0x44_32;
    if (v1 != 0) {
        if (v1 >= 5) {
            self->f0x40_32 = v1;
        }
        v2 = 0;
        do {
            *(uint32_u *)(((char *)((void *)self)) + v2 + 72) = *(uint32_u *)(((char *)((void *)a2)) + v2 + 72);
            v2 = v2 + 4;
        } while ((uint64_t)v1 << 2 != v2);
        self->f0x44_32 = v1;
    }
    self->f0x58_64 = 4;
    v3 = a2->f0x5c_32;
    if (v3 != 0) {
        if (v3 >= 5) {
            self->f0x58_32 = v3;
        }
        v4 = 0;
        do {
            *(uint16_u *)(((char *)((void *)self)) + v4 + 96) = *(uint16_u *)(((char *)((void *)a2)) + v4 + 96);
            v4 = v4 + 2;
        } while ((uint64_t)v3 << 1 != v4);
        self->f0x5c_32 = v3;
    }
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    self->f0x78_32 = a2->f0x78_32;
    self->f0x7c_32 = a2->f0x7c_32;
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_32 = a2->f0x90_32;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0xa0_64))->ctor();
    self->f0xa0_64 = (uint64_t)&g_1465c10d8;
    v5 = a2->f0xe0_32;
    *(uint128_t *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe0_32 = v5;
    v6 = (struct s_1450caf90_0 *)a2->f0xe8_64;
    self->f0xe8_64 = (uint64_t)v6;
    if (v6 != NULL) {
        sub_1450caf90(v6, ((char *)((void *)self)) + 232);
    }
    self->f0xf8_32 = a2->f0xf8_32;
    self->f0xf0_64 = a2->f0xf0_64;
    v7 = (struct s_1450caf90_0 *)a2->f0x100_64;
    self->f0x100_64 = (uint64_t)v7;
    if (v7 != NULL) {
        sub_1450caf90(v7, ((char *)((void *)self)) + 256);
    }
    *(uint128_u *)(((char *)((void *)self)) + 264) = *(uint128_u *)(((char *)((void *)a2)) + 264);
    v8 = (struct s_1450caf90_0 *)a2->f0x118_64;
    self->f0x118_64 = (uint64_t)v8;
    if (v8 != NULL) {
        sub_1450caf90(v8, ((char *)((void *)self)) + 280);
    }
    *(uint128_t *)(((char *)((void *)self)) + 288) = *(uint128_t *)(((char *)((void *)a2)) + 288);
    memcpy(((char *)((void *)self)) + 304, ((char *)((void *)a2)) + 304, 352);
    return self;
}
