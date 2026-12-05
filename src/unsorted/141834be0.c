#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141834be0.h"
#include "unsorted/140ec8530.h"

uint64_t sub_141834be0(void *a1, uint64_t a2)
{
    uint64_t v1, v5, v7, v12, v13, v16;
    void *v2, *v14;
    uint8_t v3, v6, v8, v9;
    uint32_t v4, v10, v11, v15;

    v1 = (uint32_t)a2 >> 4;
    v2 = (void *)(*(uint64_u *)(a1 + (v1 << 3) + 8) + ((uint64_t)((uint32_t)a2 & 0xf) << 3));
    v3 = *(uint8_t *)(v2 + 2);
    if ((v3 & 2) != 0) {
        for (;;) {
            v4 = (uint32_t)sub_140ec8530(a1, a2);
            v5 = *(uint64_u *)(a1 + ((uint64_t)(v4 >> 4) << 3) + 8);
            v2 = (void *)(v5 + ((uint64_t)(v4 & 0xf) << 3));
            v6 = *(uint8_t *)(v2 + 2);
            if ((v6 & 2) == 0) {
                v7 = (v5 & 0xffffffffffffff00) | v6;
                a2 = v4;
                break;
            }
            a2 = v4;
        }
    } else {
        v7 = (v1 & 0xffffffffffffff00) | v3;
    }
    v8 = (uint8_t)v7 | 1;
    *(uint8_t *)(v2 + 2) = v8;
    v9 = *(uint8_t *)(v2 + 1);
    if (v9 != 0) {
        v10 = a2 + 1;
        v11 = v9;
        for (;;) {
            v12 = v10 + 1;
            v13 = *(uint64_u *)(a1 + ((uint64_t)(v10 >> 4) << 3) + 8) + ((uint64_t)(v10 & 0xf) << 3);
            v14 = (void *)(v13 + 2);
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            v15 = *(uint8_t *)(v13 + 1) + v11;
            if (v15 == 1) break;
            v10 = v12;
            v11 = v15 - 1;
        }
    } else {
        v12 = (v7 & 0xffffffffffffff00) | v8;
    }
    if ((uint32_t)a2 == 0) {
        return v12;
    }
    v16 = sub_140ec8530(a1, a2);
    return sub_141834c90(a1, (uint32_t)v16);
}

void *sub_141834c90(void *a1, uint64_t a2)
{
    void *v1, *v2, *v7;
    uint64_t v3, v5;
    uint32_t v4, v6;

    for (;;) {
        v1 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)a2 >> 4) << 3) + 8);
        v2 = v1 + ((uint64_t)((uint32_t)a2 & 0xf) << 3);
        v3 = *(uint8_t *)(v2 + 1);
        v4 = a2 + 1;
        for (;;) {
            if ((uint32_t)v3 == 0) break;
            goto continue_141834cb6;
            return v1;
        continue_141834cb6:
            v5 = *(uint64_u *)(a1 + ((uint64_t)(v4 >> 4) << 3) + 8) + ((uint64_t)(v4 & 0xf) << 3);
            v6 = (uint32_t)*(uint8_t *)(v5 + 2) & 1;
            if (v6 == 0) {
                return v1;
            }
            v3 = (uint32_t)(v3 + *(uint8_t *)(v5 + 1) - 1);
            v4 = v4 + v6;
        }
        v7 = v2 + 2;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
        if ((uint32_t)a2 == 0) {
            return v1;
        }
        a2 = (uint32_t)sub_140ec8530(a1, a2);
    }
}
