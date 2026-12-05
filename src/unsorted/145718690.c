#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145718690.h"
#include "unsorted/140005030.h"
#include "unsorted/1418f8420.h"
#include "unsorted/1447f1460.h"

void sub_145718690(struct s_145718690_0 *a1, struct s_145718690_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v9;
    v256_t v5, v6, v7, v8;
    uint8_t local_58[80];

    v1 = a2->f0x38_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if ((int32_t)v2 >= 1) {
        v3 = (void *)a1 + 80;
        v4 = 0;
        do {
            if (*(uint64_u *)(v3 - 8) == v1 && *(uint8_t *)v3 == a2->f0x40_8) {
                v5 = *(v256_u *)a2;
                v6 = *(v256_u *)((void *)a2 + 32);
                *(v256_u *)&local_58[48] = *(v256_u *)((void *)a2 + 48);
                *(v256_u *)&local_58[32] = v6;
                *(v256_u *)local_58 = v5;
                sub_1447f7740((void *)a1 + 16 + (uint64_t)(uint32_t)v4 * 80, local_58);
                return;
            }
            v4 = v4 + 1;
            v3 = v3 + 80;
        } while (v2 != v4);
    }
    if (v2 < a1->f0x0_32) {
        a1->f0x4_32 = v2 + 1;
        v7 = *(v256_u *)a2;
        v8 = *(v256_u *)((void *)a2 + 32);
        v9 = (void *)a1 + (uint64_t)v2 * 80;
        *(v256_u *)(v9 + 64) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)(v9 + 48) = v8;
        *(v256_u *)(v9 + 16) = v7;
    }
    return;
}
