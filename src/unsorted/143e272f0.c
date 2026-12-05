#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e272f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/144d9a260.h"

struct s_143e272f0_0 *sub_143e272f0(struct s_143e272f0_0 *a1, struct s_143e272f0_1 *a2)
{
    uint32_t v1, v9, v14;
    void *v2, *v6, *v8, *v10, *v12, *v13, *v15, *v17;
    uint64_t v3, v4, v5, v7, v11, v16;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    v4 = sub_144d9c140(16, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b10;
        v7 = (uint64_t)v2 + 64 + v5;
        *(uint64_u *)(v6 + 32) = *(uint64_u *)(v7 - 32);
        *(v256_u *)v6 = *(v256_u *)(v7 - 64);
        v8 = v6 + 40;
        *(uint128_u *)v8 = 0;
        v9 = *(uint32_u *)(v7 - 20);
        if (v9 != 0) {
            v10 = *(ptr_u *)(v7 - 16);
            v11 = (uint64_t)v9 << 2;
            v12 = (void *)sub_144d9c140(4, v11);
            *(ptr_u *)(v6 + 48) = v12;
            if (v12 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v8 = v9;
            memcpy(v12, v10, v11);
            *(uint32_u *)(v6 + 44) = v9;
        }
        v13 = v6 + 56;
        *(uint128_u *)v13 = 0;
        v14 = *(uint32_u *)(v7 - 4);
        if (v14 == 0) goto continue_b10;
        v15 = *(ptr_u *)v7;
        v16 = (uint64_t)v14 << 2;
        v17 = (void *)sub_144d9c140(4, v16);
        *(ptr_u *)(v6 + 64) = v17;
        if (v17 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v13 = v14;
        memcpy(v17, v15, v16);
        *(uint32_u *)(v6 + 60) = v14;
    continue_b10:
        v5 = v5 + 80;
    } while (v3 != v5);
    a1->f0x4_32 = v1;
    return a1;
}
