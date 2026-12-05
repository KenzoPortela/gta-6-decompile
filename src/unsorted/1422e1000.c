#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e1000.h"

int32_t sub_1422e1000(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v8;
    uint64_t v4, v5, v7;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 0x7a10 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 0x7a10;
    v5 = (uint64_t)(v2 >> 4) * 0x7a10 + (v2 & 0xf) * 1952;
    if (v5 == v4) {
        return 0;
    }
    v6 = 0;
    v7 = v5 + 16;
    do {
        if (v2 == v1) {
            v8 = v1;
            goto continue_b15;
        }
        v8 = v2 + 1;
        for (;;) {
            if (v8 >= v1) {
                if (v8 == v1) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 0x7a10 + (v8 & 0xf)))) goto continue_b15;
            v8 = v8 + 1;
        }
        v8 = v1;
    continue_b15:
        v6 = v6 + *(uint32_u *)(a2 + v7 + 1936);
        v7 = (uint64_t)(v8 >> 4) * 0x7a10 + (v8 & 0xf) * 1952 + 16;
        v2 = v8;
    } while (v7 != v4 + 16);
    return v6;
}
