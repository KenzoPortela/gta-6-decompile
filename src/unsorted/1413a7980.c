#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a7980.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1413653f0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144f51b50.h"

int32_t sub_1413a7980(struct s_1413a7980_0 *a1, struct s_1413a7980_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v12, v14;
    uint64_t v2, v8, v9, v10, v11;
    void *v4;
    uint8_t v13;

    if (a1 == NULL) {
        return 0;
    }
    if (a2->f0x4_32 == 0) {
        return 0;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        return 0;
    }
    v2 = sub_144f51b50(a1->f0x9c_32);
    v3 = a2->f0x0_32;
    v4 = (void *)a2 + 16;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1808;
    v9 = (uint64_t)(v6 >> 4) * 1808;
    v10 = v9 + (v6 & 0xf) * 112;
    if (v10 == v8) {
        return 0;
    }
    v11 = v10 + 16;
    do {
        v12 = *(uint32_u *)((void *)a2 + v11 + 112) ^ v1;
        v13 = (((uint16_t)v12 == 0) & (uint8_t)v2) | ((v12 & 0xfffcffff) == 0);
        v9 = (v9 & 0xffffffffffffff00) | v13;
        if (v13 != 0) {
            return v9;
        }
        if (v6 == v5) {
            v14 = v5;
            goto continue_b17;
        }
        v14 = v6 + 1;
        for (;;) {
            if (v14 >= v5) {
                if (v14 == v5) {
                    v14 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 1808 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b17:
        v11 = (uint64_t)(v14 >> 4) * 1808 + (v14 & 0xf) * 112 + 16;
        v6 = v14;
    } while (v11 != v8 + 16);
    return v9;
}
