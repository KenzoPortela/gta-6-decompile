#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141996250.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1413b6800.h"
#include "unsorted/144d9a260.h"

void sub_141996250(void *a1, void *a2)
{
    sub_141996260(a1 + 8, a2 + 8); return;
}

struct s_141996260_0 *sub_141996260(struct s_141996260_0 *a1, struct s_141996260_1 *a2)
{
    uint32_t v1, v4;
    struct s_1403c9020_0 *v2, *v6;
    uint64_t v3, v7, v9;
    void *v5, *v8;
    v256_t v10;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            sub_1403c9020(v2);
            if (v3 == 64) break;
            v2 = (void *)v2 + 64;
            v3 = v3 - 64;
        }
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (void *)a2->f0x8_64;
    v6 = (struct s_1403c9020_0 *)a1->f0x8_64;
    if (a1->f0x0_32 < v4) {
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v6 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v4 << 6);
        a1->f0x8_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
    }
    v7 = 0;
    do {
        v8 = (void *)v6 + v7;
        if (v8 == NULL) goto continue_b12;
        v9 = (uint64_t)v5 + 16 + v7;
        if (*(int8_t *)(v9 - 1) > -1) {
            sub_1401bd1f0(v8, *(uint64_u *)(v9 - 16), *(uint16_u *)(v9 - 8));
        } else {
            *(uint128_u *)v8 = *(uint128_u *)(v9 - 16);
        }
        v10 = *(v256_u *)v9;
        *(v256_u *)(v8 + 30) = *(v256_u *)(v9 + 14);
        *(v256_u *)(v8 + 16) = v10;
    continue_b12:
        v7 = v7 + 64;
    } while ((uint64_t)v4 << 6 != v7);
    a1->f0x4_32 = v4;
    return a1;
}
