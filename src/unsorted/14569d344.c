#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569d344.h"

void sub_14569d344(void *a1, void *a2, uint32_t a3)
{
    uint128_t ymm7h;
    uint128_t ymm9h;
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    void *v7;
    uint64_t v14;
    v256_t v15, v16, v17, v18, v19, v20;

    __unknown("unlifted vpermd",   a3,   0,   ymm7h,   0,   &v1,   &v2);
    __unknown("unlifted vpermd",   0,   1,   0,   ymm9h,   &v3,   &v4);
    v5 = v4;
    v6 = v3;
    v7 = a2 + 200;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 32;
    do {
        v15 = concat256_128(v6, v5);
        v16 = v_eq32x8(v15, concat256_128(v1, v2));
        v17 = v_add32x8(v15, concat256_128(v3, v4));
        v18 = or256(concat256_128(v9, v8), and256(*(v256_u *)v7, v16));
        v19 = or256(concat256_128(v11, v10), and256(*(v256_u *)(v7 + 64), v16));
        v20 = or256(concat256_128(v13, v12), and256(*(v256_u *)(v7 + 128), v16));
        v5 = trunc128_256(v17);
        v6 = extract128_256(v17, 128);
        v7 = v7 + 200;
        v8 = trunc128_256(v18);
        v9 = extract128_256(v18, 128);
        v10 = trunc128_256(v19);
        v11 = extract128_256(v19, 128);
        v12 = trunc128_256(v20);
        v13 = extract128_256(v20, 128);
        v14 = v14 - 1;
    } while (v14 != 0);
    *(v256_u *)a1 = v18;
    *(v256_u *)(a1 + 64) = v19;
    *(v256_u *)(a1 + 128) = v20;
    return;
}
