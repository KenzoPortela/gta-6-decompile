#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438284d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141490ec0.h"
#include "unsorted/144d9a260.h"

void sub_1438284d0(struct s_1438284d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v9, *v10, *v12, *v14, *v15, *v16, *v18, *v21, *v23, *v25, *v27;
    uint32_t v2, v11, v17, v22;
    uint64_t v4, v6, v8, v13, v19, v24, v26;
    struct s_1438284d0_32 *v5, *v20;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 < 9) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 120);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 0xffffffffffffff88;
        local_6c = a2;
        local_50 = (uint64_t)a1;
        local_60 = v2;
        local_58 = (uint64_t)v1;
        local_48 = v4;
        v5 = v1 + 64;
        v6 = 64;
        for (;;) {
            if ((uint64_t)v5 == 64) goto continue_b18;
            v7 = (void *)v5 - 32;
            *(ptr_u *)((void *)v5 - 64) = (void *)&g_146546908;
            v8 = (uint64_t)v3 + 8 + v6;
            *(uint32_u *)((void *)v5 - 56) = *(uint32_u *)(v8 - 64);
            *(uint16_u *)((void *)v5 - 52) = *(uint16_u *)(v8 - 60);
            v9 = (void *)v5 - 40;
            *(ptr_u *)v9 = v7;
            v10 = (void *)v5 - 48;
            *(uint64_u *)v10 = 4;
            v11 = *(uint32_u *)(v8 - 52);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v8 - 48);
                v13 = (uint64_t)v11 << 2;
                if (v11 >= 5) {
                    v14 = (void *)sub_144d9c140(4, v13);
                    if (v14 == NULL) {
                        v14 = v7;
                    }
                    *(ptr_u *)v9 = v14;
                    *(uint32_u *)v10 = v11;
                    v7 = v14;
                }
                memcpy(v7, v12, v13);
                *(uint32_u *)((void *)v5 - 44) = v11;
            }
            v15 = (void *)v5 - 8;
            *(ptr_u *)v15 = v5;
            v16 = (void *)v5 - 16;
            *(uint64_u *)v16 = 4;
            v17 = *(uint32_u *)(v8 - 20);
            if (v17 != 0) {
                v18 = *(ptr_u *)(v8 - 16);
                v19 = (uint64_t)v17 << 1;
                if (v17 > 4) {
                    v20 = (struct s_1438284d0_32 *)sub_144d9c140(2, v19);
                    if (v20 == NULL) {
                        v20 = v5;
                    }
                    *(ptr_u *)v15 = v20;
                    *(uint32_u *)v16 = v17;
                } else {
                    v20 = v5;
                }
                memcpy(v20, v18, v19);
                *(uint32_u *)((void *)v5 - 12) = v17;
            }
            v21 = (void *)v5 + 24;
            v5->f0x10_64 = (uint64_t)v21;
            v5->f0x8_64 = 4;
            v22 = *(uint32_u *)(v8 + 4);
            if (v22 != 0) {
                v23 = *(ptr_u *)(v8 + 8);
                v24 = (uint64_t)v22 << 1;
                if (v22 > 4) {
                    local_68 = (uint64_t)v21;
                    v25 = (void *)sub_144d9c140(2, v24);
                    if (v25 == NULL) {
                        v25 = v21;
                    }
                    v5->f0x10_64 = (uint64_t)v25;
                    v5->f0x8_32 = v22;
                    v21 = v25;
                }
                memcpy(v21, v23, v24);
                v5->f0xc_32 = v22;
            }
            v5->f0x30_64 = *(uint64_u *)(v8 + 40);
            *(uint128_u *)((void *)v5 + 32) = *(uint128_u *)(v8 + 24);
        continue_b18:
            if (v4 + v6 != -56) {
                v5 = (void *)v5 + 120;
                v6 = v6 + 120;
            } else {
                break;
            }
        }
        v26 = (uint64_t)v2 * 120;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 120;
            v26 = v26 - 120;
        } while (v26 != 0);
    }
    v27 = (void *)a1->f0x8_64;
    if (((v27 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v27)) == 0) {
        sub_144d9c130(v27);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
