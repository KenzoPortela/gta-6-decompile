#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419bf4f0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1414e3c00.h"
#include "unsorted/1435d5230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"

void sub_1419bf4f0(uint32_t a1, struct s_1419bf4f0_1 *a2)
{
    struct s_1419bf4f0_32 *v1;
    void *v2;

    v1 = (struct s_1419bf4f0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1 + 2744;
        sub_1419bf580(v2, a2);
        v1->f0xad0_32 = a2->f0x18_32;
        v1->f0xac8_64 = a2->f0x10_64;
        *(uint128_u *)((void *)v1 + 2772) = *(uint128_u *)((void *)a2 + 28);
        v1->f0xae4_64 = a2->f0x2c_64;
        v1->f0xaec_64 = a2->f0x34_64;
        if (v2 != a2) {
            sub_140792c10((void *)v1 + 2808, a2->f0x40_64);
        }
        v1->f0xb00_32 = a2->f0x48_32;
    }
    return;
}

struct s_1419bf580_0 *sub_1419bf580(struct s_1419bf580_0 *a1, struct s_1419bf580_1 *a2)
{
    uint32_t v1, v9, v19, v21;
    struct s_1419bf580_32 *v2, *v11;
    uint64_t v3, v6, v8, v14, v22, v27;
    void *v4, *v5, *v7, *v18, *v20, *v23, *v24, *v25;
    struct s_1419bf580_33 *v10, *v12;
    int32_t v13, v26;
    v256_t v15, v16, v17, v28;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1419bf580_32 *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = (void *)v2 + v3;
            v5 = v4 + 272;
            v6 = *(uint64_u *)v5;
            *(uint32_u *)(v4 + 268) = 0;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 264) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 236) = 0;
            v7 = v4 + 240;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 232) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 288;
        } while (((uint64_t)v1 << 5) + ((uint64_t)v1 << 8) != v3);
    }
    a1->f0x4_32 = 0;
    v9 = a2->f0x4_32;
    if (v9 == 0) {
        return a1;
    }
    v10 = (struct s_1419bf580_33 *)a2->f0x8_64;
    v11 = (struct s_1419bf580_32 *)a1->f0x8_64;
    if (a1->f0x0_32 < v9) {
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v11 = (struct s_1419bf580_32 *)sub_144d9c140(16, ((uint64_t)v9 << 5) + ((uint64_t)v9 << 8));
        a1->f0x8_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v9;
    }
    v12 = v10;
    do {
        if (v11 == NULL) goto continue_b16;
        v13 = v12->f0x68_32;
        v11->f0x68_32 = v13;
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint32_u *)((void *)v11 + v14) = *(uint32_u *)((void *)v12 + v14);
                v14 = v14 + 4;
            } while ((uint64_t)((int64_t)v13 << 2) != v14);
        }
        v15 = *(v256_u *)((void *)v12 + 112);
        v16 = *(v256_u *)((void *)v12 + 144);
        v17 = *(v256_u *)((void *)v12 + 176);
        *(v256_u *)((void *)v11 + 196) = *(v256_u *)((void *)v12 + 196);
        *(v256_u *)((void *)v11 + 176) = v17;
        *(v256_u *)((void *)v11 + 144) = v16;
        *(v256_u *)((void *)v11 + 112) = v15;
        v18 = (void *)v11 + 232;
        *(uint128_u *)v18 = 0;
        v19 = v12->f0xec_32;
        if (v19 != 0) {
            v20 = (void *)v12->f0xf0_64;
            sub_1435d5470(v18, v19);
            memcpy(v11->f0xf0_64, v20, (uint64_t)v19 << 4);
            v11->f0xec_32 = v19;
        }
        v11->f0x100_32 = v12->f0x100_32;
        v11->f0xf8_64 = v12->f0xf8_64;
        *(uint128_u *)&v11->f0x108_32 = 0;
        v21 = v12->f0x10c_32;
        if (v21 == 0) goto continue_b16;
        v22 = (uint64_t)v21 * 112;
        v23 = (void *)v12->f0x110_64;
        v24 = (void *)sub_144d9c140(16, v22);
        v11->f0x110_64 = (uint64_t)v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        v11->f0x108_32 = v21;
        v25 = v23;
        do {
            if (v24 == NULL) goto continue_b25;
            v26 = *(uint32_u *)(v25 + 52);
            *(uint32_u *)(v24 + 52) = v26;
            if (v26 != 0) {
                v27 = 0;
                do {
                    *(uint32_u *)(v24 + v27) = *(uint32_u *)(v25 + v27);
                    v27 = v27 + 4;
                } while ((uint64_t)((int64_t)v26 << 2) != v27);
            }
            v28 = *(v256_u *)(v25 + 56);
            *(v256_u *)(v24 + 76) = *(v256_u *)(v25 + 76);
            *(v256_u *)(v24 + 56) = v28;
        continue_b25:
            v25 = v25 + 112;
            v24 = v24 + 112;
        } while ((uint64_t)v25 != v22 + (uint64_t)v23);
        v11->f0x10c_32 = v21;
    continue_b16:
        v12 = (void *)v12 + 288;
        v11 = (void *)v11 + 288;
    } while ((uint64_t)v12 != (uint64_t)v9 * 288 + (uint64_t)v10);
    a1->f0x4_32 = v9;
    return a1;
}
