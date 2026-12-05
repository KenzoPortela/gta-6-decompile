#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d67320.h"

int8_t sub_141d67320(void)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v9;
    uint8_t v10;

    v1 = *(uint32_u *)&g_147bd1c78;
    v2 = *(ptr_u *)&g_147bd1c80;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2576 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2576;
    v7 = (uint64_t)(v4 >> 4) * 2576;
    v8 = v7 + (v4 & 0xf) * 160;
    if (v8 != v6) {
        v9 = v8 + 16;
        for (;;) {
            v10 = *(uint8_t *)(v2 + v9 + 8);
            v7 = (v7 & 0xffffffffffffff00) | v10;
            if ((v10 & 1) != 0) {
                return (uint8_t)v7 & 1;
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b15;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 2576 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b15:
            v9 = (uint64_t)(v11 >> 4) * 2576 + (v11 & 0xf) * 160 + 16;
            if (v9 == v6 + 16) {
                return (uint8_t)v7 & 1;
            }
            v4 = v11;
        }
    }
    return (uint8_t)0 & 1;
}
