#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142093940.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14006a390.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/14509a740.h"

uint64_t sub_142093940(struct s_144eb6c10_0 *a1, uint32_t a2, struct s_142093940_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v9;
    uint16_t v3, v5, v10, v12;
    uint32_t v4, v18, v22, v23;
    int32_t v6;
    struct s_142093940_32 *v7;
    uint8_t v8, v11, v13, v14, v15, v19, v24, v25;
    int8_t v16, v17, v20, v21;

    v1 = (void *)a5;
    v2 = (void *)a1 + ((uint64_t)a2 << 3);
    v3 = *(uint16_u *)v2;
    if (v3 == 0xffff) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v2 + 6);
    }
    v5 = *(uint16_u *)(v2 + 4);
    v6 = a2 + 1;
    v7 = (struct s_142093940_32 *)sub_144eb6c10(a1);
    if (v6 >= (int32_t)(uint64_t)v7) {
        v8 = v4;
    } else {
        v9 = (void *)a1 + ((uint64_t)(uint32_t)v6 << 3);
        v10 = *(uint16_u *)v9;
        if (v10 == 0xffff) {
            v11 = 0;
        } else {
            v11 = *(uint8_t *)(v9 + 6);
        }
        v12 = *(uint16_u *)(v9 + 4);
        if ((a3->f0x645_8 & 1) == 0) {
            v7 = (struct s_142093940_32 *)(uint64_t)(uint32_t)v6;
            v8 = v4;
        } else {
            v13 = a3->f0x14_8;
            v14 = (v13 >> 4) | ~v13;
            if ((v14 & 1) == 0) {
                if (v6 >= (int32_t)a3->f0xc_32) {
                    v7 = (struct s_142093940_32 *)sub_14509acd0(a1, a2);
                    if (v7 == NULL) {
                        v8 = v4;
                    } else {
                        v15 = v7->f0x1b_8;
                        v16 = (-(int32_t)(a3->f0x8_32 == 32) | 1) + (uint8_t)v4;
                        v17 = (uint8_t)(v15 + (uint32_t)(v15 == 0)) - 1;
                        v18 = v16 < v17 ? (uint32_t)(uint8_t)v16 : (uint32_t)(uint8_t)v17;
                        v7 = (struct s_142093940_32 *)(uint64_t)v18;
                        v8 = v16 > -1 ? v18 : 0;
                    }
                } else {
                    v7 = (struct s_142093940_32 *)sub_14509acd0(a1, (uint32_t)v6);
                    if (v7 == NULL) {
                        v8 = v4;
                    } else {
                        v19 = v7->f0x1b_8;
                        v20 = (-(int32_t)(a3->f0x8_32 != 32) | 1) + v11;
                        v21 = (uint8_t)(v19 + (uint32_t)(v19 == 0)) - 1;
                        v22 = v20 < v21 ? (uint32_t)(uint8_t)v20 : (uint32_t)(uint8_t)v21;
                        v11 = v20 > -1 ? v22 : 0;
                        v7 = (struct s_142093940_32 *)(uint64_t)v22;
                        v8 = v4;
                    }
                }
            } else {
                v7 = (struct s_142093940_32 *)(((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v14);
                v8 = v4;
            }
        }
        if ((int16_t)v12 >= 0) {
            if (v10 > 4799 || v12 > 8191) {
                v23 = 0;
            } else {
                v24 = v11 + 8;
                if (v24 > 15) {
                    v23 = 0;
                } else {
                    v23 = ((uint32_t)v10 << 19) | (uint32_t)(((uint32_t)v12 << 5) + ((uint64_t)v24 << 1) + 1);
                }
            }
            *(uint32_u *)v1 = v23;
            v7 = (struct s_142093940_32 *)v1;
        }
    }
    if ((int16_t)v5 < 0) {
        return (uint64_t)v7;
    }
    if (v3 > 4799 || v5 > 8191) {
        v7 = NULL;
    } else {
        v25 = v8 + 8;
        if (v25 > 15) {
            v7 = NULL;
        } else {
            v7 = (struct s_142093940_32 *)(uint64_t)(((uint32_t)v3 << 19) | (uint32_t)(((uint32_t)v5 << 5) + ((uint64_t)v25 << 1) + 1));
        }
    }
    *(uint32_u *)a4 = (uint32_t)(uint64_t)v7;
    return (uint64_t)v7;
}
