#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414857b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140031d50.h"
#include "unsorted/140032520.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005b6d0.h"
#include "unsorted/140060340.h"
#include "unsorted/140063c30.h"
#include "unsorted/140079270.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/140117cd0.h"
#include "unsorted/14016a500.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140321750.h"
#include "unsorted/1403e3370.h"
#include "unsorted/140639b30.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/140b68330.h"
#include "unsorted/140b68a70.h"
#include "unsorted/140cb2880.h"
#include "unsorted/140e7be90.h"
#include "unsorted/141121170.h"
#include "unsorted/141140fe0.h"
#include "unsorted/1413d8550.h"
#include "unsorted/141487ae0.h"
#include "unsorted/1414c3050.h"
#include "unsorted/1416b3580.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144ef60c0.h"
#include "unsorted/144ef65c0.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc0590.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144feb630.h"
#include "unsorted/144ffa120.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/145073ad0.h"
#include "unsorted/145245a70.h"
#include "unsorted/1452e3390.h"
#include "unsorted/145454950.h"
#include "unsorted/1454c5750.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145762270.h"

uint64_t sub_1414857b0(struct s_1414857b0_0 *a1)
{
    struct s_1414857b0_32 *v1;
    uint128_t v2, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v3, v6, v9, v10, v25, v27, v28, v33, v35, v37, v38, v41, v42;
    struct s_145454950_0 *v4;
    void *v5, *v11, *v43;
    uint64_t v7, v29, v30, v31, v32, v39;
    struct s_1414857b0_33 *v8;
    struct s_141486de0_2 *v12;
    uint8_t v13, v16, v24, v34;
    struct s_1414857b0_36 *v26;
    struct s_1414857b0_34 *v36;
    struct s_1414857b0_35 *v40;
    uint8_t local_124[28];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[24];

    v1 = (struct s_1414857b0_32 *)a1->f0x8_64;
    sub_1416b3580(a1);
    v2 = sub_141485f00();
    v3 = v1->f0x9c_32;
    *(ptr_u *)&local_124[20] = v1;
    v4 = (struct s_145454950_0 *)sub_144f20050(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    sub_145454950(v4, local_b0);
    v4 = *(ptr_u *)&local_b0[16];
    v5 = *(ptr_u *)&local_b0[8];
    *(ptr_u *)&local_124[4] = v4;
    if (v5 == v4) {
        return (uint64_t)v4;
    }
    for (;;) {
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_141485bd1;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_141485bd1;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_141485bd1;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_141485bd1;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_141485bd1;
        *(ptr_u *)local_b0 = v5;
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        v13 = 1;
        v4 = (struct s_145454950_0 *)0x1ffff;
        do {
            if (v12 != NULL) {
                local_f8 = *(uint128_t *)((void *)v12 + 112);
                sub_144dc3790(&local_f8, &local_c8);
                local_108 = *(uint128_t *)(*(uint64_u *)&local_124[20] + 112);
                sub_144dc3790(&local_108, &local_d8);
                v14 = v_fsub32x4(local_c8, local_d8);
                v15 = v_fmul32x4(v14, v14);
                v16 = v13 & 1;
                if (v16 != 0) {
                    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = rsqrtps(v18);
                    v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14);
                } else {
                    v20 = 0;
                }
                v21 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                sub_1414867b0(a1, v12);
                sub_141486de0(a1, &local_c8, v12);
                v4 = (struct s_145454950_0 *)sub_141485c30(a1, v12, &local_c8, v23);
                if (v4 != NULL) {
                    v24 = a1->f0x6cc_8;
                    if (a1->f0x16c_32 > v24) {
                        v25 = *(uint32_u *)((void *)a1 + ((uint64_t)v24 << 2) + 368);
                        if (v25 != 0x1ffff) {
                            v26 = *(ptr_u *)&g_14abb6918;
                            v27 = v25 & 0x1ffff;
                            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                            if ((~v28 & v26->f0x30_32) == 0) {
                                if ((v28 & 0x7fe0000) == (v25 & 0xfffe0000)) {
                                    v29 = v26->f0x0_64;
                                    if (v29 != 0) {
                                        v30 = v27 * v26->f0x8_32;
                                        *(ptr_u *)&local_124[12] = v4;
                                        v31 = sub_144fe0a80(v29 + v30, v12);
                                        v4 = *(ptr_u *)&local_124[12];
                                        if ((uint8_t)v31 == 0) goto L_b15;
                                    }
                                }
                            }
                        }
                    }
                    local_e8 = v20;
                    v32 = sub_141485c80(a1, local_124, v12, v4, &local_c8, (uint32_t)v23, &local_e8, v16);
                    if (*(uint32_u *)local_124 != 0) {
                        sub_1457622d0(a1, v12);
                        v33 = a1->f0x16c_32;
                        if (v33 == a1->f0x168_32) {
                            return v33;
                        }
                        v4 = (struct s_145454950_0 *)(uint64_t)v33;
                    } else {
                        v34 = !(as_f32((uint32_t)v23) > as_f32((uint32_t)v2) * as_f32((uint32_t)v2));
                        v13 = v13 & v34;
                        v4 = (struct s_145454950_0 *)((v32 & 0xffffffffffffff00) | v34);
                    }
                }
            }
        L_b15:
            v5 = v5 + 4;
            for (;;) {
                if ((uint64_t)v5 == *(uint64_u *)&local_124[4]) {
                    return (uint64_t)v4;
                }
                v35 = *(uint32_u *)v5;
                v4 = (struct s_145454950_0 *)((uint64_t)v35 & 0x1ffff);
                if ((uint64_t)v4 != 0x1ffff) {
                    v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                    if (v36 != NULL) {
                        v37 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v4 << 2));
                        if (((v37 >> 17) & 0x3ff) == v35 >> 22) {
                            v38 = v36->f0x30_32;
                            if ((v37 & v38) != v38) {
                                v39 = 0;
                                goto continue_b22;
                            }
                            v39 = v36->f0x8_32 * (uint32_t)(uint64_t)v4 + v36->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v39 = 0;
            continue_b22:
                if (v39 == 0) {
                    v5 = v5 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)(uint64_t)v4 == 0x1ffff) {
                return (uint64_t)v4;
            }
            v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
            if (v40 == NULL) {
                return (uint64_t)v4;
            }
            v41 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v4 << 2));
            if (((v41 >> 17) & 0x3ff) != v35 >> 22 || (v42 = v40->f0x30_32, (v41 & v42) != v42)) {
                return (uint64_t)v4;
            }
            v43 = (void *)v40->f0x0_64;
            v12 = v43 + v40->f0x8_32 * (uint32_t)(uint64_t)v4;
        } while (v43 != NULL);
        break;
    continue_141485bd1:
        v5 = v5 + 4;
        if ((uint64_t)v5 == *(uint64_u *)&local_124[4]) {
            v4 = (struct s_145454950_0 *)0x1ffff;
            break;
        }
    }
    return (uint64_t)v4;
}

void *sub_141485c30(struct s_141486350_0 *a1, struct s_1414c3220_1 *a2, void *a3, uint128_t a4)
{
    uint64_t local_34;

    local_34 = 4;
    sub_141486350(a1, &local_34, a2);
    return (void *)sub_141485f20(a2, &local_34, a3, a4);
}

int32_t sub_141485c80(struct s_141485d90_0 *a1, void *a2, struct s_1414876d0_1 *a3, struct s_141487540_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint32_t v1, v5, v6;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a6;
    v2 = a8;
    v3 = (void *)a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    v4 = sub_141485d90(a1, a3, a4, v3, v1, v2);
    if ((uint32_t)v4 != 0) {
        v5 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
        *(uint32_u *)a2 = *(uint32_u *)a2 | v5;
        v4 = v5;
    }
    if (v2 != 0) {
        local_58 = *(uint128_t *)a7;
        v4 = sub_141486d40(a1, a3, a4, v3, v1, &local_58);
        if ((uint32_t)v4 != 0) {
            v6 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            *(uint32_u *)a2 = *(uint32_u *)a2 | v6;
            v4 = v6;
        }
    }
    return v4;
}

int32_t sub_141485d90(struct s_141485d90_0 *a1, struct s_1457623a0_0 *a2, struct s_1457623a0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v17, v18;
    uint8_t v4, v16;
    uint128_t v8, v12;
    uint64_t v11;
    uint32_t local_5c;
    uint8_t local_58[16];

    sub_144f92f10(local_58, a2);
    sub_144f93030(local_58, &local_5c);
    v1 = local_5c;
    sub_1450422a0(local_58);
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = a1->f0x190_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a5;
    v4 = a6;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = (uint64_t)a1 + 416 + (uint64_t)v10 * 1296;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + v15 * 80 + 16) == v1) {
                    if ((v15 | (v10 << 4)) == -1) {
                        return 0;
                    }
                    v16 = (uint8_t)sub_145762440(a1, v1, a3);
                    if (((v4 ^ 1) | v16) == 0) {
                        v17 = (uint8_t)sub_1457623a0(a2, v3, a3, *(uint32_u *)a4);
                        return v17;
                    }
                    return (uint32_t)v16 << 2;
                }
                v18 = (v14 - 1) & v14;
                if (v18 == 0) break;
                v14 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v17 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    return v17;
}

float sub_141485f00(void)
{
    return f32_max_x86(*(float_u *)&g_14a9ad81c, *(float_u *)&g_14a9ad820);
}

uint64_t sub_141485f20(struct s_1414c3220_1 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26, v27, v30,
        v32, v34, v35, v38, v39, v40, v41, v45, v46, v47;
    void *v3, *v7, *v15, *v19, *v28, *v29, *v31, *v36, *v43;
    uint128_t v4, v8, v16, v20, v33, v37;
    uint64_t v25, v42;
    float v44;
    uint32_t local_6c;

    sub_1414c3220(&local_6c, a1);
    v1 = local_6c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1499aabb8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1499aabc0;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != v1) goto continue_141485fca;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(uint32_u *)&g_1499aabd8;
                if (v13 == 0) {
                    return 0;
                }
                v14 = *(uint32_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 20);
                v15 = *(ptr_u *)&g_1499aabe0;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = v14 >> 7;
                for (;;) {
                    v18 = v17 & (v13 - 1);
                    v19 = v15 + (uint64_t)v18 * 400;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v19 + 16 + (uint64_t)v23 * 24) != v14) goto continue_141486079;
                            v24 = (v18 << 4) | v23;
                            if (v24 == -1) {
                                return 0;
                            }
                            v25 = (uint64_t)v15 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v23 & 0xf) * 24;
                            v26 = *(uint32_u *)(v25 + 28);
                            if (v26 == 0) {
                                return 0;
                            }
                            v27 = *(uint32_u *)&g_1499aabf8;
                            if (v27 == 0) {
                                return 0;
                            }
                            v28 = *(ptr_u *)(v25 + 32);
                            v29 = *(ptr_u *)&g_1499aac00;
                            v30 = *(uint32_u *)a3;
                            v31 = v28;
                            do {
                                v32 = *(uint32_u *)v31;
                                v33 = (uint8_t)v32 & 0x7f;
                                v34 = v32 >> 7;
                                for (;;) {
                                    v35 = v34 & (v27 - 1);
                                    v36 = v29 + (uint64_t)v35 * 2832;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v38 != 0) {
                                        v39 = (uint16_t)v38;
                                        do {
                                            v40 = ctz32(v39);
                                            if (*(uint32_u *)(v36 + 16 + (uint64_t)v40 * 176) != v32) goto continue_14148614e;
                                            v41 = (v35 << 4) | v40;
                                            v42 = (uint64_t)(v40 & 0xf) * 176 + ((uint64_t)(v41 >> 4) * 2832 + (uint64_t)v29);
                                            if (v41 == -1) goto break_b30;
                                            v43 = (void *)((v41 != -1 ? v42 + 16 : 0) + 8);
                                            if ((uint8_t)sub_141486280(a2, v43) == 0) goto break_b30;
                                            if ((uint8_t)sub_141486200(v30, v43) == 0) goto break_b30;
                                            v44 = *(float_u *)(v42 + 64);
                                            if (!(v44 > 0.0f)) {
                                                return (uint64_t)v43;
                                            }
                                            if (a4 >= v44 * v44) goto break_b30;
                                            return (uint64_t)v43;
                                        continue_14148614e:
                                            v45 = (v39 - 1) & v39;
                                            v39 = v45;
                                        } while (v39 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                                    v34 = v35 + 1;
                                }
                            break_b30:
                                v31 = v31 + 4;
                            } while ((uint64_t)v31 != (uint64_t)v28 + ((uint64_t)v26 << 2));
                            return 0;
                        continue_141486079:
                            v46 = (v22 - 1) & v22;
                            v22 = v46;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        return 0;
                    }
                    v17 = v18 + 1;
                }
            continue_141485fca:
                v47 = (v10 - 1) & v10;
                v10 = v47;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 0;
        }
        v5 = v6 + 1;
    }
}

uint64_t sub_141486200(uint32_t a1, struct s_141486200_1 *a2)
{
    return sub_141486230(a1, a2->f0x20_32, a2->f0x24_32, a2->f0x18_32, a2->f0x1c_32);
}

uint64_t sub_141486230(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rax;
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a5;
    if (a2 != 0) {
        if (a3 != 1) {
            if (a3 == 0) {
                v2 = ~a1 & a2;
                if (v2 == 0) {
                    return 0;
                }
                rax = v2;
            }
        } else if ((a1 & a2) != 0) {
            return 0;
        }
    }
    v3 = (rax & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v3;
    }
    if (v1 == 0) {
        v4 = ~a1 & a4;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    }
    if (v1 != 1) {
        return v3;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)((a1 & a4) != 0);
}

int32_t sub_141486280(void *a1, struct s_141486280_1 *a2)
{
    uint64_t rax;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v4, v8, v10, v13, v14;
    void *v2, *v3;
    bool v5;
    uint8_t v6, v11, v15;
    uint64_t v7, v9, v12;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2 + (uint64_t)v1 * 12;
    v4 = a2->f0x10_32;
    v5 = v4 == 0;
    if (v5) {
        v6 = v4;
        for (;;) {
            v7 = *(uint32_u *)v2;
            v8 = *(uint32_u *)(v2 + 4);
            if ((int32_t)v8 > -1) {
                v9 = v8 <= *(uint8_t *)(a1 + v7 + 8);
            } else {
                v9 = (r11 & 0xffffffffffffff00) | 1;
            }
            v10 = *(uint32_u *)(v2 + 8);
            if ((int32_t)v10 < 0) {
                v6 = 1;
            } else {
                v6 = v10 >= *(uint8_t *)(a1 + v7 + 8);
            }
            v11 = (uint8_t)v9 & v6;
            if (v11 != 1) {
                return 0;
            }
            v2 = v2 + 12;
            if (v2 == v3) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v5;
            }
            r11 = (v9 & 0xffffffffffffff00) | v11;
        }
    }
    if (v4 != 1) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v5;
    }
    do {
        v12 = *(uint32_u *)v2;
        v13 = *(uint32_u *)(v2 + 4);
        if ((int32_t)v13 > -1) {
            r11 = v13 <= *(uint8_t *)(a1 + v12 + 8);
        } else {
            r11 = (r11 & 0xffffffffffffff00) | 1;
        }
        v14 = *(uint32_u *)(v2 + 8);
        if ((int32_t)v14 < 0) {
            r10 = (r10 & 0xffffffffffffff00) | 1;
        } else {
            v15 = *(uint8_t *)(a1 + v12 + 8);
            v12 = v15;
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v14 >= v15);
        }
        if (((uint8_t)r11 & (uint8_t)r10) != 0) {
            return (v12 & 0xffffffffffffff00) | 1;
        }
        v2 = v2 + 12;
    } while (v2 != v3);
    return ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v5;
}

void sub_141486350(struct s_141486350_0 *a1, struct s_141486350_1 *a2, struct s_1452e3390_0 *a3)
{
    uint8_t v1, v2, v3, v4, v20, v27;
    uint64_t v5, v7, v14, v19, v29, v33;
    struct s_141486350_32 *v6;
    struct s_145454950_0 *v8;
    struct s_141486350_33 *v9;
    float v10;
    void *v11, *v12, *v18, *v38;
    uint32_t v13, v16, v17, v28, v31, v32, v35, v36, v37;
    struct s_141486350_34 *v15;
    struct s_141486350_35 *v21, *v22;
    uint128_t v23, v24, v25, v26;
    struct s_141486350_36 *v30;
    struct s_141486350_37 *v34;
    uint8_t local_fb;
    uint8_t local_fa;
    uint8_t local_f9;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[16];
    uint8_t local_90[24];

    a2->f0x4_32 = 0;
    v1 = a1->f0x758_8;
    a2->f0x4_32 = 1;
    a2->f0x8_8 = v1;
    v2 = a1->f0x759_8;
    a2->f0x4_32 = 2;
    a2->f0x9_8 = v2;
    v3 = a1->f0x75a_8;
    a2->f0x4_32 = 3;
    a2->f0xa_8 = v3;
    v4 = a1->f0x75b_8;
    a2->f0x4_32 = 4;
    a2->f0xb_8 = v4;
    if ((v3 | v4 | v2 | v1) == 0) {
        return;
    }
    sub_144f92f10(local_a0, a3);
    v5 = sub_144f93220(local_a0);
    v6 = (struct s_141486350_32 *)a1->f0x8_64;
    v7 = sub_1452e3390(a3, v6, __noarg);
    local_fb = v5;
    local_f9 = v7;
    if (((uint8_t)v5 | (uint8_t)v7) != 1) {
        sub_1450422a0(local_a0);
        return;
    }
    v8 = (struct s_145454950_0 *)sub_144f20050(v6->f0x9c_32);
    if (v8 == NULL) {
        sub_1450422a0(local_a0);
        return;
    }
    v9 = *(ptr_u *)&g_14a9ad7c0;
    local_f0 = (uint64_t)a2;
    v10 = v9->f0xc_f32;
    sub_145454950(v8, local_90);
    v11 = *(ptr_u *)&local_90[16];
    v12 = *(ptr_u *)&local_90[8];
    local_f8 = (uint64_t)v11;
    if (v12 == v11) {
        sub_1450422a0(local_a0);
        return;
    }
    do {
        v13 = *(uint32_u *)v12;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b35;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) goto continue_b35;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b35;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_b35;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_b35;
        *(ptr_u *)local_90 = v12;
        v19 = (uint32_t)v14 * v15->f0x8_32;
        v20 = local_fb ^ 1;
        v21 = v18 + v19;
        do {
            v22 = v21->f0x30_8 != 3 ? NULL : v21;
            local_d8 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_d8, &local_b8);
            local_e8 = *(uint128_t *)((void *)v22 + 112);
            sub_144dc3790(&local_e8, &local_c8);
            v23 = v_fsub32x4(local_b8, local_c8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (as_f32((uint32_t)v26) > v10 * v10) {
                sub_1450422a0(local_a0);
                return;
            }
            v27 = (void *)v22 == a3;
            if ((v27 | v20) != 0) {
                if ((void *)v22 != a3) goto L_b14;
            } else {
                if ((uint8_t)sub_144fe0a80(a3, v22) == 0) goto L_b14;
                v19 = __clobbered_r8;
            }
            local_fa = (void *)v22 != a3;
            if ((local_f9 & v27) == 0) {
                if ((uint8_t)sub_1452e3390(v22, v6, v19) == 0) goto L_b14;
            }
            sub_141486720(local_f0, v26);
            if ((local_fa | local_fb) != 1) {
                sub_1450422a0(local_a0);
                return;
            }
        L_b14:
            v12 = v12 + 4;
            for (;;) {
                if ((uint64_t)v12 == local_f8) {
                    sub_1450422a0(local_a0);
                    return;
                }
                v28 = *(uint32_u *)v12;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (v29 != 0x1ffff) {
                    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                    if (v30 != NULL) {
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                        if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                            v32 = v30->f0x30_32;
                            if ((v31 & v32) != v32) {
                                v33 = 0;
                                goto continue_b21;
                            }
                            v33 = v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v33 = 0;
            continue_b21:
                if (v33 == 0) {
                    v12 = v12 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v29 == 0x1ffff) {
                sub_1450422a0(local_a0);
                return;
            }
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
            if (v34 == NULL) {
                sub_1450422a0(local_a0);
                return;
            }
            v35 = *(uint32_u *)(v34->f0x28_64 + (v29 << 2));
            if (((v35 >> 17) & 0x3ff) != v28 >> 22) {
                sub_1450422a0(local_a0);
                return;
            }
            v36 = v34->f0x30_32;
            v37 = v35 & v36;
            if (v37 != v36) {
                sub_1450422a0(local_a0);
                return;
            }
            v38 = (void *)v34->f0x0_64;
            v21 = v38 + v34->f0x8_32 * (uint32_t)v29;
            v19 = v37;
        } while (v38 != NULL);
        sub_1450422a0(local_a0);
        return;
    continue_b35:
        v12 = v12 + 4;
    } while ((uint64_t)v12 != local_f8);
    sub_1450422a0(local_a0);
    return;
}

uint64_t sub_141486720(void *a1, float a2)
{
    struct s_141486720_32 *v1;
    float v2, v4, v5, v6;
    uint64_t v3, v7;
    uint8_t v8, v9;

    v1 = *(ptr_u *)&g_14a9ad7c0;
    if (*(uint8_t *)(a1 + 8) != 0) {
        v2 = v1->f0x0_f32;
        if (v2 * v2 >= a2) {
            v3 = 0;
            goto L_b10;
        }
    }
    if (*(uint8_t *)(a1 + 9) != 0) {
        v4 = v1->f0x4_f32;
        if (v4 * v4 >= a2) {
            v3 = 1;
            goto L_b10;
        }
    }
    if (*(uint8_t *)(a1 + 10) != 0) {
        v5 = v1->f0x8_f32;
        if (v5 * v5 >= a2) {
            v3 = 2;
            goto L_b10;
        }
    }
    if (*(uint8_t *)(a1 + 11) == 0) {
        return (uint64_t)v1;
    }
    v6 = v1->f0xc_f32;
    if (!(v6 * v6 >= a2)) {
        return (uint64_t)v1;
    }
    v3 = 3;
    for (;;) {
    L_b10:
        v7 = (uint64_t)a1 + v3 + 8;
        v8 = *(uint8_t *)v7;
        if (v8 == 0) {
            v1 = (struct s_141486720_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v8);
        } else {
            v9 = v8 - 1;
            *(uint8_t *)v7 = v9;
            v1 = (struct s_141486720_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v9);
        }
        if (v3 == 3) {
            return (uint64_t)v1;
        }
        v3 = v3 + 1;
    }
}

void sub_1414867b0(struct s_1414867b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v27, v36, v40,
        v41, v42;
    uint64_t v2, v10, v43;
    uint128_t v7, v11, v24, v30, v31, v32, v33, v34, v39, v45, v46, v47;
    struct s_1414867b0_32 *v17;
    struct s_1414867b0_33 *v19;
    struct s_1414867b0_34 *v25;
    struct s_1414867b0_35 *v26;
    void *v28, *v29, *v44;
    struct s_140079270_0 *v35;
    struct s_1414867b0_37 *v37;
    uint8_t v38;
    uint8_t local_1d8[68];
    uint32_t local_194;
    uint8_t local_190[24];
    uint8_t local_178[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[8];
    uint8_t local_118[96];

    if (a1->f0x194_32 == a1->f0x190_32 * 1392 / 100) {
        return;
    }
    sub_144f92f10(local_120, a2);
    sub_144f93030(local_120, local_178);
    v1 = *(uint32_u *)local_178;
    local_194 = v1;
    sub_1450422a0(local_120);
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = a1->f0x8_64;
    if ((uint8_t)sub_141486ce0(v2, &local_194) != 0) {
        return;
    }
    v3 = a1->f0x190_32;
    if (v3 != 0) {
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = (uint64_t)a1 + 416 + (uint64_t)v9 * 1296;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + v14 * 80 + 16) == v1) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b7;
                        return;
                    }
                    v15 = (v13 - 1) & v13;
                    if (v15 == 0) break;
                    v13 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b7:
    *(uint32_u *)local_120 = 12;
    if (v2 == 0) {
        v16 = 0x1ffff;
    } else {
        v17 = *(ptr_u *)&g_14abb6918;
        v18 = (uint32_t)((v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    sub_144f92f10(local_190, a2);
    v19 = (struct s_1414867b0_33 *)sub_145042180(local_190);
    if (v19 == NULL) {
        sub_1450422a0(local_190);
        return;
    }
    v20 = v19->f0xc_32;
    if (v20 > 12) {
        sub_1450422a0(local_190);
        return;
    }
    if (v20 < *(uint32_u *)&g_14a9ad7f8 || v20 == 0) {
        sub_1450422a0(local_190);
        return;
    }
    *(ptr_u *)&local_190[16] = (void *)a1 + 400;
    if (v16 == 0x1ffff) {
        sub_1450422a0(local_190);
        return;
    }
    v21 = v16 & 0x1ffff;
    *(uint32_u *)&local_1d8[52] = 0;
    *(uint32_u *)&local_1d8[64] = 0;
    *(uint32_u *)&local_1d8[60] = 0;
    *(uint32_u *)&local_1d8[56] = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    for (;;) {
        v25 = (struct s_1414867b0_34 *)sub_144f92f40(v19->f0xc_32, v19->f0x10_64, v22);
        if (v25 == NULL) goto continue_b31;
        v26 = *(ptr_u *)&g_14abb6918;
        v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v27 & v26->f0x30_32) != 0 || (v27 & 0x7fe0000) != (v16 & 0xfffe0000)) break;
        v28 = (void *)v26->f0x0_64;
        if (v28 == NULL) break;
        v29 = v28 + v26->f0x8_32 * v21;
        local_148 = *(uint128_t *)(v29 + 112);
        sub_144dc3790(&local_148, local_178);
        local_158 = *(uint128_t *)((void *)v25 + 112);
        sub_144dc3790(&local_158, &local_138);
        v30 = local_138;
        v31 = *(uint128_t *)local_178;
        v32 = v_fsub32x4(v31, v30);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 100.0f) {
            sub_1450422a0(local_190);
            return;
        }
        v35 = (struct s_140079270_0 *)sub_144d9f7c0(v25->f0x9c_32);
        if (v35 != NULL) {
            if ((uint8_t)sub_144eea730(v35, 1, 0) == 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v25->f0x20_64 + 612)) != 0) {
                    v36 = v23;
                    goto L_b26;
                }
                goto continue_b31;
            }
        }
        v36 = v23 + 1;
        *(uint64_u *)(local_1d8 + ((uint64_t)v23 << 3) + 192) = v30;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v25->f0x20_64 + 612)) == 0) {
            v23 = v36;
            goto continue_b31;
        }
        *(uint32_u *)&local_1d8[60] = *(uint32_u *)&local_1d8[60] + 1;
        v24 = v_fadd32x4(v30, v24);
    L_b26:
        v37 = (struct s_1414867b0_37 *)sub_144f20050(v25->f0x9c_32);
        if (v37 != NULL) {
            v37 = (struct s_1414867b0_37 *)sub_144ffa120(v37, v29);
            if (v37 != NULL) {
                v38 = ((int32_t)v37->f0x208_32 < 1) & (v37->f0x215_8 >> 1);
                *(uint32_u *)&local_1d8[52] = *(uint32_u *)&local_1d8[52] + v38;
                v37 = (struct s_1414867b0_37 *)(uint64_t)v38;
            }
        }
        v39 = v_fsub32x4(v30, v31);
        *(uint32_u *)&local_1d8[64] = *(uint32_u *)&local_1d8[64] + 1;
        if (!(2.0f >= as_f32((uint32_t)(v_shuffle64x2(v39, v39, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v23 = v36;
        } else {
            *(uint32_u *)&local_1d8[56] = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
            v23 = v36;
        }
    continue_b31:
        v40 = v22 + 1;
        if (v20 == v40) break;
        v22 = v40;
    }
    *(uint32_u *)&local_120[4] = v23;
    sub_1450422a0(local_190);
    v41 = *(uint32_u *)&local_1d8[64];
    if ((*(uint8_t *)&local_1d8[56] & 1) == 0 || v41 < *(uint32_u *)&g_14a9ad7f8 || *(uint32_u *)&local_1d8[60] != v41) {
        return;
    }
    if (*(uint32_u *)&local_1d8[52] < v41 >> 1) {
        return;
    }
    sub_145762270(*(uint64_u *)&local_190[16], local_178, &local_194);
    v42 = *(uint32_u *)&local_178[12];
    v43 = (v42 & 0xf) * 80 + ((uint64_t)(v42 >> 4) * 1296 + *(uint64_u *)local_178);
    v44 = (void *)(v43 + 32);
    sub_141487ae0(v44, v20, local_118, 0, 0);
    v45 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v41);
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = rcpps(v46);
    *(uint128_t *)(v43 + 80) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v24);
    return;
}

int32_t sub_141486ce0(uint64_t a1, void *a2)
{
    uint32_t v1, v2;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_144f92f00(local_28, a1);
        sub_144f93030(local_28, &local_2c);
        v2 = local_2c;
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v2 == *(uint32_u *)a2) & (v2 != 0x1ffff));
        sub_1450422a0(local_28);
    }
    return v1;
}

int32_t sub_141486d40(struct s_141487540_0 *a1, struct s_1414876d0_1 *a2, struct s_141487540_3 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = a5;
    local_48 = *(uint128_t *)v1;
    if ((uint8_t)sub_141487540(a1, v2, &local_48, a3, a4) != 0) {
        v3 = 3;
    } else {
        local_58 = *(uint128_t *)v1;
        v3 = (uint32_t)(uint8_t)sub_1414876d0(a1, a2, v2, &local_58, a3, a4) << 1;
    }
    return v3;
}

int8_t sub_141486de0(struct s_141486de0_0 *a1, struct s_141486de0_1 *a2, struct s_141486de0_2 *a3)
{
    struct s_141486de0_35 *v1;
    struct s_141486de0_36 *v2;
    struct s_141486de0_42 *v3;
    uint32_t v4, v5, v6, v8, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v34, v36, v37, v40, v42,
        v47, v49, v50, v52, v53, v54, v55, v76, v77;
    struct s_141486de0_37 *v7;
    uint64_t v9, v17, v35, v71, v74, v78;
    uint128_t v14, v18, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_144ffa120_0 *v38;
    struct s_141486de0_38 *v39;
    struct s_141486de0_39 *v41;
    uint8_t v43, v44, v73;
    struct s_141486de0_43 *v45;
    struct s_144ef66b0_0 *v46;
    struct s_141486de0_45 *v48;
    struct s_141486de0_47 *v51;
    struct s_141486de0_40 *v72;
    struct s_141486de0_41 *v75;
    uint128_t local_e8;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x0_32 = 0;
    }
    v1 = (struct s_141486de0_35 *)sub_144da10f0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141486de0_36 *)sub_144f3ea40(v1->f0x650_64, 114);
        if (v2 != NULL) {
            v3 = (struct s_141486de0_42 *)sub_1454c5750(v2);
            if (v3 != NULL) {
                v4 = v3->f0x38_32;
                if ((v4 & 0x75c) != 0 && (int32_t)(v2->f0xd0_32 << 7) >= 201326592) {
                    v5 = a2->f0x0_32;
                    a2->f0x0_32 = v5 | 1;
                    if (((uint8_t)v4 & 0x20) != 0) {
                        a2->f0x0_32 = v5 | 0x81;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144db8060() != 0 && (~a3->f0xa4_32 & 0x7ffe) != 0) {
        v6 = a3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) {
            a2->f0x0_8 = a2->f0x0_8 | 2;
        }
    }
    if (sub_1401ee510(*(uint64_u *)&g_149dc5c30, a3) != 0) {
        a2->f0x0_8 = a2->f0x0_8 | 4;
    }
    v7 = (struct s_141486de0_37 *)a1->f0x8_64;
    sub_144f92f10(&local_e8, a3);
    sub_144f93030(&local_e8, &local_cc);
    v8 = local_cc;
    if (v8 == 0x1ffff) {
        v9 = (uint64_t)&local_cc;
    } else {
        v10 = a1->f0x190_32;
        if (v10 == 0) {
            v9 = (uint64_t)&local_cc;
        } else {
            v9 = (uint64_t)a1 + 416;
            v11 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & (v10 - 1);
                v17 = v9 + (uint64_t)v16 * 1296;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + v21 * 80 + 16) == v8) {
                            v22 = (v16 << 4) | v21;
                            if (v22 == -1) goto break_b12;
                            v9 = v9 + (uint64_t)(v22 >> 4) * 1296;
                            local_98 = *(uint128_t *)((void *)v7 + 112);
                            sub_144dc3790(&local_98, &local_88);
                            v23 = *(uint128_t *)((void *)v7 + 80);
                            v24 = v_fsub32x4(*(uint128_t *)((v21 & 0xf) * 80 + v9 + 80), local_88);
                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v31 = rsqrtps(v30);
                            v32 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(rsqrtps(v27), v24), v23), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.5f)) goto break_b12;
                            a2->f0x0_8 = a2->f0x0_8 | 8;
                            goto break_b12;
                        }
                        v34 = (v20 - 1) & v20;
                        if (v34 == 0) break;
                        v20 = v34;
                    }
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    }
break_b12:
    sub_1450422a0(&local_e8);
    v35 = sub_140082c90(a3, 35, v7);
    if ((uint32_t)v35 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v35) <= 0xafc8) {
            v36 = 0x4000;
            a2->f0x0_32 = a2->f0x0_32 | v36;
            goto L_b14;
        }
    }
    if ((uint8_t)sub_1414874c0(a1->f0x8_64, a3) != 0) {
        v37 = 16;
        a2->f0x0_32 = a2->f0x0_32 | v37;
    }
L_b14:
    v38 = (struct s_144ffa120_0 *)sub_144f20050(a3->f0x9c_32);
    if (v38 != NULL) {
        v39 = (struct s_141486de0_38 *)sub_144ffa120(v38, v7);
        if (v39 != NULL) {
            v40 = v39->f0x20c_32;
            v41 = (struct s_141486de0_39 *)sub_144fc0590(v7->f0x9c_32);
            v42 = v40 & 0x2800;
            if (v42 == 0 || v41 == NULL) {
                if (v42 != 0) {
                    a2->f0x1_8 = a2->f0x1_8 | 1;
                }
            } else {
                v43 = v41->f0x204_32;
                if ((v43 & 1) == 0) {
                    if ((v43 & 2) != 0) {
                        v44 = 1;
                        if ((v40 >> 11) & 1) {
                            v45 = (struct s_141486de0_43 *)sub_144edcc30(v7, 0);
                            if (v45 != NULL) {
                                v44 = (*(uint8_t *)(v45->f0x10_64 + 849) & 2) >> 1;
                            }
                        }
                        if ((v40 >> 13) & 1) {
                            v46 = (struct s_144ef66b0_0 *)v7->f0x20_64;
                            v47 = v7->f0x9c_32;
                            v48 = (struct s_141486de0_45 *)sub_144ef65c0(v46, v47, 9, 0, 1);
                            if (v48 != NULL) {
                                v49 = *(uint32_u *)(v48->f0x10_64 + 848);
                                if ((int16_t)v49 >= 0) {
                                    v50 = (v49 >> 9) & 1;
                                    v44 = (uint8_t)v50 & v44;
                                }
                            }
                            v51 = (struct s_141486de0_47 *)sub_144ef65c0(v46, v47, 10, 0, 1);
                            if (v51 != NULL) {
                                v52 = *(uint32_u *)(v51->f0x10_64 + 848);
                                if ((int16_t)v52 >= 0) {
                                    if (((uint8_t)((v52 >> 9) & 1) & v44) != 0) goto L_141486fda;
                                    a2->f0x1_8 = a2->f0x1_8 | 1;
                                    goto L_141486fda;
                                }
                            }
                        }
                        if (v44 == 0) {
                            a2->f0x1_8 = a2->f0x1_8 | 1;
                        }
                    } else {
                        a2->f0x1_8 = a2->f0x1_8 | 1;
                    }
                }
            }
        }
    }
L_141486fda:
    if ((~a3->f0xa4_32 & 0x7ffe) != 0) {
        v53 = a3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v53, v53 >> 16) != 0) {
            v54 = 512;
            a2->f0x0_32 = a2->f0x0_32 | v54;
            goto L_141487017;
        }
    }
    if (*(float_u *)&g_14ab46204 >= 0.05f) {
        v55 = 8192;
        a2->f0x0_32 = a2->f0x0_32 | v55;
    }
L_141487017:
    v56 = *(uint128_t *)((void *)v7 + 80);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    v62 = *(uint128_t *)((void *)a3 + 80);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = v_shuffle32x4(v_fmul32x4(v61, v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66))), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_a8, &local_e8);
    local_b8 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))) {
        v69 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_e8, local_c8), v61), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > 0.0f) {
            a2->f0x1_8 = a2->f0x1_8 | 4;
        }
    }
    v71 = sub_1406ceb60(a3->f0x9c_32);
    v72 = (struct s_141486de0_40 *)sub_144e23bb0(a3->f0x9c_32);
    if (v72 != NULL) {
        if ((v72->f0x10_32 & 5) != 1) {
            v73 = 0;
        } else {
            v74 = sub_144feb630(v72, 0);
            v75 = (struct s_141486de0_41 *)sub_144f1b9b0((uint16_t)v74);
            if (v75 == NULL) {
                v73 = 0;
            } else if ((uint8_t)VCALL(v75, 1)(v75, 0xa8d9022d)   == 0) {
                v73 = 0;
            } else {
                v73 = v75->f0xd8_32 == 9;
            }
        }
    } else {
        v73 = 0;
    }
    v76 = a2->f0x0_32;
    if (((uint8_t)v71 | v73) == 1) {
        v77 = v76 | 0x800;
    } else {
        v77 = v76;
    }
    v78 = sub_144ef60c0(a3);
    if ((uint8_t)v78 != 0) {
        v77 = v77 | 0x40000;
    }
    a2->f0x0_32 = v77 | a1->f0x6b8_32;
    return v78;
}

int8_t sub_1414874c0(struct s_140082c90_2 *a1, struct s_1414874c0_1 *a2)
{
    struct s_1414874c0_32 *v1;
    struct s_140b68a70_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1414874c0_32 *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b68a70_0 *)v1->f0xa50_64;
    if (v2 != NULL) {
        if (sub_140b68a70(v2, a1, 0xffffffff, 45.000004f) != 0) {
            return 0;
        }
    }
    v3 = sub_140082c90(a2, 53, a1);
    if ((uint32_t)v3 != 0) {
        v4 = sub_144dc06c0((uint32_t)v3);
        return (uint32_t)v4 < 0xafc9;
    }
    return 0;
}

int8_t sub_141487540(struct s_141487540_0 *a1, uint128_t a2, void *a3, struct s_141487540_3 *a4, uint64_t a5)
{
    void *v1;
    float v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    if ((uint8_t)sub_141487630(3, a4->f0x44_32) == 0) {
        return 0;
    }
    v2 = as_f32((uint32_t)sub_141487640(*(uint32_u *)(a1->f0x8_64 + 156), a4, v1));
    if (!(as_f32((uint32_t)a2) > v2 * v2)) {
        v3 = sub_145762320(a2, a4, *(uint32_u *)v1);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v4 = *(uint128_t *)(a1->f0x8_64 + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmul32x4(v4, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
        ((void (*)(FD_ANYARGS))sub_141487840)(3, a4,   &v10);
        return !(as_f32((uint32_t)v10) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
    }
    return 0;
}

int8_t sub_141487630(uint32_t a1, uint32_t a2)
{
    return !((a2 >> (a1 & 0x1f)) & 1);
}

uint128_t sub_141487640(uint32_t a1, struct s_141487640_1 *a2, void *a3)
{
    float v1, v4;
    struct s_141487640_32 *v2;
    uint128_t v3;

    v1 = a2->f0x48_f32;
    v2 = (struct s_141487640_32 *)sub_144dd7540(a1);
    if (v2 == NULL || (v2->f0x11_8 & 8) == 0 || v2->f0x8e8_64 == 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            v1 = a2->f0x4c_f32;
        }
    } else {
        v1 = a2->f0x50_f32;
    }
    v3 = sub_141487880(a2->f0x34_32, a2->f0x38_64, *(uint32_u *)a3);
    v4 = as_f32((uint32_t)v3) + v1;
    return ~insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad81c, v4));
}

int8_t sub_1414876d0(struct s_1414876d0_0 *a1, struct s_1414876d0_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1414876d0_33 *v2;
    struct s_1414876d0_32 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;

    v1 = (void *)a6;
    v2 = (struct s_1414876d0_33 *)a5;
    if ((uint8_t)sub_141487630(2, v2->f0x44_32) == 0) {
        return 0;
    }
    v3 = (struct s_1414876d0_32 *)sub_145245a70(a1->f0x8_64);
    if (v3 != NULL) {
        if ((uint8_t)sub_1403e33e0(v3->f0x70_32) != 0) {
            return 0;
        }
    }
    v4 = as_f32((uint32_t)sub_1414877e0(v2, v1));
    if (a3 > v4 * v4) {
        return 0;
    }
    v5 = *(uint128_t *)(a1->f0x8_64 + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)a4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    ((void (*)(FD_ANYARGS))sub_141487840)(2, v2,   &v11);
    if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        v12 = sub_144fdf400(a2->f0x9c_32);
        if (v12 != 0) {
            v12 = sub_141121c80(v12, 539);
            if ((uint8_t)v12 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint128_t sub_1414877e0(struct s_1414877e0_0 *a1, void *a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = *(float_u *)((void *)a1 + ((uint64_t)(uint8_t)sub_145073ad0(1, 1, 0) << 2) + 100);
    v2 = sub_1414879c0(a1->f0x34_32, a1->f0x38_64, *(uint32_u *)a2);
    v3 = as_f32((uint32_t)v2) + v1;
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad820, v3));
}

void sub_141487840(uint64_t a1, void *a2)
{
    sub_145073ad0(1, 1, 0);
    return;
}

float sub_141487880(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v2, *v5, *v10;
    uint64_t v3, v4, v16;
    uint128_t v7, v11;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = *(uint32_u *)&g_1499aac08;
        v4 = v3;
        v5 = a2;
        v1 = 0;
        do {
            if ((uint32_t)v4 == 0) {
                v4 = 0;
            } else {
                v6 = *(uint32_u *)v5;
                v7 = (uint8_t)v6 & 0x7f;
                v8 = v6 >> 7;
                for (;;) {
                    v9 = v8 & (uint32_t)(v4 - 1);
                    v10 = v2 + (uint64_t)v9 * 848;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 52) != v6) goto continue_141487910;
                            v15 = (v9 << 4) | v14;
                            if (v15 == -1) goto break_b9;
                            v16 = (uint64_t)(v14 & 0xf) * 52 + ((uint64_t)(v15 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, v16 + 20) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v16 + 36));
                            }
                            v4 = v3;
                            goto break_b9;
                        continue_141487910:
                            v17 = (v13 - 1) & v13;
                            v13 = v17;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        break_b9:
            v5 = v5 + 4;
        } while ((uint64_t)v5 != (uint64_t)a2 + ((uint64_t)a1 << 2));
    }
    return as_f32(v1);
}

uint64_t sub_1414879a0(uint32_t a1, struct s_1414879a0_1 *a2)
{
    return sub_141486230(a1, a2->f0x8_32, a2->f0xc_32, a2->f0x0_32, a2->f0x4_32);
}

float sub_1414879c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v2, *v5, *v10;
    uint64_t v3, v4, v16;
    uint128_t v7, v11;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = *(uint32_u *)&g_1499aac08;
        v4 = v3;
        v5 = a2;
        v1 = 0;
        do {
            if ((uint32_t)v4 == 0) {
                v4 = 0;
            } else {
                v6 = *(uint32_u *)v5;
                v7 = (uint8_t)v6 & 0x7f;
                v8 = v6 >> 7;
                for (;;) {
                    v9 = v8 & (uint32_t)(v4 - 1);
                    v10 = v2 + (uint64_t)v9 * 848;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 52) != v6) goto continue_141487a50;
                            v15 = (v9 << 4) | v14;
                            if (v15 == -1) goto break_b9;
                            v16 = (uint64_t)(v14 & 0xf) * 52 + ((uint64_t)(v15 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, v16 + 20) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v16 + 40));
                            }
                            v4 = v3;
                            goto break_b9;
                        continue_141487a50:
                            v17 = (v13 - 1) & v13;
                            v13 = v17;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        break_b9:
            v5 = v5 + 4;
        } while ((uint64_t)v5 != (uint64_t)a2 + ((uint64_t)a1 << 2));
    }
    return as_f32(v1);
}
