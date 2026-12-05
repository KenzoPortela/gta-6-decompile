#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd39b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140005030.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402efcb0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140434c00.h"
#include "unsorted/140810f10.h"
#include "unsorted/140b9df60.h"
#include "unsorted/140fc9250.h"
#include "unsorted/140fc9280.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1412eb4f0.h"
#include "unsorted/1412eb670.h"
#include "unsorted/141301850.h"
#include "unsorted/1413071c0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1413c9d70.h"
#include "unsorted/14159e6a0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141a47e50.h"
#include "unsorted/141d2c210.h"
#include "unsorted/142bd0050.h"
#include "unsorted/142bd0070.h"
#include "unsorted/142f828a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145311e80.h"
#include "unsorted/14584cd90.h"
#include "unsorted/145ace300.h"

void class_1463b0780::vf5(struct s_1402018a0_1 *a2, struct s_142fd39b0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v5, v15, v26, v28, v30, v31;
    struct s_142fd39b0_32 *v2;
    struct s_14177d580_2 *v3;
    struct s_145ace300_0 *v4;
    uint32_t v6, v11, v13, v18, v19, v20, v24, v25, v27;
    uint16_t v7;
    void *v8, *v12, *v14;
    struct s_142fd39b0_34 *v9;
    struct s_142fd39b0_35 *v10;
    struct s_142fd39b0_36 *v16;
    struct s_142fd39b0_37 *v17;
    uint8_t v21;
    struct s_142fd39b0_38 *v22;
    struct s_142fd39b0_39 *v23;
    uint128_t v29;
    struct s_142fd39b0_33 *v32;
    uint8_t local_288[64];
    uint32_t local_244;
    uint64_t local_240;
    uint8_t local_238[24];
    uint8_t local_220[8];
    uint8_t local_218[44];
    uint8_t local_1e8[96];
    uint8_t local_180[56];
    uint8_t local_148[76];
    uint8_t local_f8[68];
    uint8_t local_a8[80];

    v1 = a5;
    *(uint32_u *)v1 = 0xbf800000;
    if (a3 == NULL) {
        return;
    }
    if ((a3->f0x10_8 & 1) != 0) {
        v2 = (struct s_142fd39b0_32 *)a3->f0x28_64;
    } else {
        v2 = (struct s_142fd39b0_32 *)sub_14134d000(a3);
    }
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_238[12] = 0x903e7f7a765201ef;
    *(uint32_u *)&local_238[20] = 0xc5e0af93;
    v3 = (struct s_14177d580_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a3->f0x2298_64)), a3->f0x22a0_8, this->f0x54_8);
    sub_1412eb670(&local_244, this, v3);
    sub_140210b40(((struct s_1400199d0_0 *)(a2->f0x50_64)), &local_244, ((void *)(&g_1466d6148)));
    *(uint64_u *)local_220 = 3;
    if ((this->f0x51_8 & 1) != 0 && *(uint64_u *)a4 == 0 && v2->f0x30_8 == 3) {
        *(uint64_u *)local_238 = 0;
        local_240 = 0;
        sub_14584e9e0(((struct s_14582c150_0 *)(a3)), local_238, &local_240);
        v4 = ((struct s_145ace300_0 *)(*(ptr_u *)&g_14ab7f650));
        if ((a3->f0x10_8 & 1) != 0) {
            v5 = sub_14134d000(a3);
        } else {
            v5 = a3->f0x28_64;
        }
        *(uint64_u *)&local_288[56] = sub_145ace300(v4, ((struct s_140007de0_32 *)(*(uint64_u *)local_238)), ((struct s_145ace300_2 *)(local_240)), v2, v5);
        *(uint64_u *)local_1e8 = 0;
        *(uint32_u *)&local_1e8[8] = 0;
        *(uint128_t *)&local_1e8[16] = 0;
        *(uint64_u *)&local_1e8[32] = 0;
        *(uint64_u *)&local_1e8[40] = 0x3f80000000000000;
        *(uint64_u *)&local_1e8[48] = 0;
        *(uint128_t *)&local_1e8[64] = 0;
        *(uint32_u *)&local_1e8[80] = 0x7f7fffff;
        *(uint64_u *)&local_1e8[88] = 0;
        sub_140817870(((struct s_140813400_34 *)(local_180)));
        sub_140817870(((struct s_140813400_34 *)(local_148)));
        *(uint64_u *)&local_148[56] = 0;
        *(uint32_u *)&local_148[64] = 0;
        *(uint32_u *)&local_148[72] = 0;
        *(uint32_u *)&local_f8[64] = 8;
        sub_140817ef0(((struct s_1400df830_33 *)(local_f8)));
        v6 = local_244;
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_141302cd0_1 *)(((char *)((void *)a3)) + 192)));
        if ((uint8_t)sub_141d2c210(((struct s_141d2c210_0 *)(local_1e8)), v2, ((struct s_1402da0c0_46 *)(local_a8)), ((struct s_1401d36d0_35 *)(local_180)), v6, *(uint64_u *)&local_288[56]) != 0) {
            *(uint64_u *)a4 = *(uint64_u *)&local_1e8[88];
            *(uint32_u *)v1 = *(uint32_u *)&local_1e8[8];
        }
        *(uint32_u *)&local_f8[64] = 0;
        v7 = *(uint16_u *)&local_148[66];
        if (v7 != 0) {
            v8 = *(ptr_u *)&local_148[56];
            v1 = 0;
            do {
                v9 = ((struct s_142fd39b0_34 *)(*(ptr_u *)(((char *)(v8)) + v1 + 88)));
                if (v9 == NULL) goto continue_b27;
                v10 = (struct s_142fd39b0_35 *)v9->f0x18_64;
                v11 = v9->f0x10_32;
                v9->f0x10_32 = v11 - 1;
                if (v11 == 1) {
                    v12 = (void *)v9->f0x0_64;
                    *(ptr_u *)&local_288[56] = v8;
                    VTCALL(v12, 0)(v9, 1);
                    v8 = *(ptr_u *)&local_288[56];
                }
                if (v10 == NULL) goto continue_b27;
                v13 = v10->f0x10_32;
                v10->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    v14 = (void *)v10->f0x0_64;
                    *(ptr_u *)&local_288[56] = v8;
                    VTCALL(v14, 0)(v10, 1);
                    v8 = *(ptr_u *)&local_288[56];
                }
            continue_b27:
                v1 = v1 + 96;
            } while ((uint64_t)((uint32_t)v7 << 5) * 3 != v1);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
        }
        v15 = *(uint64_u *)a4;
        if (v15 != 0) {
            *(uint64_u *)local_218 = v15;
            *(uint32_u *)&local_218[8] = 0;
            *(uint64_u *)&local_218[16] = v15;
            *(uint32_u *)&local_218[24] = 0;
            *(uint64_u *)&local_218[32] = v15;
            *(uint32_u *)&local_218[40] = 0;
            v16 = ((struct s_142fd39b0_36 *)(*(ptr_u *)&local_1e8[88]));
            if (v16 != NULL) {
                v17 = (struct s_142fd39b0_37 *)v16->f0x18_64;
                v18 = v16->f0x10_32;
                v16->f0x10_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
                if (v17 != NULL) {
                    v19 = v17->f0x10_32;
                    v17->f0x10_32 = v19 - 1;
                    if (v19 == 1) {
                        VCALL(v17, 0)(v17, 1);
                    }
                }
            }
            v20 = 3;
            v21 = 0;
            goto L_b9;
        }
        v22 = ((struct s_142fd39b0_38 *)(*(ptr_u *)&local_1e8[88]));
        if (v22 != NULL) {
            v23 = (struct s_142fd39b0_39 *)v22->f0x18_64;
            v24 = v22->f0x10_32;
            v22->f0x10_32 = v24 - 1;
            if (v24 == 1) {
                VCALL(v22, 0)(v22, 1);
            }
            if (v23 != NULL) {
                v25 = v23->f0x10_32;
                v23->f0x10_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v23, 0)(v23, 1);
                }
            }
        }
    }
    v26 = sub_142fd3fa0(((struct s_1402efcb0_37 *)(local_220)), ((struct s_14012e780_1 *)(this)), v3, a4);
    v27 = *(uint32_u *)&local_220[4];
    if (v27 == 0) {
        if ((int32_t)v26 >= 2) {
            v28 = 0xffffffff;
            goto L_b14;
        }
        v29 = 0x3f000000;
        goto L_b16;
    }
    v20 = v27;
    v21 = (int32_t)v26 > 1;
L_b9:
    v30 = (uint64_t)local_218;
    v31 = 0;
    do {
        sub_140b9df60(((struct s_1400199d0_0 *)(a2->f0x50_64)), *(uint32_u *)(local_288 + (v31 << 2) + 92), ((struct class_14667eb80 *)(*(uint64_u *)v30)));
        v31 = v31 + 1;
        v30 = v30 + 16;
    } while (v20 != v31);
    if (v21 == 0) {
        v29 = 0x3f000000;
        goto L_b16;
    }
    v28 = v20 - 1;
L_b14:
    ((uint128_t (*)(FD_ANYARGS))sub_142fd4550)(a3, this, this->f0x60_32, this->f0x64_32, *(uint32_u *)&local_218[8], *(uint32_u *)(local_288 + (v28 << 4) + 120),   &v29);
L_b16:
    sub_14042fa70(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0xa2a2ac1e, v29);
    v32 = (struct s_142fd39b0_33 *)sub_1412eaae0(((struct s_14006a130_0 *)(a3->f0x80_64)));
    if (v32 != NULL) {
        v32->f0x794_32 = v29;
    }
    return;
}

uint64_t class_1463b0780::vf7(struct s_1412eb4f0_1 *a2)
{
    struct s_14177d580_2 *v1;
    uint64_t v2;
    uint32_t v3, v5, v8, v9, v12, v13, v14, v15, v18;
    struct s_142fd3e00_32 *v4;
    void *v6, *v10, *v17;
    uint128_t v7, v11;
    bool v16;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;

    local_60 = 0;
    local_50 = 3;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14177d580_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a2->f0x2298_64)), a2->f0x22a0_8, this->f0x54_8);
    }
    sub_142fd3fa0(((struct s_1402efcb0_37 *)(&local_50)), ((struct s_14012e780_1 *)(this)), v1, &local_60);
    v2 = local_60;
    if (v2 != 0) {
        return v2;
    }
    sub_1412eb670(&local_54, this, v1);
    v3 = local_54;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v5 = v4->f0x20_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = (uint8_t)v3 & 0x7f;
    v8 = v3 >> 7;
    for (;;) {
        v9 = v8 & (v5 - 1);
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 4)) != v3) goto continue_142fd3eee;
                v15 = (v9 << 4) | v14;
                v16 = v15 == -1;
                if (v16) {
                    return 0;
                }
                v17 = (void *)((v16 ? 0 : ((v14 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v15 >> 4) * 272) + 16) + 4);
                local_64 = 0;
                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v17)), &local_64, 0) == 0) {
                    return local_60;
                }
                v2 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v17)), &local_64)));
                return v2;
            continue_142fd3eee:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 0;
        }
        v8 = v9 + 1;
    }
}

void *sub_142fd3f80(struct s_142fd3f80_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x58_32;
    return a2;
}

void *sub_142fd3f90(struct s_142fd3f90_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x5c_32;
    return a2;
}

int32_t sub_142fd3fa0(struct s_142fd3fa0_0 *a1, struct s_142fd3fa0_1 *a2, struct s_14177d580_2 *a3, void *a4)
{
    uint32_t v1, v2, v5, v7, v8, v10, v14, v15, v18, v19, v20, v21, v25, v26, v27, v29, v30, v31;
    uint64_t v3, v4, v6, v11, v24, v28, v32, v33, v35, v37;
    struct s_142fd3fa0_32 *v9;
    void *v12, *v16, *v23, *v34, *v36;
    uint128_t v13, v17;
    bool v22;
    uint8_t local_b8[36];
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[52];
    uint32_t local_54;
    uint8_t local_50[24];

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = a1->f0x4_32;
        v3 = 0;
        do {
            v4 = v2;
            if (v3 >= v4) {
                v5 = v2 + 1;
                a1->f0x4_32 = v5;
                v2 = v5;
            } else {
                v4 = v3;
            }
            v3 = v3 + 1;
            v6 = (uint64_t)a1 + 8 + (v4 << 4);
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v6 + 8) = 0;
        } while (v1 != v3);
    }
    sub_1412eb670(&local_54, a2, a3);
    v7 = local_54;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        *(uint64_u *)local_90 = 3;
        v10 = v9->f0x20_32;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v12 = (void *)v9->f0x28_64;
            v13 = (uint8_t)v7 & 0x7f;
            v14 = v7 >> 7;
            for (;;) {
                v15 = v14 & (v10 - 1);
                v16 = ((char *)(v12)) + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + 16 + (v20 << 4)) != v7) goto continue_142fd408e;
                        v21 = (v15 << 4) | v20;
                        v22 = v21 == -1;
                        if (v22) {
                            v11 = 0;
                            goto break_b28;
                        }
                        v23 = (void *)((v22 ? 0 : ((v20 & 0xf) << 4) + ((uint64_t)v12 + (uint64_t)(v21 >> 4) * 272) + 16) + 4);
                        sub_14177d580(&local_94, a2, a3);
                        if (local_94 == 0) {
                            if ((a2->f0x50_8 & 8) != 0) {
                                v24 = *(uint64_u *)a4;
                                if (v24 != 0) goto L_b26;
                                *(uint32_u *)local_50 = 0;
                                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v23)), local_50, 0) != 0) {
                                    v24 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v23)), local_50)));
                                    goto L_b26;
                                }
                            }
                        } else {
                            v24 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v23)), &local_94)));
                            if (v24 != 0) goto L_b26;
                        }
                        *(ptr_u *)local_50 = a2;
                        *(ptr_u *)&local_50[8] = v23;
                        *(ptr_u *)&local_50[16] = local_90;
                        sub_142bd0070(*(uint32_u *)v23, ((fn_t)(sub_142fd4220)), ((uint64_t)(local_50)));
                        v25 = *(uint32_u *)&local_90[4];
                        v11 = v25;
                        goto break_b28;
                    L_b26:
                        v26 = *(uint32_u *)&local_90[4];
                        v27 = v26 + 1;
                        *(uint32_u *)&local_90[4] = v27;
                        v28 = (uint64_t)local_b8 + ((uint64_t)v26 << 4);
                        *(uint64_u *)(v28 + 48) = v24;
                        *(uint32_u *)(v28 + 56) = 0;
                        v29 = v27;
                        v11 = v29;
                        goto break_b28;
                    continue_142fd408e:
                        v30 = (v19 - 1) & v19;
                        v19 = v30;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v11 = 0;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    break_b28:
        sub_1413071c0(((struct s_14036a660_0 *)(local_88)), ((struct s_1400044d0_32 *)(local_b8 + (v11 << 4) + 48)), v11);
        v31 = *(uint32_u *)&local_90[4];
        if (v31 == 0) {
            *(uint64_u *)a4 = a1->f0x18_64;
            return v31;
        }
        v32 = a1->f0x4_32;
        v33 = 0;
        v34 = ((char *)((void *)a1)) + 8;
        v35 = v32;
        do {
            if (v33 >= v32) goto continue_b33;
            v36 = v34;
            v37 = v35;
            do {
                *(uint128_u *)v36 = *(uint128_u *)(local_88 + (v33 << 4));
                v36 = ((char *)(v36)) + 16;
                v37 = v37 - 1;
            } while (v37 != 0);
        continue_b33:
            v33 = v33 + 1;
            v34 = ((char *)(v34)) + 16;
            v35 = v35 - 1;
        } while (v33 != v31);
        *(uint64_u *)a4 = a1->f0x18_64;
        v8 = v31;
    }
    return v8;
}

int32_t sub_142fd4220(uint64_t a1, uint32_t a2, struct s_142fd4220_2 *a3)
{
    struct s_142fd4220_32 *v1;
    struct s_142fd4220_33 *v2;
    struct s_142fd42b0_0 *v3;
    uint64_t v4;
    uint128_t v5;
    uint32_t v6;
    void *v7;
    uint32_t local_2c;

    local_2c = a2;
    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_142fd4220_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142fd4220_33 *)a3->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142fd42b0_0 *)sub_1403854c0(v1, &local_2c);
    if (v3 == NULL) {
        return 1;
    }
    v4 = sub_142bd0050(v1->f0x0_32);
    ((uint64_t (*)(FD_ANYARGS))sub_142fd42b0)(v3, a3->f0x0_64, (uint32_t)v4,   &v5);
    v6 = v2->f0x4_32;
    if (v6 < v2->f0x0_32) {
        v2->f0x4_32 = v6 + 1;
        v7 = ((char *)((void *)v2)) + ((uint64_t)v6 << 4);
        *(ptr_u *)(((char *)(v7)) + 8) = v3;
        *(uint32_u *)(((char *)(v7)) + 16) = v5;
        return 1;
    }
    return 0;
}

uint64_t sub_142fd42b0(struct s_142fd42b0_0 *a1, struct s_142fd42b0_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v10;
    struct s_142fd42b0_32 *v3;
    uint64_t v4, v5, v7, v9;
    struct s_142fd42b0_33 *v6;
    struct s_144debee0_0 *v8;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a2->f0x68_32;
    if (v2 != 0) {
        v3 = (struct s_142fd42b0_32 *)a1->f0x48_64;
        v4 = v3->f0x20_64;
        v5 = (uint64_t)v3->f0x1c_32 & 0x7fffffff;
        if (v5 != 0) {
            v6 = (struct s_142fd42b0_33 *)(v4 != 1 ? v4 + (uint64_t)v3 + 32 : 0);
            v7 = (v5 << 3) + (v5 << 6);
            while (v6->f0x40_32 != v2) {
                if (v7 == 72) goto L_b9;
                v6 = ((struct s_1400525e0_35 *)(((char *)((void *)v6)) + 72));
                v7 = v7 - 72;
            }
            sub_144debac0(&local_28, ((void *)(sub_144d9e2f0(v6, v2))));
            v8 = (struct s_144debee0_0 *)local_28;
            local_2c = 0;
            v9 = sub_144debee0(v8, &local_2c);
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            a3 = (uint32_t)a3;
        }
    }
L_b9:
    v10 = a2->f0x60_32;
    if (v10 - 1 > 2) {
        if (v10 != 4) {
            v9 = v10;
        } else {
            v9 = ((uint64_t)(sub_142fd4480(((struct s_1413ca230_32 *)(a1)), (uint32_t)a3, a2->f0x6c_32, a2->f0x70_32)).reg[0]);
        }
    } else {
        v9 = ((uint64_t)(sub_142fd43b0(((struct s_1413ca230_32 *)(a1)), (uint32_t)a3, a2->f0x6c_32, a2->f0x70_32)).reg[0]);
    }
    return v9;
}

__regs_t sub_142fd43b0(struct s_142fd43b0_0 *a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    void *rax;
    uint64_t v1;
    void *v2;
    float v3;

    if (a2 < 2) {
        a3 = 0;
        return __regs(  (uint64_t)rax,   a3);
    }
    v1 = a1->f0x28_64;
    v2 = (void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    rax = (void *)strstr(v2, ((void *)("low")));
    if (rax == NULL) {
        rax = (void *)strstr(v2, ((void *)("high")));
        if (rax == NULL) {
            if (a2 == 2) {
                a3 = 0;
            } else {
                v3 = f32_fma(as_f32((uint32_t)a4) - as_f32((uint32_t)a3), 0.5f, as_f32((uint32_t)a3));
                if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)a3))) {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v3)), 0, 32));
                } else {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v3)), 0, 32));
                }
            }
        } else {
            a3 = a4;
        }
    }
    return __regs(  (uint64_t)rax,   a3);
}

__regs_t sub_142fd4480(struct s_142fd4480_0 *a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    void *rax;
    uint64_t v1;
    void *v2;
    float v3;

    if (a2 < 2) {
        a3 = 0;
        return __regs(  (uint64_t)rax,   a3);
    }
    v1 = a1->f0x28_64;
    v2 = (void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    rax = (void *)strstr(v2, ((void *)("L90")));
    if (rax == NULL) {
        rax = (void *)strstr(v2, ((void *)("R90")));
        if (rax == NULL) {
            if (a2 == 2) {
                a3 = 0;
            } else {
                v3 = f32_fma(as_f32((uint32_t)a4) - as_f32((uint32_t)a3), 0.5f, as_f32((uint32_t)a3));
                if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)a3))) {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v3)), 0, 32));
                } else {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v3)), 0, 32));
                }
            }
        } else {
            a3 = a4;
        }
    }
    return __regs(  (uint64_t)rax,   a3);
}

uint128_t sub_142fd4550(struct s_142fd4630_0 *a1, struct s_142fd4630_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v5;
    uint128_t v3, v6;
    uint8_t local_49;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    if (v2 != v1) {
        local_49 = 0;
        ((void (*)(FD_ANYARGS))sub_142fd4630)(a1, a2, a3, &local_49,   &v3);
        if (local_49 == 0) {
            if (a4 == 0) {
                v3 = (uint128_t)as_u32(f32_fma(v1 - v2, 0.5f, v2));
            } else {
                ((void (*)(FD_ANYARGS))sub_142fd4630)(a1, a2, a4, &local_49,   &v3);
            }
        }
        v4 = v1 - v2;
        if (v4 >= 1e-6f) {
            v5 = (as_f32((uint32_t)v3) - v2) / v4;
            v6 = ~insert128(v3, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        } else {
            v6 = (uint128_t)(uint32_t)-(int32_t)(v1 <= as_f32((uint32_t)v3)) & 0x3f800000;
        }
    } else {
        v6 = 0x3f000000;
    }
    return v6;
}

void sub_142fd4630(struct s_142fd4630_0 *a1, struct s_142fd4630_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint8_t local_18[16];

    v1 = a3 - 1;
    *(uint8_t *)a4 = 0;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            sub_142fd46e0(local_18, ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a4);
            break;
        case 1:
            sub_142fd47c0(local_18, ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a4);
            break;
        case 2:
            sub_142fd4890(local_18, a2->f0x74_32, ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(a4)));
            break;
        case 3:
            sub_142fd49b0(((struct s_14007cb10_32 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a4); return;
        default:
            __unreachable();
        }
    }
    return;
}

void sub_142fd46e0(void *a1, struct s_145224ba0_1 *a2, struct s_142f8ca10_0 *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    *(uint8_t *)a4 = 0;
    if (a2 != NULL) {
        if ((uint8_t)sub_145311e80(a3) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
            sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), a2);
            v1 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_140fc9280(&local_88, ((struct s_1401013c0_1 *)(local_78)), 1, v1, 0);
            sub_140fc9280(&local_98, a3, 1, v1, 0);
            v2 = local_88;
            v3 = local_98;
            *(uint8_t *)a4 = 1;
            *(uint128_t *)a1 = ~(v_fcmp_oeq32x4(v3, u128(0xc9742400c9742400, 0xc9742400c9742400)) | v_fcmp_oeq32x4(v2, u128(0xc9742400c9742400, 0xc9742400c9742400))) & v_fsub32x4(v3, v2);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_142fd47c0(void *a1, struct s_145224ba0_1 *a2, struct s_142fd47c0_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3;
    uint8_t local_88[12];
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint8_t *)a4 = 0;
    v1 = (void *)sub_144fa4640(a3->f0x28_32);
    if (a2 != NULL) {
        if (((v1 != NULL) & (uint8_t)sub_145311e80(a3)) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
            sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), a2);
            sub_140fc9280(&local_78, ((struct s_1401013c0_1 *)(local_68)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            VCALL(v1, 65)(v1, local_88);
            v2 = *(uint32_u *)&local_88[8];
            v3 = local_78;
            *(uint8_t *)a4 = 1;
            *(uint128_t *)a1 = v_fcmp_une32x4(v3, u128(0xc9742400c9742400, 0xc9742400c9742400)) & v_fsub32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_142fd4890(void *a1, uint32_t a2, struct s_142fd4890_2 *a3, struct s_144fa45e0_0 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[72];

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if (a3 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if ((uint8_t)sub_145311e80(a4) == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a3);
    sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), a3);
    v2 = (void *)sub_144fa45e0(a4, 1);
    sub_140fc9280(&local_c8, ((struct s_1401013c0_1 *)(local_78)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if ((uint8_t)VCALL(a3, 81)(a3)   != 0) {
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        if (v2 != NULL) {
            if ((uint8_t)sub_142f8cc70(v2, a2, ((uint64_t)(local_b8)))   != 0) {
                v3 = *(uint32_u *)&local_b8[56];
                v4 = local_c8;
                *(uint8_t *)v1 = 1;
                *(uint128_t *)a1 = v_fcmp_une32x4(v4, u128(0xc9742400c9742400, 0xc9742400c9742400)) & v_fsub32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v4);
                return;
            }
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

__regs_t sub_142fd49b0(struct s_142fd49b0_0 *a1, struct s_144fa06b0_0 *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v4, v5, v6, v10;
    uint64_t v3;
    float v7, v8, v9, v11;
    uint8_t local_58[8];

    *(uint8_t *)a3 = 0;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        rax = ((uint64_t)(sub_145311e80(a2)));
        if ((uint8_t)rax == 0) {
            v1 = 0;
        } else {
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v3 = *(uint64_u *)atan2f;
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
            v6 = ((fn_t)v3)(*(uint128_u *)(((char *)((void *)a1)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x54_32);
            sub_144fa06a0(a2, local_58);
            v7 = *(float_u *)&local_58[4];
            v8 = as_f32((uint32_t)((fn_t)v3)(insert128(v5, as_u32(as_f32((uint32_t)v5) - *(float_u *)local_58), 0, 32), v7 - as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)), v7)) - as_f32((uint32_t)v6);
            *(uint8_t *)a3 = 1;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            ((float (*)(FD_ANYARGS))fmodf)(v9 + v8, 6.2831855f,   &v10);
            v11 = as_f32((uint32_t)v10) - v9;
            v1 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
            rax = __clobbered_rax;
        }
    }
    return __regs(  rax,   v1);
}
