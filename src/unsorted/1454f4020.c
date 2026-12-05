#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f4020.h"
#include "unsorted/140d7ba70.h"
#include "unsorted/14109a240.h"
#include "unsorted/1447a8bf0.h"

void sub_1454f4020(struct s_1454f4020_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t rax;
    struct s_1454f4020_32 *v1;
    uint64_t v2, v3, v6, v7, v9, v11, v15;
    void *v4, *v5, *v12;
    int64_t v8;
    uint32_t v10, v16, v18, v19;
    struct s_1454f4020_33 *v13, *v21;
    struct s_1454f4020_34 *v14;
    bool v17, v20;
    uint8_t local_38[8];

    *(uint64_u *)local_38 = rax;
    v1 = (struct s_1454f4020_32 *)a1->f0x12e8_64;
    for (;;) {
        if (v1 != NULL) {
            if (v1->f0x8_16 != 0 || v1->f0x4_32 < a2) goto continue_1454f4100;
        } else {
            v2 = a1->f0x1308_64;
            if (v2 == 0) break;
            v3 = a1->f0x1310_64;
            if (v2 == v3) break;
            v4 = (void *)a1->f0x1300_64;
            if (v4 == NULL) break;
            v5 = (void *)a1->f0x1330_64;
            v6 = a1->f0x1318_64;
            v7 = 0;
            v8 = 0;
            v9 = v2 - v3;
            for (;;) {
                if ((int32_t)v2 > (int32_t)v7) {
                    v10 = *(uint32_u *)(v5 + ((uint64_t)((uint32_t)v7 >> 5) << 2));
                    if ((v10 >> ((uint32_t)v7 & 0x1f)) & 1) {
                        v9 = v9 - 1;
                        v1 = v4 + (v8 >> 32) * v6;
                        if (v1->f0x8_16 == 0 && v1->f0x4_32 >= a2) break;
                        rbp = v10;
                    } else {
                        rbp = v10;
                    }
                }
                v7 = v7 + 1;
                if (v7 >= v2) {
                    rbp = 0;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
                }
                if ((uint8_t)rbp == 0) {
                    return;
                }
                v8 = v8 + 4294967296;
            }
        }
        v11 = (uint32_t)v1->f0xa_16 << 4;
        v12 = (void *)(a1->f0x12d0_64 + v11);
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) break;
        do {
            v14 = (struct s_1454f4020_34 *)v13->f0x8_64;
            if (v14->f0x8_16 != 0 || v14->f0x4_32 < a2) goto continue_1454f4169;
            v15 = a1->f0x12d0_64 + v11 + 8;
            v16 = *(uint32_u *)v15;
            v17 = v16 == 0;
            *(uint32_u *)v15 = v17 ? 1 : v16;
            if ((uint32_t)(v17 ? 0 : (uint64_t)v16) == 1) {
                v18 = 8;
                for (;;) {
                    *(uint32_u *)&local_38[4] = 0;
                    for (;;) {
                        if (*(uint32_u *)&local_38[4] >= v18) break;
                        *(uint32_u *)&local_38[4] = *(uint32_u *)&local_38[4] + 1;
                    }
                    v19 = *(uint32_u *)v15;
                    v20 = v19 == 0;
                    *(uint32_u *)v15 = v20 ? 1 : v19;
                    if ((uint32_t)(v20 ? 0 : (uint64_t)v19) != 1) break;
                    v18 = shl32(v18, (uint8_t)(v18 < 1024));
                }
            }
            if (*(uint16_u *)(v13->f0x8_64 + 8) == 0) {
                *(uint64_u *)v12 = v13->f0x10_64;
                *(uint32_u *)v15 = 0;
                sub_14109a240(a1, v13); return;
            }
            *(uint32_u *)v15 = 0;
        continue_1454f4169:
            v21 = (struct s_1454f4020_33 *)v13->f0x10_64;
            v12 = (void *)v13 + 16;
            v13 = v21;
        } while (v13 != NULL);
        break;
    continue_1454f4100:
        v1 = (struct s_1454f4020_32 *)v1->f0x18_64;
    }
    return;
}
