#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418927b0.h"

void sub_1418927b0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v7, v10, v12, v13;
    uint64_t v5, v6, v8, v11, v14;
    struct s_1418927b0_32 *v9;

    v1 = a5;
    v2 = a1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(a1 & 0xfffffff) * 1808;
    v6 = (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) * 112;
    if (v6 == v5) {
        v7 = 0;
        *(uint32_u *)a3 = v7;
        return;
    }
    v8 = v5 + 16;
    v9 = a2 + (v6 + 16);
    if (v1 == 0) {
        v7 = 0;
        for (;;) {
            if (v9->f0x64_8 == 0 && v9->f0x10_32 == a4) {
                v7 = v7 == 0 ? v9->f0x0_32 : v7;
            }
            if (v3 == v2) {
                v10 = v2;
                goto continue_b33;
            }
            v10 = v3 + 1;
            for (;;) {
                if (v10 >= v2) {
                    if (v10 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 1808 + (v10 & 0xf)))) goto continue_b33;
                v10 = v10 + 1;
            }
            v10 = v2;
        continue_b33:
            v11 = (uint64_t)(v10 >> 4) * 1808 + (v10 & 0xf) * 112;
            if (v11 + 16 == v8) {
                *(uint32_u *)a3 = v7;
                return;
            }
            v9 = a2 + v11 + 16;
            v3 = v10;
        }
    }
    v7 = 0;
    do {
        if (v9->f0x64_8 == 0 && v9->f0x10_32 == a4) {
            v12 = v9->f0x0_32;
            v7 = v7 == 0 ? v12 : (v12 == v1 ? v12 : v7);
        }
        if (v3 == v2) {
            v13 = v2;
            goto continue_b19;
        }
        v13 = v3 + 1;
        for (;;) {
            if (v13 >= v2) {
                if (v13 == v2) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v13 >> 4) * 1808 + (v13 & 0xf)))) goto continue_b19;
            v13 = v13 + 1;
        }
        v13 = v2;
    continue_b19:
        v14 = (uint64_t)(v13 >> 4) * 1808 + (v13 & 0xf) * 112;
        v9 = a2 + v14 + 16;
        v3 = v13;
    } while (v14 + 16 != v8);
    *(uint32_u *)a3 = v7;
    return;
}
