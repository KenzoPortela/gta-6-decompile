#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c02f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140ee3110.h"
#include "unsorted/1417f8520.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142995040.h"
#include "unsorted/144477c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141c02f00(uint32_t a1, uint64_t a2)
{
    void *v1, *v8, *v17, *v27, *v40, *v42;
    struct s_141c02f00_34 *v2, *v9, *v10;
    uint8_t v3, v41, v43;
    uint32_t v4, v7, v11, v15, v16, v19, v23, v25, v26, v29, v30, v31, v33, v38;
    uint64_t v5, v14, v20, v21, v22, v32, v39;
    struct s_141c02f00_35 *v6;
    struct s_141c02f00_38 *v12;
    struct s_141c02f00_39 *v13;
    int32_t v18;
    uint128_t v24, v28;
    bool v34;
    struct s_141c034a0_0 *v35;
    struct s_141c03350_0 *v36;
    struct s_1451a42f0_0 *v37;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    sub_144f61e80(&local_9c);
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141c02f00_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_t *)local_98 = 0;
    v11 = v10->f0x11b4_32;
    v12 = (struct s_141c02f00_38 *)sub_14546c500();
    v13 = (struct s_141c02f00_39 *)sub_1417f8520();
    if (v13 == NULL) {
        v14 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v15 = v12->f0x130f0_32;
        if (v15 == 0) {
            v16 = 0xffffffff;
            v17 = (void *)v12->f0x130f8_64;
        } else {
            v18 = v13->f0x4_32;
            v19 = v13->f0x0_32;
            v20 = (int64_t)v18 << 32;
            v21 = ((v20 >> 33) ^ (v20 + v19)) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v17 = (void *)v12->f0x130f8_64;
            v23 = (v22 >> 33) ^ v22;
            v24 = (uint8_t)v23 & 0x7f;
            v25 = v23 >> 7;
            for (;;) {
                v26 = v25 & (v15 - 1);
                v27 = v17 + (uint64_t)v26 * 656;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v31 = ctz32(v30);
                        v32 = (uint64_t)v27 + 16 + (uint64_t)v31 * 40;
                        if (*(uint32_u *)v32 == v19 && *(uint32_u *)(v32 + 4) == (uint32_t)v18) {
                            v16 = v31 | (v26 << 4);
                            goto break_b11;
                        }
                        v33 = (v30 - 1) & v30;
                        v30 = v33;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                    v16 = 0xffffffff;
                    break;
                }
                v25 = v26 + 1;
            }
        }
    break_b11:
        v34 = v16 == -1;
        sub_144d9dab0(&g_149df78b0);
        v14 = v34 ? 0 : (v34 ? 0 : (uint64_t)(v16 >> 4) * 656 + (uint64_t)v17 + (uint64_t)(v16 & 0xf) * 40 + 16) + 8;
    }
    local_80 = v14;
    v35 = (struct s_141c034a0_0 *)sub_14546c500();
    *(uint64_u *)local_78 = a2;
    *(ptr_u *)&local_78[8] = &local_80;
    *(ptr_u *)local_60 = local_78;
    *(ptr_u *)&local_60[8] = (void *)sub_144477c40;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_78[16] = local_98;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c034a0(v35, local_60, v11, a1);
    if (*(uint32_u *)&local_98[4] == 0) {
        v36 = NULL;
    } else {
        v37 = (struct s_1451a42f0_0 *)sub_141c03370(sub_144f61f30(local_9c), 0xecddf71ed7d33332, 1);
        v36 = (struct s_141c03350_0 *)sub_140aeb590(*(uint32_u *)&local_98[4], 0, v37);
        if (v36 == NULL) {
            v38 = 0xffffffff;
        } else {
            v38 = (uint32_t)sub_145171ec0(v36);
        }
        sub_141c03350(v36, *(uint64_u *)&local_98[8]);
        sub_145171ef0(v38);
    }
    *(uint32_u *)&local_98[4] = 0;
    v39 = *(uint64_u *)&local_98[8];
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v40 = (void *)*(uint64_t __seg_gs *)0x58;
        v41 = *(uint8_t *)(*(uint64_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v40 + 4528) = v3;
        if (v41 == 0) {
            sub_1455db994();
            v42 = (void *)*(uint64_t __seg_gs *)0x58;
            v43 = *(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v42 + 4532) = v4;
            if (v43 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return (uint64_t)v36;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return (uint64_t)v36;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return (uint64_t)v36;
}

void sub_141c03350(struct s_141c03350_0 *a1, void *a2)
{
    memcpy((void *)a1 + 40, a2, a1->f0x10_32 * a1->f0x8_32); return;
}

void *sub_141c03370(struct s_141c03370_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v6, *v12;
    uint32_t v2, v3, v11;
    uint64_t v4, v5, v7, v9, v10;
    uint8_t v8;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a2;
    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = a1->f0x250_64;
            v5 = v3 & (uint32_t)a2;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (((v7 == a2) | (v7 == 0)) != 0) {
                v8 = v7 != 0;
            } else {
                for (;;) {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v9 = v5 << 4;
                    v6 = (void *)(v4 + v9);
                    v10 = *(uint64_u *)v6;
                    v8 = v10 != 0;
                    if (v10 == 0) break;
                    if (v10 == a2) break;
                }
            }
            if (v8 != 0) {
                v11 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v11) break;
                    v12 = (void *)(v4 + ((uint64_t)v11 << 4));
                    if (*(uint64_u *)v12 == 0) goto continue_141c0342b;
                    if (v11 == v2) break;
                    return *(ptr_u *)(v12 + 8);
                continue_141c0342b:
                    v11 = v11 + 1;
                }
            }
        }
        v1 = (void *)sub_140c275f0(a1->f0x270_64, a2);
        if (((a3 ^ 1) | (v1 == NULL)) == 0) {
            sub_140c27880((void *)a1 + 584, local_40, &local_48);
            if (*(uint8_t *)&local_40[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v1;
            }
        }
    }
    return v1;
}

void sub_141c034a0(struct s_141c034a0_0 *a1, struct s_141c034a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v7, v8, v9, v14, v18, v19, v26, v27, v28, v32, v35, v36, v37;
    uint32_t v2, v4, v5, v6, v12, v15, v16, v20, v21, v23, v24, v25, v33, v34, v38;
    void *v3, *v10, *v22, *v29;
    struct s_141c034a0_32 *v11;
    int64_t v13;
    struct s_141c034a0_33 *v17;
    struct s_141c034a0_34 *v30;
    struct s_141c034a0_35 *v31;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_8c = a3;
    sub_140004b40(&g_149df78b0);
    v1 = a2->f0x8_64;
    *(ptr_u *)&local_88[24] = a2;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    if (((a4 != 0x2e8ffceb) & ((uint8_t)sub_142999c10(a4) ^ 1)) == 0) {
        v2 = a1->f0x13070_32;
        v3 = (void *)a1->f0x13078_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 1296;
        v8 = (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf) * 80;
        if (v8 != v7) {
            v9 = v8 + 16;
            do {
                v10 = v3 + v9;
                v11 = (struct s_141c034a0_32 *)sub_140ee3110(a1, *(uint32_u *)v10);
                if (v11 != NULL && v11->f0x40_32 == local_8c) {
                    v12 = v11->f0x48_32;
                    if (a4 == 0x2e8ffceb) {
                        v13 = v12;
                    } else {
                        if (v12 != a4) goto L_b17;
                        v13 = a4;
                    }
                    v14 = v11->f0x18_32;
                    v15 = v11->f0x1c_32;
                    v16 = v11->f0x20_32;
                    v17 = *(ptr_u *)&local_88[24];
                    *(uint128_t *)&local_88[48] = *(uint128_u *)(v10 + 16);
                    v18 = v17->f0x0_64;
                    v19 = v17->f0x8_64;
                    if (v18 == 0) {
                        *(uint128_t *)local_88 = *(uint128_t *)&local_88[48];
                        ((fn_t)v19)((uint32_t)v13, local_88, v14, v15, v16);
                    } else {
                        *(uint128_t *)local_88 = *(uint128_t *)&local_88[48];
                        ((fn_t)v19)(v18, v13, local_88, v14, v15, v16);
                    }
                }
            L_b17:
                if (v5 == v4) {
                    v20 = v4;
                    goto continue_b25;
                }
                v20 = v5 + 1;
                for (;;) {
                    if (v20 >= v4) {
                        if (v20 == v4) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))) goto continue_b25;
                    v20 = v20 + 1;
                }
                v20 = v4;
            continue_b25:
                v9 = (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf) * 80 + 16;
                v5 = v20;
            } while (v9 != v7 + 16);
        }
    }
    if (a4 != 0x2e8ffceb && a4 != 0x41f8f66) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v21 = a1->f0x13090_32;
    v22 = (void *)a1->f0x13098_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 1040 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 1040;
    v27 = (uint64_t)(v24 >> 4) * 1040 + ((v24 & 0xf) << 6);
    if (v27 == v26) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v28 = v27 + 16;
    do {
        v29 = v22 + v28;
        v30 = (struct s_141c034a0_34 *)sub_140ee3110(a1, *(uint32_u *)v29);
        if (v30 != NULL && v30->f0x40_32 == local_8c) {
            v31 = *(ptr_u *)&local_88[24];
            v32 = v30->f0x18_32;
            v33 = v30->f0x1c_32;
            v34 = v30->f0x20_32;
            *(uint128_t *)&local_88[32] = *(uint128_u *)(v29 + 24);
            v35 = v30->f0x48_32;
            v36 = v31->f0x0_64;
            v37 = v31->f0x8_64;
            if (v36 == 0) {
                *(uint128_t *)local_88 = *(uint128_t *)&local_88[32];
                ((fn_t)v37)(v35, local_88, v32, v33, v34);
            } else {
                *(uint128_t *)local_88 = *(uint128_t *)&local_88[32];
                ((fn_t)v37)(v36, v35, local_88, v32, v33, v34);
            }
        }
        if (v24 == v23) {
            v38 = v23;
            goto continue_b49;
        }
        v38 = v24 + 1;
        for (;;) {
            if (v38 >= v23) {
                if (v38 == v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v38 >> 4) * 1040 + (v38 & 0xf)))) goto continue_b49;
            v38 = v38 + 1;
        }
        v38 = v23;
    continue_b49:
        v28 = (uint64_t)(v38 >> 4) * 1040 + ((v38 & 0xf) << 6) + 16;
        v24 = v38;
    } while (v28 != v26 + 16);
    sub_144d9dab0(&g_149df78b0);
    return;
}
