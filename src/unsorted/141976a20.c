#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141976a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140055660.h"
#include "unsorted/140489030.h"
#include "unsorted/140cafac0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e8b4f0.h"

void sub_141976a20(struct s_141976a20_0 *a1, struct s_141976a20_1 *a2)
{
    struct s_141976a20_32 *v1;
    uint64_t v2, v19, v21, v26;
    int64_t v3, v22;
    int32_t v4, v23;
    struct s_144e25a70_0 *v5;
    struct s_141976a20_34 *v6;
    struct s_141976a20_35 *v7;
    struct s_141976a20_37 *v8;
    struct s_141976a20_38 *v9;
    int8_t v10;
    float v11, v12, v13, v14, v15, v16, v17, v18;
    void *v20;
    struct s_144e25a70_0 *v24;
    struct s_144e25cf0_0 *v25;
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_141976a20_32 *)sub_144e91330(a2->f0x20_64);
    if (v1 != NULL) {
        if (v1->f0x18_64 != 0) {
            if (sub_144e258f0(a2) != 0) {
                if ((int16_t)a1->f0x18_16 >= 1) {
                    v2 = 0;
                    v3 = 0;
                    do {
                        v4 = *(uint32_u *)(a1->f0x20_64 + v2 + 4);
                        if (v4 < 0) goto continue_b23;
                        if (v4 >= *(int32_u *)(VCALL(a2, 21)(a2)   + 468)) goto continue_b23;
                        v5 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
                        v6 = (struct s_141976a20_34 *)sub_144e25a70(v5, *(uint32_u *)(a1->f0x20_64 + v2 + 4));
                        if ((uint16_t)sub_144e25cf0(v6, *(uint32_u *)(a1->f0x20_64 + v2 + 4)) == 0xffff) goto continue_b23;
                        sub_141976de0(a2, *(uint32_u *)(a1->f0x20_64 + v2 + 4));
                        v7 = (struct s_141976a20_35 *)sub_140489a30(a2, *(uint32_u *)(a1->f0x20_64 + v2 + 4));
                        v8 = *(ptr_u *)(v6->f0x1a8_64 + 24);
                        if (v8 == NULL) goto continue_b23;
                        v9 = (struct s_141976a20_38 *)v8->f0x90_64;
                        v10 = v7->f0x40_32;
                        if ((v10 & 8) != 0) {
                            if ((uint8_t)sub_140489b50(v9->f0x2c_32, v9->f0x30_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v11 = *(float_u *)&local_88[8];
                                v12 = *(float_u *)&local_78[8];
                                if (v11 == 0.0f) {
                                    if (v12 == 0.0f) goto L_b15;
                                }
                                *(float_u *)(a1->f0x20_64 + v2 + 60) = v11;
                                *(float_u *)(a1->f0x20_64 + v2 + 64) = v12;
                                *(uint32_u *)(a1->f0x20_64 + v2 + 48) = 2;
                                goto L_b21;
                            }
                        L_b15:
                            if ((uint8_t)sub_140489b50(v9->f0x2c_32, v9->f0x30_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v13 = *(float_u *)local_88;
                                v14 = *(float_u *)local_78;
                                if (f32_lessgreater(v13, 0.0f) || f32_unordered(v13, 0.0f) || v14 != 0.0f) {
                                    *(float_u *)(a1->f0x20_64 + v2 + 60) = v13;
                                    *(float_u *)(a1->f0x20_64 + v2 + 64) = v14;
                                    *(uint32_u *)(a1->f0x20_64 + v2 + 48) = 0;
                                    goto L_b21;
                                }
                            }
                            if ((uint8_t)sub_140489b50(v9->f0x2c_32, v9->f0x30_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v15 = *(float_u *)&local_88[4];
                                v16 = *(float_u *)&local_78[4];
                                if (f32_lessgreater(v15, 0.0f) || f32_unordered(v15, 0.0f) || v16 != 0.0f) {
                                    *(float_u *)(a1->f0x20_64 + v2 + 60) = v15;
                                    *(float_u *)(a1->f0x20_64 + v2 + 64) = v16;
                                    *(uint32_u *)(a1->f0x20_64 + v2 + 48) = 1;
                                    goto L_b21;
                                }
                            }
                        }
                        if (v10 <= -1) {
                            if ((uint8_t)sub_140489b50(v9->f0x3c_32, v9->f0x40_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v17 = *(float_u *)&local_88[8];
                                v18 = *(float_u *)&local_78[8];
                                if (f32_lessgreater(v17, 0.0f) || f32_unordered(v17, 0.0f) || v18 != 0.0f) {
                                    *(float_u *)(a1->f0x20_64 + v2 + 56) = v17;
                                    *(float_u *)(a1->f0x20_64 + v2 + 60) = v18;
                                    *(uint8_t *)(a1->f0x20_64 + v2 + 40) = 1;
                                }
                            }
                        }
                    L_b21:
                        v19 = a1->f0x20_64 + v2;
                        if (*(uint8_t *)(v19 + 40) != 0) goto continue_b23;
                        v20 = (void *)(v19 + 60);
                        if (*(float_u *)v20 >= 6.2831855f) {
                            *(uint32_u *)v20 = 0x40c90fdb;
                        }
                    continue_b23:
                        v3 = v3 + 1;
                        v2 = v2 + 72;
                    } while (v3 < (int16_t)a1->f0x18_16);
                }
            }
        }
    }
    if ((int16_t)a1->f0x18_16 < 1) {
        return;
    }
    v21 = 0;
    v22 = 0;
    do {
        if (sub_144e258f0(a2) == 0) goto continue_b39;
        v23 = *(uint32_u *)(a1->f0x20_64 + v21 + 4);
        if (v23 < 0) goto continue_b39;
        if (v23 < *(int32_u *)(VCALL(a2, 21)(a2)   + 468)) {
            v24 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
            v25 = (struct s_144e25cf0_0 *)sub_144e25a70(v24, *(uint32_u *)(a1->f0x20_64 + v21 + 4));
            v26 = sub_144e25cf0(v25, *(uint32_u *)(a1->f0x20_64 + v21 + 4));
            *(uint16_u *)(a1->f0x20_64 + v21) = v26;
        }
    continue_b39:
        v22 = v22 + 1;
        v21 = v21 + 72;
    } while (v22 < (int16_t)a1->f0x18_16);
    return;
}

void sub_141976de0(struct s_144e258f0_0 *a1, int32_t a2)
{
    struct s_144e25a70_0 *v1;
    struct s_144e25cf0_0 *v2;

    if (a2 >= 0) {
        v1 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_144e25cf0_0 *)sub_144e25a70(v1, (uint32_t)a2);
            sub_144e25cf0(v2, (uint32_t)a2); return;
        }
    }
    return;
}
