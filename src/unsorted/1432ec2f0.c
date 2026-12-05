#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ec2f0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/1432c0ff0.h"
#include "unsorted/1432e88f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd8e70.h"

void sub_1432ec2f0(struct s_1432ec2f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v3, v5, v8, v10, v12, v21, v23, v24;
    void *v2, *v4, *v9, *v13, *v18;
    struct s_1432ec2f0_32 *v6;
    uint64_t v7, v11, v14, v15, v16, v17, v25;
    struct s_1432ec2f0_33 *v19;
    uint8_t v20;
    struct s_1432ec2f0_34 *v22;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];

    local_98 = a4;
    local_a8 = a3;
    local_a0 = a2;
    sub_144fd9dd0(&local_78, sub_14023cb90());
    v1 = *(uint32_u *)&g_1485666dc;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    }
    sub_144fd9d80(local_78);
    v3 = *(uint32_u *)&g_1485666dc;
    if (v3 == 0) {
        v4 = v2;
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_1485666e0;
        local_88 = (uint64_t)a1;
        local_90 = (uint64_t)v6 + (uint64_t)v3 * 24;
        v5 = 0;
        v7 = v1;
        v4 = v2;
        do {
            v8 = a1->f0x8_32;
            local_80 = (uint64_t)v6;
            if (v8 == 0) goto continue_b22;
            v9 = (void *)a1->f0x0_64;
            v10 = v6->f0x0_32;
            v11 = 0;
            while (*(uint32_u *)(v9 + v11) != v10) {
                v11 = v11 + 4;
                if ((uint64_t)v8 << 2 == v11) goto continue_b22;
            }
            v12 = v6->f0xc_32;
            if (v12 == 0) {
                v4 = v2;
            } else {
                v13 = (void *)v6->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                local_b0 = v14;
                v15 = 0;
                do {
                    v16 = *(uint64_u *)(v13 + v15);
                    v17 = v5;
                    if (v5 == (uint32_t)v7) {
                        v7 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                        v18 = (void *)sub_144d9c140(8, v7 << 3);
                        if (v5 != 0) {
                            memcpy(v18, v2, v17 << 3);
                        }
                        if (v2 != NULL) {
                            sub_144d9c130(v2);
                        }
                        v2 = v18;
                        v14 = local_b0;
                    }
                    v5 = v5 + 1;
                    v15 = v15 + 8;
                    *(uint64_u *)(v2 + (v17 << 3)) = v16;
                } while (v14 != v15);
                v4 = v2;
            }
        continue_b22:
            a1 = (struct s_1432ec2f0_0 *)local_88;
            v6 = (struct s_1432ec2f0_32 *)(local_80 + 24);
        } while ((uint64_t)v6 != local_90);
    }
    v19 = (struct s_1432ec2f0_33 *)local_a8;
    v20 = a6;
    v21 = v19->f0x8_32;
    *(uint64_u *)local_50 = v19->f0x0_64;
    *(uint32_u *)&local_50[8] = v21;
    v22 = (struct s_1432ec2f0_34 *)local_a0;
    v23 = v22->f0x8_32;
    *(uint64_u *)local_60 = v22->f0x0_64;
    *(uint32_u *)&local_60[8] = v23;
    v24 = a1->f0x8_32;
    v25 = local_98;
    *(uint64_u *)local_70 = a1->f0x0_64;
    *(uint32_u *)&local_70[8] = v24;
    sub_1432e88f0(v5, v4, local_70, local_60, local_50, v25, a5, 1, 0, v20);
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return;
}
