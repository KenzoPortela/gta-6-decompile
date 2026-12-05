#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455af1e0.h"

uint128_t sub_1455af1e0(void *a1, void *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10, *v11;
    uint128_t v2, v4, v6, v12;

    v1 = a1 + 16;
    v2 = *(uint128_t *)v1;
    v3 = a1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 48;
    v6 = *(uint128_t *)v5;
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    *(uint128_t *)v1 = v_fmul32x4(v2, *(uint128_u *)(a2 + 16));
    *(uint128_t *)v3 = v_fmul32x4(v4, *(uint128_u *)(a2 + 32));
    *(uint128_t *)v5 = v_fmul32x4(v6, *(uint128_u *)(a2 + 48));
    v7 = a1 + 64;
    *(uint128_t *)v7 = v_fmul32x4(*(uint128_t *)v7, *(uint128_u *)(a2 + 64));
    v8 = a1 + 80;
    *(uint128_t *)v8 = v_fmul32x4(*(uint128_t *)v8, *(uint128_u *)(a2 + 80));
    v9 = a1 + 96;
    *(uint128_t *)v9 = v_fmul32x4(*(uint128_t *)v9, *(uint128_u *)(a2 + 96));
    v10 = a1 + 112;
    *(uint128_t *)v10 = v_fmul32x4(*(uint128_t *)v10, *(uint128_u *)(a2 + 112));
    v11 = a1 + 128;
    v12 = v_fmul32x4(*(uint128_t *)v11, *(uint128_u *)(a2 + 128));
    *(uint128_t *)v11 = v12;
    return v12;
}
