#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145572850.h"
#include "unsorted/140001000.h"
#include "unsorted/144e929d0.h"

void sub_145572850(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v11;
    uint64_t v4, v5, v7;
    void *v8, *v9, *v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 0x9d90 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 0x9d90;
    v5 = (uint64_t)(v2 >> 4) * 0x9d90 + (v2 & 0xf) * 2520;
    if (v5 == v4) {
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = v5 + 16;
    do {
        v8 = a2 + v7;
        *(uint32_u *)(v8 + 12) = *(uint32_u *)(sub_144e929d0(*(uint32_u *)v8) + 632);
        v9 = v8 + 24;
        if (*(uint8_t *)v9 == 1) {
            v10 = v8 + 8;
            if (v6 - *(uint32_u *)v10 > 0x7530) {
                *(uint8_t *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
        }
        if (v2 == v1) {
            v11 = v1;
            goto continue_b14;
        }
        v11 = v2 + 1;
        for (;;) {
            if (v11 >= v1) {
                if (v11 == v1) {
                    v11 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 0x9d90 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b14:
        v7 = (uint64_t)(v11 >> 4) * 0x9d90 + (v11 & 0xf) * 2520 + 16;
        v2 = v11;
    } while (v7 != v4 + 16);
    return;
}
