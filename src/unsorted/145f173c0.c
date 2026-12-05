#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f173c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400955c0.h"
#include "unsorted/142065370.h"
#include "unsorted/145033d30.h"
#include "unsorted/14507cd50.h"
#include "unsorted/145208280.h"

int32_t sub_145f173c0(struct s_145f173c0_0 *a1, struct s_145f173c0_1 *a2)
{
    uint32_t v1, v11, v16;
    uint8_t v2, v8, v15;
    struct s_145f173c0_33 *v3, *v7, *v9;
    int64_t v4;
    uint16_t v5, v13, v17, v19;
    struct s_145f173c0_35 *v6;
    struct s_145f173c0_34 *v10;
    void *v12, *v14, *v18;
    struct s_145f173c0_32 *v20;
    uint16_t local_4c;
    uint16_t local_4a;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = *(uint32_u *)(a1->f0x28_64 + 4);
    a1->f0x8_16 = a1->f0x8_16 + 1;
    local_4a = v1 - 1;
    v2 = a2->f0x5a_8;
    v3 = (struct s_145f173c0_33 *)a2->f0x0_64;
    if (((v3 == NULL) | (v2 > 2)) != 0) {
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)local_48 = &local_4c;
        local_4c = 0;
        *(ptr_u *)&local_38[8] = &local_4a;
        *(ptr_u *)&local_48[8] = local_38;
        if (v2 >= 3) {
            if (v2 == 3) {
                sub_145209a80(local_48, v3);
                return 0;
            }
            if ((int32_t)v3->f0x24_32 < 1) {
                return 0;
            }
            v4 = 0;
            do {
                v5 = *(uint16_u *)(v3->f0x28_64 + (v4 << 1));
                v6 = (struct s_145f173c0_35 *)sub_145033d30();
                sub_145209a80(local_48, sub_14507deb0(*(uint64_u *)(v6->f0x8_64 + v5 * v6->f0x14_32 + 56)));
                v4 = v4 + 1;
            } while (v4 < (int32_t)v3->f0x24_32);
            return 0;
        }
    } else {
        v7 = (struct s_145f173c0_33 *)a2->f0x8_64;
        if (v7 == NULL) {
            local_4c = 0;
        } else {
            v8 = a2->f0x18_8 & 0xfc;
            a2->f0x18_8 = v8;
            if ((v3->f0x1c_8 & 8) != 0) {
                v9 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
            } else {
                v9 = v3;
            }
            if ((v7->f0x1c_8 & 8) != 0) {
                v7 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x38_64 + 168) + 128);
            }
            v10 = (struct s_145f173c0_34 *)a1->f0x20_64;
            v11 = v9->f0x10_32;
            v12 = (void *)v10->f0x8_64;
            v13 = *(uint16_u *)(v12 + ((uint64_t)(uint16_t)v11 << 1));
            if (v13 < (uint16_t)v10->f0x14_32 && *(uint32_u *)(v10->f0x18_64 + ((uint64_t)v13 << 2)) == v11) {
                v14 = (void *)(v10->f0x30_64 + ((uint64_t)v13 << 1));
                if (*(uint16_u *)v14 == v7->f0x10_16) {
                    v15 = 2;
                    goto L_b20;
                }
            }
            v16 = v7->f0x10_32;
            v17 = *(uint16_u *)(v12 + ((uint64_t)(uint16_t)v16 << 1));
            if (v17 >= (uint16_t)v10->f0x14_32) {
                local_4c = 0;
                goto L_b7;
            }
            if (*(uint32_u *)(v10->f0x18_64 + ((uint64_t)v17 << 2)) != v16) {
                local_4c = 0;
                goto L_b7;
            }
            v18 = (void *)v10->f0x30_64;
            v14 = v18 + ((uint64_t)v17 << 1);
            if (*(uint16_u *)v14 != (uint16_t)v11) {
                local_4c = 0;
                goto L_b7;
            }
            v15 = 1;
        L_b20:
            a2->f0x18_8 = v8 | v15;
            v19 = *(uint16_u *)v14;
            local_4c = v19;
            if (v19 != 0) {
                v20 = (struct s_145f173c0_32 *)a1->f0x28_64;
                *(uint16_u *)(v20->f0x8_64 + ((uint64_t)(v20->f0x4_32 - 1) << 1)) = v19;
            }
        }
    L_b7:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)local_48 = &local_4c;
        *(ptr_u *)&local_38[8] = &local_4a;
        *(ptr_u *)&local_48[8] = local_38;
    }
    sub_145209a80(local_48, v3);
    v3 = (struct s_145f173c0_33 *)a2->f0x8_64;
    sub_145209a80(local_48, v3);
    return 0;
}
