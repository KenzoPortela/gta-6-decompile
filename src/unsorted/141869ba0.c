#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141869ba0.h"
#include "unsorted/140ec8530.h"
#include "unsorted/144da2350.h"

void sub_141869ba0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v12, v13;
    uint64_t v2, v9, v14;
    uint8_t v4;

    v1 = (uint32_t)sub_140ec8530(a1, a2);
    v2 = *(uint64_u *)(a1 + ((uint64_t)(v1 >> 4) << 3) + 8) + ((uint64_t)(v1 & 0xf) << 3) + 1;
    *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
    v3 = a2 + 1;
    v4 = *(uint8_t *)(*(uint64_u *)(a1 + ((uint64_t)(a2 >> 4) << 3) + 8) + ((uint64_t)(a2 & 0xf) << 3) + 1);
    if (v4 != 0) {
        v5 = v4;
        for (;;) {
            v6 = v3 + 1;
            v7 = *(uint8_t *)(*(uint64_u *)(a1 + ((uint64_t)(v3 >> 4) << 3) + 8) + ((uint64_t)(v3 & 0xf) << 3) + 1) + v5;
            if (v7 == 1) {
                v3 = v6;
                break;
            }
            v3 = v6;
            v5 = v7 - 1;
        }
    }
    v8 = (uint32_t)sub_144da2350(v3);
    v9 = sub_144da2350(a2);
    if ((uint32_t)v9 == v8) {
        return;
    }
    v10 = *(uint32_u *)a1;
    if (v10 == v8) {
        v11 = v8;
    } else {
        v12 = v8;
        v13 = v9;
        v14 = v10 - v8;
        do {
            *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)(v13 >> 4) << 3) + 8) + ((uint64_t)(v13 & 0xf) << 3)) = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)(v12 >> 4) << 3) + 8) + ((uint64_t)(v12 & 0xf) << 3));
            v12 = v12 + 1;
            v13 = v13 + 1;
            v14 = v14 - 1;
        } while (v14 != 0);
        v11 = *(uint32_u *)a1;
    }
    *(uint32_u *)a1 = (uint32_t)v9 - v8 + v11;
    return;
}
