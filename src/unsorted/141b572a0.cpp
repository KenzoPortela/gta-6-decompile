#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b572a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140164150.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452da260.h"

void class_1462ea390::vf1(struct s_14004dc20_0 *a2)
{
    struct class_1462ea390 *self = this;
    struct s_141b572a0_32 *v1;
    struct s_141b572a0_33 *v2;
    struct s_141b572a0_34 *v3;
    uint64_t v4, v9, v10, v11;
    void *v5, *v12;
    uint32_t v6, v7, v8, v13, v14;
    struct s_141b572a0_35 *v15;

    v1 = (struct s_141b572a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    if (*(uint128_u *)&self->f0x8_32 == 0) {
        if (self->f0x18_32 == 0 && self->f0x1c_32 == 0) goto L_b6;
    }
    v2 = (struct s_141b572a0_33 *)sub_1452da260(v1);
    if (v2 != NULL) {
        v2->f0x15c8_32 = v2->f0x15c8_32 | self->f0x8_32;
        v2->f0x15cc_32 = v2->f0x15cc_32 | self->f0xc_32;
        v2->f0x15d0_32 = v2->f0x15d0_32 | self->f0x10_32;
        v2->f0x15d4_32 = v2->f0x15d4_32 | self->f0x14_32;
        v2->f0x15d8_32 = v2->f0x15d8_32 | self->f0x18_32;
        v2->f0x15dc_32 = v2->f0x15dc_32 | self->f0x1c_32;
    }
L_b6:
    if (*(uint128_u *)&self->f0x20_32 == 0) {
        if (self->f0x30_32 == 0 && self->f0x34_32 == 0) goto L_b11;
    }
    v3 = (struct s_141b572a0_34 *)sub_1452da260(v1);
    if (v3 != NULL) {
        v3->f0x15c8_32 = v3->f0x15c8_32 & ~self->f0x20_32;
        v3->f0x15cc_32 = v3->f0x15cc_32 & ~self->f0x24_32;
        v3->f0x15d0_32 = v3->f0x15d0_32 & ~self->f0x28_32;
        v3->f0x15d4_32 = v3->f0x15d4_32 & ~self->f0x2c_32;
        v3->f0x15d8_32 = v3->f0x15d8_32 & ~self->f0x30_32;
        v3->f0x15dc_32 = v3->f0x15dc_32 & ~self->f0x34_32;
    }
L_b11:
    if (self->f0x3c_32 != 0) {
        v4 = ((uint64_t)(sub_1452da260(v1)));
        if (v4 != 0) {
            v5 = (void *)self->f0x40_64;
            v6 = self->f0x38_32 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)v6 * 9;
            v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
            if (v10 != v9) {
                v11 = v10 + 16;
                do {
                    v12 = ((char *)(v5)) + v11;
                    v13 = *(uint32_u *)v12;
                    *(uint32_u *)(v4 + ((uint64_t)(v13 > 84 ? 0 : v13) << 2) + 5672) = *(uint32_u *)(((char *)(v12)) + 4);
                    if (v7 == v6) {
                        v14 = v6;
                        goto continue_b27;
                    }
                    v14 = v7 + 1;
                    for (;;) {
                        if (v14 >= v6) {
                            if (v14 == v6) {
                                v14 = v6;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) break;
                        v14 = v14 + 1;
                    }
                continue_b27:
                    v11 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16;
                    v7 = v14;
                } while (v11 != v9 + 16);
            }
        }
    }
    if ((self->f0x19_8 & 3) != 0 || (self->f0x31_8 & 3) != 0) {
        v15 = (struct s_141b572a0_35 *)sub_1451cada0(v1->f0x9c_32);
        if (v15 != NULL) {
            v15->f0x180c_8 = 1;
        }
    }
    return;
}
