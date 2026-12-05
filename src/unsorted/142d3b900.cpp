#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3b900.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff2c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140308b50.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140fc9250.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/1418b7760.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/1419cdaa0.h"
#include "unsorted/142d2f2f0.h"
#include "unsorted/142d2f740.h"
#include "unsorted/142d2fd30.h"
#include "unsorted/142d3b760.h"
#include "unsorted/142f828a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/14546b690.h"

uint64_t class_146372830::vf11(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d3b900_32 *v1;
    uint32_t v2, v16, v17, v18, v20, v21, v22, v23, v24;
    uint128_t v3, v9, v10, v11, v12, v13;
    void *v4, *v8, *v36, *v37;
    uint64_t v5, v26, v27, v29, v31, v32, v33, v35;
    float v6, v14;
    struct s_142d3b900_33 *v7;
    struct s_142d3b900_34 *v15;
    struct s_14194ab90_0 *v19;
    struct s_142d3b900_35 *v25;
    struct s_1400ff2c0_3 *v28;
    struct s_142d3b900_36 *v30;
    bool v34;
    uint128_t local_110;
    uint8_t local_fc[12];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[44];

    v1 = (struct s_142d3b900_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_e8);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = local_e8;
    v4 = (void *)v1->f0x20_64;
    *(ptr_u *)&local_fc[4] = this;
    v5 = 0;
    v6 = 3.4028235e38f;
    v7 = NULL;
    do {
        v8 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v8 == NULL) goto continue_b7;
        VCALL(v8, 5)(v8, local_c8);
        v9 = *(uint128_t *)local_c8;
        v10 = v_fcmp_oeq32x4(v9, 0);
        if ((~(uint8_t)movemask32x4(v10) & 7) == 0) goto continue_b7;
        v11 = v_fsub32x4(v9, v3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v6 > v14) {
            v7 = (struct s_142d3b900_33 *)VCALL(v8, 7)(v8, v10);
            v6 = v14;
        }
    continue_b7:
        v5 = v5 + 8;
    } while ((uint64_t)v2 << 3 != v5);
    if (v7 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_c8)), v7);
    v15 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_fc[4]));
    v16 = v15->f0x28_32;
    v17 = (uint32_t)sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xcfd9167a, 0xffffffff);
    v18 = v17 < 4 ? v17 : v16;
    v19 = (struct s_14194ab90_0 *)sub_1419cdaa0(v18, a2, ((struct s_1401013c0_1 *)(local_c8)), 1);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v15->f0x2c_32;
    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, local_fc, 0x81a9d57d, 0);
    v21 = *(uint32_u *)local_fc;
    if (v21 != 0) {
        v22 = v21;
    } else {
        sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_ec, 0xb2b34906, 0);
        v23 = local_ec;
        *(uint32_u *)local_fc = v23;
        v24 = v23 != 0 ? v23 : v20;
        if (v24 == 0) goto L_b16;
        v22 = v24;
    }
    v25 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
    v26 = ((uint64_t)(sub_1400ff260(((struct s_1400ff260_0 *)(v25->f0xb8_64)), v25->f0xc0_16, v22)));
    if (v26 != 0) {
        sub_14194ab90(v19, v26);
    } else {
        v27 = sub_142f87dd0(v18);
        v28 = (struct s_1400ff2c0_3 *)sub_144fa4640(*(uint32_u *)&local_c8[40]);
        local_110 = 0;
        v29 = ((uint64_t)(sub_1418b7e20(v25, a2, v28, v22, (uint32_t)v27, __unset(stack_30), __unset(stack_38))));
        if (v29 != 0) {
            sub_14194ab90(v19, v29);
        }
    }
L_b16:
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v31 = v30->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0x1fffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = v30->f0x20_64;
        v34 = v31 == v33;
        v30->f0x20_64 = v34 ? (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000) : v33;
        if (v31 == v33) {
            v30->f0x10_32 = v30->f0x10_32 + 1;
            v35 = v30->f0x28_64 + v32;
            *(uint32_u *)v35 = *(uint32_u *)v35 | v30->f0x30_32;
            v36 = (void *)v30->f0x0_64;
            if (v36 == NULL) break;
            v37 = ((char *)(v36)) + v30->f0x8_32 * (uint32_t)v31;
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v37);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v37))->ctor(8, v19);
            return (uint64_t)v37;
        }
        v31 = v34 ? v31 : v33;
    }
    __trap("bp");
}
