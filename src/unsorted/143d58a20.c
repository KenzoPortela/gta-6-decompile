#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d58a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1402096b0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/1411684a0.h"
#include "unsorted/142095510.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e68150.h"
#include "unsorted/145359e60.h"
#include "unsorted/145369180.h"
#include "unsorted/1454fd370.h"
#include "unsorted/14554c590.h"
#include "unsorted/1455c6610.h"

uint64_t sub_143d58a20(struct s_143d58a20_0 *a1, uint64_t a2)
{
    struct s_143d58a20_32 *v1;
    uint8_t v2, v10, v12, v18, v26, v31, v32, v34;
    void *v3, *v19, *v20, *v23;
    uint32_t v4, v6, v8;
    struct s_143d58a20_33 *v5;
    float v7, v9, v24, v25, v29;
    uint64_t v11, v14, v16, v17, v27, v33;
    struct s_143d58a20_34 *v13;
    struct s_143d58a20_35 *v15;
    struct s_143d58a20_36 *v21;
    struct s_143d58a20_37 *v22;
    struct s_143d58a20_38 *v28;
    uint128_t v30;
    uint8_t local_70[4];
    uint32_t local_6c;

    v1 = (struct s_143d58a20_32 *)sub_14535a310(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x4a9_8;
    if ((v2 & 2) != 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(uint32_u *)(v3 + 156);
    v1 = (struct s_143d58a20_32 *)sub_144e68150(v4);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((a1->f0x14_8 & 1) != 0) {
        *(uint32_u *)local_70 = 0;
    } else {
        v5 = (struct s_143d58a20_33 *)sub_144dc1e80(v4);
        if (v5 == NULL) {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v5->f0x10_8 & 2) == 0);
        }
        *(uint32_u *)local_70 = v6;
    }
    v7 = v1->f0x4d8_f32;
    v8 = a1->f0x454_32;
    v9 = v7 * v7;
    if (!(v9 > (float)(int64_t)(uint64_t)v8)) {
        if ((((v2 & 4) == 0) | !((float)(int64_t)(uint64_t)a1->f0x458_32 > v9)) != 0) goto L_b12;
    } else if (v8 == 0) {
        if ((v2 & 4) == 0) goto L_b12;
    } else if ((~v2 & 0x18) != 0) goto L_b12;
    v10 = (v2 & 0xf9) | ((uint8_t)sub_1455c6610(a1) << 2);
    a1->f0x4a9_8 = v10;
    v11 = sub_145369180(a1);
    v12 = ((uint8_t)v11 ^ 1) << 3;
    a1->f0x4a9_8 = (v10 & 0xf5) | v12;
    return (v11 & 0xffffffffffffff00) | v12;
L_b12:
    v13 = *(ptr_u *)&g_14ab56e38;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = (struct s_143d58a20_35 *)sub_144dd7540(v13->f0x9c_32);
        v16 = sub_1409d3e70(0x30fa119b, (a2 & 0xffffffffffffff00) | 1);
        if (v15 == NULL || (uint8_t)v16 == 0) {
            v14 = sub_1402096b0(v13, 0, 0, __noarg);
        } else {
            v14 = v15->f0x898_64;
        }
    }
    v17 = 155;
    v18 = 0;
    do {
        v19 = (void *)a1 + v17;
        v20 = v19 - 59;
        v21 = *(ptr_u *)v20;
        if (v21 == NULL) goto continue_b46;
        v22 = (struct s_143d58a20_37 *)v21->f0x10_64;
        sub_140019da0(v22->f0xc_32, &local_6c);
        if (local_6c != 0 && (int8_t)a1->f0x4a9_8 < 0) goto continue_b46;
        v23 = v19 - 1;
        if (*(uint8_t *)v23 == 0) {
            if (*(uint8_t *)(v19 - 10) != 0 || *(uint8_t *)(v19 - 9) != 0) {
                if (*(uint8_t *)(v19 - 8) == 0) {
                    v24 = v22->f0x40_f32;
                    if (v24 != 0.0f) {
                        v25 = as_f32((uint32_t)sub_1454fd370(v21, *(uint8_t *)(v19 - 7)));
                        if (!(v25 * v25 > v9)) goto continue_b46;
                    }
                    *(uint8_t *)(v19 - 2) = 1;
                    v26 = 0;
                } else {
                    v27 = sub_142095510(v3);
                    if (v14 == (uint64_t)v3 || (uint8_t)v27 != 0 || ((v17 != 155) & *(uint8_t *)local_70) == 0) goto continue_b46;
                    v28 = *(ptr_u *)v20;
                    if (v28 == NULL) goto continue_b46;
                    v29 = *(float_u *)(v28->f0x10_64 + 64);
                    if (v29 == 0.0f) goto continue_b46;
                    v30 = sub_1454fd370(v28, *(uint8_t *)(v19 - 7));
                    if (!(v9 > as_f32((uint32_t)v30) * as_f32((uint32_t)v30))) goto continue_b46;
                    *(uint8_t *)(v19 - 2) = 0;
                    v26 = 1;
                }
            } else {
                *(uint8_t *)(v19 - 3) = 1;
                v26 = 0;
            }
            *(uint8_t *)v23 = v26;
            *(uint8_t *)v19 = 0;
        }
        v18 = 1;
    continue_b46:
        v17 = v17 + 112;
    } while (v17 != 1051);
    v31 = a1->f0x4a9_8;
    v32 = (v31 & 0xfb) | ((uint8_t)sub_1455c6610(a1) << 2);
    a1->f0x4a9_8 = v32;
    v33 = sub_145369180(a1);
    v34 = ((uint8_t)v33 ^ 1) << 3;
    a1->f0x4a9_8 = (v32 & 0xf7) | v34;
    if ((v18 & 1) == 0) {
        return (v33 & 0xffffffffffffff00) | v34;
    }
    return sub_14554c590(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2472), a1);
}
