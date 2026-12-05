#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ec0f0.h"
#include "unsorted/1432c0db0.h"

int8_t sub_1432ec0f0(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v8, v9, v10, v11, v13;
    bool v2;
    void *v4;
    uint32_t v5, v6, v7, v12, v14;

    v1 = a1;
    v2 = a1 == 0;
    if (!v2) {
        v3 = 0;
        do {
            if (*(uint32_u *)(a2 + v3) == 0x6ea102dd) {
                return 0;
            }
            v3 = v3 + 4;
        } while (v1 << 2 != v3);
    }
    v4 = *(ptr_u *)&g_1485662b0;
    v5 = *(uint32_u *)&g_1485662a8 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)v5 * 5;
    v9 = (uint64_t)(v6 >> 4) * 80 + ((uint64_t)(v6 & 0xf) << 2);
    if (v9 == v8) {
        return 0;
    }
    v10 = v1 << 2;
    v11 = v9 + 16;
    for (;;) {
        if (!v2) {
            v12 = *(uint32_u *)(v4 + v11);
            v13 = 0;
            do {
                if (*(uint32_u *)(a2 + v13) == v12) {
                    return 1;
                }
                v13 = v13 + 4;
            } while (v10 != v13);
        }
        if (v6 == v5) {
            v14 = v5;
            goto continue_b25;
        }
        v14 = v6 + 1;
        for (;;) {
            if (v14 >= v5) {
                if (v14 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) goto continue_b25;
            v14 = v14 + 1;
        }
        v14 = v5;
    continue_b25:
        v11 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2) + 16;
        if (v11 == v8 + 16) {
            return 0;
        }
        v6 = v14;
    }
}
