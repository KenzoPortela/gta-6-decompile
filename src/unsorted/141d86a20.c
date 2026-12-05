#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d86a20.h"
#include "unsorted/140007b80.h"

void sub_141d86a20(uint32_t a1, void *a2, struct s_141d86a20_2 *a3)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v7, v8;
    void *v9;

    if (a3->f0x8_64 == 0) {
        return;
    }
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1296 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1296;
    v5 = (uint64_t)(v2 >> 4) * 1296 + (v2 & 0xf) * 80;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = a3->f0x0_64;
        v8 = a3->f0x8_64;
        v9 = a2 + 8 + v6;
        if (v7 == 0) {
            ((fn_t)v8)(v9);
        } else {
            ((fn_t)v8)(v7, v9);
        }
        if (v2 == v1) {
            v10 = v1;
            goto continue_b13;
        }
        v10 = v2 + 1;
        for (;;) {
            if (v10 >= v1) {
                if (v10 == v1) {
                    v10 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b13:
        v6 = (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf) * 80 + 16;
        v2 = v10;
    } while (v6 != v4 + 16);
    return;
}
