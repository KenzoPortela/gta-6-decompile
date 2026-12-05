#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2c210.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/1414ec640.h"
#include "unsorted/1418dc5e0.h"
#include "unsorted/141b51720.h"
#include "unsorted/141ff7690.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/145404590.h"
#include "unsorted/145d2b790.h"

int8_t sub_141d2c210(struct s_141d2c210_0 *a1, struct s_141d2c210_1 *a2, struct s_141d2c210_2 *a3, struct s_141d2c210_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v8, v9, v12, v13, v16, v17, v18, v19, v33, v34;
    struct s_141d2c210_32 *v2;
    void *v3, *v4, *v10, *v14, *v23;
    v256_t v5, v26, v27, v28;
    struct s_141d2c210_33 *v7;
    uint128_t v11, v15;
    bool v20;
    int32_t v21;
    uint64_t v22, v35;
    uint8_t v24;
    struct s_141d2c210_34 *v25;
    struct s_141d2c210_35 *v29, *v30;
    struct s_141d2c210_36 *v31, *v32;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[31];
    uint8_t local_f8[170];

    if ((uint8_t)sub_141b52750(((struct s_140380920_0 *)(a3))) == 0) {
        return 0;
    }
    v1 = a5;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141d2c210_32 *)a6;
    sub_140817870(((struct s_140813400_34 *)(a4)));
    sub_140817870(((struct s_140813400_34 *)(((char *)((void *)a4)) + 56)));
    v3 = ((char *)((void *)a4)) + 112;
    sub_141ff7690(((struct s_140817c70_0 *)(v3)));
    v4 = ((char *)((void *)a4)) + 136;
    local_160 = (uint64_t)v4;
    sub_140817ef0(((struct s_1400df830_33 *)(v4)));
    ((struct class_1461ba660 *)((struct class_1461ba660 *)v3))->vf9(0);
    *(uint32_u *)&local_148[8] = 0;
    *(ptr_u *)local_148 = (void *)&g_1466e1730;
    *(uint32_u *)&local_148[16] = v1;
    class_1466e1730__vf3((struct class_1466e1730 *)local_148, v3);
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0x1ffff;
    *(uint64_u *)&local_118[20] = 0;
    *(uint16_u *)&local_118[28] = 255;
    *(uint8_t *)&local_118[30] = 0;
    *(uint128_t *)&local_f8[80] = 0;
    *(uint64_u *)&local_f8[96] = 0;
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[144] = 0x358637bd;
    *(uint16_u *)&local_f8[148] = 0;
    *(uint64_u *)&local_f8[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_f8[160] = 0xbf800000;
    *(uint8_t *)&local_f8[164] = 1;
    *(uint32_u *)&local_f8[165] = 0;
    *(uint8_t *)&local_f8[169] = 0;
    *(ptr_u *)&local_f8[128] = a2;
    v5 = *(v256_u *)a3;
    *(v256_u *)&local_148[16] = *(v256_u *)(((char *)((void *)a3)) + 16);
    *(v256_u *)local_148 = v5;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_118)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)));
    v6 = a3->f0x4b_32;
    *(uint32_u *)&local_118[24] = a3->f0x48_32;
    *(uint32_u *)&local_118[27] = v6;
    sub_145404590(a2->f0x9c_32, &local_158);
    v7 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    *(uint128_t *)&local_f8[112] = local_158;
    v8 = v7->f0x20_32;
    if (v8 == 0) {
        v9 = 0xffffffff;
        v10 = (void *)v7->f0x28_64;
    } else {
        v10 = (void *)v7->f0x28_64;
        v11 = (uint8_t)v1 & 0x7f;
        v12 = v1 >> 7;
        for (;;) {
            v13 = v12 & (v8 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + 16 + (v18 << 4)) == v1) {
                        v9 = v18 | (v13 << 4);
                        goto break_b14;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v9 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b14:
    v20 = v9 == -1;
    *(uint64_u *)&local_f8[136] = v20 ? 0 : (v20 ? 0 : ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v10) + 16) + 4;
    *(uint8_t *)&local_f8[166] = 1;
    *(uint16_u *)&local_f8[148] = 257;
    if (v2 != NULL) {
        v21 = v2->f0x68_32;
        if (v21 >= 1) {
            v22 = 0;
            do {
                v23 = ((char *)((void *)v2)) + (v22 << 3);
                v22 = v22 + 1;
                *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)*(int32_u *)v23 << 2)) = *(uint32_u *)(((char *)(v23)) + 4);
            } while ((uint64_t)v21 != v22);
        }
    }
    sub_140817720(((struct s_140817720_0 *)(a4)), ((struct s_1408172e0_1 *)(local_148)));
    if ((int32_t)a4->f0xc8_32 < 1) {
        v24 = 1;
    } else {
        v25 = ((struct s_141d2c210_0 *)(*(ptr_u *)local_160));
        if (v25 == NULL) {
            v24 = 1;
        } else {
            v26 = *(v256_u *)v25;
            v27 = *(v256_u *)(((char *)((void *)v25)) + 32);
            v28 = *(v256_u *)(((char *)((void *)v25)) + 52);
            *(v256_u *)(((char *)((void *)a1)) + 52) = v28;
            *(v256_u *)(((char *)((void *)a1)) + 32) = v27;
            *(v256_u *)a1 = v26;
            v29 = (struct s_141d2c210_35 *)v25->f0x58_64;
            v30 = (struct s_141d2c210_35 *)a1->f0x58_64;
            if (v30 != v29) {
                if (v29 != NULL) {
                    v29->f0x10_32 = v29->f0x10_32 + 1;
                    v31 = (struct s_141d2c210_36 *)v29->f0x18_64;
                    if (v31 != NULL) {
                        v31->f0x10_32 = v31->f0x10_32 + 1;
                    }
                    v30 = (struct s_141d2c210_35 *)a1->f0x58_64;
                }
                if (v30 != NULL) {
                    v32 = (struct s_141d2c210_36 *)v30->f0x18_64;
                    v33 = v30->f0x10_32;
                    v30->f0x10_32 = v33 - 1;
                    if (v33 == 1) {
                        VCALL(v30, 0)(v30, 1, trunc128_256(v28));
                    }
                    if (v32 != NULL) {
                        v34 = v32->f0x10_32;
                        v32->f0x10_32 = v34 - 1;
                        if (v34 == 1) {
                            VCALL(v32, 0)(v32, 1);
                        }
                    }
                }
                a1->f0x58_64 = (uint64_t)v29;
            }
            v24 = 0;
        }
    }
    v35 = *(uint64_u *)&local_f8[96];
    if (v35 != 0) {
        ((fn_t)v35)(local_f8,   &v35);
    }
    if (v24 == 0) {
        return 1;
    }
    return 0;
}
