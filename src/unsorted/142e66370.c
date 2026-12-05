#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e66370.h"
#include "unsorted/141e49230.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142e66370(struct s_142e66370_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v8, *v12, *v13, *v15, *v16;
    uint64_t v3, v6, v11, v19;
    uint32_t v5, v18;
    v256_t v9, v10, v14, v17, v20, v21;

    v1 = *(uint16_u *)&g_14a4dc038;
    v2 = *(ptr_u *)&g_14a4dc030;
    if (v1 != *(uint16_u *)&g_14a4dc03a) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(16, v5 << 7);
        if (v1 != 0) {
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = v2 + v6;
                    *(uint32_u *)v7 = *(uint32_u *)v8;
                    *(uint64_u *)(v7 + 4) = *(uint64_u *)(v8 + 4);
                    *(uint64_u *)(v7 + 12) = *(uint64_u *)(v8 + 12);
                    *(uint64_u *)(v7 + 20) = *(uint64_u *)(v8 + 20);
                    v9 = *(v256_u *)(v8 + 28);
                    v10 = *(v256_u *)(v8 + 88);
                    *(v256_u *)(v7 + 60) = *(v256_u *)(v8 + 60);
                    *(v256_u *)(v7 + 28) = v9;
                    *(v256_u *)(v7 + 88) = v10;
                }
                v6 = v6 + 128;
            } while ((uint32_t)v1 << 7 != v6);
        }
        v11 = ((uint32_t)v1 << 7) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint32_u *)(v11 + 116) = 0;
        }
        *(uint32_u *)(v11 + 244) = 0;
        *(uint32_u *)(v11 + 372) = 0;
        *(uint32_u *)(v11 + 500) = 0;
        *(uint32_u *)(v11 + 628) = 0;
        *(uint32_u *)(v11 + 756) = 0;
        *(uint32_u *)(v11 + 884) = 0;
        *(uint32_u *)(v11 + 1012) = 0;
        *(uint32_u *)(v11 + 1140) = 0;
        *(uint32_u *)(v11 + 1268) = 0;
        *(uint32_u *)(v11 + 1396) = 0;
        *(uint32_u *)(v11 + 1524) = 0;
        *(uint32_u *)(v11 + 1652) = 0;
        *(uint32_u *)(v11 + 1780) = 0;
        *(uint32_u *)(v11 + 1908) = 0;
        *(uint32_u *)(v11 + 2036) = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_14a4dc03a = v5;
        *(ptr_u *)&g_14a4dc030 = v4;
        v3 = *(uint16_u *)&g_14a4dc038;
    }
    *(uint16_u *)&g_14a4dc038 = v3 + 1;
    v12 = v4 + ((uint32_t)(uint16_t)v3 << 7);
    *(uint32_u *)v12 = a1->f0x0_32;
    *(uint64_u *)(v12 + 4) = a1->f0x4_64;
    *(uint64_u *)(v12 + 12) = a1->f0xc_64;
    *(uint64_u *)(v12 + 20) = a1->f0x14_64;
    v13 = (void *)a1 + 28;
    v14 = *(v256_u *)v13;
    v15 = (void *)a1 + 60;
    v16 = (void *)a1 + 88;
    v17 = *(v256_u *)v16;
    *(v256_u *)(v12 + 60) = *(v256_u *)v15;
    *(v256_u *)(v12 + 28) = v14;
    *(v256_u *)(v12 + 88) = v17;
    v18 = *(uint32_u *)&g_14a4bc024;
    v19 = (uint64_t)v18 << 7;
    *(uint32_u *)&g_14a4bc024 = v18 + 1;
    *(uint32_u *)(g_14a4bc0a4 + v19) = 0;
    *(uint32_u *)(g_14a4bc030 + v19) = a1->f0x0_32;
    *(uint64_u *)(g_14a4bc034 + v19) = a1->f0x4_64;
    *(uint64_u *)(g_14a4bc03c + v19) = a1->f0xc_64;
    *(uint64_u *)(g_14a4bc044 + v19) = a1->f0x14_64;
    v20 = *(v256_u *)v13;
    v21 = *(v256_u *)v16;
    *(v256_u *)(g_14a4bc06c + v19) = *(v256_u *)v15;
    *(v256_u *)(g_14a4bc04c + v19) = v20;
    *(v256_u *)(g_14a4bc088 + v19) = v21;
    return (uint64_t)&g_14a4bc010;
}

void sub_142e665b0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v7;
    uint32_t v5;
    int32_t v6;

    v1 = *(uint16_u *)&g_14a4dc038;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a4dc030;
    v3 = 156;
    v4 = 0;
    while ((v5 = *(uint32_u *)(v2 + v3 - 40), ((v5 != 0) & (v5 == a1)) == 0)) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = v3 + 128;
    }
    v6 = (uint32_t)v1 - 1;
    for (;;) {
        if (v6 <= (int32_t)v4) break;
        v7 = *(uint64_u *)&g_14a4dc030 + v3;
        *(uint32_u *)(v7 - 156) = *(uint32_u *)(v7 - 28);
        *(uint128_u *)(v7 - 152) = *(uint128_u *)(v7 - 24);
        *(uint64_u *)(v7 - 136) = *(uint64_u *)(v7 - 8);
        *(v256_u *)(v7 - 68) = *(v256_u *)(v7 + 60);
        *(v256_u *)(v7 - 96) = *(v256_u *)(v7 + 32);
        *(v256_u *)(v7 - 128) = *(v256_u *)v7;
        v6 = (uint32_t)*(uint16_u *)&g_14a4dc038 - 1;
        v4 = (uint32_t)v4 + 1;
        v3 = v3 + 128;
    }
    *(uint16_u *)&g_14a4dc038 = v6;
    return;
}

void sub_142e66680(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a4dc030;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a4dc030 = 0;
    *(uint32_u *)&g_14a4dc038 = 0;
    return;
}
