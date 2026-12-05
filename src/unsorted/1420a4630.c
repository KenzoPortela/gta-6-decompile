#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a4630.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14006b080.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/143f58080.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/1455db8cc.h"

void sub_1420a4630(struct s_1420a4630_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v15, *v29;
    uint8_t v2;
    struct s_1420a4630_34 *v3;
    uint64_t v4, v7, v11, v14, v18, v22, v26, v32;
    struct s_1420a4630_41 *v5;
    uint32_t v6, v8, v9, v17, v21, v23, v24, v27, v28, v31;
    struct s_1420a4630_40 *v10;
    int32_t v12, v19, v33;
    struct s_144e98dd0_0 *v13;
    struct s_1420a4630_43 *v16;
    struct s_1420a4630_35 *v20;
    struct s_1420a4630_37 *v25;
    struct s_1420a4630_39 *v30;
    uint8_t local_58[17];
    uint8_t local_40[32];

    v1 = (void *)a1 + 2272;
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a3 != 3) {
        if (a3 != 1) {
            if (v2 == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (v3->f0x10a9_8 != 1) {
                *(ptr_u *)local_58 = v1;
                *(ptr_u *)&local_58[8] = a2;
                *(uint8_t *)&local_58[16] = 0;
                v4 = (uint64_t)local_58;
                goto L_b39;
            }
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
            v7 = a1->f0x8f0_64 + ((uint64_t)((v6 >> 5) & 0x7ff) << 2);
            v8 = v6 & 0x1f;
            if (!(lshr32(*(uint32_u *)v7, v8) & 1)) goto L_b40;
            v9 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v9 & ~shl32(1, v8);
            if (!(lshr32(v9, v8) & 1)) goto L_b40;
            a1->f0x900_32 = a1->f0x900_32 - 1;
        } else {
            if (v2 == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (v3->f0x10a9_8 != 1) {
                *(ptr_u *)local_58 = v1;
                *(ptr_u *)&local_58[8] = a2;
                *(uint8_t *)&local_58[16] = 1;
                v4 = (uint64_t)local_58;
                goto L_b39;
            }
            v10 = *(ptr_u *)&g_14abbe8c8;
            v6 = ((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32;
            v11 = a1->f0x8f0_64 + ((uint64_t)((v6 >> 5) & 0x7ff) << 2);
            if ((*(uint32_u *)v11 >> (v6 & 0x1f)) & 1) goto L_b40;
            v12 = a1->f0x900_32 + 1;
            a1->f0x900_32 = v12;
            if (v12 > (int32_t)a1->f0x904_32) {
                a1->f0x900_32 = a1->f0x900_32 - 1;
                goto L_b40;
            }
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        }
        sub_144e98dd0(v1, v6, 0);
        goto L_b40;
    L_b39:
        *(uint64_u *)local_40 = v4;
        *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    L_b40:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = (void *)a1 + 2312;
        if (v3->f0x10a9_8 != 1) {
            *(ptr_u *)local_58 = v13;
            *(ptr_u *)&local_58[8] = a2;
            *(uint8_t *)&local_58[16] = 1;
            v14 = (uint64_t)local_58;
            v15 = (void *)v3 + 4265;
            goto L_b15;
        }
        v16 = *(ptr_u *)&g_14abbe8c8;
        v17 = ((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32;
        v18 = a1->f0x918_64 + ((uint64_t)((v17 >> 5) & 0x7ff) << 2);
        if ((*(uint32_u *)v18 >> (v17 & 0x1f)) & 1) {
            v15 = (void *)v3 + 4265;
            goto L_b16;
        }
        v19 = a1->f0x928_32 + 1;
        a1->f0x928_32 = v19;
        if (v19 > (int32_t)a1->f0x92c_32) {
            a1->f0x928_32 = a1->f0x928_32 - 1;
            v15 = (void *)v3 + 4265;
            goto L_b16;
        }
        *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
        v15 = (void *)v3 + 4265;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265);
        if (*(uint8_t *)v15 != 1) {
            *(ptr_u *)local_40 = local_58;
            *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
            *(ptr_u *)local_58 = v1;
            *(ptr_u *)&local_58[8] = a2;
            *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
            *(uint8_t *)&local_58[16] = 0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        } else {
            v20 = *(ptr_u *)&g_14abbe8c8;
            v21 = ((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32;
            v22 = a1->f0x8f0_64 + ((uint64_t)((v21 >> 5) & 0x7ff) << 2);
            v23 = v21 & 0x1f;
            if (lshr32(*(uint32_u *)v22, v23) & 1) {
                v24 = *(uint32_u *)v22;
                *(uint32_u *)v22 = v24 & ~shl32(1, v23);
                if (lshr32(v24, v23) & 1) {
                    a1->f0x900_32 = a1->f0x900_32 - 1;
                    sub_144e98dd0(v1, v21, 0);
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = (void *)a1 + 2312;
        if (*(uint8_t *)v15 != 1) {
            *(ptr_u *)local_58 = v13;
            *(ptr_u *)&local_58[8] = a2;
            *(uint8_t *)&local_58[16] = 0;
            v14 = (uint64_t)local_58;
            goto L_b15;
        }
        v25 = *(ptr_u *)&g_14abbe8c8;
        v17 = ((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32;
        v26 = a1->f0x918_64 + ((uint64_t)((v17 >> 5) & 0x7ff) << 2);
        v27 = v17 & 0x1f;
        if (!(lshr32(*(uint32_u *)v26, v27) & 1)) goto L_b16;
        v28 = *(uint32_u *)v26;
        *(uint32_u *)v26 = v28 & ~shl32(1, v27);
        if (!(lshr32(v28, v27) & 1)) goto L_b16;
        a1->f0x928_32 = a1->f0x928_32 - 1;
    }
    sub_144e98dd0(v13, v17, 0);
    goto L_b16;
L_b15:
    *(uint64_u *)local_40 = v14;
    *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_40);
L_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = (void *)a1 + 2432;
    if (*(uint8_t *)v15 != 1) {
        *(ptr_u *)local_58 = v29;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
        *(ptr_u *)&local_58[8] = a2;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(uint8_t *)&local_58[16] = 1;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    } else {
        v30 = *(ptr_u *)&g_14abbe8c8;
        v31 = ((uint64_t)a2 - v30->f0x0_64) / v30->f0x8_32;
        v32 = a1->f0x990_64 + ((uint64_t)((v31 >> 5) & 0x7ff) << 2);
        if (!((*(uint32_u *)v32 >> (v31 & 0x1f)) & 1)) {
            v33 = a1->f0x9a0_32 + 1;
            a1->f0x9a0_32 = v33;
            if (v33 > (int32_t)a1->f0x9a4_32) {
                a1->f0x9a0_32 = a1->f0x9a0_32 - 1;
            } else {
                *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
                sub_144e98dd0(v29, v31, 0);
            }
        }
    }
    return;
}
