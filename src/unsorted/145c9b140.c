#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9b140.h"
#include "unsorted/1400042c0.h"
#include "unsorted/141e07720.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

void sub_145c9b140(struct s_145c9b140_0 *a1)
{
    struct s_145c9b140_32 *v1, *v3;
    uint32_t v2, v11;
    uint64_t v4, v5, v7, v8, v9, v13, v15, v16;
    void *v6, *v10, *v12, *v14;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_145c9b140_32 *)sub_144d9c140(8, 2736);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_145c9b140_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 304;
        local_68 = (uint64_t)v1;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 == NULL) goto continue_b14;
            v7 = (uint64_t)v3 + 48 + v5;
            v8 = *(uint64_u *)(v7 + 8);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v6 + 15) & 0xfffffffffffffff0, ((uint64_t)v3 + v5 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v6 + 48) = *(uint64_u *)v7;
            *(uint64_u *)(v6 + 56) = v8;
            *(uint64_u *)(v6 + 64) = *(uint64_u *)(v7 + 16);
            v9 = *(uint64_u *)(v7 + 80);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v6 + 87) & 0xfffffffffffffff0, ((uint64_t)v3 + v5 + 87) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v6 + 120) = *(uint64_u *)(v7 + 72);
            *(uint64_u *)(v6 + 128) = v9;
            *(uint64_u *)(v6 + 136) = *(uint64_u *)(v7 + 88);
            v10 = v6 + 144;
            *(uint128_u *)v10 = 0;
            v11 = *(uint32_u *)(v7 + 100);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v7 + 104);
                local_60 = (uint64_t)v12;
                sub_141e07720(v10, v11);
                memcpy(*(uint64_u *)(v6 + 152), v12, (uint64_t)v11 << 3);
                *(uint32_u *)(v6 + 148) = v11;
            }
            *(uint32_u *)(v6 + 160) = *(uint32_u *)(v7 + 112);
            *(uint32_u *)(v6 + 164) = *(uint32_u *)(v7 + 116);
            *(uint16_u *)(v6 + 184) = *(uint16_u *)(v7 + 136);
            *(uint128_u *)(v6 + 168) = *(uint128_u *)(v7 + 120);
            v13 = *(uint64_u *)(v7 + 232);
            if (v13 != 0) {
                ((fn_t)v13)(((uint64_t)v6 + 207) & 0xfffffffffffffff0, ((uint64_t)v3 + v5 + 207) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v6 + 272) = *(uint64_u *)(v7 + 224);
            *(uint64_u *)(v6 + 280) = v13;
            *(uint64_u *)(v6 + 288) = *(uint64_u *)(v7 + 240);
            *(uint32_u *)(v6 + 296) = *(uint32_u *)(v7 + 248);
        continue_b14:
            v5 = v5 + 304;
        } while (v4 != v5);
        v14 = (void *)v3 + 207;
        do {
            v15 = v3->f0x120_64;
            if (v15 != 0) {
                ((fn_t)v15)((uint64_t)v14 & 0xfffffffffffffff0);
            }
            sub_14257f700(v3);
            v3 = (void *)v3 + 304;
            v14 = v14 + 304;
            v4 = v4 - 304;
        } while (v4 != 0);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 9;
    return;
}
