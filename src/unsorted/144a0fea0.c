#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0fea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1407cae10.h"
#include "unsorted/1409f0200.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/141589d40.h"
#include "unsorted/14181d820.h"
#include "unsorted/141bbacf0.h"
#include "unsorted/144a115f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144fe3410.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145118ec0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/145299800.h"
#include "unsorted/145299b00.h"
#include "unsorted/145299b70.h"
#include "unsorted/145415650.h"
#include "unsorted/145415720.h"
#include "unsorted/145430e70.h"
#include "unsorted/14546c910.h"

int8_t sub_144a0fea0(struct class_1466b34f0 *a1, struct s_144a0fea0_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v37, v38, v39, v40, v41, v44,
        v45, v48, v49, v50, v51, v53, v56, v57, v59;
    struct s_144a0fea0_32 *v3;
    void *v9, *v13, *v42, *v46;
    uint128_t v10, v14, v21, v30, v31, v32, v43, v47, v62, v63, v64;
    struct s_144a0fea0_33 *v19;
    struct s_144e40a00_0 *v22;
    float v23, v24, v25, v26, v27, v33, v34, v35;
    struct s_144a0fea0_34 *v28;
    struct s_144a0fea0_35 *v29;
    struct s_144a0fea0_36 *v36;
    struct s_144a0fea0_37 *v52;
    int32_t v54;
    struct s_14026a8d0_0 *v55;
    struct s_144a0fea0_38 *v58;
    uint8_t v60, v61;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[8];
    uint8_t local_698[280];
    uint8_t local_568[32];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if ((a1->f0x269_8 & 1) == 0) {
        a1->f0x27c_32 = (uint32_t)sub_144ec2f00(v1);
        a1->f0x280_8 = (uint8_t)sub_144fcf9d0(v1);
        a1->f0x26c_32 = (uint32_t)sub_144fe3410(v1);
        a1->f0x278_32 = (uint32_t)sub_144ec2d60(v1);
        v2 = a1->f0x260_32;
        if (v2 <= 3) {
            a1->f0x280_8 = 0;
            if (v2 == 0) {
                v3 = (struct s_144a0fea0_32 *)sub_144fe37f0(a2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = v3->f0x30_32;
                    if (v4 != 0) {
                        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                        v8 = (v7 >> 16) ^ v7;
                        v9 = (void *)v3->f0x38_64;
                        v10 = (uint8_t)v8 & 0x7f;
                        v11 = v8 >> 7;
                        for (;;) {
                            v12 = v11 & (v4 - 1);
                            v13 = v9 + (uint64_t)v12 * 144;
                            v14 = *(uint128_t *)v13;
                            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v15 != 0) {
                                v16 = (uint16_t)v15;
                                do {
                                    v17 = ctz32(v16);
                                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_144a0ffd4;
                                    v18 = (v12 << 4) | v17;
                                    if (v18 == -1) goto break_b15;
                                    v19 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                                    if (v19 == NULL || v19->f0x34_8 == 0) goto break_b15;
                                    goto L_144a100b1;
                                continue_144a0ffd4:
                                    v20 = (v16 - 1) & v16;
                                    v16 = v20;
                                } while (v16 != 0);
                            }
                            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                            v11 = v12 + 1;
                        }
                    }
                }
            break_b15:
                if ((a1->f0x268_8 & 8) == 0) goto L_b16;
            L_144a100b1:
                v21 = sub_144ec2d60(v1);
                v22 = (struct s_144e40a00_0 *)sub_144db7a10(a2->f0x9c_32);
                if (v22 == NULL) {
                    v23 = as_f32((uint32_t)v21);
                } else {
                    v24 = a1->f0x278_f32;
                    if (v24 != 0.0f) {
                        v23 = as_f32((uint32_t)v21);
                    } else {
                        sub_144e72fd0(local_568);
                        if ((uint8_t)sub_145123910(a2->f0x20_64, local_568) == 0) {
                            v23 = as_f32((uint32_t)v21);
                        } else {
                            class_1461f7650__vf142((struct class_1461f7650 *)a2, local_698, 0);
                            sub_144e40a00(v22, local_6a8);
                            v25 = f32_fma(*(float_u *)&local_6a8[4], *(float_u *)&local_698[4], *(float_u *)local_6a8 * *(float_u *)local_698);
                            v26 = *(float_u *)local_568 * 0.8f;
                            if (v26 >= 1e-6f) {
                                v27 = v25 / v26;
                                v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27)));
                            } else {
                                v23 = as_f32((uint32_t)-(int32_t)(v26 <= v25) & 0x3f800000);
                            }
                        }
                    }
                }
                a1->f0x278_f32 = f32_min_x86(0.75f, as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.2f) & as_u32(v23)));
                a1->f0x27c_32 = 0;
                a1->f0x26c_32 = 0;
                goto L_b29;
            }
        L_b16:
            a1->f0x278_64 = 0x3e80000000000000;
            v28 = (struct s_144a0fea0_34 *)sub_144f80af0(a2->f0x9c_32);
            if (v28 != NULL && (int8_t)v28->f0x7e8_8 >= 0) {
                v29 = (struct s_144a0fea0_35 *)sub_145299800(a2, 0, 1);
                if (v29 != NULL) {
                    if ((uint8_t)sub_145430e70(v29->f0x9c_32, 136) != 0) {
                        sub_141bbacf0(a2, 1, 1, 0.0, 0, 1);
                    }
                }
            }
        L_b29:
            local_6c8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_6c8, local_568);
            sub_144f93c50(&local_6b8);
            v30 = v_fsub32x4(*(uint128_t *)local_568, local_6b8);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32(rsqrtss(as_u32(v33)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v33), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33), 0, 32))) > 150.0f) {
                *(ptr_u *)local_568 = local_698;
                *(ptr_u *)&local_568[8] = (void *)sub_144a115f0;
                *(ptr_u *)&local_568[16] = (void *)sub_1401167b0;
                *(ptr_u *)local_698 = a2;
                *(ptr_u *)&local_568[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_568);
            }
        }
        a1->f0x269_8 = a1->f0x269_8 | 1;
    }
    v35 = a1->f0x278_f32;
    if (v35 != 0.0f && a1->f0x260_32 == 0) {
        v36 = (struct s_144a0fea0_36 *)sub_144fe37f0(a2->f0x9c_32);
        if (v36 != NULL) {
            v37 = v36->f0x30_32;
            if (v37 != 0) {
                v38 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                v41 = (v40 >> 16) ^ v40;
                v42 = (void *)v36->f0x38_64;
                v43 = (uint8_t)v41 & 0x7f;
                v44 = v41 >> 7;
                for (;;) {
                    v45 = v44 & (v37 - 1);
                    v46 = v42 + (uint64_t)v45 * 144;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v48 != 0) {
                        v49 = (uint16_t)v48;
                        do {
                            v50 = ctz32(v49);
                            if (*(uint32_u *)(v46 + ((uint64_t)v50 << 3) + 16) != v38) goto continue_144a10359;
                            v51 = (v45 << 4) | v50;
                            if (v51 == -1) goto break_b47;
                            v52 = *(ptr_u *)(v36->f0x28_64 + ((uint64_t)*(uint32_u *)(v42 + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 20) << 3));
                            if (v52 == NULL || v52->f0x34_8 == 0) goto break_b47;
                            goto L_b48;
                        continue_144a10359:
                            v53 = (v49 - 1) & v49;
                            v49 = v53;
                        } while (v49 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                    v44 = v45 + 1;
                }
            }
        }
    break_b47:
        if ((a1->f0x268_8 & 8) == 0) goto L_b60;
    L_b48:
        v54 = a1->f0x2c4_32;
        if ((uint8_t)sub_1407caee0(a1->f0x2c0_32, (uint32_t)v54) != 0) {
            sub_145299b70(v1, 0.25f, 0);
            sub_145299b00(v1, a1->f0x280_8);
            sub_145415720(v1, a1->f0x26c_32);
            sub_145415650(v1, 0.0f, 0);
            return 1;
        }
        v55 = (struct s_14026a8d0_0 *)sub_145299800(a2, 0, 1);
        if (v54 <= -1) {
            if (v55 != NULL) {
                if (sub_14026a8d0(v55, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == (uint64_t)a2) {
                    v56 = 0xffffffff;
                    goto L_b55;
                }
            }
            a1->f0x2c0_32 = 0x3a98;
            v56 = *(uint32_u *)&g_14abbef40;
        L_b55:
            a1->f0x2c4_32 = v56;
        }
        sub_144ee9d60(local_568, a2);
        sub_140acc3f0(local_568, local_698, 0);
        v57 = *(uint32_u *)&local_698[276];
        if (((v57 != 0) & (*(uint32_u *)&local_698[272] != 0)) == 1) {
            if ((uint8_t)sub_141821a20(v57, 1) != 0) {
                a1->f0x278_64 = 0x3e80000000000000;
            }
        }
        sub_1451f5440(local_698);
    }
L_b60:
    sub_145299b70(v1, a1->f0x27c_32, 0);
    sub_145299b00(v1, a1->f0x280_8);
    sub_145415720(v1, a1->f0x26c_32);
    sub_145415650(v1, a1->f0x278_32, 0);
    v58 = (struct s_144a0fea0_38 *)sub_145299800(a2, 0, 1);
    if (v58 != NULL) {
        v59 = v58->f0x9c_32;
        v58 = (struct s_144a0fea0_38 *)sub_144db7b20(v59);
        if ((uint8_t)(uint64_t)v58 != 0) {
            v58 = (struct s_144a0fea0_38 *)sub_144ef6280(v59);
            if (v58 != NULL) {
                if ((v58->f0x72_8 & 2) == 0 && (v58->f0xfe_8 & 2) == 0) {
                    v58 = (struct s_144a0fea0_38 *)sub_144db7a10(a2->f0x9c_32);
                    if (v58 != NULL) {
                        sub_14546c910(a1, 2);
                        return 0;
                    }
                }
            }
        }
    }
    v60 = a1->f0x268_8;
    if ((v60 & 1) == 0) {
        v61 = v60;
    } else {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), local_568);
        v62 = *(uint128_t *)local_568;
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))))) {
            return 0;
        }
        v61 = a1->f0x268_8;
    }
    return (v61 & 8) == 0;
}
