#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a84e50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141b461a0.h"
#include "unsorted/142a3d190.h"

void sub_142a84e50(struct s_142a84e50_0 *a1)
{
    void *v1, *v9, *v10;
    uint32_t v2, v3, v4, v8, v11, v12, v13, v14;
    uint64_t v5, v6, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 == v5) {
        return;
    }
    v7 = v6 + 16 + (uint64_t)v1;
    v8 = v2;
    v9 = v1;
    do {
        v10 = *(ptr_u *)v7;
        if ((uint8_t)VCALL(v10, 120)(v10)   == 0) {
            if (v3 != v8) {
                for (;;) {
                    v11 = v3 + 1;
                    if (v11 >= v8) {
                        if (v11 == v8) break;
                        v3 = v11;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) {
                            v3 = v11;
                            goto continue_b24;
                        }
                        v3 = v11;
                    }
                }
                v3 = v8;
            } else {
                v8 = v3;
            }
        } else {
            if (v3 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                    v12 = v3 + 1;
                    if (v8 == v12) {
                        v3 = v8;
                        break;
                    }
                    v3 = v12;
                }
            }
            sub_142a3e010(a1, v3);
            v9 = (void *)a1->f0x8_64;
            v13 = a1->f0x0_32 << 4;
            if (v3 == v13) {
                v8 = v3;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) {
                        v8 = v13;
                        break;
                    }
                    v14 = v3 + 1;
                    if (v13 == v14) {
                        v8 = v13;
                        v3 = v8;
                        break;
                    }
                    v3 = v14;
                }
            }
        }
    continue_b24:
        v7 = (uint64_t)(v3 >> 4) * 144 + (uint64_t)v9 + ((uint64_t)(v3 & 0xf) << 3) + 16;
    } while (v7 != (uint64_t)v1 + v5 + 16);
    return;
}
