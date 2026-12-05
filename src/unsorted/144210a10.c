#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144210a10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140a811e0.h"
#include "unsorted/143238810.h"

void sub_144210a10(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v12;
    uint64_t v4, v5, v6, v10;
    void *v7, *v9;
    struct s_144210a10_32 *v11;
    uint8_t local_4c[12];

    sub_140a815e0(local_4c);
    *(uint8_t *)&local_4c[3] = 0;
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    *(uint64_u *)&local_4c[4] = v4;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    *(uint64_u *)&local_4c[4] = *(uint64_u *)&local_4c[4] + 16;
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 != 0) {
            v9 = *(ptr_u *)(v7 + 16);
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v9 + v10 + 8);
                if (v11 != NULL && v11->f0x30_8 == 3) {
                    sub_143238810(v11, local_4c);
                }
                v10 = v10 + 16;
            } while ((uint64_t)v8 << 4 != v10);
        }
        if (v2 == v1) {
            v12 = v1;
            goto continue_b22;
        }
        v12 = v2 + 1;
        for (;;) {
            if (v12 >= v1) {
                if (v12 == v1) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b22;
            v12 = v12 + 1;
        }
        v12 = v1;
    continue_b22:
        v6 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
        v2 = v12;
    } while (v6 != *(uint64_u *)&local_4c[4]);
    return;
}
