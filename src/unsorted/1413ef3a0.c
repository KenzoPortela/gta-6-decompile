#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ef3a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1413ef5e0.h"
#include "unsorted/141706d20.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1453f8750.h"

uint64_t sub_1413ef3a0(struct s_1413ef3a0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v9, v10, v12, v13;
    float v4;
    void *v5, *v11, *v14;
    struct s_1453f8750_0 *v7;
    uint128_t v8;
    v256_t v15, v16, v17, v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x1bc_8;
    if ((v1 & 0x20) != 0) {
        a1->f0x1bc_8 = v1 | 0x10;
        sub_1413ef5e0(a1, 1);
    }
    if (a3 != 0) {
        v2 = a2;
        v3 = a1->f0x48_64 + ((uint32_t)(v2 * 9) << 5);
        v4 = *(float_u *)(v3 + 164);
        if (v4 > 0.0f) {
            v5 = (void *)(v3 + 48);
            v6 = *(uint64_u *)v5;
            v7 = (struct s_1453f8750_0 *)sub_14507deb0(v6);
            if (v7 != NULL) {
                local_98 = *(uint128_t *)(v3 + 16);
                sub_1402b41b0(&local_98, v6, &local_58);
                v8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), local_58);
                v9 = *(uint64_u *)v5;
                local_a8 = *(uint128_t *)v3;
                sub_1402b1ef0(&local_a8, v9, local_88);
                local_78 = v8;
                local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_141707f00(v7, *(uint64_u *)v5, local_88, &local_78, &local_68);
            }
        }
    } else {
        v2 = a2;
    }
    v10 = a1->f0x44_32;
    v11 = (void *)a1->f0x48_64;
    v12 = v10 * 288;
    if ((uint64_t)v11 + ((uint32_t)(v2 * 9) << 5) + 288 != (uint64_t)v11 + v12) {
        v11 = v11 + 512;
        v13 = (uint64_t)((uint32_t)v2 << 5) * 9;
        do {
            v14 = v11 + v13;
            v15 = *(v256_u *)(v14 - 224);
            v16 = *(v256_u *)(v14 - 192);
            v17 = *(v256_u *)(v14 - 128);
            *(v256_u *)(v14 - 448) = *(v256_u *)(v14 - 160);
            *(v256_u *)(v14 - 480) = v16;
            *(v256_u *)(v14 - 512) = v15;
            *(v256_u *)(v14 - 416) = v17;
            *(v256_u *)(v14 - 384) = *(v256_u *)(v14 - 96);
            *(v256_u *)(v14 - 352) = *(v256_u *)(v14 - 64);
            *(v256_u *)(v14 - 340) = *(v256_u *)(v14 - 52);
            *(uint64_u *)(v14 - 304) = *(uint64_u *)(v14 - 16);
            *(uint64_u *)(v14 - 296) = *(uint64_u *)(v14 - 8);
            v18 = *(v256_u *)(v14 + 21);
            *(v256_u *)(v14 - 288) = *(v256_u *)v14;
            *(v256_u *)(v14 - 267) = v18;
            v13 = v13 + 288;
        } while (v12 - 288 != v13);
        v10 = a1->f0x44_32;
    }
    a1->f0x44_32 = (uint32_t)v10 - 1;
    return (uint64_t)v11;
}
