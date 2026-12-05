#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420afef0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051960.h"
#include "unsorted/140080df0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1409cb220.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141147dc0.h"
#include "unsorted/141408600.h"
#include "unsorted/141434990.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144efb270.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fc0590.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa120.h"

int32_t sub_1420afef0(struct s_1420afef0_0 *a1)
{
    struct s_1420afef0_32 *v1;
    struct s_1420afef0_33 *v2;
    uint32_t v3, v4, v7, v10, v12, v13, v14, v17;
    uint64_t v5, v11;
    struct s_1420afef0_34 *v6;
    void *v8, *v15, *v16;
    struct s_1420afef0_35 *v9;
    struct s_1420afef0_36 *v18;
    struct s_1420afef0_37 *v19;
    struct s_1420afef0_38 *v20;
    struct s_1420afef0_40 *v21;
    uint8_t v22;
    struct s_1420afef0_41 *v23;
    struct s_144ffa120_0 *v24;
    struct s_1420afef0_39 *v25;
    struct s_1420afef0_42 *v26;
    uint128_t v27, v28, v29;
    float v30;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1420afef0_32 *)sub_144efb270(a1->f0x9c_32);
    if (v1 == NULL) {
        return 17;
    }
    v2 = (struct s_1420afef0_33 *)sub_140083360(v1->f0x178_32);
    if (v2 == NULL) {
        return 17;
    }
    if ((v2->f0x216_8 & 1) != 0) {
        v3 = 18;
    } else {
        v4 = v2->f0x18c_32;
        if (v4 == 1) {
            if ((uint8_t)sub_1414087e0(v2->f0xf0_64, v2->f0xf8_16, a1, 17) == 0) {
                return 21;
            }
            if ((uint8_t)sub_1414087e0(v2->f0xf0_64, v2->f0xf8_16, a1, 18) == 0) {
                return 20;
            }
            v5 = sub_1408e7d50(v2->f0x184_32);
            if (v5 == 0) {
                return 22;
            }
            v6 = (struct s_1420afef0_34 *)sub_141111d50(v5);
            v7 = v6->f0x4_32;
            if (v7 == 0) {
                return 22;
            }
            v8 = (void *)v6->f0x8_64;
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = a1->f0xa4_32;
            local_7c = a1->f0xa0_32;
            v11 = 0;
            do {
                v12 = *(uint32_u *)(v8 + v11);
                if (v12 == 0x1ffff) goto continue_1420b0059;
                v13 = v12 & 0x1ffff;
                v14 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v9->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_1420b0059;
                v15 = (void *)v9->f0x0_64;
                if (v15 == NULL) goto continue_1420b0059;
                v16 = v15 + v13 * v9->f0x8_32;
                if ((uint8_t)sub_141147dc0(local_7c, v10, *(uint32_u *)(v16 + 160), *(uint32_u *)(v16 + 164)) == 0) goto continue_1420b0059;
                v17 = a1->f0x9c_32;
                v18 = (struct s_1420afef0_36 *)sub_144da6540(v17);
                if (v18 != NULL) {
                    v19 = (struct s_1420afef0_37 *)v18->f0x10c8_64;
                    if (v19 != NULL) {
                        v20 = (struct s_1420afef0_38 *)sub_1409cb7e0(v19->f0xfc0_32, v19->f0x1010_8);
                        if (v20 != NULL) goto L_b30;
                    }
                }
                v21 = (struct s_1420afef0_40 *)sub_144da6540(v17);
                if (v21 == NULL) {
                    v22 = 0;
                    goto L_b37;
                }
                v23 = (struct s_1420afef0_41 *)v21->f0x10b0_64;
                if (v23 == NULL) {
                    v22 = 0;
                    goto L_b37;
                }
                v20 = (struct s_1420afef0_38 *)sub_1400519f0(v23->f0xf80_64);
                if (v20 == NULL) {
                    v22 = 0;
                    goto L_b37;
                }
            L_b30:
                v24 = (struct s_144ffa120_0 *)sub_144f20050(v20->f0x9c_32);
                if (v24 == NULL) {
                    v22 = 0;
                } else {
                    v25 = (struct s_1420afef0_39 *)sub_144ffa120(v24, a1);
                    if (v25 == NULL) {
                        v22 = 0;
                    } else {
                        v22 = (uint8_t)sub_144fd5390(v25->f0x50_32);
                    }
                }
            L_b37:
                v26 = (struct s_1420afef0_42 *)sub_144fc0590(a1->f0x9c_32);
                if (v26 == NULL) goto L_b19;
                if ((v22 | (v26->f0x247_8 ^ 1)) == 0) {
                    return 23;
                }
                goto L_b19;
            continue_1420b0059:
                v11 = v11 + 8;
            } while ((uint64_t)v7 << 3 != v11);
            return 22;
        }
        if (v4 == 5) {
            if (as_f32((uint32_t)sub_1414350d0(v2, 5)) > 5.0f) {
                return 24;
            }
        } else if (v4 == 6) {
            return 25;
        }
    L_b19:
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_68);
        if ((uint8_t)sub_141408820(v2->f0x1d8_64, &local_68, &local_78)   != 0) {
            v27 = v_fsub32x4(local_68, local_78);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            if (1.1920929e-7f >= v30 || 0.010000001f > v30) {
                return 0;
            }
        }
        v3 = 26;
    }
    return v3;
}
