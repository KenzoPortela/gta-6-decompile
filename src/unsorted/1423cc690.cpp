#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cc690.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140cba630.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4f90.h"

void class_14658fe50::ctor_13()
{
    struct class_14658fe50 *self = this;
    uint64_t v1, v2, v3, v4, v7;
    void *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint32_t v6;

    v1 = self->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xd0_64 = 0;
    v2 = self->f0xc0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&self->f0xc0_64 = 0;
    v3 = self->f0xb0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)&self->f0xb0_64 = 0;
    self->f0x60_64 = (uint64_t)&g_14618dfd0;
    v4 = self->f0xa0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)&self->f0xa0_64 = 0;
    self->f0x60_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)self)) + 96)));
    v5 = (void *)self->f0x58_64;
    v6 = self->f0x50_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 272;
        } while ((uint64_t)v6 * 272 != v7);
        v5 = (void *)self->f0x58_64;
    }
    self->f0x54_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0x50_32 = 0;
    self->f0x58_64 = 0;
    self->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24))); return;
}

struct class_14658fe50 *sub_1423cc880(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_13();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
