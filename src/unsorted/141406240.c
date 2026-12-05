#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141406240.h"

void sub_141406240(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v5, v6;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1936;
    v5 = (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf) * 120;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        sub_141406340(a2 + 8 + v6);
        if (v2 == v1) {
            v7 = v1;
            goto continue_b10;
        }
        v7 = v2 + 1;
        for (;;) {
            if (v7 >= v1) {
                if (v7 == v1) {
                    v7 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf)))) break;
            v7 = v7 + 1;
        }
    continue_b10:
        v6 = (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf) * 120 + 16;
        v2 = v7;
    } while (v6 != v4 + 16);
    return;
}

int32_t sub_141406340(struct s_141406340_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x5c_32 = 0;
    return 0;
}
