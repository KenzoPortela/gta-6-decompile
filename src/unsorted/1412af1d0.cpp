#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005030.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140017050.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140069d60.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006bc20.h"
#include "unsorted/14006d200.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140086070.h"
#include "unsorted/140094900.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140127220.h"
#include "unsorted/140165c60.h"
#include "unsorted/14018ad80.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196a70.h"
#include "unsorted/140198950.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14020a740.h"
#include "unsorted/140253860.h"
#include "unsorted/14026db50.h"
#include "unsorted/140283720.h"
#include "unsorted/140317110.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1404674d0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1407c9eb0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140e87d20.h"
#include "unsorted/141024b60.h"
#include "unsorted/1411c1430.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1412b2c00.h"
#include "unsorted/141326ec0.h"
#include "unsorted/14167eb70.h"
#include "unsorted/141b23560.h"
#include "unsorted/141f8bc40.h"
#include "unsorted/1425a1be0.h"
#include "unsorted/1425a1c60.h"
#include "unsorted/1432e9170.h"
#include "unsorted/143d46cb0.h"
#include "unsorted/143d58f10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fcffe0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145069f10.h"
#include "unsorted/14506cc20.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213e80.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/14526a670.h"
#include "unsorted/1452b3020.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453f62a0.h"
#include "unsorted/14544b420.h"
#include "unsorted/14549ce10.h"
#include "unsorted/145509c60.h"
#include "unsorted/14574d0e0.h"
#include "unsorted/145f18e20.h"

void class_14662b170::vf2()
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(this->f0x40_64 + 162), 0x97a92f87,   &v1);
    this->f0x1fc_32 = v1;
    sub_1412b04f0(this);
    sub_1412af4d0(this);
    sub_1412af240(this);
    sub_1412aff10(this);
    sub_1412afad0(this);
    sub_1412af7c0(this); return;
}

uint64_t sub_1412af240(struct class_14662b170 *a1)
{
    struct s_1412af240_32 *v1;
    uint64_t v2, v4, v5, v17, v18, v19, v20, v22;
    void *v3, *v11, *v14, *v23, *v24;
    struct s_1412af240_34 *v6;
    float v7, v8, v12;
    uint128_t v9, v10, v13;
    uint32_t v15, v16, v21;
    uint8_t local_428[72];
    uint8_t local_3e0[700];
    uint8_t local_ae[29];

    v1 = (struct s_1412af240_32 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((uint8_t)(v1->f0xfa_8 - 12) >= 3) {
        return (uint64_t)v1;
    }
    v2 = sub_143d5bac0(*(uint64_u *)(v1->f0x20_64 + 96));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v1 = (struct s_1412af240_32 *)sub_144fcff50(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = ((char *)((void *)a1)) + 320;
    v4 = 0;
    v5 = (uint64_t)v1;
    do {
        if ((uint32_t)v4 > 9 || !(((uint32_t)585 >> ((uint32_t)v4 & 0x1f)) & 1)) goto continue_b14;
        v6 = (struct s_1412af240_34 *)sub_143d46cb0(((struct s_140007210_32 *)(v1)), (uint32_t)v4);
        if (v6 == NULL) {
            v7 = 0.0f;
        } else {
            v8 = v6->f0x8_f32;
            v9 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
            v10 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & v9;
            v11 = ((char *)(v3)) + v4 * 12;
            v12 = *(float_u *)(((char *)(v11)) + 8);
            if (f32_lessgreater(as_f32((uint32_t)v10), v12) || f32_unordered(as_f32((uint32_t)v10), v12)) {
                v13 = VCALL(v6, 6)(v6, v9);
                v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                if (v14 == NULL) {
                    if (as_f32((uint32_t)v13) > 0.0f) {
                        v15 = v6->f0x30_32;
                        if (v15 != -1) {
                            sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                            *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] | 2;
                            *(uint8_t *)&local_ae[22] = 0;
                            *(uint32_u *)&local_3e0[696] = (uint32_t)sub_141024b60(v15);
                            v16 = *(uint32_u *)&local_428[68];
                            if (v16 != 0) {
                                v17 = (uint64_t)v16 << 3;
                                v18 = (uint64_t)local_3e0;
                                v19 = v17;
                                do {
                                    if (*(uint32_u *)v18 == 0xf997622b) {
                                        *(uint32_u *)(v18 + 4) = v13;
                                        v20 = (uint64_t)local_3e0 + v17;
                                        goto L_b25;
                                    }
                                    v18 = v18 + 8;
                                    v19 = v19 - 8;
                                } while (v19 != 0);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_428)), 0xf997622b, v13, 1);
                            v21 = *(uint32_u *)&local_428[68];
                            if (v21 != 0) {
                                v20 = (uint64_t)local_3e0 + ((uint64_t)v21 << 3);
                            L_b25:
                                v22 = (uint64_t)local_3e0;
                                do {
                                    if (*(uint32_u *)v22 == 0xc9cf8b0) {
                                        *(uint32_u *)(v22 + 4) = v10;
                                        goto L_b29;
                                    }
                                    v22 = v22 + 8;
                                } while (v22 != v20);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_428)), 0xc9cf8b0, v10, 1);
                        L_b29:
                            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 24), ((struct s_140094bc0_1 *)(v11)), local_428, 1);
                            sub_144de1380(local_ae);
                        }
                    }
                } else {
                    VCALL(v14, 3)(v14, 0xf997622b);
                    v23 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                    v24 = *(ptr_u *)v23;
                    VTCALL(v24, 3)(v23, 0xc9cf8b0, v24);
                }
                a1->f0x200_32 = *(uint32_u *)&g_14abbef40;
                v7 = as_f32((uint32_t)v10);
            } else {
                v7 = as_f32((uint32_t)v10);
            }
        }
        *(float_u *)(((char *)(v3)) + v4 * 12 + 8) = v7;
        v5 = v4 * 3;
    continue_b14:
        v4 = v4 + 1;
    } while (v4 != 15);
    return v5;
}

void sub_1412af4d0(struct class_14662b170 *a1)
{
    struct s_1412af4d0_33 *v1;
    struct s_1412af4d0_34 *v2;
    uint128_t v3, v17;
    float v4, v5;
    void *v6, *v7, *v8, *v21, *v22, *v23;
    uint32_t v9, v11, v15, v18;
    struct s_1412af4d0_32 *v10;
    uint64_t v12, v13, v14, v16, v19, v20;
    struct s_1409519a0_0 *v24;
    uint8_t local_3e8[72];
    uint8_t local_3a0[700];
    uint8_t local_6e[29];

    v1 = (struct s_1412af4d0_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((uint8_t)sub_144ec0560(((struct class_1462e6510 *)(v1))) == 0) {
        return;
    }
    v2 = (struct s_1412af4d0_34 *)sub_144ec0c60(v1->f0x9c_32, 0xe53244d);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xfc_32;
    }
    v4 = a1->f0x1f4_f32;
    if (f32_lessgreater(as_f32((uint32_t)v3), v4) || f32_unordered(as_f32((uint32_t)v3), v4)) {
        v5 = (v4 - as_f32((uint32_t)v3)) * *(float_u *)&g_14abbef54;
        v6 = ((char *)((void *)a1)) + 200;
        v7 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
        if (v7 == NULL) {
            v8 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            if ((uint8_t)VCALL(v8, 81)(v8)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v8, 21)(v8))), ((struct s_14002cac0_1 *)(local_3e8)), 0xd1ce1e41);
                if (*(uint8_t *)local_3e8 != 0) {
                    v9 = *(uint32_u *)&local_3e8[4];
                    if (v9 != -1) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                        v10 = (struct s_1412af4d0_32 *)a1->f0x40_64;
                        *(uint8_t *)&local_6e[22] = (uint8_t)VCALL(v10, 59)(v10);
                        *(uint32_u *)&local_3a0[696] = (uint32_t)sub_141024b60(v9);
                        v11 = *(uint32_u *)&local_3e8[68];
                        if (v11 != 0) {
                            v12 = (uint64_t)v11 << 3;
                            v13 = (uint64_t)local_3a0;
                            v14 = v12;
                            do {
                                if (*(uint32_u *)v13 == 0xf997622b) {
                                    *(float_u *)(v13 + 4) = v5;
                                    goto L_b21;
                                }
                                v13 = v13 + 8;
                                v14 = v14 - 8;
                            } while (v14 != 0);
                        }
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xf997622b, v5, 1);
                        v15 = *(uint32_u *)&local_3e8[68];
                        if (v15 != 0) {
                            v12 = (uint64_t)v15 << 3;
                        L_b21:
                            v16 = (uint64_t)local_3a0;
                            do {
                                if (*(uint32_u *)v16 == 0xc9cf8b0) {
                                    *(uint32_u *)(v16 + 4) = v3;
                                    goto L_b25;
                                }
                                v16 = v16 + 8;
                                v12 = v12 - 8;
                            } while (v12 != 0);
                        }
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xc9cf8b0, v3, 1);
                    L_b25:
                        if ((uint8_t)sub_144fcffe0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), v9, 0) != 0) {
                            v17 = 0x3f800000;
                        } else {
                            v17 = 0;
                        }
                        v18 = *(uint32_u *)&local_3e8[68];
                        if (v18 != 0) {
                            v19 = (uint64_t)local_3a0;
                            v20 = (uint64_t)v18 << 3;
                            do {
                                if (*(uint32_u *)v19 == 0xc939cc2) {
                                    *(uint32_u *)(v19 + 4) = v17;
                                    goto L_1412af76a;
                                }
                                v19 = v19 + 8;
                                v20 = v20 - 8;
                            } while (v20 != 0);
                        }
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xc939cc2, v17, 1);
                    L_1412af76a:
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 16), ((struct s_140094bc0_1 *)(v6)), local_3e8, 1);
                        sub_144de1380(local_6e);
                    }
                }
            }
        } else {
            v21 = *(ptr_u *)v7;
            VTCALL(v21, 3)(v7, 0xf997622b, v21);
            v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
            v23 = *(ptr_u *)v22;
            VTCALL(v23, 3)(v22, 0xc9cf8b0, v23);
        }
        a1->f0x200_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x1f4_32 = v3;
    } else {
        v24 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 200)));
        if (v24 != NULL) {
            sub_1409519a0(v24, 1, 0x7585d45d); return;
        }
    }
    return;
}

void sub_1412af7c0(struct class_14662b170 *a1)
{
    uint64_t v1, v6, v16;
    void *v2, *v3, *v4, *v12, *v13, *v18, *v28, *v29, *v30;
    uint32_t v5;
    struct s_1412af7c0_32 *v7;
    uint128_t v8, v9, v10, v11, v19, v21, v22, v23, v24, v25, v26, v27;
    struct s_1412af7c0_35 *v14;
    struct s_1412af7c0_34 *v15;
    struct s_1412af7c0_33 *v17;
    struct s_1412af7c0_39 *v20;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_400[24];
    uint8_t local_3e8[890];
    uint8_t local_6e[23];

    v1 = 0;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        v3 = ((char *)(v2)) + 116;
        if (*(uint32_u *)v3 == -1) goto continue_b2;
        v4 = ((char *)(v2)) + 112;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
                v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)v6));
                if (v7 != NULL) {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                    sub_14026db50(&local_418, v7, (uint32_t)(uint16_t)v8 | 0x10000);
                    v9 = local_418;
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1.0f) {
                        v12 = ((char *)((void *)a1)) + 104 + v1;
                        if (sub_144da31b0(((struct s_140837590_37 *)(v12))) == 0) {
                            v13 = ((char *)(v2)) + 120;
                            if (*(uint8_t *)v13 == 0) {
                                v14 = (struct s_1412af7c0_35 *)sub_1412b0f80(((struct class_1465fb480 *)(a1->f0x40_64)), *(uint32_u *)v3);
                                if (v14 != NULL) {
                                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                                    v15 = (struct s_1412af7c0_34 *)a1->f0x40_64;
                                    *(uint8_t *)&local_6e[22] = (uint8_t)VCALL(v15, 59)(v15);
                                    v16 = v14->f0x4_64;
                                    *(uint64_u *)&local_400[16] = 0xffffffffffffffff;
                                    *(uint64_u *)local_400 = v16;
                                    *(uint32_u *)&local_400[8] = 0xa617025;
                                    *(uint32_u *)&local_400[12] = (uint32_t)(v16 >> 32);
                                    sub_1413280b0(((struct s_14077d5c0_0 *)(local_400)));
                                    sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_400)), ((struct s_140094bc0_1 *)(v12)), ((uint64_t)(local_3e8)), 1);
                                    *(uint8_t *)v13 = 1;
                                    sub_144de1380(local_6e);
                                }
                            }
                        }
                        v17 = (struct s_1412af7c0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
                        if (v17 != NULL) {
                            v18 = (void *)v7->f0x20_64;
                            if (v18 == NULL) {
                                if ((v7->f0x1c_8 & 8) != 0) {
                                    v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x38_64 + 168) + 128)));
                                }
                                v19 = *(uint128_t *)(((char *)((void *)v7)) + 128);
                                v20 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                                v21 = v20->f0x54_32;
                                v22 = v20->f0x58_32;
                                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v24 = v20->f0x50_32;
                                v25 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 112), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 96), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 80), v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v19))));
                            } else {
                                v26 = *(uint128_t *)(((char *)(v18)) + 192);
                                v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v25 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
                            }
                            v28 = (void *)(v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_428 = v25;
                            sub_145020110(((struct s_14501fd90_1 *)(v28)), &local_428, 1);
                            v29 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
                            v30 = *(ptr_u *)v29;
                            VTCALL(v30, 3)(v29, 0xf997622b, v30);
                            goto continue_b2;
                        }
                    }
                }
            }
        }
        *(uint64_u *)v4 = 0xffffffff00000000;
        *(uint8_t *)(((char *)(v2)) + 120) = 0;
    continue_b2:
        v1 = v1 + 20;
    } while (v1 != 80);
    return;
}

uint64_t sub_1412afad0(struct class_14662b170 *a1)
{
    uint32_t v1, v15, v18, v22, v27, v31;
    struct s_140562f00_0 *v2;
    float v3, v5, v6, v7, v17;
    struct s_1412afad0_34 *v4;
    uint64_t v8, v13, v19, v20, v23, v24, v25, v26, v28;
    uint8_t v9;
    void *v10, *v11, *v14, *v30;
    struct s_1412afad0_35 *v12;
    struct s_1412afad0_32 *v16;
    uint128_t v21, v29;
    struct s_1409519a0_0 *v32;
    struct s_1409519a0_0 *v33;
    uint8_t local_458[8];
    uint8_t local_450[16];
    uint64_t local_440;
    uint8_t local_438[24];
    uint8_t local_418[72];
    uint8_t local_3d0[700];
    uint8_t local_9e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140562f00_0 *)sub_144fcff50(v1);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v4 = (struct s_1412afad0_34 *)sub_140562f00(v2, 0xb668e5d5);
        if (v4 == NULL) {
            v3 = 0.0f;
        } else if ((uint8_t)VCALL(v4, 8)(v4, 0x4e711233)   == 0) {
            v3 = 0.0f;
        } else {
            v3 = v4->f0xfc_f32;
        }
    }
    v5 = a1->f0x1f8_f32;
    if (v3 != v5) {
        v6 = v3 - v5;
        if (f32_max_x86(1.0f, *(float_u *)&g_14abbef4c * 30.30303f) * 0.25f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
            v7 = (v5 - v3) * *(float_u *)&g_14abbef54;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
            v8 = 0;
            v9 = 1;
            for (;;) {
                v10 = ((char *)((void *)a1)) + 184 + (v8 << 3);
                v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                if (v11 == NULL) {
                    v12 = (struct s_1412afad0_35 *)sub_1412b0f80(((struct class_1465fb480 *)(a1->f0x40_64)), ((uint32_t)(uint8_t)~v9 & 1) << 1);
                    if (v12 == NULL) goto continue_b16;
                    v13 = v12->f0x4_64;
                    local_440 = 0xffffffffffffffff;
                    *(uint64_u *)local_450 = v13;
                    *(uint32_u *)&local_450[8] = 0xf92db246;
                    *(uint32_u *)&local_450[12] = (uint32_t)(v13 >> 32);
                    sub_1413280b0(((struct s_14077d5c0_0 *)(local_450)));
                    if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_440)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) goto continue_b16;
                    v14 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                    if ((uint8_t)VCALL(v14, 81)(v14)   == 0) goto continue_b16;
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v14, 21)(v14))), ((struct s_14002cac0_1 *)(local_458)), (v9 & 1) != 0 ? (uint32_t)0x5a323121 : 0x70e8de62);
                    if (*(uint8_t *)local_458 == 0) goto continue_b16;
                    v15 = *(uint32_u *)&local_458[4];
                    if (v15 == -1) goto continue_b16;
                    v16 = (struct s_1412afad0_32 *)a1->f0x40_64;
                    *(uint8_t *)&local_9e[22] = (uint8_t)VCALL(v16, 59)(v16);
                    *(uint32_u *)&local_3d0[696] = (uint32_t)sub_141024b60(v15);
                    v17 = (float)(int32_t)v8;
                    v18 = *(uint32_u *)&local_418[68];
                    if (v18 != 0) {
                        v19 = (uint64_t)local_3d0;
                        v20 = (uint64_t)v18 << 3;
                        do {
                            if (*(uint32_u *)v19 == 0x91501139) {
                                *(float_u *)(v19 + 4) = v17;
                                goto L_b28;
                            }
                            v19 = v19 + 8;
                            v20 = v20 - 8;
                        } while (v20 != 0);
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0x91501139, v17, 1);
                L_b28:
                    if ((uint8_t)sub_144fcffe0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), v15, 0) != 0) {
                        v21 = 0x3f800000;
                    } else {
                        v21 = 0;
                    }
                    v22 = *(uint32_u *)&local_418[68];
                    if (v22 != 0) {
                        v23 = (uint64_t)v22 << 3;
                        v24 = (uint64_t)local_3d0;
                        v25 = v23;
                        do {
                            if (*(uint32_u *)v24 == 0xc939cc2) {
                                *(uint32_u *)(v24 + 4) = v21;
                                v26 = (uint64_t)local_3d0 + v23;
                                goto L_b36;
                            }
                            v24 = v24 + 8;
                            v25 = v25 - 8;
                        } while (v25 != 0);
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xc939cc2, v21, 1);
                    v27 = *(uint32_u *)&local_418[68];
                    if (v27 != 0) {
                        v26 = (uint64_t)local_3d0 + ((uint64_t)v27 << 3);
                    L_b36:
                        v28 = (uint64_t)local_3d0;
                        do {
                            if (*(uint32_u *)v28 == 0xf997622b) {
                                *(float_u *)(v28 + 4) = v7;
                                goto L_1412afeae;
                            }
                            v28 = v28 + 8;
                        } while (v28 != v26);
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xf997622b, v7, 1);
                L_1412afeae:
                    v29 = *(uint128_u *)local_450;
                    *(uint64_u *)&local_438[16] = local_440;
                    *(uint128_t *)local_438 = v29;
                    sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_438)), ((struct s_140094bc0_1 *)(v10)), ((uint64_t)(local_418)), 1);
                } else {
                    v30 = *(ptr_u *)v11;
                    VTCALL(v30, 3)(v11, 0xf997622b, v30);
                }
            continue_b16:
                if ((v9 & 1) != 0) {
                    v8 = 1;
                    v9 = 0;
                } else {
                    break;
                }
            }
            sub_144de1380(local_9e);
        }
        v31 = *(uint32_u *)&g_14abbef40;
        a1->f0x200_32 = v31;
        a1->f0x1f8_f32 = v3;
        v32 = (struct s_1409519a0_0 *)(uint64_t)v31;
    } else {
        v33 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 184)));
        if (v33 != NULL) {
            sub_1409519a0(v33, 1, 0x7585d45d);
        }
        v32 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 192)));
        if (v32 != NULL) {
            return sub_1409519a0(v32, 1, 0x7585d45d);
        }
    }
    return (uint64_t)v32;
}

void sub_1412aff10(struct class_14662b170 *a1)
{
    uint64_t v1, v5, v10, v12, v13, v15, v19, v32, v37, v38;
    struct s_1412aff10_34 *v2;
    uint32_t v3, v8, v9, v33, v36;
    struct s_144da31b0_0 *v4, *v7, *v17, *v41;
    struct s_1409519a0_0 *v6;
    struct s_1412aff10_36 *v11;
    struct s_144da31b0_0 *v14;
    int64_t v16;
    void *v18, *v21, *v24, *v40, *v42, *v43, *v44;
    float v20, v23, v25, v26, v27, v29;
    struct s_1412aff10_35 *v22;
    uint128_t v28, v30, v39;
    struct s_1412aff10_37 *v31;
    struct s_1412aff10_32 *v34;
    int16_t v35;
    struct s_1409519a0_0 *v45;
    uint64_t local_4b8;
    uint8_t local_4b0[16];
    uint64_t local_4a0;
    uint32_t local_498;
    uint32_t local_490;
    uint8_t local_488[24];
    uint8_t local_468[72];
    uint8_t local_420[700];
    uint8_t local_ee[29];

    v1 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156;
    v2 = (struct s_1412aff10_34 *)sub_144f1bf10(*(uint32_u *)v1);
    v3 = a1->f0xd4_32;
    if (v2 == NULL) {
        v4 = (struct s_144da31b0_0 *)a1->f0xd8_64;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 4;
            do {
                v6 = (struct s_1409519a0_0 *)sub_144da31b0(v4);
                if (v6 != NULL) {
                    sub_1409519a0(v6, 1, 0x7585d45d);
                }
                v4 = ((struct s_140837590_37 *)(((char *)((void *)v4)) + 16));
                v5 = v5 - 16;
            } while (v5 != 0);
            v4 = (struct s_144da31b0_0 *)a1->f0xd8_64;
        }
        v7 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 224));
        a1->f0xd4_32 = 0;
        if (v7 != v4 && v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0xd8_64 = (uint64_t)v7;
        a1->f0xd0_32 = 6;
    } else {
        v8 = v2->f0x24_32;
        if (v3 < v8) {
            if (a1->f0xd0_32 < v8) {
                sub_14574d0e0(((struct s_14574d0e0_0 *)(((char *)((void *)a1)) + 208)), v8);
                v9 = a1->f0xd4_32;
            } else {
                v9 = v3;
            }
            if (v9 != v8) {
                v10 = (uint64_t)v9 << 4;
                v11 = (struct s_1412aff10_36 *)(a1->f0xd8_64 + v10);
                v12 = ((uint64_t)v8 << 4) - v10;
                do {
                    if (v11 != NULL) {
                        v11->f0x0_32 = 0;
                        v11->f0x4_16 = v11->f0x4_16 | 0x7ff;
                        v11->f0x6_8 = (v11->f0x6_8 & 0xe0) | 0xf;
                        v11->f0x8_64 = 0;
                    }
                    v11 = ((struct s_1412aff10_36 *)(((char *)((void *)v11)) + 16));
                    v12 = v12 - 16;
                } while (v12 != 0);
            }
        } else if (v3 > v8) {
            v13 = (uint64_t)v8 << 4;
            v14 = (struct s_144da31b0_0 *)(a1->f0xd8_64 + v13);
            v15 = ((uint64_t)v3 << 4) - v13;
            do {
                sub_145f18e20(v14);
                v14 = ((struct s_140837590_37 *)(((char *)((void *)v14)) + 16));
                v15 = v15 - 16;
            } while (v15 != 0);
        }
        a1->f0xd4_32 = v8;
        if ((int32_t)v2->f0x24_32 < 1) {
            return;
        }
        v16 = 0;
        do {
            v17 = (struct s_144da31b0_0 *)a1->f0xd8_64;
            v18 = (void *)v2->f0x30_64;
            v19 = v16 << 4;
            if (v18 != NULL) {
                v20 = *(float_u *)(((char *)((void *)v17)) + v19 + 8);
                v21 = ((char *)(v18)) + v16 * 192;
                v22 = (struct s_1412aff10_35 *)sub_144ec0c60(*(uint32_u *)v1, *(uint32_u *)(((char *)(v21)) + 132));
                if (v22 == NULL) {
                    v23 = v20;
                } else {
                    v23 = v22->f0xfc_f32;
                }
                v17 = (struct s_144da31b0_0 *)a1->f0xd8_64;
                v24 = ((char *)((void *)v17)) + v19;
                v25 = *(float_u *)(((char *)(v24)) + 8);
                if (v23 != v25) {
                    v26 = (v20 - v23) * *(float_u *)&g_14abbef54;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v24))) != 0) {
                        v27 = *(float_u *)(((char *)(v24)) + 12);
                        if (v27 != 0.0f) {
                            v28 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v27), 0, 4, 2, 3), 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(~(uint128_t)(uint32_t)-(int32_t)(0.0f == v26) & 0x3f800000, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7));
                            v29 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
                            if (f32_lessgreater(as_f32((uint32_t)v28), v29)) {
                                sub_14549ce10(*(uint64_u *)v24, 0x7585d45d);
                                v17 = (struct s_144da31b0_0 *)a1->f0xd8_64;
                            } else if (f32_unordered(as_f32((uint32_t)v28), v29)) {
                                sub_14549ce10(*(uint64_u *)v24, 0x7585d45d);
                                v17 = (struct s_144da31b0_0 *)a1->f0xd8_64;
                            }
                        } else {
                            sub_14549ce10(*(uint64_u *)v24, 0x7585d45d);
                            v17 = (struct s_144da31b0_0 *)a1->f0xd8_64;
                        }
                    }
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v17)) + v19))) == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(a1->f0x40_64,   &v30);
                        if (100.0f > as_f32((uint32_t)v30) || (*(uint8_t *)(a1->f0x40_64 + 288) & 1) != 0) {
                            if (v23 > 0.0f) {
                                if (1.0f > v23) {
                                    v31 = (struct s_1412aff10_37 *)sub_1412b0d00(((struct class_1465fb480 *)(a1->f0x40_64)), *(uint32_u *)(((char *)(v21)) + 96));
                                    if (v31 != NULL) {
                                        v32 = v31->f0x4_64;
                                        local_4a0 = 0xffffffffffffffff;
                                        *(uint64_u *)local_4b0 = v32;
                                        *(uint32_u *)&local_4b0[8] = 0xa30c39c0;
                                        *(uint32_u *)&local_4b0[12] = (uint32_t)(v32 >> 32);
                                        sub_1413280b0(((struct s_14077d5c0_0 *)(local_4b0)));
                                        local_4b8 = *(uint32_u *)&g_14ab4344c;
                                        sub_145213ee0(((struct s_140196350_32 *)(&local_4a0)), ((struct s_140196350_32 *)(local_468)));
                                        if (*(uint32_u *)local_468 - 1 <= 0xfffffffc) {
                                            *(uint64_u *)local_468 = local_4b8 + 0xffffffff00000000;
                                            sub_145213ee0(((struct s_140196350_32 *)(local_468)), ((struct s_140196350_32 *)(&local_490)));
                                            v33 = local_490;
                                            sub_145213ee0(((struct s_140196350_32 *)(&local_4a0)), ((struct s_140196350_32 *)(&local_498)));
                                            if (v33 != local_498) {
                                                sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
                                                *(uint8_t *)&local_ee[28] = *(uint8_t *)&local_ee[28] | 2;
                                                v34 = (struct s_1412aff10_32 *)a1->f0x40_64;
                                                *(uint8_t *)&local_ee[22] = (uint8_t)VCALL(v34, 59)(v34);
                                                v35 = *(uint16_u *)(((char *)(v21)) + 100);
                                                *(uint32_u *)&local_420[696] = (uint32_t)sub_1407c9eb0(((struct s_1407c9eb0_0 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), (uint32_t)v35);
                                                v36 = *(uint32_u *)&local_468[68];
                                                if (v36 != 0) {
                                                    v37 = (uint64_t)local_420;
                                                    v38 = (uint64_t)v36 << 3;
                                                    for (; *(uint32_u *)v37 != 0xf997622b; v37 = v37 + 8, v38 = v38 - 8) {
                                                        if (v38 == 8) {
                                                            sub_14544b920(((struct s_1402232b0_2 *)(local_468)), 0xf997622b, v26, 1);
                                                            goto L_1412b03cc;
                                                        }
                                                    }
                                                    *(float_u *)(v37 + 4) = v26;
                                                } else {
                                                    sub_14544b920(((struct s_1402232b0_2 *)(local_468)), 0xf997622b, v26, 1);
                                                }
                                            L_1412b03cc:
                                                v39 = *(uint128_u *)local_4b0;
                                                v40 = (void *)(a1->f0xd8_64 + v19);
                                                *(uint64_u *)&local_488[16] = local_4a0;
                                                *(uint128_t *)local_488 = v39;
                                                sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_488)), ((struct s_140094bc0_1 *)(v40)), ((uint64_t)(local_468)), 1);
                                                sub_144de1380(local_ee);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v41 = (struct s_144da31b0_0 *)a1->f0xd8_64;
                    v42 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v41)) + v19)));
                    if (v42 != NULL) {
                        v43 = *(ptr_u *)v42;
                        VTCALL(v43, 3)(v42, 0xf997622b, v43);
                        v41 = (struct s_144da31b0_0 *)a1->f0xd8_64;
                    }
                    a1->f0x200_32 = *(uint32_u *)&g_14abbef40;
                    v44 = ((char *)((void *)v41)) + v19;
                    *(float_u *)(((char *)(v44)) + 8) = v23;
                    *(float_u *)(((char *)(v44)) + 12) = v26;
                    goto continue_b11;
                }
            }
            v45 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v17)) + v19)));
            if (v45 != NULL) {
                sub_1409519a0(v45, 1, 0x7585d45d);
            }
        continue_b11:
            v16 = v16 + 1;
        } while (v16 < (int32_t)v2->f0x24_32);
    }
    return;
}

void sub_1412b04f0(struct class_14662b170 *a1)
{
    uint32_t v1, v18, v19, v22, v23, v24, v37, v44;
    struct s_1412b04f0_33 *v2;
    int32_t v3, v7;
    void *v4, *v10;
    uint64_t v5, v15, v21, v25, v28, v30, v31, v32, v33, v34, v35, v45, v46, v48, v56, v57, v58;
    uint8_t v6, v26, v39, v47, v50;
    int64_t v8, v59;
    struct s_1412b1170_2 *v9;
    float v11, v12, v13, v17, v27, v36, v55;
    bool v14;
    struct s_1412b04f0_36 *v16;
    struct s_1412b04f0_37 *v20;
    struct s_1412b0f80_0 *v29, *v41, *v52;
    uint128_t v38, v40, v49, v51;
    int16_t v42, v53;
    struct s_141b23910_0 *v43;
    struct s_141b23910_0 *v54;
    uint8_t local_143;
    uint8_t local_142;
    uint8_t local_141[25];
    uint64_t local_128;
    uint8_t local_120[24];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_a0[24];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1412b04f0_33 *)sub_144f1bf10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x24_32;
    if (v3 < 1) {
        return;
    }
    v4 = (void *)v2->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = v3;
    v8 = 1;
    for (;;) {
        if (v4 != NULL) {
            v9 = ((struct s_1412b1170_2 *)(((char *)(v4)) + v5));
            v10 = ((char *)((void *)v9)) + 8;
            if (*(uint32_u *)(*(uint64_u *)v10 + 48) != -1) {
                if (*(uint32_u *)&g_14abbef40 > *(uint32_u *)(((char *)((void *)v9)) + 136) + 30) {
                    v11 = *(float_u *)(((char *)((void *)v9)) + 144);
                    v12 = *(float_u *)(((char *)((void *)v9)) + 68);
                    *(uint8_t *)local_141 = 0;
                    v13 = v11 - v12;
                    v14 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) > 0.001f;
                    local_142 = v14;
                    if (v14) {
                        local_128 = sub_1412b0d00(((struct class_1465fb480 *)(a1->f0x40_64)), *(uint32_u *)(((char *)((void *)v9)) + 96));
                        v15 = sub_1412b1170(((struct s_140e8c970_34 *)(*(uint64_u *)(a1->f0x48_64 + 16))), v2, v9, &local_128, ((uint64_t)(&local_142)), ((uint64_t)(local_141)));
                        if ((local_142 & 1) != 0) {
                            v16 = (struct s_1412b04f0_36 *)local_128;
                            v6 = 1;
                            if (v16 == NULL) goto L_b9;
                            v17 = v16->f0xc_f32;
                            if (v17 > v11 && v12 >= v17) {
                                if (v11 == 0.0f) {
                                    if (!(f32_max_x86(1.0f, *(float_u *)&g_14abbef4c * 30.30303f) * 0.25f > v12 - v11)) goto L_b26;
                                }
                                if (a1->f0x204_8 != 1 || *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)((void *)v9)) + 140) <= 349 || (*(uint8_t *)(((char *)((void *)v9)) + 90) & 0x40) != 0 || (*(uint8_t *)(*(uint64_u *)v10 + 24) & 4) != 0) {
                                    v18 = *(uint32_u *)(((char *)((void *)v9)) + 88);
                                    v19 = *(uint32_u *)(((char *)((void *)v9)) + 184);
                                    *(ptr_u *)&local_141[1] = v16;
                                    local_143 = v15;
                                    *(uint32_u *)&local_141[21] = v19;
                                    v20 = (struct s_1412b04f0_37 *)sub_1412b1fc0((uint8_t)v18, v19);
                                    if (v20 == NULL) {
                                        v21 = 0;
                                    } else {
                                        v21 = sub_144da28f0(v20->f0x9c_32);
                                    }
                                    v22 = *(uint32_u *)&local_141[21];
                                    v23 = (v18 >> 25) & 1;
                                    *(uint32_u *)&local_141[17] = ((uint64_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 | (uint8_t)v21);
                                    v24 = (uint8_t)sub_1412b1f70((uint8_t)v18, v22) != 0 ? (uint32_t)0x950f08d3 : 0;
                                    v25 = *(uint64_u *)(*(uint64_u *)&local_141[1] + 4);
                                    *(uint64_u *)&local_f0[16] = 0xffffffffffffffff;
                                    *(uint64_u *)local_f0 = v25;
                                    *(uint32_u *)&local_f0[8] = 0x9c783318;
                                    *(uint32_u *)&local_f0[12] = (uint32_t)(v25 >> 32);
                                    sub_1413280b0(((struct s_14077d5c0_0 *)(local_f0)));
                                    v26 = local_143;
                                    sub_1412b28c0(((struct class_1465fb480 *)(a1->f0x40_64)), v9, ((struct s_140001830_35 *)(local_f0)), 0x8e3a7ae4, 0, v26, 0x3f800000, v24, (uint8_t)*(uint32_u *)&local_141[17]);
                                    v15 = ((uint64_t)v24 & 0xffffffffffffff00) | v26;
                                    v16 = ((struct s_1412b04f0_36 *)(*(ptr_u *)&local_141[1]));
                                }
                                goto L_b35;
                            }
                        L_b26:
                            v27 = v16->f0x10_f32;
                            if (v11 > v12 && v27 > v12 && (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)((void *)v9)) + 140) < 250 || (v11 >= v27 && (a1->f0x204_8 != 1 || (*(uint8_t *)(((char *)((void *)v9)) + 90) & 0x40) != 0 || (*(uint8_t *)(*(uint64_u *)v10 + 24) & 4) != 0)))) {
                                local_143 = v15;
                                if ((uint8_t)v15 == 0 || *(uint32_u *)(((char *)((void *)v9)) + 24) - 7 < 0xfffffffd || (*(uint8_t *)local_141 & 1) != 0) {
                                    v28 = v16->f0x4_64;
                                    *(uint64_u *)&local_120[16] = 0xffffffffffffffff;
                                    *(uint64_u *)local_120 = v28;
                                    *(uint32_u *)&local_120[8] = 0x47c8d769;
                                    *(uint32_u *)&local_120[12] = (uint32_t)(v28 >> 32);
                                    sub_1413280b0(((struct s_14077d5c0_0 *)(local_120)));
                                    v29 = (struct s_1412b0f80_0 *)a1->f0x40_64;
                                    *(uint32_u *)&local_141[1] = *(uint32_u *)&g_14abbef40;
                                    v30 = sub_144ec3460(((struct s_1400016d0_33 *)(sub_140007d70(v29))), 12);
                                    if (*(uint32_u *)&local_141[1] - (uint32_t)v30 < 100) {
                                        v31 = *(uint64_u *)&g_14ab7ef38;
                                        v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
                                        v33 = (uint32_t)v32 & 0x7fffffff;
                                        v34 = (v33 * 0x1948b0fd) >> 35;
                                        v35 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                                        *(uint64_u *)&g_14ab7ef38 = v35;
                                        v36 = f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fffff), 5.9604645e-8f, 0.5f);
                                        v37 = v33 + -(uint32_t)(v34 * 9 + v34 * 72) + 20;
                                    } else {
                                        v36 = 1.0f;
                                        v37 = 0;
                                    }
                                    v38 = *(uint128_u *)local_120;
                                    v39 = local_143;
                                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_120[16];
                                    *(uint128_t *)local_b8 = v38;
                                    sub_1412b28c0(((struct class_1465fb480 *)(a1->f0x40_64)), v9, ((struct s_140001830_35 *)(local_b8)), 0xbe29a6b0, v37, v39, v36, 0, 0);
                                }
                                *(ptr_u *)&local_141[9] = v9;
                                v40 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2dfa8)), sub_1412b1710(v9));
                                v41 = (struct s_1412b0f80_0 *)a1->f0x40_64;
                                v42 = *(uint16_u *)(((char *)((void *)v9)) + 100);
                                *(uint32_u *)&local_141[1] = f32_to_i32_trunc(as_f32((uint32_t)v40) * -255.0f);
                                v43 = (struct s_141b23910_0 *)sub_140007d70(v41);
                                sub_141b23910(v43, (uint32_t)v42, *(uint32_u *)&local_141[1]);
                                v44 = *(uint32_u *)&g_14abbef40;
                                sub_14004b3f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 12, v44);
                                v9 = ((struct s_1412b1170_2 *)(*(ptr_u *)&local_141[9]));
                                goto L_b8;
                            }
                            if (v27 > v12 && v11 >= v27) {
                                local_143 = v15;
                                v45 = v16->f0x4_64;
                                *(ptr_u *)&local_141[1] = v16;
                                *(uint64_u *)&local_120[16] = 0xffffffffffffffff;
                                *(uint64_u *)local_120 = v45;
                                *(uint32_u *)&local_120[8] = 0x47c8d769;
                                *(uint32_u *)&local_120[12] = (uint32_t)(v45 >> 32);
                                sub_1413280b0(((struct s_14077d5c0_0 *)(local_120)));
                                if ((*(uint8_t *)(((char *)((void *)v9)) + 88) & 0x42) == 0) {
                                    v46 = *(uint64_u *)(*(uint64_u *)&local_141[1] + 4);
                                    local_f8 = 0xffffffffffffffff;
                                    *(uint64_u *)local_108 = v46;
                                    *(uint32_u *)&local_108[8] = 0x25fa3371;
                                    *(uint32_u *)&local_108[12] = (uint32_t)(v46 >> 32);
                                    sub_1413280b0(((struct s_14077d5c0_0 *)(local_108)));
                                    v47 = (uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_f8)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000);
                                    *(ptr_u *)&local_141[9] = v9;
                                    v48 = v47 != 0 ? (uint64_t)local_108 : (uint64_t)local_120;
                                    v49 = *(uint128_u *)v48;
                                    *(uint64_u *)&local_d8[16] = *(uint64_u *)(v48 + 16);
                                    v50 = local_143;
                                    *(uint128_t *)local_d8 = v49;
                                    sub_1412b28c0(((struct class_1465fb480 *)(a1->f0x40_64)), v9, ((struct s_140001830_35 *)(local_d8)), 0xbe29a6b0, 0, v50, 0x3f800000, 0, 0);
                                    v51 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2dfa8)), sub_1412b1710(((struct s_1412b1170_2 *)(*(uint64_u *)&local_141[9]))));
                                    v52 = (struct s_1412b0f80_0 *)a1->f0x40_64;
                                    v53 = *(uint16_u *)(((char *)((void *)v9)) + 100);
                                    *(uint32_u *)&local_141[1] = f32_to_i32_trunc(as_f32((uint32_t)v51) * -255.0f);
                                    v54 = (struct s_141b23910_0 *)sub_140007d70(v52);
                                    sub_141b23910(v54, (uint32_t)v53, *(uint32_u *)&local_141[1]);
                                }
                                goto L_b8;
                            }
                            v55 = v16->f0x14_f32;
                            if (v12 >= v55 && v55 > v11) {
                                *(uint32_u *)&local_141[1] = (uint8_t)v15;
                                v56 = v16->f0x4_64;
                                *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
                                *(uint64_u *)local_a0 = v56;
                                *(uint32_u *)&local_a0[8] = 0xd92cb76d;
                                *(uint32_u *)&local_a0[12] = (uint32_t)(v56 >> 32);
                                sub_1413280b0(((struct s_14077d5c0_0 *)(local_a0)));
                                sub_1412b28c0(((struct class_1465fb480 *)(a1->f0x40_64)), v9, ((struct s_140001830_35 *)(local_a0)), *(uint32_u *)&local_141[1], 0, 0, 0x3f800000, 0, 0);
                                goto L_b8;
                            }
                            if (!(v12 > v17) || !(v55 > v12)) goto L_b9;
                        L_b35:
                            sub_1412b1440(a1, v9, v16, (uint8_t)v15);
                            goto L_b9;
                        }
                    }
                L_b8:
                    sub_1412b0c90(v9);
                L_b9:
                    v7 = v2->f0x24_32;
                }
            }
        }
        if (v8 < v7) goto continue_1412b05ec;
        if (v7 >= 1) {
            v57 = v2->f0x30_64;
            if (v57 != 0) {
                v58 = 0;
                v59 = 1;
                for (;;) {
                    if (v57 != 0) {
                        sub_1412b0c80(((struct s_1412b0c80_0 *)(v57 + v58)));
                        v7 = v2->f0x24_32;
                    }
                    if (v59 >= v7) break;
                    v57 = v2->f0x30_64;
                    v58 = v58 + 192;
                    v59 = v59 + 1;
                }
            }
        }
        if ((v6 & 1) == 0) break;
        a1->f0x200_32 = *(uint32_u *)&g_14abbef40;
        break;
    continue_1412b05ec:
        v4 = (void *)v2->f0x30_64;
        v5 = v5 + 192;
        v8 = v8 + 1;
    }
    return;
}

float sub_1412b0c80(struct s_1412b0c80_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x44_32;
    a1->f0x90_32 = v1;
    return as_f32(v1);
}

void sub_1412b0c90(void *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1409519a0_0 *v4;

    if (a1 != NULL) {
        v1 = (uint32_t)sub_1412b0d10(((uint64_t)(a1)));
        if (v1 != -1) {
            v2 = (int64_t)v1 * 24;
            v3 = ((char *)((void *)&g_149e2dff0)) + v2;
            *(uint128_u *)(g_149e2dfe0 + v2) = 0;
            v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            if (v4 != NULL) {
                sub_1409519a0(v4, 1, 0x7585d45d);
                sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0); return;
            }
        }
    }
    return;
}

uint64_t sub_1412b0d00(struct s_1412b0f80_0 *a1, uint64_t a2)
{
    return ((uint64_t)(sub_1412b0f80(a1, a2)));
}

int32_t sub_1412b0d10(uint64_t a1)
{
    uint32_t v1;

    if (*(uint64_u *)&g_149e2dfe0 == a1) {
        return 0;
    }
    if (*(uint64_u *)&g_149e2dff8 == a1) {
        return 1;
    }
    if (*(uint64_u *)&g_149e2e010 == a1) {
        return 2;
    }
    if (*(uint64_u *)&g_149e2e028 == a1) {
        return 3;
    }
    if (*(uint64_u *)&g_149e2e040 == a1) {
        return 4;
    }
    if (*(uint64_u *)&g_149e2e058 == a1) {
        return 5;
    }
    if (*(uint64_u *)&g_149e2e070 == a1) {
        return 6;
    }
    if (*(uint64_u *)&g_149e2e088 == a1) {
        return 7;
    }
    if (*(uint64_u *)&g_149e2e0a0 == a1) {
        return 8;
    }
    if (*(uint64_u *)&g_149e2e0b8 == a1) {
        return 9;
    }
    if (*(uint64_u *)&g_149e2e0d0 == a1) {
        return 10;
    }
    if (*(uint64_u *)&g_149e2e0e8 == a1) {
        return 11;
    }
    if (*(uint64_u *)&g_149e2e100 == a1) {
        return 12;
    }
    if (*(uint64_u *)&g_149e2e118 == a1) {
        return 13;
    }
    if (*(uint64_u *)&g_149e2e130 == a1) {
        return 14;
    }
    if (*(uint64_u *)&g_149e2e148 == a1) {
        return 15;
    }
    if (*(uint64_u *)&g_149e2e160 == a1) {
        return 16;
    }
    if (*(uint64_u *)&g_149e2e178 == a1) {
        return 17;
    }
    if (*(uint64_u *)&g_149e2e190 == a1) {
        return 18;
    }
    if (*(uint64_u *)&g_149e2e1a8 == a1) {
        return 19;
    }
    if (*(uint64_u *)&g_149e2e1c0 == a1) {
        return 20;
    }
    if (*(uint64_u *)&g_149e2e1d8 == a1) {
        return 21;
    }
    if (*(uint64_u *)&g_149e2e1f0 == a1) {
        return 22;
    }
    if (*(uint64_u *)&g_149e2e208 == a1) {
        return 23;
    }
    if (*(uint64_u *)&g_149e2e220 == a1) {
        return 24;
    }
    if (*(uint64_u *)&g_149e2e238 == a1) {
        return 25;
    }
    if (*(uint64_u *)&g_149e2e250 == a1) {
        return 26;
    }
    if (*(uint64_u *)&g_149e2e268 == a1) {
        return 27;
    }
    if (*(uint64_u *)&g_149e2e280 == a1) {
        return 28;
    }
    if (*(uint64_u *)&g_149e2e298 == a1) {
        return 29;
    }
    if (*(uint64_u *)&g_149e2e2b0 == a1) {
        return 30;
    }
    if (*(uint64_u *)&g_149e2e2c8 == a1) {
        v1 = 31;
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}

void *sub_1412b0f80(struct s_1412b0f80_0 *a1, uint32_t a2)
{
    struct s_1412b0f80_32 *v1;
    uint64_t v2, v7, v10, v16;
    uint32_t v3, v5, v12;
    struct s_1412b0f80_35 *v4;
    void *v6, *v9, *v11;
    struct s_144e7e0f0_0 *v8;
    struct s_144dd3550_0 *v13;
    struct s_1412b0f80_34 *v14;
    struct s_144dd3550_0 *v15;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = (struct s_1412b0f80_32 *)sub_1412b1130(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_14020a740(((void *)(*(uint64_u *)&g_146d9e648)), *(uint16_u *)&g_146d9e664, (int64_t)(int32_t)a2);
    if (a2 > 27) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_146630b8c + ((uint64_t)a2 << 2));
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_48();
    for (;;) {
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(a1->f0xb0_64 + 156), ((struct s_144e68240_1 *)(local_68))) != 0) {
            v4 = (struct s_1412b0f80_35 *)sub_1432e91c0(((void *)(*(uint64_u *)&local_68[32])));
            v5 = v4->f0x4_32;
            if (v5 == 0) continue;
            v6 = (void *)v4->f0x8_64;
            v7 = 0;
            do {
                if (*(uint32_u *)(((char *)(v6)) + v7) == v3) {
                    v8 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
                    sub_1432e9170(((void *)(*(uint64_u *)&local_68[32])), &local_6c);
                    v9 = (void *)sub_144e7e0f0(v8, local_6c, 7);
                    return v9;
                }
                v7 = v7 + 4;
            } while ((uint64_t)v5 << 2 != v7);
            continue;
        }
        if (v1->f0x20_8 != 0) {
            v10 = 0;
            do {
                v11 = ((char *)((void *)v1)) + (v10 << 3);
                v12 = *(uint32_u *)(((char *)(v11)) + 36);
                v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v12)), &local_6c);
                v14 = (struct s_1412b0f80_34 *)sub_144dd3550(v13, local_6c, 233);
                if (v14 != NULL && v14->f0x4_32 == (uint32_t)v2) {
                    v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    v16 = *(uint32_u *)(((char *)(v11)) + 40);
                    goto L_b11;
                }
                v10 = v10 + 1;
            } while (v10 < v1->f0x20_8);
        }
        v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        v16 = v1->f0xc_32;
    L_b11:
        sub_144dd3330(((void *)(v16)), &local_6c);
        v9 = (void *)sub_144dd3550(v15, local_6c, 7);
        return v9;
    }
}

struct class_1463e2020 *class_1463e2020::ctor_48()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x163950ca;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 42;
    return this;
}

void *sub_1412b1130(void *a1)
{
    struct s_1412b1130_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1412b1130_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x87c4912b);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

int8_t sub_1412b1170(struct s_1412b13e0_0 *a1, struct s_1412b1170_1 *a2, struct s_1412b1170_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v18, v19, v29;
    uint32_t v2, v5, v8, v11, v12, v14;
    struct s_1412b1170_32 *v4;
    struct s_144dd3550_0 *v6;
    struct s_1412b1170_33 *v7;
    struct s_144dd3550_0 *v9;
    struct s_1412b1170_34 *v10;
    bool v13;
    int32_t v15;
    uint16_t v16;
    void *v17, *v20, *v27;
    float v21, v22, v23, v24, v25, v26;
    struct s_144dd3550_0 *v28;
    uint8_t v30;
    uint8_t local_b4[28];
    uint8_t local_98[28];

    v1 = sub_14020a740(((void *)(*(uint64_u *)&g_146d9e648)), *(uint16_u *)&g_146d9e664, (int64_t)(int32_t)a3->f0x60_32);
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0;
    sub_1412b13e0(a1, ((struct s_140198950_1 *)(local_98)));
    v2 = *(uint32_u *)&local_98[24];
    if (v2 == 0) {
        return 0;
    }
    *(uint64_u *)&local_b4[4] = *(uint64_u *)&local_98[16];
    v3 = (uint64_t)v2 << 4;
    for (;;) {
        v4 = ((struct s_140005030_32 *)(*(ptr_u *)&local_b4[4]));
        v5 = v4->f0x0_32;
        v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v5)), local_b4);
        v7 = (struct s_1412b1170_33 *)sub_144dd3550(v6, *(uint32_u *)local_b4, 233);
        v8 = v4->f0x4_32;
        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v8)), local_b4);
        v10 = (struct s_1412b1170_34 *)sub_144dd3550(v9, *(uint32_u *)local_b4, 233);
        if (v7 != NULL && v10 != NULL) {
            v11 = v7->f0x4_32;
            v12 = v10->f0x4_32;
            v13 = (uint32_t)v1 == v11;
            if (v13) {
                v14 = v12;
                break;
            }
            if ((uint32_t)v1 == v12) {
                v14 = v11;
                break;
            }
        }
        *(uint64_u *)&local_b4[4] = *(uint64_u *)&local_b4[4] + 16;
        if (v3 == 16) {
            return 0;
        }
        v3 = v3 - 16;
    }
    v15 = a2->f0x24_32;
    if (v15 < 1) {
        return 0;
    }
    v16 = *(uint16_u *)&g_146d9e664;
    v17 = (void *)a2->f0x30_64;
    v18 = *(uint64_u *)&g_146d9e648;
    *(uint64_u *)&local_b4[12] = ((int64_t)v15 << 6) + ((int64_t)v15 << 7);
    *(uint64_u *)&local_b4[20] = v18;
    v19 = 0;
    do {
        if (v17 == NULL) goto continue_b15;
        v20 = ((char *)(v17)) + v19;
        if ((uint32_t)sub_14020a740(((void *)(*(uint64_u *)&local_b4[20])), v16, (int64_t)*(int32_u *)(((char *)(v20)) + 96)) != v14) goto continue_b15;
        v21 = *(float_u *)(((char *)(v20)) + 68);
        v22 = *(float_u *)(((char *)(v20)) + 144);
        v23 = v22 - v21;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23) > 0.001f)) goto continue_b15;
        v24 = v22 - a3->f0x90_f32;
        v25 = *(float_u *)(*(uint64_u *)&local_b4[4] + 12);
        if (!(v25 > f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24))) goto continue_b15;
        v26 = v21 - a3->f0x44_f32;
        if (!(v25 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26))) goto continue_b15;
        *(uint8_t *)a6 = v13;
        if ((uint32_t)v1 != v11) {
            v27 = (void *)a5;
            *(uint8_t *)v27 = 0;
            return 1;
        }
        v28 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)&local_b4[4] + 8))), local_b4);
        v29 = ((uint64_t)(sub_144dd3550(v28, *(uint32_u *)local_b4, 7)));
        v30 = 1;
        if (v29 == 0) {
            return v30;
        }
        *(uint64_u *)a4 = v29;
        return v30;
    continue_b15:
        v19 = v19 + 192;
    } while (*(uint64_u *)&local_b4[12] != v19);
    return 0;
}

void sub_1412b13e0(struct s_1412b13e0_0 *a1, struct s_1412b13e0_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5;

    a2->f0x20_64 = 32;
    v1 = a1->f0x20_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 33 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 36;
    v3 = *(uint8_t *)v2;
    a2->f0x0_64 = (uint64_t)a1 + 36;
    a2->f0x8_32 = v1;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v5;
    a2->f0x28_64 = (v3 == 0 ? v2 + 1 : ((uint32_t)v3 << 4) + v4) - (uint64_t)a1;
    return;
}

void sub_1412b1440(struct class_14662b170 *a1, struct s_1412b1440_1 *a2, struct s_1412b1440_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    struct s_1412b1440_35 *v5;
    struct s_1412b1440_34 *v6;
    uint128_t v7, v9;
    int16_t v8;
    void *v10, *v11, *v12, *v13, *v14, *v17;
    float v15;
    struct s_1412b1440_33 *v16;
    uint8_t local_450[16];
    uint64_t local_440;
    uint8_t local_438[16];
    uint32_t local_420;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[24];
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = ((uint64_t)(sub_1412b1750(a2)));
    if (v1 == 0) {
        v2 = a3->f0x4_64;
        local_440 = 0xffffffffffffffff;
        *(uint64_u *)local_450 = v2;
        *(uint32_u *)&local_450[8] = 0xe61dc582;
        *(uint32_u *)&local_450[12] = (uint32_t)(v2 >> 32);
        sub_1413280b0(((struct s_14077d5c0_0 *)(local_450)));
        v3 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_440)), ((struct s_140196350_32 *)(local_3d8)));
        if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
            return;
        }
        *(uint64_u *)local_3d8 = v3 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(local_438)));
        v4 = *(uint32_u *)local_438;
        sub_145213ee0(((struct s_140196350_32 *)(&local_440)), ((struct s_140196350_32 *)(&local_420)));
        if (v4 == local_420) {
            return;
        }
        v5 = (struct s_1412b1440_35 *)sub_1412b2670();
        if (v5 == NULL) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
        v6 = (struct s_1412b1440_34 *)a1->f0x40_64;
        *(uint8_t *)&local_5e[22] = (uint8_t)VCALL(v6, 59)(v6);
        *(uint32_u *)&local_3d8[768] = (uint32_t)sub_1412b2b80(a2->f0x60_32, a4);
        sub_1412b1a10(local_438, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), a2);
        *(uint128_t *)&local_3d8[16] = *(uint128_t *)local_438;
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
        if ((a2->f0x58_8 & 2) == 0) {
            v7 = 0x3f800000;
        } else {
            v7 = 0;
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x64ce857e, v7, 1);
        v8 = a2->f0x64_16;
        sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xdfc98e70, sub_1412b2b90(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), (uint32_t)v8), 1);
        v9 = *(uint128_u *)local_450;
        v10 = ((char *)((void *)v5)) + 16;
        *(uint64_u *)&local_3f8[16] = local_440;
        *(uint128_t *)local_3f8 = v9;
        sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_3f8)), ((struct s_140094bc0_1 *)(v10)), ((uint64_t)(local_3d8)), 1);
        if (sub_144da31b0(((struct s_140837590_37 *)(v10))) != 0) {
            v5->f0x0_64 = (uint64_t)a2;
            v5->f0x8_64 = (uint64_t)a1;
        }
        sub_144de1380(local_5e);
    } else {
        v11 = (void *)(v1 + 16);
        if (sub_144da31b0(((struct s_140837590_37 *)(v11))) == 0) {
            return;
        }
        if (*(uint64_u *)v1 == 0) {
            return;
        }
        v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
        v13 = *(ptr_u *)v12;
        VTCALL(v13, 3)(v12, 0xc9cf8b0, v13);
        v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
        v15 = a1->f0x1fc_f32;
        if (v15 == -1.0f) {
            sub_1412b1710(((struct s_1412b1170_2 *)(*(uint64_u *)v1)));
        }
        VCALL(v14, 3)(v14, 0xf997622b);
        v16 = (struct s_1412b1440_33 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
        sub_1412b1a10(&local_408, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), a2);
        v17 = (void *)(v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_418 = local_408;
        sub_14526a670(((struct s_14501fd90_1 *)(v17)), &local_418);
    }
    return;
}

float sub_1412b1710(struct s_1412b1710_0 *a1)
{
    float v1, v2, v3;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = *(float_u *)&g_14abbef54;
    v2 = a1->f0x90_f32 - a1->f0x44_f32;
    v3 = v2 * v1;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), (uint128_t)as_u32(f32_fma(-v2, v1, -0.0f)), (uint128_t)as_u32(v3)));
}

void *sub_1412b1750(void *a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_149e2dfe0 == (uint64_t)a1) {
        v1 = 0;
    } else if (*(uint64_u *)&g_149e2dff8 == (uint64_t)a1) {
        v1 = 24;
    } else if (*(uint64_u *)&g_149e2e010 == (uint64_t)a1) {
        v1 = 48;
    } else if (*(uint64_u *)&g_149e2e028 == (uint64_t)a1) {
        v1 = 72;
    } else if (*(uint64_u *)&g_149e2e040 == (uint64_t)a1) {
        v1 = 96;
    } else if (*(uint64_u *)&g_149e2e058 == (uint64_t)a1) {
        v1 = 120;
    } else if (*(uint64_u *)&g_149e2e070 == (uint64_t)a1) {
        v1 = 144;
    } else if (*(uint64_u *)&g_149e2e088 == (uint64_t)a1) {
        v1 = 168;
    } else if (*(uint64_u *)&g_149e2e0a0 == (uint64_t)a1) {
        v1 = 192;
    } else if (*(uint64_u *)&g_149e2e0b8 == (uint64_t)a1) {
        v1 = 216;
    } else if (*(uint64_u *)&g_149e2e0d0 == (uint64_t)a1) {
        v1 = 240;
    } else if (*(uint64_u *)&g_149e2e0e8 == (uint64_t)a1) {
        v1 = 264;
    } else if (*(uint64_u *)&g_149e2e100 == (uint64_t)a1) {
        v1 = 288;
    } else if (*(uint64_u *)&g_149e2e118 == (uint64_t)a1) {
        v1 = 312;
    } else if (*(uint64_u *)&g_149e2e130 == (uint64_t)a1) {
        v1 = 336;
    } else if (*(uint64_u *)&g_149e2e148 == (uint64_t)a1) {
        v1 = 360;
    } else if (*(uint64_u *)&g_149e2e160 == (uint64_t)a1) {
        v1 = 384;
    } else if (*(uint64_u *)&g_149e2e178 == (uint64_t)a1) {
        v1 = 408;
    } else if (*(uint64_u *)&g_149e2e190 == (uint64_t)a1) {
        v1 = 432;
    } else if (*(uint64_u *)&g_149e2e1a8 == (uint64_t)a1) {
        v1 = 456;
    } else if (*(uint64_u *)&g_149e2e1c0 == (uint64_t)a1) {
        v1 = 480;
    } else if (*(uint64_u *)&g_149e2e1d8 == (uint64_t)a1) {
        v1 = 504;
    } else if (*(uint64_u *)&g_149e2e1f0 == (uint64_t)a1) {
        v1 = 528;
    } else if (*(uint64_u *)&g_149e2e208 == (uint64_t)a1) {
        v1 = 552;
    } else if (*(uint64_u *)&g_149e2e220 == (uint64_t)a1) {
        v1 = 576;
    } else if (*(uint64_u *)&g_149e2e238 == (uint64_t)a1) {
        v1 = 600;
    } else if (*(uint64_u *)&g_149e2e250 == (uint64_t)a1) {
        v1 = 624;
    } else if (*(uint64_u *)&g_149e2e268 == (uint64_t)a1) {
        v1 = 648;
    } else if (*(uint64_u *)&g_149e2e280 == (uint64_t)a1) {
        v1 = 672;
    } else if (*(uint64_u *)&g_149e2e298 == (uint64_t)a1) {
        v1 = 696;
    } else if (*(uint64_u *)&g_149e2e2b0 == (uint64_t)a1) {
        v1 = 720;
    } else {
        if (*(uint64_u *)&g_149e2e2c8 != (uint64_t)a1) {
            return NULL;
        }
        v1 = 744;
    }
    return ((char *)((void *)&g_149e2dfe0)) + v1;
}

void sub_1412b1a10(void *a1, struct s_1412b1a10_1 *a2, struct s_1412b1a10_2 *a3)
{
    struct s_1412b1a10_32 *v1;
    uint8_t v2, v5;
    uint64_t v3;
    void *v4, *v8;
    float v6, v7;
    uint32_t v9, v10;
    struct s_1412b1a10_34 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint8_t local_e8[64];

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(g_149e2dea0 + ((int64_t)(int32_t)sub_145509c60(((void *)(*(uint64_u *)&g_146d9e648)), *(uint16_u *)&g_146d9e664, (int64_t)(int32_t)a3->f0x60_32) << 3))));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_8 == 1;
    }
    v3 = *(uint32_u *)(a3->f0x8_64 + 48);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    VCALL(a2, 29)(a2, v3, local_e8);
    v4 = (void *)a3->f0x0_64;
    v5 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + 12));
    if (v5 != 0) {
        v6 = 0.0f;
        v7 = 1.5707964f;
    } else {
        v8 = ((char *)(v4)) + 13;
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v8) != 0) {
            v7 = 1.5707964f;
        } else {
            v7 = 0.0f;
        }
        v9 = a3->f0x58_32;
        v10 = (v9 >> 11) & 1;
        if (((uint8_t)v10 | v5) != 0) {
            v6 = 0.0f;
        } else if ((v9 >> 10) & 1) {
            v6 = 3.1415927f;
        } else if ((uint8_t)sub_144da4370(((uint64_t)v10 & 0xffffffffffffff00) | *(uint8_t *)v8) != 0) {
            v6 = 3.1415927f;
        } else {
            v6 = 1.5707964f;
        }
    }
    if ((uint8_t)sub_14510c570() != 0) {
        v11 = (struct s_1412b1a10_34 *)sub_14506c3d0(a2->f0x9c_32);
        if (v11 != NULL) {
            if ((uint8_t)sub_1453f62a0(v11->f0x120_8) != 0) {
                if (v2 != 0) {
                    v12 = u128(0x8000000080000000, 0x8000000080000000);
                    v6 = as_f32(as_u32(v6) ^ (uint32_t)v12);
                    goto L_b13;
                }
                v12 = u128(0x8000000080000000, 0x8000000080000000);
                goto L_b13;
            }
        }
    }
    if (v2 != 0) {
        v12 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v12 = u128(0x8000000080000000, 0x8000000080000000);
        v6 = as_f32(as_u32(v6) ^ (uint32_t)v12);
    }
L_b13:
    v13 = (uint128_t)as_u32(v6 * 0.63661975f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (v14 & v12) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v21 = v16 & u128(0x100000001, 0x100000001);
    v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
    v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
    v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ v12);
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ v12);
    v27 = *(uint128_t *)local_e8;
    v28 = *(uint128_t *)&local_e8[16];
    v29 = v_fmuladd32x4(v28, v25, v_fmul32x4(v26, v27));
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fmul32x4(v26, v28));
    v31 = (uint128_t)as_u32(v7 * 0.63661975f);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v34 = v_ftosi_rtz32x4(v_fadd32x4(v32, v33));
    v35 = v_sitof32x4(v34);
    v36 = v34 & u128(0x100000001, 0x100000001);
    v37 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v41 = v_select32x4(v_eq32x4(v36, 0), v40, v39);
    v42 = v_select32x4(v_sub32x4(0, v36), v40, v39);
    v43 = v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v44 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = *(uint128_t *)&local_e8[32];
    v46 = v_fmuladd32x4(v45, v43, v_fmul32x4(v44, v30));
    v47 = v_fmuladd32x4(v_fneg32x4(v30), v43, v_fmul32x4(v44, v45));
    v48 = v_shuffle32x4(v47, v_shuffle32x4(v29, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v49 = v_shuffle32x4(v_shuffle32x4(v29, v46, 4, 5, 2, 3), v47, 0, 5, 2, 3);
    v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
    v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
    v52 = v_fadd32x4(v51, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
    v53 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v51), v52, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = (uint32_t)v_fcmp_olt32x4(0, v52);
    v55 = rsqrtps(v53);
    v56 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
    v57 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
    v58 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v29, 2, 0, 5, 4);
    v59 = (uint32_t)v29;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_fadd32x4(v50, v58);
    v62 = v_fsub32x4(v58, v50);
    v63 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
    v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
    v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
    v66 = (uint32_t)v63;
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v57) & v_fcmp_olt32x4(v56, v57), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v56), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v53, 4, 1, 2, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0)))));
    return;
}

int32_t sub_1412b1f70(uint8_t a1, uint32_t a2)
{
    struct s_1412b1f70_32 *v1;
    uint64_t v2;

    v1 = (struct s_1412b1f70_32 *)sub_1412b1fc0(a1, a2);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x39794915d);
        }
    }
    return 0;
}

uint64_t sub_1412b1fc0(uint8_t a1, uint32_t a2)
{
    if ((a1 & 0x40) != 0) {
        return ((uint64_t)(sub_14167ee90(a2)));
    }
    return 0;
}

void sub_1412b1fd0(struct s_1412b1fd0_0 *a1, struct s_1412b1fd0_1 *a2, struct s_1412b1fd0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v5, v8, v10, v11;
    struct s_1404a7680_0 *v4;
    uint32_t v6, v13, v14;
    struct s_1412b1fd0_32 *v7, *v15, *v16;
    void *v9;
    struct s_1412b1fd0_33 *v12;
    uint32_t local_3fc;
    uint8_t local_3f8[24];
    uint8_t local_3d8[890];
    uint8_t local_5e[38];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v1 = a4 == 0 ? (uint64_t)local_3d8 : a4;
    *(uint32_u *)(v1 + 676) = (uint32_t)VCALL(a1, 6)(a1);
    v2 = v1 + 919;
    if (sub_overflow_s8(0, *(uint8_t *)v2 & 0xc0)) {
        if ((uint8_t)VCALL(a1, 10)(a1)   != 0) {
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x3f) | 0x40;
        }
    }
    v3 = VCALL(a1, 6)(a1);
    sub_1452b3020(((struct s_1400b2cf0_38 *)(v1)), (uint32_t)v3);
    VCALL(a1, 7)(a1, &local_3fc);
    sub_1452b3020(((struct s_1400b2cf0_38 *)(v1)), local_3fc);
    v4 = (struct s_1404a7680_0 *)a1->f0x40_64;
    *(uint64_u *)&local_3f8[16] = a2->f0x10_64;
    *(uint128_t *)local_3f8 = *(uint128_u *)a2;
    v5 = sub_1412b2270(v4, ((struct s_140eb3c40_35 *)(local_3f8)), ((struct s_1409d8bb0_32 *)(a3)), v1);
    if (a3 == NULL || a5 == 0 || (uint8_t)v5 == 0) {
        sub_144de1380(local_5e);
        return;
    }
    v6 = a1->f0x14_32;
    if (v6 > 4) {
        v7 = (struct s_1412b1fd0_32 *)a1->f0x18_64;
        v8 = (uint64_t)v6 << 3;
        v9 = ((char *)((void *)v7)) + v8;
        v10 = v8 - 8;
        for (;;) {
            if (sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0) break;
            if (v10 == 0) {
                v11 = v6;
                goto L_b6;
            }
            v7 = ((struct s_140094bc0_1 *)(((char *)((void *)v7)) + 8));
            v10 = v10 - 8;
        }
        if (v10 == 0) {
            v11 = v6;
        } else {
            v12 = ((struct s_140094bc0_1 *)(((char *)((void *)v7)) + 8));
            do {
                if (sub_144da31b0(((struct s_140837590_37 *)(v12))) != 0) {
                    v7->f0x0_64 = v12->f0x0_64;
                    v7 = ((struct s_140094bc0_1 *)(((char *)((void *)v7)) + 8));
                }
                v12 = ((struct s_140094bc0_1 *)(((char *)((void *)v12)) + 8));
                v10 = v10 - 8;
            } while (v10 != 0);
            v11 = a1->f0x14_32;
        }
        if (v7 != v9) {
            memmove(v7, v9, ((uint64_t)(uint32_t)v11 << 3) + a1->f0x18_64 - (uint64_t)v9);
            v13 = a1->f0x14_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v7) >> 3);
            a1->f0x14_32 = v13;
            v11 = v13;
        }
    } else {
        v11 = v6;
    }
L_b6:
    if ((uint32_t)v11 == a1->f0x10_32) {
        v14 = ((uint32_t)v11 > 1 ? (uint32_t)v11 >> 1 : 1) + (uint32_t)v11;
        if (v14 < 5) {
            v15 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 32));
        } else {
            v15 = (struct s_1412b1fd0_32 *)sub_144d9c140(4, (uint64_t)v14 << 3);
            v11 = a1->f0x14_32;
        }
        if ((uint32_t)v11 != 0) {
            memcpy(v15, ((void *)(a1->f0x18_64)), (uint64_t)(uint32_t)v11 << 3);
        }
        v16 = (struct s_1412b1fd0_32 *)a1->f0x18_64;
        if (((v16 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v16)) == 0) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        a1->f0x18_64 = (uint64_t)v15;
        a1->f0x10_32 = v14;
        v11 = a1->f0x14_32;
    } else {
        v15 = (struct s_1412b1fd0_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = v11 + 1;
    *(uint64_u *)(((char *)((void *)v15)) + ((uint64_t)(uint32_t)v11 << 3)) = a3->f0x0_64;
    sub_144de1380(local_5e);
    return;
}

void sub_1412b2220(void)
{
    return;
}

void *class_1461dc790__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfcfaf5a2;
    return a2;
}

void sub_1412b2240(void)
{
    return;
}

void *class_14662b170__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8fb1c83e;
    return a2;
}

void sub_1412b2260(void)
{
    return;
}

int32_t sub_1412b2270(struct s_1404a7680_0 *a1, struct s_1412b2270_1 *a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v10;
    struct s_1451fcd90_0 *v3;
    uint32_t v4, v7, v8, v9;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[20];

    if ((uint32_t)sub_144e66270(a2->f0x0_32) == 0) {
        return sub_1412b23a0(a1, a2->f0x8_64, a3, a4);
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    v1 = sub_144e66270(a2->f0x0_32);
    v2 = sub_14132ad80(((struct s_14132ad80_0 *)(local_58)), (uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
        local_64 = a2->f0x8_32;
        v4 = (uint32_t)sub_1451fcdb0(v3);
        if (v4 != 0 && v3 != NULL) {
            v5 = 0;
            v6 = v4 - 1;
            do {
                v7 = (uint32_t)(v5 + v6) >> 1;
                v8 = (uint32_t)sub_1451fcd90(v3, v7);
                v9 = local_64;
                if (v8 < v9) {
                    v5 = v7 + 1;
                } else {
                    if (v8 <= v9) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_60)), v3, *(uint32_u *)&local_58[12], v7);
                        v10 = sub_1404a75b0(a1, local_60, a3, a4);
                        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v10);
                    }
                    v6 = v7 - 1;
                }
            } while ((int32_t)v5 <= (int32_t)v6);
        }
        local_60 = 0xffffffffffffffff;
        v10 = sub_1404a75b0(a1, local_60, a3, a4);
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v10);
    }
    return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v2);
}

int32_t sub_1412b23a0(struct s_1412b2470_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    struct s_1404a78e0_0 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v1 = (struct s_1404a78e0_0 *)sub_1412b2470(a1, a2, a4);
    if (v1 == NULL) {
        v2 = (uint64_t)local_3c8;
    } else {
        if (a3 == NULL) {
            v3 = a4 == 0 ? (uint64_t)local_3c8 : a4;
            if ((*(uint8_t *)(v3 + 918) & 2) == 0) {
                v4 = v3 + 920;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
            }
        }
        v2 = a4 != 0 ? a4 : (uint64_t)local_3c8;
        sub_1404a78e0(v1, ((struct class_1465f4550 *)(*(uint64_u *)(v2 + 688))), (*(uint8_t *)(v2 + 918) & 8) >> 3, *(uint32_u *)(v2 + 672));
    }
    if (a3 != NULL) {
        sub_14513ccb0(a3, v1);
    }
    sub_144de1380(local_4e);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
}

void *sub_1412b2470(struct s_1412b2470_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1404a7ad0_0 *v3;
    uint8_t local_3c8[890];
    uint8_t local_4e[46];

    v1 = a1->f0xa4_8;
    if (v1 == 3) {
        if ((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0) {
            VCALL(a1, 27)(a1);
        }
    } else if (v1 == 0) {
        return NULL;
    }
    if (a1->f0xa0_16 == 0xffff) {
        return NULL;
    }
    if ((uint32_t)a2 == 0 || (uint32_t)a2 == 0xe38fcf16) {
        return NULL;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v2 = a3 == 0 ? (uint64_t)local_3c8 : a3;
    v3 = (struct s_1404a7ad0_0 *)sub_1412b2530(a2, a1, ((struct s_1404674d0_2 *)(v2)));
    sub_1404a7ad0(v3, ((struct s_1404a7ad0_1 *)(v2)), a1->f0xac_8);
    sub_144de1380(local_4e);
    return (void *)v3;
}

void *sub_1412b2530(uint64_t a1, struct s_1412b2530_1 *a2, struct s_1412b2530_2 *a3)
{
    struct s_1412b2530_32 *v1;
    uint64_t v2, v7, v8, v12;
    uint8_t v3;
    uint32_t v4, v5;
    void *v6;
    uint16_t v9, v10, v11;

    if ((*(uint8_t *)&g_14aa31c52 == 0 && (a3 == NULL || (a3->f0x396_8 & 0x40) == 0)) || *(uint8_t *)&g_149e68a1c != 1) {
        return NULL;
    }
    v1 = (struct s_1412b2530_32 *)sub_1411c1430(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14764b500)));
    v2 = sub_1425a1e70();
    if ((uint32_t)v2 != 0xffff) {
        v3 = v1->f0x7e_8;
        v4 = a2->f0xa0_16;
        v5 = *(uint32_u *)&g_14ab73a88;
        v6 = *(ptr_u *)&g_14ab73aa0;
        v7 = (int64_t)(int32_t)v2 * 6;
        *(uint8_t *)(g_149e585d2 + v7) = v3;
        v8 = v4 << 4;
        *(uint16_u *)(g_149e585d0 + v7) = ((uint64_t)v1 - *(uint64_u *)(((char *)(v6)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8)) / v5;
        *(uint16_u *)(g_149e585d4 + v7) = *(uint16_u *)(g_149e5b5dc + v8);
        sub_1425a1be0(((struct s_1404fa150_0 *)(((char *)((void *)&g_149e5b5d0)) + v8)), (uint32_t)v2);
        v9 = v1->f0xd4_16;
        if (v9 != 0xffff) {
            v10 = v9;
        } else {
            sub_141f8bc40(v1);
            v11 = v1->f0xd4_16;
            if (v11 == 0xffff) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_14764b500)));
                return (void *)v1;
            }
            v10 = v11;
        }
        v12 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10 * *(uint32_u *)&g_14ab73a8c + 1594;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 0x80;
    } else {
        v1 = NULL;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14764b500)));
    return (void *)v1;
}

void *class_14662c390__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc4d0ef96;
    return a2;
}

void *sub_1412b2670(void)
{
    uint64_t v1;

    if (*(uint64_u *)&g_149e2dfe0 != 0) {
        if (*(uint64_u *)&g_149e2dff8 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 24;
        }
        if (*(uint64_u *)&g_149e2e010 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 48;
        }
        if (*(uint64_u *)&g_149e2e028 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 72;
        }
        if (*(uint64_u *)&g_149e2e040 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 96;
        }
        if (*(uint64_u *)&g_149e2e058 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 120;
        }
        if (*(uint64_u *)&g_149e2e070 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 144;
        }
        if (*(uint64_u *)&g_149e2e088 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 168;
        }
        if (*(uint64_u *)&g_149e2e0a0 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 192;
        }
        if (*(uint64_u *)&g_149e2e0b8 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 216;
        }
        if (*(uint64_u *)&g_149e2e0d0 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 240;
        }
        if (*(uint64_u *)&g_149e2e0e8 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 264;
        }
        if (*(uint64_u *)&g_149e2e100 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 288;
        }
        if (*(uint64_u *)&g_149e2e118 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 312;
        }
        if (*(uint64_u *)&g_149e2e130 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 336;
        }
        if (*(uint64_u *)&g_149e2e148 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 360;
        }
        if (*(uint64_u *)&g_149e2e160 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 384;
        }
        if (*(uint64_u *)&g_149e2e178 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 408;
        }
        if (*(uint64_u *)&g_149e2e190 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 432;
        }
        if (*(uint64_u *)&g_149e2e1a8 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 456;
        }
        if (*(uint64_u *)&g_149e2e1c0 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 480;
        }
        if (*(uint64_u *)&g_149e2e1d8 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 504;
        }
        if (*(uint64_u *)&g_149e2e1f0 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 528;
        }
        if (*(uint64_u *)&g_149e2e208 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 552;
        }
        if (*(uint64_u *)&g_149e2e220 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 576;
        }
        if (*(uint64_u *)&g_149e2e238 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 600;
        }
        if (*(uint64_u *)&g_149e2e250 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 624;
        }
        if (*(uint64_u *)&g_149e2e268 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 648;
        }
        if (*(uint64_u *)&g_149e2e280 == 0) {
            return ((char *)((void *)&g_149e2dfe0)) + 672;
        }
        if (*(uint64_u *)&g_149e2e298 == 0) {
            v1 = 696;
        } else if (*(uint64_u *)&g_149e2e2b0 == 0) {
            v1 = 720;
        } else {
            if (*(uint64_u *)&g_149e2e2c8 != 0) {
                return NULL;
            }
            v1 = 744;
        }
    } else {
        v1 = 0;
    }
    return ((char *)((void *)&g_149e2dfe0)) + v1;
}

void sub_1412b28c0(struct s_1412b28c0_0 *a1, struct s_1412b28c0_1 *a2, struct s_1412b28c0_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    struct s_1412b28c0_32 *v1;
    uint64_t v2;
    uint32_t v3, v6, v8, v9;
    uint8_t v4, v7;
    uint128_t v5, v10, v11, v13;
    float v12;
    uint8_t local_438[16];
    uint32_t local_420;
    uint8_t local_418[24];
    uint8_t local_3f8[772];
    uint8_t local_7e[30];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1412b28c0_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145123660(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a3)) + 16)), ((struct s_140196350_32 *)(local_3f8)));
    if (*(uint32_u *)local_3f8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3f8 = v2 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3f8)), ((struct s_140196350_32 *)(local_438)));
    v3 = *(uint32_u *)local_438;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a3)) + 16)), ((struct s_140196350_32 *)(&local_420)));
    if (v3 == local_420) {
        return;
    }
    v4 = a6;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
    *(uint32_u *)&local_3f8[332] = 0;
    sub_1412b1a10(local_438, v1, a2);
    *(uint128_t *)&local_3f8[16] = *(uint128_t *)local_438;
    *(uint8_t *)&local_7e[22] = (uint8_t)VCALL(a1, 59)(a1);
    *(uint32_u *)&local_3f8[676] = 0x87c4912b;
    *(uint32_u *)&local_3f8[768] = (uint32_t)sub_1412b2b80(a2->f0x60_32, v4);
    if (a4 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(a4,   &v5);
        v6 = v5;
    } else {
        v6 = 0xc2c80000;
    }
    v7 = a9;
    v8 = a8;
    v9 = a5;
    *(uint32_u *)&local_7e[18] = v6;
    if (v7 != 0) {
        *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
    }
    *(uint32_u *)&local_3f8[752] = v9;
    *(uint32_u *)&local_3f8[648] = v8;
    if ((a2->f0x58_8 & 2) == 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x64ce857e, v10, 1);
    ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, 0x97a92f87,   &v11);
    if (!f32_lessgreater(as_f32((uint32_t)v11), -1.0f) && !f32_unordered(as_f32((uint32_t)v11), -1.0f)) {
        v12 = as_f32(a7);
        v13 = sub_1412b1710(a2);
        v11 = insert128(v13, as_u32(as_f32((uint32_t)v13) * v12), 0, 32);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xf997622b, v11, 1);
    sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xdfc98e70, sub_1412b2b90(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)(int16_t)a2->f0x64_16), 1);
    *(uint128_t *)local_418 = *(uint128_u *)a3;
    *(uint64_u *)&local_418[16] = a3->f0x10_64;
    sub_1412b2c00(a1, ((struct s_140001830_35 *)(local_418)), v1, ((uint64_t)(local_3f8)), 1, 0);
    sub_1412b2b70(((struct s_140069d60_32 *)(a2)), *(uint32_u *)&g_14abbef40);
    sub_144de1380(local_7e);
    return;
}

int8_t class_146629a40::vf59()
{
    return sub_1453f62a0(this->f0x120_8);
}

void sub_1412b2b70(struct s_1412b2b70_0 *a1, uint32_t a2)
{
    a1->f0x88_32 = a2;
    return;
}

int32_t sub_1412b2b80(uint32_t a1, uint8_t a2)
{
    return (a1 << 16) - a2 + 0xfffe;
}

uint128_t sub_1412b2b90(struct s_1412b2b90_0 *a1, int32_t a2)
{
    uint128_t xmm0;
    uint64_t v1;
    uint8_t v2;

    if (a2 == -1) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144ec34b0(a1->f0x9c_32)));
    if (a2 <= 94 && v1 != 0) {
        v2 = (uint8_t)sub_1412b2bf0(((void *)(v1 + 48)), (uint32_t)(a2 - 81));
        if (v2 != 0) {
            return sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2fdc0)), insert128(xmm0, as_u32((float)(int32_t)(uint32_t)v2 * 0.003921569f), 0, 32));
        }
    }
    return 0;
}

int8_t sub_1412b2bf0(void *a1, int32_t a2)
{
    return *(uint8_t *)(((char *)(a1)) + a2);
}
