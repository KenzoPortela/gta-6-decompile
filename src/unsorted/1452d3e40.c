#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d3e40.h"
#include "unsorted/140001000.h"

void sub_1452d3e40(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9, v13, v18;
    uint64_t v4, v5, v6, v14, v15;
    void *v7, *v8, *v10, *v12, *v17;
    struct s_1452d3e40_32 *v11, *v16;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1680 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1680;
    v5 = (uint64_t)(v2 >> 4) * 1680 + (v2 & 0xf) * 104;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        v8 = v7 + 12;
        v9 = *(uint32_u *)v8;
        v10 = v7 + 16;
        v11 = *(ptr_u *)v10;
        v12 = (void *)v11 + (uint64_t)v9 * 40;
        if (v9 != 0) {
            v13 = *(uint32_u *)&g_14abbef40;
            v14 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
            for (;;) {
                if (v11->f0x14_8 == 0) {
                    if (v11->f0x18_32 + v11->f0x20_32 < v13) {
                        if ((uint64_t)v11 + 40 == (uint64_t)v12) break;
                        v15 = 40;
                        v16 = v11;
                        for (;;) {
                            v17 = (void *)v11 + v15;
                            if (*(uint8_t *)(v17 + 20) != 0 || *(uint32_u *)(v17 + 24) + *(uint32_u *)(v17 + 32) >= v13) {
                                v16->f0x20_64 = *(uint64_u *)(v17 + 32);
                                *(v256_u *)v16 = *(v256_u *)v17;
                                v16 = (void *)v16 + 40;
                            }
                            v15 = v15 + 40;
                            if (v14 == v15) goto L_b32;
                        }
                    }
                }
                if (v14 == 40) goto L_b14;
                v11 = (void *)v11 + 40;
                v14 = v14 - 40;
            }
        }
        v16 = v11;
    L_b32:
        if (v16 != v12) {
            memmove(v16, v12, (uint64_t)*(uint32_u *)v8 * 40 + *(uint64_u *)v10 - (uint64_t)v12);
            *(uint32_u *)v8 = *(uint32_u *)v8 + (uint32_t)(((uint64_t)v12 - (uint64_t)v16) >> 3) * 0x33333333;
        }
    L_b14:
        if (v2 == v1) {
            v18 = v1;
            goto continue_b21;
        }
        v18 = v2 + 1;
        for (;;) {
            if (v18 >= v1) {
                if (v18 == v1) {
                    v18 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf)))) break;
            v18 = v18 + 1;
        }
    continue_b21:
        v6 = (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf) * 104 + 16;
        v2 = v18;
    } while (v6 != v4 + 16);
    return;
}
