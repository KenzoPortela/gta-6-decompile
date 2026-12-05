#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f96310.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/1400fa100.h"
#include "unsorted/14011f640.h"
#include "unsorted/140325270.h"
#include "unsorted/1443c6fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96570.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451e4010.h"
#include "unsorted/1455db8cc.h"

struct class_1465f6d88 *class_1465f6d88__ctor(struct class_1465f6d88 *self, struct s_144f96310_1 *a2)
{
    uint16_t v1, v6, v10, v11, v20, v23;
    uint64_t v2, v3, v4, v9, v14, v16, v17, v19, v21, v22;
    void *v5, *v12, *v13, *v15, *v18;
    struct s_1443c6fa0_1 *v7;
    struct s_1443c6fa0_0 *v8;
    struct s_144f96310_34 *v24;
    struct s_144f96570_0 *v25;

    self->vt = (void *)&g_1465f6d88;
    self->f0x8_64 = a2->f0x8_64;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    v1 = a2->f0x28_16;
    if (v1 != 0) {
        self->f0x28_16 = v1;
        self->f0x2a_16 = v1;
        v2 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v3 = sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint64_u *)(v5 + 8) = 0;
                *(uint32_u *)(v5 + 16) = 0;
            }
            v4 = v4 + 24;
        } while (v2 != v4);
        self->f0x20_64 = v3;
        v6 = self->f0x28_16;
        if (v6 != 0) {
            v7 = (struct s_1443c6fa0_1 *)(a2->f0x20_64 + 8);
            v8 = (struct s_1443c6fa0_0 *)(v3 + 8);
            v9 = (uint64_t)((uint32_t)v6 << 3) * 3;
            for (;;) {
                *(uint32_u *)((void *)v8 - 8) = *(uint32_u *)((void *)v7 - 8);
                sub_1443c6fa0(v8, v7);
                if (v9 == 24) break;
                v7 = (void *)v7 + 24;
                v8 = (void *)v8 + 24;
                v9 = v9 - 24;
            }
        }
    }
    self->f0x30_64 = a2->f0x30_64;
    v10 = a2->f0x18_16;
    if (self->f0x1a_16 < v10) {
        v11 = self->f0x18_16;
        v12 = (void *)self->f0x10_64;
        v13 = (void *)sub_144d9c140(8, (uint32_t)v10 << 3);
        if (v11 != 0) {
            v14 = (uint64_t)v11 << 3;
            memcpy(v13, v12, v14);
            if (v11 != v10) {
                v15 = v13 + v14;
                v16 = ((uint64_t)v10 << 3) - v14;
                for (;;) {
                    sub_1451e4410(v15);
                    if (v16 == 8) break;
                    v15 = v15 + 8;
                    v16 = v16 - 8;
                }
            }
        } else {
            v17 = (uint64_t)v11 << 3;
            v18 = v13 + v17;
            v19 = ((uint64_t)v10 << 3) - v17;
            do {
                if (v18 != NULL) {
                    sub_1451e4410(v18);
                }
                v18 = v18 + 8;
                v19 = v19 - 8;
            } while (v19 != 0);
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        self->f0x1a_16 = v10;
        self->f0x10_64 = (uint64_t)v13;
    }
    self->f0x18_16 = v10;
    v20 = a2->f0x18_16;
    if (v20 == 0) {
        self->f0x30_8 = self->f0x30_8 | 4;
        return self;
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v22 = 0;
    v23 = v20;
    do {
        v24 = (struct s_144f96310_34 *)sub_144f97130(64);
        if (v24 == NULL) goto continue_b16;
        v25 = *(ptr_u *)(a2->f0x10_64 + (v22 << 3));
        v24->f0x30_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v21 == 0) {
            v24->f0x3a_16 = 0;
        }
        sub_144f96570(v25, v24);
        v23 = a2->f0x18_16;
    continue_b16:
        *(ptr_u *)(self->f0x10_64 + (v22 << 3)) = v24;
        v22 = v22 + 1;
    } while (v22 < v23);
    self->f0x30_8 = self->f0x30_8 | 4;
    return self;
}
