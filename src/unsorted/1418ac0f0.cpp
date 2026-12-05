#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ac0f0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005970.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140901a10.h"
#include "unsorted/140f7e560.h"
#include "unsorted/14159cb20.h"

void class_1465ec2c0::vf10()
{
    sub_1418ac100(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_1418ac100(struct s_1418ac100_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    void *v2;
    uint64_t v6, v18;
    struct s_1418ac100_32 *v7;
    struct s_1418ac100_33 *v10;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1418ac100_32 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v1;
    v9 = v3;
    for (;;) {
        v10 = (struct s_1418ac100_33 *)v7->f0x10_64;
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v10->f0x24a_8) == 0) {
            if (v4 != v9) {
                for (;;) {
                    v11 = v4 + 1;
                    if (v11 >= v9) {
                        if (v11 == v9) break;
                        v4 = v11;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) {
                            v4 = v11;
                            goto L_b24;
                        }
                        v4 = v11;
                    }
                }
                v4 = v9;
            } else {
                v9 = v4;
            }
        L_b24:;
        } else {
            if (v10->f0x4c_32 != 0) {
                v12 = 0;
                do {
                    sub_1418ac2d0(((struct s_140f7e630_33 *)(v10)), 0.0);
                    v10 = (struct s_1418ac100_33 *)v7->f0x10_64;
                    v13 = v12 + 1;
                    v12 = v13;
                } while (v12 < v10->f0x4c_32);
            }
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v14 = v4 + 1;
                    if (v9 == v14) {
                        v4 = v9;
                        break;
                    }
                    v4 = v14;
                }
            }
            sub_140901a10(a1, v4);
            v15 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v16 = v15 << 4;
            if (v4 == v16) {
                v8 = v15;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v15;
                        v9 = v16;
                        break;
                    }
                    v17 = v4 + 1;
                    if (v16 == v17) {
                        v4 = v16;
                        v8 = v15;
                        v9 = v16;
                        break;
                    }
                    v4 = v17;
                }
            }
        }
        v18 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        if (v18 == (uint64_t)(v8 & 0xfffffff) * 400) break;
        v7 = ((struct s_1418ac100_32 *)(((char *)(v2)) + v18 + 16));
    }
    return;
}

void sub_1418ac2d0(struct s_1418ac2d0_0 *a1, uint128_t a2)
{
    struct s_1418ac2d0_32 *v1;

    if (a1->f0x25c_32 != 0) {
        v1 = ((struct s_140003340_34 *)(*(ptr_u *)a1->f0x260_64));
        if (v1 != NULL) {
            v1->f0x10_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        }
    }
    return;
}
