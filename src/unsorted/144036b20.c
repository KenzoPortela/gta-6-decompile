#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144036b20.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"

void sub_144036b20(struct s_144036b20_0 *a1, struct s_144036b20_1 *a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v8, v9, v10, v12;
    struct s_144036b20_32 *v7;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = v7->f0x8_64;
        if (v8 != 0) {
            v9 = a2->f0x0_64;
            v10 = a2->f0x8_64;
            if (v9 == 0) {
                ((fn_t)v10)(v8, v8, v6);
            } else {
                ((fn_t)v10)(v9, v8, v6);
            }
        }
        if (v4 == v3) {
            v11 = v3;
            goto continue_b20;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (v11 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b20;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b20:
        v6 = (v11 & 0xf) << 4;
        v12 = v6 + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_144036b20_32 *)(v12 + 16);
        v4 = v11;
    } while (v12 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x20_64);
    return;
}
