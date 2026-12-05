#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a98260.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/142789f80.h"
#include "unsorted/145892090.h"

struct s_141a98260_0 *sub_141a98260(struct s_141a98260_0 *a1, struct s_141a98260_1 *a2)
{
    v256_t v1, v2, v5, v12, v15;
    uint32_t v3, v6, v8, v10, v13;
    void *v4, *v7, *v9, *v11, *v14;

    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 == a1) {
        v1 = *(v256_u *)((void *)a2 + 24);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)a1 + 24) = v1;
        v2 = *(v256_u *)((void *)a2 + 160);
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
        *(v256_u *)((void *)a1 + 160) = v2;
        a1->f0xc0_64 = a2->f0xc0_64;
    } else {
        a1->f0xc_32 = 0;
        v3 = a2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x10_64;
            sub_145892090((void *)a1 + 8, v3);
            memcpy(a1->f0x10_64, v4, (uint64_t)v3 << 3);
            a1->f0xc_32 = v3;
        }
        v5 = *(v256_u *)((void *)a2 + 24);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)a1 + 24) = v5;
        a1->f0x54_32 = 0;
        v6 = a2->f0x54_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x58_64;
            sub_1418d8b20((void *)a1 + 80, v6);
            memcpy(a1->f0x58_64, v7, (uint64_t)v6 << 2);
            a1->f0x54_32 = v6;
        }
        a1->f0x64_32 = 0;
        v8 = a2->f0x64_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0x68_64;
            sub_1418d8b20((void *)a1 + 96, v8);
            memcpy(a1->f0x68_64, v9, (uint64_t)v8 << 2);
            a1->f0x64_32 = v8;
        }
        a1->f0x74_32 = 0;
        v10 = a2->f0x74_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x78_64;
            sub_1418d8b20((void *)a1 + 112, v10);
            memcpy(a1->f0x78_64, v11, (uint64_t)v10 << 2);
            a1->f0x74_32 = v10;
        }
        a1->f0xc0_64 = a2->f0xc0_64;
        v12 = *(v256_u *)((void *)a2 + 128);
        *(v256_u *)((void *)a1 + 160) = *(v256_u *)((void *)a2 + 160);
        *(v256_u *)((void *)a1 + 128) = v12;
        a1->f0xcc_32 = 0;
        v13 = a2->f0xcc_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0xd0_64;
            sub_1427a3f40((void *)a1 + 200, v13);
            memcpy(a1->f0xd0_64, v14, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
            a1->f0xcc_32 = v13;
        }
    }
    v15 = *(v256_u *)((void *)a2 + 216);
    *(v256_u *)((void *)a1 + 236) = *(v256_u *)((void *)a2 + 236);
    *(v256_u *)((void *)a1 + 216) = v15;
    return a1;
}
