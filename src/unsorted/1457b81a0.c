#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b81a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"
#include "unsorted/14552c0a0.h"

void sub_1457b81a0(struct s_1457b81a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v11;
    uint32_t v3;
    void *v4, *v7, *v9, *v10, *v12;
    uint64_t local_38;

    v1 = a2;
    sub_144fc9930(&local_38, 0);
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    sub_144fd9d80(local_38);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v4 + 18 + v6;
                *(uint8_t *)(v7 + 4) = *(uint8_t *)(v8 - 14);
                *(uint32_u *)v7 = *(uint32_u *)(v8 - 18);
                v9 = (void *)(v8 - 10);
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = (void *)(v8 - 2);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v11 = 0;
        do {
            v12 = v4 + v11;
            if (*(uint16_u *)(v12 + 18) != 0) {
                sub_145507240(*(uint64_u *)(v12 + 8));
            }
            v11 = v11 + 24;
        } while (v5 != v11);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
