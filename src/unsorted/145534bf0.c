#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145534bf0.h"
#include "unsorted/141869ba0.h"

void sub_145534bf0(void *a1, void *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3, v6;
    uint64_t v5;
    void *v7, *v8;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1 + ((uint64_t)(v2 >> 4) << 3) + 8) + ((uint64_t)(v2 & 0xf) << 3);
        if (*(uint8_t *)v5 == 4) {
            if ((*(uint8_t *)(v5 + 2) & 1) != 0) {
                v6 = *(uint8_t *)(v5 + 3);
                v7 = a2 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
                *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << (v6 & 0x1f));
                sub_141869ba0(a1, v2);
                v4 = *(uint32_u *)a1;
                v3 = v3 + 1;
                continue;
            }
            v8 = (void *)(v5 + 3);
            *(uint8_t *)v8 = *(uint8_t *)v8 - v3;
        }
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}
