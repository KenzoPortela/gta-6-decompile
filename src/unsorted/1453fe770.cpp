#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453fe770.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401162b0.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140fa2b00.h"
#include "unsorted/1416b5d20.h"
#include "unsorted/144391990.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/145242f80.h"
#include "unsorted/1456dcc10.h"

void class_1465ec240::vf4(struct s_1453fe780_1 *a2)
{
    sub_1453fe780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

void sub_1453fe780(struct s_1453fe780_0 *a1, struct s_1453fe780_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v13, v15, v16, v18, v20, v21, v22;
    void *v2;
    uint64_t v6, v23;
    struct s_1453fe780_32 *v7;
    struct s_1453fe780_33 *v9, *v17;
    struct s_1453fe780_34 *v10;
    struct s_144da64b0_0 *v11;
    uint8_t v12;
    struct s_1453fe780_35 *v14;
    struct s_1453fe780_36 *v19;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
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
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    local_50 = (uint64_t)a1;
    v7 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    for (;;) {
        v9 = (struct s_1453fe780_33 *)v7->f0x10_64;
        if ((uint8_t)sub_144fc30b0(((uint64_t)a1 & 0xffffffffffffff00) | v9->f0x3f_8) == 0) {
            v10 = (struct s_1453fe780_34 *)a2->f0x20_64;
            v11 = (struct s_144da64b0_0 *)v9->f0x20_64;
            if ((uint8_t)sub_144fc3130(v10->f0x20_32, ((void *)(v10->f0x30_64)), v11, v9->f0x30_32) != 0) {
                v12 = 1;
            } else {
                v12 = (v9->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(v11, &local_44);
            if (v12 == 0 && local_44 == 0) {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v13 = v4 + 1;
                        if (v8 == v13) {
                            v4 = v8;
                            break;
                        }
                        v4 = v13;
                    }
                }
                v14 = (struct s_1453fe780_35 *)local_50;
                sub_1456dcc10(v14, v4);
                v2 = (void *)v14->f0x8_64;
                v15 = v14->f0x0_32 << 4;
                if (v4 == v15) {
                    v8 = v4;
                    goto L_b25;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v15;
                        goto L_b25;
                    }
                    v16 = v4 + 1;
                    if (v15 == v16) {
                        v8 = v15;
                        v4 = v8;
                        goto L_b25;
                    }
                    v4 = v16;
                }
            }
            sub_1443927e0(((struct s_1408065c0_38 *)(v7->f0x10_64)), 1);
            v9 = (struct s_1453fe780_33 *)v7->f0x10_64;
        }
        if ((uint8_t)VCALL(v9, 6)(v9)   != 0) {
            sub_1401162b0(((struct class_1465e87d0 *)(v7->f0x10_64)));
        }
        v17 = (struct s_1453fe780_33 *)v7->f0x10_64;
        if (v17->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v17)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v17 = (struct s_1453fe780_33 *)v7->f0x10_64;
        }
        if ((v17->f0x3f_8 & 8) != 0 && v17->f0x1c_32 == 3) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v18 = v4 + 1;
                    if (v8 == v18) {
                        v4 = v8;
                        break;
                    }
                    v4 = v18;
                }
            }
            v19 = (struct s_1453fe780_36 *)local_50;
            sub_1456dcc10(v19, v4);
            v2 = (void *)v19->f0x8_64;
            v20 = v19->f0x0_32 << 4;
            if (v4 != v20) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v20;
                        break;
                    }
                    v21 = v4 + 1;
                    if (v20 == v21) {
                        v8 = v20;
                        v4 = v8;
                        break;
                    }
                    v4 = v21;
                }
            } else {
                v8 = v4;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v22 = v4 + 1;
                if (v22 >= v8) {
                    if (v22 == v8) break;
                    v4 = v22;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                        v4 = v22;
                        goto L_b25;
                    }
                    v4 = v22;
                }
            }
            v4 = v8;
        }
    L_b25:
        a1 = (struct s_1453fe780_0 *)local_50;
        v23 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        if (v23 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v7 = (struct s_1453fe780_32 *)(v23 + 16);
    }
    return;
}
