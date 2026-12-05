#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a1268.h"

void sub_1456a1268(void *a1, void *a2, uint32_t a3)
{
    uint128_t ymm9h;
    uint128_t ymm11h;
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    void *v7;
    uint64_t v14;
    v256_t v15, v16, v17, v18, v19;

    __unknown("unlifted vpermd",   a3,   0,   ymm9h,   0,   &v1,   &v2);
    __unknown("unlifted vpermd",   0,   1,   0,   ymm11h,   &v3,   &v4);
    v5 = v4;
    v6 = v3;
    v7 = a2 + 96;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 65;
    do {
        v15 = concat256_128(v6, v5);
        v16 = v_eq32x8(v15, concat256_128(v1, v2));
        v17 = v_add32x8(v15, concat256_128(v3, v4));
        v18 = or256(concat256_128(v9, v8), and256(*(v256_u *)v7, v16));
        v10 = v10 | (*(uint128_u *)(v7 + 32) & trunc128_256(v16));
        v19 = or256(concat256_128(v12, v11), and256(*(v256_u *)(v7 + 48), v16));
        v13 = v13 | (*(uint128_u *)(v7 + 80) & trunc128_256(v16));
        v5 = trunc128_256(v17);
        v6 = extract128_256(v17, 128);
        v7 = v7 + 96;
        v8 = trunc128_256(v18);
        v9 = extract128_256(v18, 128);
        v11 = trunc128_256(v19);
        v12 = extract128_256(v19, 128);
        v14 = v14 - 1;
    } while (v14 != 0);
    *(v256_u *)a1 = v18;
    *(uint128_u *)(a1 + 32) = v10;
    *(v256_u *)(a1 + 96) = v19;
    *(uint128_u *)(a1 + 128) = v13;
    return;
}
