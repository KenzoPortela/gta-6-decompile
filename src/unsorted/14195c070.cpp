#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195c070.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005970.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140fa2b00.h"
#include "unsorted/14159cb20.h"
#include "unsorted/1456dcc10.h"

void class_1465ec240::vf10()
{
    sub_14195c080(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_14195c080(struct s_14195c080_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    void *v2;
    uint64_t v6, v18;
    struct s_14195c080_32 *v7;
    struct s_14195c080_33 *v10;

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
    v7 = ((struct s_14195c080_32 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    v9 = v1;
    for (;;) {
        v10 = (struct s_14195c080_33 *)v7->f0x10_64;
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v10->f0x24a_8) != 0) {
            if (v10->f0x4c_32 != 0) {
                v11 = 0;
                do {
                    sub_14159cd20(v10, v11, 0.0);
                    v10 = (struct s_14195c080_33 *)v7->f0x10_64;
                    v12 = v11 + 1;
                    v11 = v12;
                } while (v11 < v10->f0x4c_32);
            }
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
            sub_1456dcc10(a1, v4);
            v14 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v15 = v14 << 4;
            if (v4 != v15) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v14;
                        v8 = v15;
                        break;
                    }
                    v16 = v4 + 1;
                    if (v15 == v16) {
                        v8 = v15;
                        v9 = v14;
                        v4 = v8;
                        break;
                    }
                    v4 = v16;
                }
            } else {
                v9 = v14;
                v8 = v4;
            }
        } else if (v4 != v8) {
            for (;;) {
                v17 = v4 + 1;
                if (v17 >= v8) {
                    if (v17 == v8) break;
                    v4 = v17;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                        v4 = v17;
                        goto L_b11;
                    }
                    v4 = v17;
                }
            }
            v4 = v8;
        } else {
            v8 = v4;
        }
    L_b11:
        v18 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        if (v18 == (uint64_t)(v9 & 0xfffffff) * 400) break;
        v7 = ((struct s_14195c080_32 *)(((char *)(v2)) + v18 + 16));
    }
    return;
}
