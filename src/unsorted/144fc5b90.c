#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc5b90.h"
#include "unsorted/140007210.h"

void class_146719230__vf63(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_144fc5b90_32 *v1;
    uint16_t v2, v11;
    struct s_144fc5b90_33 *v3, *v5, *v12, *v14;
    uint64_t v4, v6, v13, v15, v18;
    void *v7, *v9, *v16, *v19;
    uint32_t v8, v17;
    struct s_144fc5b90_34 *v10, *v20;

    v1 = (struct s_144fc5b90_32 *)VCALL(a3, 1)(a3);
    if (a2 != 0) {
        for (;;) {
            v2 = v1->f0x60_16;
            if (v2 == 0) goto continue_b8;
            v3 = (struct s_144fc5b90_33 *)v1->f0x58_64;
            v4 = v2;
            v5 = v3;
            do {
                v6 = v4 >> 1;
                v7 = (void *)v5 + (v6 << 4);
                v8 = *(uint32_u *)v7;
                v4 = v8 > 0xa5434113 ? v6 : ~v6 + v4;
                v5 = (struct s_144fc5b90_33 *)(v8 < 0xa5434114 ? (uint64_t)v7 + 16 : (uint64_t)v5);
            } while ((int64_t)v4 > 0);
            v9 = (void *)v3 + ((uint32_t)v2 << 4);
            if (v5 == v9 || v5->f0x0_32 != 0xa5434114) goto continue_b8;
            v10 = (struct s_144fc5b90_34 *)v5->f0x8_64;
            if (v10 != NULL) {
                ((fn_t)v10->f0x8_64)(a2, v9, v4, v6);
            }
        continue_b8:
            v1 = (struct s_144fc5b90_32 *)v1->f0x8_64;
            if (v1 == NULL) {
                return;
            }
        }
    }
    do {
        v11 = v1->f0x60_16;
        if (v11 == 0) goto continue_b17;
        v12 = (struct s_144fc5b90_33 *)v1->f0x58_64;
        v13 = v11;
        v14 = v12;
        do {
            v15 = v13 >> 1;
            v16 = (void *)v14 + (v15 << 4);
            v17 = *(uint32_u *)v16;
            v13 = v17 > 0xa5434113 ? v15 : ~v15 + v13;
            v14 = (struct s_144fc5b90_33 *)(v17 < 0xa5434114 ? (uint64_t)v16 + 16 : (uint64_t)v14);
        } while ((int64_t)v13 > 0);
        v18 = (uint32_t)v11 << 4;
        v19 = (void *)v12 + v18;
        if (v14 == v19 || v14->f0x0_32 != 0xa5434114) goto continue_b17;
        v20 = (struct s_144fc5b90_34 *)v14->f0x8_64;
        if (v20 != NULL) {
            ((fn_t)v20->f0x8_64)(v18, v19, v13, v15);
        }
    continue_b17:
        v1 = (struct s_144fc5b90_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return;
}
