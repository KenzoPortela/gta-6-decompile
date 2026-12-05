#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143439ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14139fe30.h"
#include "unsorted/141ee5670.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"

int32_t sub_143439ea0(struct s_143439ea0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29,
        v30, v31, v34, v35, v36, v37;
    uint64_t v3, v4, v6, v13, v14, v26, v28, v32, v33, v38;
    bool v10, v12;
    uint8_t v11;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[24];

    sub_140004b40(&g_148764da8);
    v1 = a1->f0xb10_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_14876309c;
        v5 = *(uint32_u *)v4;
        if (v5 != -1) {
            if (v5 == 0) goto L_143439f25;
            if (v5 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)(g_148763090 + v3) = 0;
                goto L_143439f25;
            }
        }
        if (*(uint32_u *)(g_148763098 + v3) == v1) {
            sub_144d9dab0(&g_148764da8);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
L_143439f25:
    a1->f0xb10_32 = 0;
    sub_144d9dab0(&g_148764da8);
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, local_48);
    sub_14343a430(local_68, local_48, (void *)a1 + 848, a2, a3);
    v6 = sub_140004b40(&g_148764da8);
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = *(uint32_u *)g_14876309c;
    if (v7 == 0) {
        v9 = *(uint32_u *)&g_1487630b4;
        v10 = v8 == 0;
        v11 = v10;
        v12 = v8 != 0;
        v13 = (*(uint64_u *)g_148763090 == *(uint64_u *)local_68) & v12;
        if (v9 == -1) {
            v14 = 2 - (uint32_t)v10;
            v15 = 0;
            v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
        } else {
            if (v9 != 0) {
                if (v9 > v7) {
                    v14 = 2 - (uint32_t)v10;
                    v15 = 0;
                    v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
                    goto L_b27;
                }
                *(uint32_u *)&g_1487630b4 = 0;
                *(uint64_u *)&g_1487630a8 = 0;
            }
            v11 = 1;
            v15 = v12;
            v14 = v12;
        }
    } else {
        if (v8 == -1) {
            v11 = 0;
            v14 = 1;
            v13 = *(uint64_u *)g_148763090 == *(uint64_u *)local_68;
        } else {
            v11 = 1;
            if (v8 != 0) {
                if (v8 <= v7) {
                    *(uint32_u *)g_14876309c = 0;
                    *(uint64_u *)g_148763090 = 0;
                    v14 = 0;
                    v13 = 0;
                } else {
                    v11 = 0;
                    v14 = 1;
                    v13 = *(uint64_u *)g_148763090 == *(uint64_u *)local_68;
                }
            } else {
                v14 = v8;
                v13 = v8;
            }
        }
        v16 = *(uint32_u *)&g_1487630b4;
        if (v16 == -1) {
            v14 = (uint32_t)v14 + 1;
            v15 = 0;
            v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
        } else {
            if (v16 != 0) {
                if (v16 > v7) {
                    v14 = (uint32_t)v14 + 1;
                    v15 = 0;
                    v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
                    goto L_b27;
                }
                *(uint32_u *)&g_1487630b4 = 0;
                *(uint64_u *)&g_1487630a8 = 0;
            }
            v15 = v11 ^ 1;
            v11 = v11 != 0 ? (uint32_t)v11 : 1;
        }
    }
L_b27:
    v17 = *(uint32_u *)&g_1487630cc;
    if (v17 == -1) {
        v14 = (uint32_t)v14 + 1;
        v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630c0 == *(uint64_u *)local_68);
    } else {
        if (v17 != 0) {
            if (v17 > v7) {
                v14 = (uint32_t)v14 + 1;
                v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630c0 == *(uint64_u *)local_68);
                goto L_b33;
            }
            *(uint32_u *)&g_1487630cc = 0;
            *(uint64_u *)&g_1487630c0 = 0;
        }
        v15 = v11 == 0 ? 2 : v15;
        v11 = v11 != 0 ? (uint32_t)v11 : 1;
    }
L_b33:
    v18 = *(uint32_u *)&g_1487630e4;
    if (v18 == -1) {
        v14 = (uint32_t)v14 + 1;
        v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630d8 == *(uint64_u *)local_68);
    } else {
        if (v18 != 0) {
            if (v18 > v7) {
                v14 = (uint32_t)v14 + 1;
                v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630d8 == *(uint64_u *)local_68);
                goto L_b39;
            }
            *(uint32_u *)&g_1487630e4 = 0;
            *(uint64_u *)&g_1487630d8 = 0;
        }
        v15 = v11 == 0 ? 3 : v15;
        v11 = v11 != 0 ? (uint32_t)v11 : 1;
    }
L_b39:
    v19 = *(uint32_u *)&g_1487630fc;
    if (v19 == -1) {
        v14 = (uint32_t)v14 + 1;
        v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630f0 == *(uint64_u *)local_68);
    } else {
        if (v19 != 0) {
            if (v19 > v7) {
                v14 = (uint32_t)v14 + 1;
                v13 = (uint32_t)v13 + (*(uint64_u *)&g_1487630f0 == *(uint64_u *)local_68);
                goto L_b45;
            }
            *(uint32_u *)&g_1487630fc = 0;
            *(uint64_u *)&g_1487630f0 = 0;
        }
        v15 = v11 == 0 ? 4 : v15;
        v11 = v11 != 0 ? (uint32_t)v11 : 1;
    }
L_b45:
    v20 = *(uint32_u *)&g_148763114;
    if (v20 == -1) {
        v14 = (uint32_t)v14 + 1;
        v13 = (uint32_t)v13 + (*(uint64_u *)&g_148763108 == *(uint64_u *)local_68);
    } else {
        if (v20 != 0) {
            if (v20 > v7) {
                v14 = (uint32_t)v14 + 1;
                v13 = (uint32_t)v13 + (*(uint64_u *)&g_148763108 == *(uint64_u *)local_68);
                goto L_b51;
            }
            *(uint32_u *)&g_148763114 = 0;
            *(uint64_u *)&g_148763108 = 0;
        }
        v15 = v11 == 0 ? 5 : v15;
        v11 = v11 != 0 ? (uint32_t)v11 : 1;
    }
L_b51:
    v21 = *(uint32_u *)&g_14876312c;
    if (v21 == -1) {
        v14 = (uint32_t)v14 + 1;
        v13 = (uint32_t)v13 + (*(uint64_u *)&g_148763120 == *(uint64_u *)local_68);
    } else {
        if (v21 != 0) {
            if (v21 > v7) {
                v14 = (uint32_t)v14 + 1;
                v13 = (uint32_t)v13 + (*(uint64_u *)&g_148763120 == *(uint64_u *)local_68);
                goto L_b57;
            }
            *(uint32_u *)&g_14876312c = 0;
            *(uint64_u *)&g_148763120 = 0;
        }
        v15 = v11 == 0 ? 6 : v15;
        v11 = v11 != 0 ? (uint32_t)v11 : 1;
    }
L_b57:
    v22 = *(uint32_u *)&g_148763144;
    if (v22 == -1) {
        v13 = (uint32_t)v13 + (*(uint64_u *)&g_148763138 == *(uint64_u *)local_68);
        v14 = (uint32_t)v14 + 1;
    } else {
        if (v22 != 0) {
            if (v22 > v7) {
                v13 = (uint32_t)v13 + (*(uint64_u *)&g_148763138 == *(uint64_u *)local_68);
                v14 = (uint32_t)v14 + 1;
                goto L_b63;
            }
            *(uint32_u *)&g_148763144 = 0;
            *(uint64_u *)&g_148763138 = 0;
        }
        if (v11 == 0) {
            v23 = 7;
            goto L_b64;
        }
    }
L_b63:
    if ((v11 & 1) == 0) {
        v24 = 0;
        goto L_b67;
    }
    v23 = v15;
L_b64:
    if ((uint8_t)sub_1403e75c0(*(uint32_u *)&local_68[8], *(uint32_u *)&local_68[12], v13, v14) == 0) {
        v24 = 0;
    } else {
        v25 = *(uint32_u *)&g_148763150;
        v26 = *(uint64_u *)local_68;
        v27 = v25 + 1 + (v25 == -1);
        *(uint32_u *)&g_148763150 = v27;
        v28 = (uint64_t)v23 * 24;
        *(uint32_u *)(g_14876309c + v28) = 0xffffffff;
        *(uint64_u *)(g_148763090 + v28) = v26;
        v29 = (v27 << 22) | v23;
        *(uint32_u *)(g_148763098 + v28) = v29;
        v24 = v29;
    }
L_b67:
    sub_144d9dab0(&g_148764da8);
    a1->f0xb10_32 = v24;
    sub_140004b40(&g_148764da8);
    v30 = a1->f0xb10_32;
    v31 = v30 & 0x3fffff;
    if (v31 <= 7) {
        v32 = (uint64_t)v31 * 24;
        v33 = v32 + (uint64_t)g_14876309c;
        v34 = *(uint32_u *)v33;
        if (v34 != -1) {
            if (v34 == 0) goto L_14343a405;
            if (v34 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v33 = 0;
                *(uint64_u *)(g_148763090 + v32) = 0;
                goto L_14343a405;
            }
        }
        if (*(uint32_u *)(g_148763098 + v32) == v30) {
            sub_144d9dab0(&g_148764da8);
            v35 = a1->f0xb10_32;
            v36 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            v37 = v35 & 0x3fffff;
            if (v37 > 7 || v35 == 0) {
                return v36;
            }
            v38 = (uint64_t)v37 * 24;
            if (*(uint32_u *)(g_148763098 + v38) != v35) {
                return v36;
            }
            sub_140004b40(&g_148764da8);
            *(uint32_u *)(g_14876309c + v38) = *(uint32_u *)&g_14abbef40 + 5000;
            sub_144d9dab0(&g_148764da8);
            return v36;
        }
    }
L_14343a405:
    a1->f0xb10_32 = 0;
    sub_144d9dab0(&g_148764da8);
    return 0;
}

struct s_14343a430_0 *sub_14343a430(struct s_14343a430_0 *a1, struct s_14343a430_1 *a2, struct s_14343a430_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2, v3, v5;
    uint128_t v4, v6, v8, v9, v10;
    uint64_t v7;

    v1 = a5;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v1;
    v2 = as_f32((uint32_t)as_u128(atan2f(a3->f0x0_f32 - a2->f0x0_f32, a2->f0x4_f32 - a3->f0x4_f32)));
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32))) * 0.63661975f);
    a1->f0x0_64 = v7;
    v8 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 400.0f) {
        a1->f0x0_64 = v7 | 0x20;
    }
    return a1;
}
