#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f6e40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14087b130.h"
#include "unsorted/14135b870.h"

int8_t sub_1431f6e40(struct s_1431f6e40_0 *a1, struct s_1431f6e40_1 *a2, struct s_1431f6e40_2 *a3, uint64_t a4)
{
    uint32_t v1, v4, v6, v9, v11, v13, v15, v18, v19, v22;
    uint8_t v2, v20;
    void *v3, *v10, *v14;
    uint64_t v5, v12;
    struct s_1431f6e40_32 *v7;
    uint16_t v8;
    struct s_1431f6e40_33 *v16;
    struct s_1431f6e40_35 *v17;
    struct s_1431f6e40_34 *v21;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a3->f0x0_64;
        v4 = ~(uint32_t)a4;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            if (sub_14135b870(a2->f0x0_64, a2->f0x8_32, v6) != 0) goto continue_b5;
            v7 = (struct s_1431f6e40_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v6, 1);
            v8 = v7->f0x6_16;
            v7->f0x6_16 = v8 & (uint16_t)(v4 | 0xf800);
            if ((uint16_t)(v4 & 0x7ff & v8) < (uint16_t)a4) {
                v7->f0x8_8 = v7->f0x8_8 | 2;
                v2 = 1;
            }
        continue_b5:
            v5 = v5 + 16;
        } while ((uint64_t)v1 << 4 != v5);
    }
    v9 = a2->f0x8_32;
    if (v9 == 0) {
        return v2 & 1;
    }
    v10 = (void *)a2->f0x0_64;
    v11 = (uint32_t)a4 & 0x7ff;
    v12 = 0;
    v13 = a4;
    do {
        v14 = v10 + v12;
        v15 = *(uint32_u *)v14;
        v16 = (struct s_1431f6e40_33 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v15, 1);
        if (v16 == NULL) {
            v17 = (struct s_1431f6e40_35 *)sub_14087c1f0(a1, v15, 1);
            v17->f0x8_8 = v17->f0x8_8 | 2;
            v17->f0x6_16 = v17->f0x6_16 | (uint16_t)v11;
            v2 = 1;
        } else {
            v18 = v16->f0x6_16;
            v19 = v18 & 0x7ff;
            v20 = (((uint16_t)v19 & (uint16_t)v13) != 0) | ((uint16_t)v19 < (uint16_t)v13);
            if (*(uint32_u *)(v14 + 8) == -1) {
                v21 = (struct s_1431f6e40_34 *)sub_14135b870(a3->f0x0_64, a3->f0x8_32, v15);
                v13 = v13;
                if (v21 != NULL && v15 == v21->f0x0_32 && *(uint32_u *)(v14 + 4) == v21->f0x4_32) {
                    v22 = v21->f0x8_32;
                    if (((v22 == -1) & v20) == 1) {
                        v16->f0x8_8 = v16->f0x8_8 | 8;
                        goto continue_b16;
                    }
                    if (v22 == -1) goto continue_b16;
                    v21 = (struct s_1431f6e40_34 *)(uint64_t)v22;
                }
            } else {
                v21 = (struct s_1431f6e40_34 *)(uint64_t)v19;
            }
            if (v20 != 0) {
                v16->f0x8_8 = v16->f0x8_8 | 2;
                v2 = 1;
            }
            v16->f0x6_16 = v18 | v11;
        }
    continue_b16:
        v12 = v12 + 16;
    } while ((uint64_t)v9 << 4 != v12);
    return v2 & 1;
}
