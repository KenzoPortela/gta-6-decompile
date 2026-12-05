#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145baa4c0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/142789f80.h"
#include "unsorted/145892090.h"

struct s_145baa4c0_0 *sub_145baa4c0(struct s_145baa4c0_0 *a1, struct s_145baa4c0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v10, *v11, *v13, *v15, *v17;
    uint32_t v2, v6, v9, v12, v16;
    v256_t v4, v14, v18;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = (void *)a1 + 8;
    *(uint128_u *)v1 = 0;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        sub_145892090(v1, v2);
        memcpy(a1->f0x10_64, v3, (uint64_t)v2 << 3);
        a1->f0xc_32 = v2;
    }
    v4 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 24) = v4;
    v5 = (void *)a1 + 80;
    *(uint128_t *)v5 = 0;
    v6 = a2->f0x54_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x58_64;
        sub_1418d8b20(v5, v6);
        memcpy(a1->f0x58_64, v7, (uint64_t)v6 << 2);
        a1->f0x54_32 = v6;
    }
    v8 = (void *)a1 + 96;
    *(uint128_t *)v8 = 0;
    v9 = a2->f0x64_32;
    if (v9 != 0) {
        v10 = (void *)a2->f0x68_64;
        sub_1418d8b20(v8, v9);
        memcpy(a1->f0x68_64, v10, (uint64_t)v9 << 2);
        a1->f0x64_32 = v9;
    }
    v11 = (void *)a1 + 112;
    *(uint128_t *)v11 = 0;
    v12 = a2->f0x74_32;
    if (v12 != 0) {
        v13 = (void *)a2->f0x78_64;
        sub_1418d8b20(v11, v12);
        memcpy(a1->f0x78_64, v13, (uint64_t)v12 << 2);
        a1->f0x74_32 = v12;
    }
    a1->f0xc0_64 = a2->f0xc0_64;
    v14 = *(v256_u *)((void *)a2 + 160);
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
    *(v256_u *)((void *)a1 + 160) = v14;
    v15 = (void *)a1 + 200;
    *(uint128_u *)v15 = 0;
    v16 = a2->f0xcc_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0xd0_64;
        sub_1427a3f40(v15, v16);
        memcpy(a1->f0xd0_64, v17, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
        a1->f0xcc_32 = v16;
    }
    v18 = *(v256_u *)((void *)a2 + 216);
    *(v256_u *)((void *)a1 + 236) = *(v256_u *)((void *)a2 + 236);
    *(v256_u *)((void *)a1 + 216) = v18;
    return a1;
}
