#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccc130.h"
#include "unsorted/140007b80.h"
#include "unsorted/140065fb0.h"
#include "unsorted/1401808c0.h"

uint64_t sub_143ccc130(uint8_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10, *v13;
    struct s_143ccc130_34 *v2;
    struct s_143ccc130_32 *v3;
    uint32_t v4, v11, v12, v15, v18;
    struct s_143ccc130_33 *v5, *v7;
    uint16_t v6;
    uint64_t v8, v9, v14, v16, v17;

    v1 = (void *)a5;
    v2 = (struct s_143ccc130_34 *)a6;
    v3 = (struct s_143ccc130_32 *)sub_140065fb0(a1, a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    do {
        v4 = *(uint32_u *)v1;
        if (v4 != 0) {
            v5 = (struct s_143ccc130_33 *)(uint64_t)v4;
        } else {
            v5 = (struct s_143ccc130_33 *)(uint64_t)v3->f0x18_32;
        }
        *(uint32_u *)v1 = (uint32_t)(uint64_t)v5;
        v6 = v3->f0x38_16;
        if (v6 != 0) {
            v7 = (struct s_143ccc130_33 *)v3->f0x30_64;
            v8 = v6;
            v5 = v7;
            do {
                v9 = v8 >> 1;
                v10 = (void *)v5 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)v10;
                v8 = v11 > 0xe0e2074b ? v9 : ~v9 + v8;
                v5 = (struct s_143ccc130_33 *)(v11 < 0xe0e2074c ? (uint64_t)v10 + 24 : (uint64_t)v5);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v5 != (uint64_t)v7 + (uint64_t)v6 * 24 && v5->f0x0_32 == 0xe0e2074c) {
                v12 = v5->f0xc_32;
                if (v12 != 0) {
                    v13 = (void *)v5->f0x10_64;
                    v14 = 0;
                    do {
                        v15 = *(uint32_u *)(v13 + v14);
                        if (v15 == 0xd7fa2e74) {
                            *(uint8_t *)a4 = 1;
                        } else {
                            if (v15 == 0x90276800) {
                                *(uint8_t *)a3 = 1;
                                return (uint64_t)a3;
                            }
                            v16 = v2->f0x0_64;
                            v17 = v2->f0x8_64;
                            if (v16 == 0) {
                                v5 = (struct s_143ccc130_33 *)((fn_t)v17)(v15);
                            } else {
                                v5 = (struct s_143ccc130_33 *)((fn_t)v17)(v16, v15);
                            }
                        }
                        v14 = v14 + 4;
                    } while ((uint64_t)v12 << 2 != v14);
                }
            }
        }
        v18 = v3->f0x4_32;
        if (v18 == 0) {
            return (uint64_t)v5;
        }
        v3 = (struct s_143ccc130_32 *)sub_140065fb0(a1, v18);
    } while (v3 != NULL);
    return (uint64_t)v3;
}
