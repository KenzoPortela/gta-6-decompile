#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b69c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1410946d0.h"
#include "unsorted/144d9a260.h"

void sub_1416b69c0(struct s_1416b69c0_0 *a1, uint32_t a2)
{
    struct s_1416b69c0_32 *v1, *v3, *v9;
    uint32_t v2, v11, v14, v16, v18, v19;
    uint64_t v4, v7, v12, v20;
    struct s_1403b1570_0 *v5;
    struct s_1403b1570_1 *v6;
    void *v8, *v10, *v15;
    struct s_1416b69c0_34 *v13;
    struct s_1416b69c0_33 *v17;
    uint64_t local_60;

    v1 = (struct s_1416b69c0_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1416b69c0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)v1 + 16;
        v6 = (void *)v3 + 16;
        v7 = v4;
        do {
            if ((uint64_t)v5 != 16) {
                v8 = (void *)v6 - 16;
                *(uint128_u *)((void *)v5 - 16) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                *(uint128_u *)v5 = 0;
                sub_1403b1570(v5, v6);
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v9 = v3;
        for (;;) {
            v10 = (void *)v9->f0x18_64;
            v11 = v9->f0x14_32;
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v10 + v12 + 8);
                    if (v13 == NULL) goto continue_b15;
                    v14 = v13->f0x8_32;
                    v13->f0x8_32 = v14 - 1;
                    if (v14 != 1) goto continue_b15;
                    v15 = (void *)v13->f0x0_64;
                    local_60 = (uint64_t)v10;
                    VTCALL(v15, 1)(v13);
                    v16 = v13->f0xc_32;
                    v13->f0xc_32 = v16 - 1;
                    if (v16 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                continue_b15:
                    v12 = v12 + 16;
                } while ((uint64_t)v11 << 4 != v12);
                v10 = (void *)v9->f0x18_64;
            }
            v9->f0x14_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v9->f0x10_32 = 0;
            v9->f0x18_64 = 0;
            v17 = (struct s_1416b69c0_33 *)v9->f0x8_64;
            if (v17 != NULL) {
                v18 = v17->f0x8_32;
                v17->f0x8_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = v17->f0xc_32;
                    v17->f0xc_32 = v19 - 1;
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v9 = (void *)v9 + 32;
            if ((uint64_t)v9 == (uint64_t)v3 + v4) break;
        }
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
