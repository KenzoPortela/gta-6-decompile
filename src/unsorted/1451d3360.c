#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d3360.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140315ab0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f97b70.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/1450ed6c0.h"

int32_t sub_1451d3360(struct s_1451d3360_0 *a1, struct s_1451d3360_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rsi;
    uint32_t v1, v4, v20, v23, v29;
    uint64_t v2, v6, v24, v26, v27, v30, v31;
    uint8_t v3, v21, v22, v25, v28;
    struct s_1451d3360_32 *v5;
    struct s_1451d3360_33 *v7;
    struct s_1451d3360_34 *v8;
    uint128_t v9, v10, v11;
    struct s_1451d3360_35 *v12;
    struct s_1451d3360_36 *v13;
    bool v14, v16;
    float v15;
    struct s_1451d3360_37 *v17;
    struct s_1451d3360_39 *v18;
    struct s_1451d3360_40 *v19;
    struct s_1451d3360_38 *v32;
    uint8_t local_8a;
    uint8_t local_89[17];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x5a8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 1) != 0) {
        return v2;
    }
    v3 = a2->f0x648_8 & 3;
    *(uint64_u *)&local_89[1] = a3;
    if (v3 != 0) {
        v4 = a1->f0x9c_32;
        v5 = (struct s_1451d3360_32 *)sub_144fa1860(v4);
        v6 = sub_144da28f0(v4);
        v7 = (struct s_1451d3360_33 *)sub_144ef6280(v4);
        if ((uint8_t)v6 == 0) {
            if (v7 == NULL) {
                if ((v1 >> 12) & 1) goto L_b14;
            } else {
                if ((v7->f0x1c_8 & 0x10) != 0) goto L_b14;
                if (((v1 & 0x1000) | (v7->f0xa8_32 & 0x10)) != 0) goto L_b14;
            }
            if (a4 == 0) {
                *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                return v2;
            }
            if ((uint8_t)sub_144dacd70() == 0) {
                v8 = (struct s_1451d3360_34 *)sub_144e371c0(v4);
                if (v8 != NULL) {
                    if ((uint8_t)sub_144def740(v8->f0x10_32, 2) == 0) goto L_1451d344a;
                }
                sub_144f97b70(a2->f0x8_64, local_89);
                if (*(uint8_t *)local_89 > 1) {
                    return v2;
                }
            L_1451d344a:
                local_78 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_78, &local_58);
                sub_144f2b0e0(&local_68);
                v9 = v_fsub32x4(local_68, local_58);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x4561000045610000, 0x4561000045610000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v2;
                }
            }
        }
    L_b14:
        v12 = (struct s_1451d3360_35 *)sub_144e63d10(v4);
        v13 = (struct s_1451d3360_36 *)sub_144dd1230(v4);
        v14 = v12 == NULL;
        if (!v14) {
            if ((v12->f0x234_8 & 0x40) != 0) {
                *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                return v2;
            }
            if (v13 != NULL && (v12->f0x224_32 & 0x20000) != 0) {
                v15 = v13->f0x44_f32;
                if (v15 == 1.0f) {
                    *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                    return v2;
                }
            }
        }
        v16 = v5 == NULL;
        if (v16 || (v5->f0xe59_8 & 1) == 0) {
            v17 = (struct s_1451d3360_37 *)sub_1450ed6c0(v4);
            if (v17 != NULL && v17->f0x14c_8 != 0) {
                v18 = (struct s_1451d3360_39 *)v17->f0x10_64;
                if (v18 == NULL || v16 || (uint8_t)(v18->f0x30_8 - 2) > 2) {
                    v19 = (struct s_1451d3360_40 *)sub_144ef6280(v4);
                } else {
                    v20 = v5->f0xe58_32;
                    v19 = (struct s_1451d3360_40 *)sub_144ef6280(v4);
                    if ((v20 >> 27) & 1) {
                        v2 = 0;
                        goto L_b22;
                    }
                }
                if ((((uint8_t)v6 ^ 1) | (v19 == NULL)) == 0) {
                    if ((v19->f0x26_8 & 2) != 0) goto L_b22;
                    if (((v1 & 0x100) | (v19->f0xb0_32 & 0x20000)) != 0) goto L_b22;
                } else if ((v1 >> 8) & 1) goto L_b22;
                if (((uint8_t)v1 & 4) != 0) {
                    return v2;
                }
                *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                return v2;
            }
        }
    L_b22:
        *(uint32_u *)&local_89[13] = v2;
        v21 = a5;
        local_8a = (uint8_t)sub_144e71070(v4);
        if (v14) {
            v22 = 0;
        } else {
            v23 = v12->f0x234_32 & 0x10;
            if (((v23 == 0) | v16) == 0) {
                v24 = v5->f0xe58_64;
                v22 = (int8_t)v24 > -1;
                v25 = (uint32_t)(v24 >> 46) & 1;
                goto L_b28;
            }
            v22 = v23 >> 4;
        }
        if (v16) {
            v25 = 0;
        } else {
            v26 = v5->f0xe58_64;
            v25 = (uint32_t)(v26 >> 46) & 1;
        }
    L_b28:
        if (v21 == 0) {
            v27 = (v2 & 0xffffffffffffff00) | v21;
            v28 = 0;
            v29 = v4;
            v2 = (v27 & 0xffffffffffffff00) | 1;
        } else {
            v30 = sub_1450e1ac0(v4);
            v28 = v30;
            if ((((uint8_t)v30 ^ 1) | v16) == 0) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                if ((v5->f0xe5b_8 & 8) == 0) {
                    v29 = v4;
                    v28 = 1;
                } else {
                    *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                    v29 = a1->f0x9c_32;
                    v28 = 0;
                }
            } else {
                v31 = (v2 & 0xffffffffffffff00) | (uint8_t)v16;
                v29 = v4;
                v2 = (v31 & 0xffffffffffffff00) | 1;
            }
        }
        v32 = (struct s_1451d3360_38 *)sub_144dd7540(v29);
        if (v32 == NULL || (v32->f0x10_8 & 0x20) == 0) {
            if ((v25 | v28 | (local_8a | v22)) == 1) {
                return v2;
            }
            return 0;
        }
        if ((v25 | (v22 | v28) | (local_8a | *(uint8_t *)&local_89[13])) == 0) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 4) == 0) {
        *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
