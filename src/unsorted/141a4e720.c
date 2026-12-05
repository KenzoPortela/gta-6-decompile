#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4e720.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/14259c150.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141a4e720(struct s_141a4e720_0 *a1, void *a2, struct s_141a4e720_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v4, v11, v13, v14;
    void *v3, *v5, *v6, *v7, *v8, *v10, *v12;
    uint32_t v9;

    a1->f0x0_8 = 0;
    v1 = a1->f0x10_16;
    if (v1 != a1->f0x12_16) {
        v2 = v1;
    } else {
        sub_14259c150((void *)a1 + 8, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x10_16;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint16_t)v2;
    a1->f0x10_16 = v2 + 1;
    v5 = (void *)(v4 * 3);
    v6 = v3 + v4 * 24;
    v7 = v6 + 8;
    *(uint32_u *)v6 = *(uint32_u *)a2;
    if (v7 == a3) {
        return (uint64_t)v5;
    }
    v8 = v6 + 12;
    *(uint32_u *)v8 = 0;
    v9 = a3->f0x4_32;
    if (v9 == 0) {
        return (uint64_t)v5;
    }
    v10 = (void *)a3->f0x8_64;
    v11 = (uint64_t)v9 << 2;
    if (*(uint32_u *)v7 < v9) {
        v12 = v6 + 16;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint64_u *)v12 = 0;
        *(uint32_u *)v7 = 0;
        v14 = sub_144d9c140(4, v11);
        *(uint64_u *)v12 = v14;
        if (v14 == 0) {
            __trap("bp");
        }
        *(uint32_u *)v7 = v9;
    }
    v5 = (void *)memcpy(*(uint64_u *)(v6 + 16), v10, v11);
    *(uint32_u *)v8 = v9;
    return (uint64_t)v5;
}
