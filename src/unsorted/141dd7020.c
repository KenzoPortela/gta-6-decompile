#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd7020.h"
#include "unsorted/140007b80.h"
#include "unsorted/140055660.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14060bf10.h"
#include "unsorted/1417af0a0.h"

void sub_141dd7020(uint32_t a1, struct s_141dd7020_1 *a2)
{
    struct s_1417af0a0_0 *v1;
    uint32_t v2, v4, v5, v6, v14;
    void *v3, *v10;
    uint64_t v7, v8, v9, v11, v12, v13;
    uint8_t local_58[32];

    v1 = (struct s_1417af0a0_0 *)sub_14060bf10(a1);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_149e25070;
        v3 = *(ptr_u *)&g_149e25078;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 3344;
        v8 = (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf) * 208;
        if (v8 == v7) {
            return;
        }
        v9 = v8 + 16;
        do {
            v10 = v3 + 8 + v9;
            if (*(uint64_u *)v10 != 0) {
                v11 = a2->f0x0_64;
                v12 = a2->f0x8_64;
                if (v11 == 0) {
                    v13 = ((fn_t)v12)(v10);
                } else {
                    v13 = ((fn_t)v12)(v11, v10);
                }
                if ((uint8_t)v13 == 0) break;
            }
            if (v5 == v4) {
                v14 = v4;
                goto continue_b23;
            }
            v14 = v5 + 1;
            for (;;) {
                if (v14 >= v4) {
                    if (v14 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 3344 + (v14 & 0xf)))) goto continue_b23;
                v14 = v14 + 1;
            }
            v14 = v4;
        continue_b23:
            v9 = (uint64_t)(v14 >> 4) * 3344 + (v14 & 0xf) * 208 + 16;
            v5 = v14;
        } while (v9 != v7 + 16);
    } else {
        *(v256_u *)local_58 = *(v256_u *)a2;
        sub_1417af0a0(v1, local_58);
    }
    return;
}
