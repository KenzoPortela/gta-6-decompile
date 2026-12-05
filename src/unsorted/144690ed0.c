#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144690ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140a36830.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a50610.h"
#include "unsorted/141095fa0.h"
#include "unsorted/14192bd30.h"
#include "unsorted/141d131f0.h"
#include "unsorted/142107db0.h"
#include "unsorted/142780d00.h"
#include "unsorted/14467ce80.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145255c10.h"
#include "unsorted/1452da260.h"
#include "unsorted/145311de0.h"
#include "unsorted/145311f50.h"

uint64_t sub_144690ed0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v2, v8, v18, v19, v21;
    void *v3, *v22;
    uint64_t v4, v5, v31, v34;
    struct s_144690ed0_33 *v6;
    uint8_t v7;
    float v9, v17, v29, v40;
    struct s_144690ed0_34 *v10;
    uint128_t v11, v12, v13, v14, v15, v23, v24, v25, v26, v27, v28, v30, v35, v36, v37, v38, v39, v41,
        v42, v43;
    struct s_141097610_0 *v16;
    struct s_144690ed0_37 *v20;
    struct s_144690ed0_38 *v32;
    struct s_144690ed0_39 *v33;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x1c0000) {
        return v1;
    }
    v2 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v3 = (void *)sub_144f200a0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_140a36830(a1);
        if ((uint8_t)v5 == 0) {
            v6 = (struct s_144690ed0_33 *)a1->f0x20_64;
            v7 = a1->f0x68_32 == 0;
            if (((v6 == NULL) | v7) != 0) {
                return (v5 & 0xffffffffffffff00) | v7;
            }
            v8 = v6->f0xd0_32 & 0x7ff;
            if (v8 != 433) {
                return v8;
            }
            v9 = *(float_u *)&g_14a950590;
            v10 = (struct s_144690ed0_34 *)a1->f0x10_64;
            sub_144ff9ee0(sub_145311de0(a1), &local_68, 0);
            v11 = local_68;
            v12 = v_fsub32x4(v11, *(uint128_u *)((void *)v6 + 368));
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = (uint128_t)as_u32(v9 * v9);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v16 = (struct s_141097610_0 *)sub_145311f50(v10->f0x9c_32);
                if (v16 == NULL) {
                    return (uint64_t)v16;
                }
                v17 = *(float_u *)&g_14a95059c;
                v18 = *(uint32_u *)(sub_145311de0(a1) + 72);
                if (sub_144f200a0(v18) != 0) {
                    v19 = *(uint32_u *)(sub_145311de0(a1) + 72);
                    v20 = (struct s_144690ed0_37 *)sub_144f200a0(v19);
                    if ((~v20->f0xa4_32 & 0x7ffe) != 0) {
                        v21 = v20->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v21, v21 >> 16) != 0) {
                            v17 = f32_min_x86(v17, *(float_u *)&g_14a9505a0);
                        }
                    }
                }
                v22 = (void *)v10 + 112;
                local_b8 = *(uint128_t *)v22;
                sub_144dc3790(&local_b8, &local_78);
                v23 = local_78;
                v24 = v_fsub32x4(v11, v23);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = (uint128_t)as_u32(v17 * v17);
                v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v28, v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v29 = *(float_u *)&g_14a950564;
                    v30 = (uint128_t)as_u32(v29 * v29);
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v31 = sub_141097610(v16, v3);
                        if (v31 != 0) {
                            v32 = *(ptr_u *)v31;
                            if (v32 != NULL) {
                                v33 = (struct s_144690ed0_39 *)sub_144ed0b20(v32->f0xc_32);
                                if (v33 != NULL && (v33->f0x215_8 & 2) != 0 && (int32_t)v33->f0x208_32 <= 2) {
                                    v34 = sub_1452da260(v10);
                                    if (v34 == 0) goto L_144691160;
                                    sub_144ff9ee0(sub_145311de0(a1), &local_88, 0);
                                    local_c8 = *(uint128_t *)v22;
                                    sub_144dc3790(&local_c8, &local_98);
                                    v35 = v_fsub32x4(local_98, local_88);
                                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                    sub_142786360(v34 + 4256, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) + -1.0f, *(uint32_u *)&g_14a950b94);
                                    goto L_144691160;
                                }
                            }
                        }
                    }
                }
                v16 = (struct s_141097610_0 *)sub_14192bd30(v16);
                if (((v3 == v16) | (v16 == NULL)) != 0) {
                    return (uint64_t)v16;
                }
                local_d8 = *(uint128_t *)((void *)v16 + 112);
                sub_144dc3790(&local_d8, &local_a8);
                v38 = v_fsub32x4(v23, local_a8);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = *(float_u *)&g_14a950578;
                v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v42 = (uint128_t)as_u32(v40 * v40);
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return (uint64_t)v16;
                }
            }
        L_144691160:
            v43 = sub_145255c10(v10->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
            sub_142107db0(a1, v43);
            v16 = (struct s_141097610_0 *)sub_140a42280(a1, 2);
            return (uint64_t)v16;
        }
        a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
        v4 = 19;
    }
    return sub_140a42280(a1, v4);
}
