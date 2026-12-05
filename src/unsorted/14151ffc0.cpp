#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14151ffc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1403311d0.h"
#include "unsorted/140560460.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140699660.h"
#include "unsorted/1407f26e0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1413b7360.h"
#include "unsorted/1415205f0.h"
#include "unsorted/14462f100.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144efd450.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/14535ce60.h"
#include "unsorted/145362750.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145541130.h"
#include "unsorted/145a67e10.h"

uint64_t sub_14151ffc0(struct class_14653e240 *a1, struct s_14151ffc0_1 *a2)
{
    uint64_t r15;
    uint8_t v1, v4, v30, v31;
    uint64_t v2, v29, v41, v60, v67;
    void *v3, *v11, *v20, *v32, *v38, *v61;
    struct s_14151ffc0_1 *v5;
    uint32_t v6, v10, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v25, v28, v33, v42, v63, v68;
    struct s_14151ffc0_32 *v7, *v9;
    bool v8, v35, v43;
    uint128_t v17, v21, v37, v40, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v62;
    struct s_14151ffc0_38 *v26;
    float v27, v36, v39, v44, v57, v59;
    struct s_14151ffc0_34 *v34;
    struct s_14151ffc0_36 *v64;
    struct class_14665a270 *v65;
    struct class_146714550 *v66;
    uint128_t local_148;
    uint32_t local_11c;
    uint8_t local_118[60];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0xfa_8;
    v2 = (r15 & 0xffffffffffffff00) | v1;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(v2 - 5) < 2) {
        v4 = (uint8_t)sub_1415205f0(((struct s_1400016d0_33 *)(v3)));
        v5 = (struct s_14151ffc0_1 *)__clobbered_rdx;
    } else {
        v4 = 0;
        v5 = a2;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_14151ffc0_32 *)sub_144fe37f0(v6);
    v8 = v7 == NULL;
    v9 = (struct s_14151ffc0_32 *)(v8 ? (uint64_t)v7 : (uint64_t)v7 + 16);
    if (!v8) {
        v10 = v7->f0x30_32;
        if (v10 == 0) {
            v5 = (struct s_14151ffc0_1 *)(uint64_t)v10;
        } else {
            v11 = (void *)v7->f0x38_64;
            v12 = v10 - 1;
            v13 = *(uint32_u *)(*(uint64_u *)&g_146c50e50 + 104);
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & v12;
                v20 = ((char *)(v11)) + (uint64_t)v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v13) goto continue_1415200e2;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) {
                            v5 = (struct s_14151ffc0_1 *)(uint64_t)v12;
                            goto break_b12;
                        }
                        v26 = ((struct s_14151ffc0_38 *)(*(ptr_u *)(v9->f0x18_64 + ((uint64_t)*(uint32_u *)((uint64_t)(v25 >> 4) * 144 + v9->f0x28_64 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3))));
                        if (v26 == NULL) {
                            v5 = (struct s_14151ffc0_1 *)(uint64_t)v12;
                            goto break_b12;
                        }
                        if ((a1->f0x234_8 & 0x40) != 0 || v26->f0x8_8 != 1) {
                            return (uint64_t)v26;
                        }
                        v5 = (struct s_14151ffc0_1 *)(uint64_t)v12;
                        v27 = as_f32(v26->f0xc_32);
                        goto L_b17;
                    continue_1415200e2:
                        v28 = (v23 - 1) & v23;
                        v23 = v28;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                    v5 = (struct s_14151ffc0_1 *)(uint64_t)v12;
                    break;
                }
                v18 = v19 + 1;
            }
        }
    }
break_b12:
    v29 = (uint32_t)v2;
    v30 = v1 & 0xfc;
    if (v30 == 8) {
        v26 = (struct s_14151ffc0_38 *)((v29 & 0xffffffffffffff00) | v30);
    } else {
        v31 = (uint8_t)(v1 - 7) > 1;
        v26 = (struct s_14151ffc0_38 *)((v29 & 0xffffffffffffff00) | v31);
        if ((~v4 & v31) != 0) {
            return (uint64_t)v26;
        }
    }
    if ((a1->f0x234_8 & 0x40) != 0) {
        return (uint64_t)v26;
    }
    v27 = 0.0f;
L_b17:
    v26 = (struct s_14151ffc0_38 *)sub_144f80af0(v6);
    if (v26 != NULL && (*(uint8_t *)(((char *)((void *)v26)) + 1641) & 1) != 0) {
        return (uint64_t)v26;
    }
    v26 = (struct s_14151ffc0_38 *)sub_1405607d0(((struct s_1400016d0_33 *)(v3)), ((uint64_t)v5 & 0xffffffffffffff00) | 1);
    if ((uint8_t)(uint64_t)v26 != 0) {
        return (uint64_t)v26;
    }
    v26 = (struct s_14151ffc0_38 *)sub_1401a2a90(((char *)(sub_144db6340(a2->f0x9c_32))) + 1664, 0x85db0731);
    if ((uint8_t)(uint64_t)v26 != 0) {
        return (uint64_t)v26;
    }
    v32 = ((char *)(v3)) + 156;
    v33 = *(uint32_u *)v32;
    v34 = (struct s_14151ffc0_34 *)sub_144dd7540(v33);
    v35 = v34 == NULL;
    if (!v35 && (v34->f0x12_8 & 0x10) != 0) {
        v26 = (struct s_14151ffc0_38 *)sub_144f1bda0(a2->f0x68_32);
        if ((uint8_t)(uint64_t)v26 == 0) {
            return (uint64_t)v26;
        }
    }
    local_c8 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_c8, &local_d8);
    if ((uint8_t)sub_144f1bda0(a2->f0x68_32) != 0 || (uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        v36 = 0.0f;
    } else {
        v36 = 0.25f;
    }
    v37 = *(uint128_t *)(((char *)(v3)) + 96);
    v38 = *(ptr_u *)(sub_144e63d10(v33) + 2344);
    v39 = as_f32((uint32_t)VCALL(v38, 5)(v38, &local_d8)) + v36;
    local_11c = 0;
    v40 = v_fmuladd32x4(v37, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), local_d8);
    local_d8 = v40;
    sub_145362750(local_118);
    local_148 = 0;
    v41 = sub_144f413e0(&local_d8, &local_11c, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_118)), 0);
    v42 = a2->f0x9c_32;
    v43 = (uint32_t)v41 == 0;
    v26 = (struct s_14151ffc0_38 *)sub_14535ce60(v42);
    v44 = as_f32(local_11c);
    if (((v26 == NULL) | v43) == 0) {
        v45 = *(uint128_t *)(((char *)((void *)v26)) + 944);
        v46 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v47 = *(uint128_t *)(((char *)((void *)v26)) + 960);
        v48 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v49 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v50 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v47, v45));
        v53 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v47, v45));
        v54 = (uint32_t)v52;
        v55 = (uint32_t)v53;
        v56 = v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v46)))), v_fmuladd32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))));
        if (!(as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2)) > v44)) {
            v57 = v44;
        } else {
            v26 = (struct s_14151ffc0_38 *)((struct s_145a67e10_16 * (*)(FD_ANYARGS))sub_145a67e10)(v42,   &v58);
            v59 = f32_min_x86(as_f32((uint32_t)v58), v44);
            local_11c = as_u32(v59);
            v57 = v59;
        }
    } else {
        v57 = v44;
    }
    if (v43) {
        return (uint64_t)v26;
    }
    if (!(v57 + v27 > as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)))) {
        return (uint64_t)v26;
    }
    v60 = sub_144efd450(*(uint32_u *)v32);
    if (v60 != 0 && *(uint8_t *)(v60 + 332) != 0) {
        v61 = (void *)(v60 + 336);
        *(uint8_t *)v61 = *(uint8_t *)v61 | 0x40;
    }
    sub_145541130();
    v62 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_118[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_118[32] = v62;
    *(ptr_u *)local_118 = local_118;
    *(uint32_u *)&local_118[8] = 23;
    *(uint32_u *)&local_118[24] = 0;
    *(uint8_t *)&local_118[28] = 0;
    *(uint64_u *)&local_118[16] = 0xffffffff00000000;
    *(uint32_u *)&local_118[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_118)));
    v63 = *(uint32_u *)v32;
    v26 = (struct s_14151ffc0_38 *)sub_14506d5a0(v63);
    if ((uint8_t)(uint64_t)v26 == 0) {
        return (uint64_t)v26;
    }
    v64 = (struct s_14151ffc0_36 *)sub_1450f21c0(v63);
    v26 = (struct s_14151ffc0_38 *)sub_144ead4e0(v64->f0x8_64, ((void *)(v64->f0x28_64)));
    if ((uint8_t)(uint64_t)v26 != 0) {
        return (uint64_t)v26;
    }
    v26 = (struct s_14151ffc0_38 *)sub_140332520(((struct class_1462e6510 *)(v3)), ((struct s_1403315c0_1 *)(local_118)));
    if ((uint8_t)(uint64_t)v26 == 0) {
        return (uint64_t)v26;
    }
    v65 = (struct class_14665a270 *)sub_144631920(0xffffffff);
    v65->f0x20_8 = v65->f0x20_8 | 2;
    v66 = (struct class_146714550 *)sub_140871a00();
    if (v66 == NULL) {
        v67 = *(uint32_u *)v32;
        v66 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v66))->ctor();
        v66->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v66->f0x10_32 = 344;
        v66->f0xa0_16 = 0;
        v66->f0xa8_64 = (uint64_t)v65;
        v67 = *(uint32_u *)v32;
    }
    sub_140871790(v67, v66);
    v26 = (struct s_14151ffc0_38 *)a2->f0x20_64;
    if (v26 != NULL && *(int8_t *)(((char *)((void *)v26)) + 1052) <= -1) {
        v26 = (struct s_14151ffc0_38 *)sub_1413b7360(a1, a2, 1, 0);
    }
    if (v35) {
        return (uint64_t)v26;
    }
    v68 = v34->f0x10_32;
    if (!((v68 >> 9) & 1)) {
        return v68;
    }
    v34->f0x10_32 = v68 & 0xfffffdff;
    v26 = (struct s_14151ffc0_38 *)(v34->f0x28_64 | v34->f0x18_64);
    if (v26 == NULL) {
        return (uint64_t)v26;
    }
    v26 = (struct s_14151ffc0_38 *)((fn_t)v34->f0x30_64)(((char *)((void *)v34)) + 24, 9);
    return (uint64_t)v26;
}
