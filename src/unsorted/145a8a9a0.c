#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8a9a0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140b82a20.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145a8abe0.h"

void sub_145a8a9a0(struct s_145a8a9a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v12, v13, v14, v15, v18, v19, v20, v21, v22;
    void *v2;
    uint64_t v4, v8, v9;
    v256_t v5, v6, v16, v17, v23;
    uint128_t v7, v10, v11;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = a1->f0x60_32;
        v4 = a1->f0x68_32;
        v5 = zext256_32(v1 - 1);
        v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = u128(0x300000002, 0x100000000);
        v8 = 0;
        v9 = *(uint32_u *)&g_14a943768 + 1750;
        v10 = u128(0x700000006, 0x500000004);
        do {
            v11 = v_eq32x4(v7, v_umin32x4(v7, trunc128_256(v6)));
            if (((uint8_t)v11 & 1) != 0) {
                v12 = v4 + v8;
                *(uint32_u *)(v2 + (uint64_t)(v12 - (v12 < v3 ? 0 : v3)) * 160 + 40) = v9 - 1750;
            }
            if (((uint8_t)(v11 >> 32) & 1) != 0) {
                v13 = v4 + v8 + 1;
                *(uint32_u *)(v2 + (uint64_t)(v13 - (v13 < v3 ? 0 : v3)) * 160 + 40) = v9 - 1500;
            }
            if (((uint8_t)(v11 >> 64) & 1) != 0) {
                v14 = v4 + v8 + 2;
                *(uint32_u *)(v2 + (uint64_t)(v14 - (v14 < v3 ? 0 : v3)) * 160 + 40) = v9 - 1250;
            }
            if (((uint8_t)(v11 >> 96) & 1) != 0) {
                v15 = v4 + v8 + 3;
                *(uint32_u *)(v2 + (uint64_t)(v15 - (v15 < v3 ? 0 : v3)) * 160 + 40) = v9 - 1000;
            }
            v16 = concat256_128(v10, v7);
            v17 = v_eq32x8(v16, v_umin32x8(v16, v6));
            if ((extract8_256(v17, 128) & 1) != 0) {
                v18 = v4 + v8 + 4;
                *(uint32_u *)(v2 + (uint64_t)(v18 - (v18 < v3 ? 0 : v3)) * 160 + 40) = v9 - 750;
            }
            if ((extract8_256(v17, 160) & 1) != 0) {
                v19 = v4 + v8 + 5;
                *(uint32_u *)(v2 + (uint64_t)(v19 - (v19 < v3 ? 0 : v3)) * 160 + 40) = v9 - 500;
            }
            if ((extract8_256(v17, 192) & 1) != 0) {
                v20 = v4 + v8 + 6;
                *(uint32_u *)(v2 + (uint64_t)(v20 - (v20 < v3 ? 0 : v3)) * 160 + 40) = v9 - 250;
            }
            if ((extract8_256(v17, 224) & 1) != 0) {
                v21 = v4 + v8 + 7;
                *(uint32_u *)(v2 + (uint64_t)(v21 - (v21 < v3 ? 0 : v3)) * 160 + 40) = v9;
            }
            v22 = (uint32_t)v8 + 8;
            v23 = v_add32x8(v16, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v7 = trunc128_256(v23);
            v8 = v22;
            v9 = (uint32_t)v9 + 2000;
            v10 = extract128_256(v23, 128);
        } while (((v1 + 7) & 0xfffffff8) != v22);
    }
    a1->f0x164_8 = a1->f0x164_8 & 0xfe;
    sub_145302dc0((void *)a1 + 232, 0);
    sub_145a8abe0(a1, a2); return;
}
