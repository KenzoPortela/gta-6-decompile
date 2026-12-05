#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135ba90.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14087b130.h"
#include "unsorted/14135b870.h"

int8_t sub_14135ba90(struct s_14135ba90_0 *a1, struct s_14135ba90_1 *a2, struct s_14135ba90_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v8, v9, v11, v14, v17, v18, v23;
    void *v3, *v10, *v13;
    uint64_t v5, v12;
    struct s_14135ba90_35 *v7;
    struct s_14135ba90_32 *v15;
    struct s_14135ba90_34 *v16;
    uint8_t v19;
    struct s_14135ba90_33 *v20;
    float v21, v22;
    uint32_t local_5c;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        local_5c = 0;
        v2 = 0;
    } else {
        v3 = (void *)a3->f0x0_64;
        local_5c = 0;
        v4 = ~(uint32_t)a4 & 0x7ff;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            if (sub_14135b870(a2->f0x0_64, a2->f0x8_32, v6) != 0) goto continue_b3;
            v7 = (struct s_14135ba90_35 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v6, 2);
            v8 = v7->f0x6_16;
            v7->f0x6_16 = v8 & (v4 - 2048);
            if ((uint16_t)(v4 & v8) < (uint16_t)a4) {
                v7->f0x8_8 = v7->f0x8_8 | 2;
                v2 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                local_5c = v2;
            }
        continue_b3:
            v5 = v5 + 16;
        } while ((uint64_t)v1 << 4 != v5);
    }
    v9 = a2->f0x8_32;
    if (v9 == 0) {
        return (uint8_t)v2 & 1;
    }
    v10 = (void *)a2->f0x0_64;
    v11 = (uint32_t)a4 & 0x7ff;
    v12 = 0;
    for (;;) {
        v13 = v10 + v12;
        v14 = *(uint32_u *)v13;
        v15 = (struct s_14135ba90_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v14, 2);
        if (v15 == NULL) {
            v16 = (struct s_14135ba90_34 *)sub_14087c1f0(a1, v14, 2);
            v16->f0x8_8 = v16->f0x8_8 | 2;
            v16->f0x6_16 = v16->f0x6_16 | (uint16_t)v11;
            v2 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            local_5c = v2;
        } else {
            v17 = v15->f0x6_16;
            v18 = v17 & 0x7ff;
            v19 = (((uint16_t)v18 & (uint16_t)a4) != 0) | ((uint16_t)v18 < (uint16_t)a4);
            if (*(uint32_u *)(v13 + 8) != -1) {
                v20 = (struct s_14135ba90_33 *)(uint64_t)v18;
            } else {
                v20 = (struct s_14135ba90_33 *)sub_14135b870(a3->f0x0_64, a3->f0x8_32, v14);
                if (v20 != NULL && v14 == v20->f0x0_32) {
                    v21 = *(float_u *)(v13 + 4);
                    v22 = v20->f0x4_f32;
                    if (v21 == v22) {
                        v23 = v20->f0x8_32;
                        if (((v23 == -1) & v19) == 1) {
                            v15->f0x8_8 = v15->f0x8_8 | 8;
                            goto L_b14;
                        }
                        if (v23 == -1) goto L_b14;
                        v20 = (struct s_14135ba90_33 *)(uint64_t)v23;
                    }
                }
            }
            if (v19 != 0) {
                v15->f0x8_8 = v15->f0x8_8 | 2;
                v2 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                local_5c = v2;
            }
            v15->f0x6_16 = v17 | v11;
        }
    L_b14:
        v12 = v12 + 16;
        if ((uint64_t)v9 << 4 == v12) break;
    }
    return (uint8_t)v2 & 1;
}
