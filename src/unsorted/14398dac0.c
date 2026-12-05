#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14398dac0.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1404b0ab0.h"

int8_t sub_14398dac0(void *a1, struct s_14398dac0_1 *a2)
{
    uint8_t v1;
    struct s_14398dac0_32 *v2;
    void *v3, *v10;
    uint32_t v4, v5, v6, v11, v12;
    uint64_t v7, v8, v9;
    uint8_t local_58[17];

    v1 = a2->f0x6c0_8;
    if (((((v1 & 2) == 0) | ~v1) & 1) != 0) {
        return 1;
    }
    v2 = (struct s_14398dac0_32 *)a2->f0x6a0_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (void *)v2->f0x10_64;
    v4 = v2->f0x0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 80 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 5;
    v8 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v8 == v7) {
        return 1;
    }
    v9 = v8 + 16;
    do {
        v10 = v3 + v9;
        sub_1404b14f0(*(uint64_u *)a1, local_58, v10);
        if (*(uint8_t *)&local_58[16] == 1) {
            v11 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v11 & 0xf) << 2) + 16) = *(uint32_u *)v10;
        }
        if (v5 == v4) {
            v12 = v4;
            goto continue_b20;
        }
        v12 = v5 + 1;
        for (;;) {
            if (v12 >= v4) {
                if (v12 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) goto continue_b20;
            v12 = v12 + 1;
        }
        v12 = v4;
    continue_b20:
        v9 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
        v5 = v12;
    } while (v9 != v7 + 16);
    return 1;
}
