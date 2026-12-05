#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bdad70.h"
#include "unsorted/14001ae10.h"

void sub_143bdad70(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v8, v13;
    struct s_143bdad70_32 *v2, *v4, *v6;
    uint64_t v7, v9, v10, v11, v12, v14, v15;
    void *v16;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 8;
    v3 = a2 > 32 ? a2 : 32;
    *(uint32_u *)a1 = v3;
    v4 = v2;
    v5 = v3;
    do {
        v4->f0x0_64 = 0xffffffffffffffff;
        v4->f0x8_32 = 0xffffffff;
        v4 = (void *)v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (v1 == 0) {
        return;
    }
    v6 = v2;
    do {
        v7 = v6->f0x0_64;
        v8 = v6->f0x8_32;
        if (((v8 != -1) & (v7 != -1)) != 1) goto continue_b10;
        v9 = (uint64_t)v8 * 0xff51afd7ed558ccd;
        v10 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
        v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v12 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v13 = *(uint32_u *)a1 - 1;
        v14 = ((uint32_t)v11 ^ (uint32_t)v12 ^ (uint32_t)((v12 ^ v11) >> 33)) & v13;
        for (;;) {
            v15 = v14 << 4;
            v16 = (void *)v2 + v15;
            if (*(uint64_u *)v16 == -1 || *(uint32_u *)(v16 + 8) == -1) break;
            v14 = v13 & (uint32_t)((v15 + ((uint64_t)a1 + 24) - (uint64_t)v2) >> 4);
        }
        *(uint128_u *)v16 = *(uint128_u *)v6;
        v6->f0x0_64 = 0xffffffffffffffff;
        v6->f0x8_32 = 0xffffffff;
    continue_b10:
        v6 = (void *)v6 + 16;
    } while ((uint64_t)v6 != (uint64_t)a1 + ((uint64_t)v1 << 4) + 8);
    return;
}
