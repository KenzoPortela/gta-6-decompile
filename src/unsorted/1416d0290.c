#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d0290.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140053840.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1400ff240.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014b530.h"
#include "unsorted/140198500.h"
#include "unsorted/1401f2520.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140a61320.h"
#include "unsorted/140a88df0.h"
#include "unsorted/140b870b0.h"
#include "unsorted/140d6a300.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/140f16580.h"
#include "unsorted/140f18ce0.h"
#include "unsorted/141182b20.h"
#include "unsorted/1411c8e60.h"
#include "unsorted/1412cbbf0.h"
#include "unsorted/141837a40.h"
#include "unsorted/14183a350.h"
#include "unsorted/141a5a3d0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/141d11290.h"
#include "unsorted/14206c1f0.h"
#include "unsorted/14206c2e0.h"
#include "unsorted/143a01440.h"
#include "unsorted/143a05ad0.h"
#include "unsorted/143a06c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144dacd30.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f8c2c0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450261f0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145647140.h"

int32_t sub_1416d0290(struct s_1416d0290_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v6, v7, v8, v9, v11, v12, v15, v18, v23, v25, v26, v28, v29, v30, v33, v34, v35, v36,
        v38, v43, v48;
    struct s_1416d0290_32 *v2;
    uint32_t v3, v10, v19, v22, v24, v40, v41, v45, v50, v51, v54, v56;
    struct s_1416d0290_40 *v4, *v55;
    struct s_140004b40_0 *v5;
    struct s_1416d0290_33 *v13;
    struct s_1400746e0_0 *v14;
    void *v16, *v17, *v32, *v37;
    struct s_1416d0290_34 *v20;
    int32_t v21, v52;
    struct s_1416d0290_38 *v27;
    struct s_1416d0290_35 *v31;
    struct s_140a61320_0 *v39;
    struct s_1416d0290_39 *v42;
    struct s_1416d0290_36 *v44;
    struct s_1416d0b40_2 *v46;
    struct s_1416d0b40_1 *v47;
    struct s_1416d0290_37 *v49;
    struct s_1416d0290_41 *v53;
    uint8_t local_168[32];
    uint8_t local_148[48];
    uint8_t local_100[32];
    uint8_t local_e0[16];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint8_t local_74[12];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    local_60 = a3;
    *(uint64_u *)local_e0 = a2;
    v1 = a3;
    v2 = (struct s_1416d0290_32 *)sub_1450fb340(a1->f0x270_32);
    *(ptr_u *)local_100 = v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((a1->f0x2ea_8 & 2) == 0 && (int32_t)a1->f0x250_32 > 0) {
            v4 = *(ptr_u *)a1->f0x240_64;
            if (v4 != NULL && (int32_t)v4->f0x238_32 >= 1) {
                sub_1416d0290(v4, a2, v1);
            }
        }
        v5 = (void *)a1 + 640;
        sub_140004b40(v5);
        sub_1406f0b90(a1);
        *(uint64_u *)&local_100[8] = sub_144e258f0(v2);
        local_c8 = VCALL(v2, 21)(v2);
        if ((((a1->f0x2ea_8 & 2) == 0) & (a3 == 0)) != 0) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            local_c0 = sub_140dda370(a1->f0x2a0_64);
            v6 = (((uint64_t)(uint32_t)a1->f0x238_64 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v7 = (uint64_t)local_168 - v6;
            *(uint64_u *)&local_100[16] = v7;
            *(uint64_u *)local_b8 = v7;
            *(ptr_u *)local_148 = local_b8;
            *(ptr_u *)&local_148[8] = &local_c8;
            *(ptr_u *)&local_148[16] = local_100;
            *(ptr_u *)&local_148[24] = &local_60;
            *(ptr_u *)&local_148[32] = local_e0;
            *(ptr_u *)&local_148[40] = &local_c0;
            *(ptr_u *)local_168 = local_148;
            *(ptr_u *)&local_168[8] = (void *)sub_143a06c10;
            *(ptr_u *)&local_168[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_168[24] = (void *)sub_140004380;
            sub_1406f2a00(a1, local_168);
            v8 = a1->f0x238_64;
            __chkstk();
            v9 = v7 - ((uint64_t)(uint32_t)v8 << 4);
            v10 = local_60;
            *(uint64_u *)&local_b8[24] = v9;
            if (v10 == 0) {
                v11 = (uint64_t)&local_60;
            } else {
                *(ptr_u *)&local_100[24] = v5;
                *(ptr_u *)&local_74[4] = a1;
                *(uint64_u *)&local_b8[56] = v8;
                *(ptr_u *)&local_e0[8] = (void *)a1 + 560;
                v12 = 0;
                v11 = (uint64_t)&local_60;
                do {
                    v13 = *(ptr_u *)(*(uint64_u *)local_e0 + (v12 << 3));
                    if (v13 == NULL) goto continue_b46;
                    v11 = sub_144e258f0(v13);
                    v14 = (struct s_1400746e0_0 *)VCALL(v13, 21)(v13);
                    *(uint64_u *)&local_b8[32] = v11;
                    if (v11 == 0 || v14 == NULL) goto continue_b46;
                    v15 = *(uint64_u *)&local_100[16];
                    v16 = *(ptr_u *)&local_e0[8];
                    local_5c = 0;
                    local_68 = 0;
                    *(uint64_u *)local_b8 = v15;
                    v17 = *(ptr_u *)v16;
                    if (v17 == NULL || (uint32_t)v8 == 0) goto continue_b46;
                    v18 = *(uint64_u *)&local_e0[8];
                    *(uint64_u *)&local_b8[8] = v12;
                    *(uint64_u *)&local_b8[16] = v18;
                    v19 = 0;
                    do {
                        *(uint32_u *)&local_d0[4] = v19;
                        *(ptr_u *)&local_b8[40] = v17;
                        *(uint64_u *)&local_b8[48] = *(uint64_u *)v17;
                        v20 = *(ptr_u *)local_b8;
                        v21 = v20->f0x0_32;
                        v22 = v20->f0x4_32;
                        *(uint32_u *)local_74 = 0xffffffff;
                        *(ptr_u *)local_b8 = (void *)v20 + 8;
                        v23 = v9 - 32;
                        sub_1400746e0(v14, v22, local_74);
                        v24 = *(uint32_u *)local_74;
                        if (v24 != -1) {
                            sub_144ec0a70(v14, v24, local_148);
                            if ((uint8_t)sub_1416d09f0(v13, v24) == 0) {
                                v25 = sub_1416d0aa0(v14, v24, v13, v14);
                                v26 = local_c0;
                                v27 = (struct s_1416d0290_38 *)local_68;
                                if (v27 == NULL) {
                                    v28 = 0;
                                } else {
                                    v28 = sub_140dda370(v27->f0x2a0_64);
                                }
                                v29 = *(uint64_u *)&local_b8[24];
                                *(uint64_u *)v23 = v28;
                                *(uint32_u *)(v9 - 48) = v25;
                                *(ptr_u *)(v9 - 8) = &local_5c;
                                *(uint8_t *)(v9 - 24) = v26 == 0;
                                v30 = v9 - 80;
                                goto L_b32;
                            }
                        }
                        v31 = (struct s_1416d0290_35 *)local_c0;
                        v32 = (void *)local_c8;
                        if (v31 == NULL || v32 == NULL) {
                            v33 = sub_1416d0aa0(v32, (uint32_t)v21, v13, v14);
                            v34 = *(uint64_u *)&local_b8[24];
                            *(uint32_u *)(v9 - 48) = v33;
                            *(uint8_t *)(v9 - 24) = 1;
                            *(uint64_u *)v23 = 0;
                            *(ptr_u *)(v9 - 8) = &local_5c;
                            *(ptr_u *)(v9 - 40) = &local_68;
                            *(uint64_u *)(v9 - 16) = v34;
                            v35 = v9 - 80;
                            sub_1416d0eb0(*(uint64_u *)&local_74[4], v13, *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[40], __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            v9 = v35 + 80;
                            goto L_b21;
                        }
                        v36 = v31->f0x68_64 + ((uint64_t)*(uint32_u *)(v31->f0x18_64 + ((uint64_t)(uint32_t)(~(v21 >> 31) & v21) << 2)) << 4);
                        v37 = (void *)(v36 + 4);
                        if (*(uint32_u *)v37 != 0) {
                            v38 = 0;
                            for (;;) {
                                v39 = (struct s_140a61320_0 *)local_c8;
                                v40 = *(uint32_u *)(*(uint64_u *)(v36 + 8) + (v38 << 2));
                                *(uint32_u *)local_148 = 0;
                                sub_140a61320(v39, v40, local_148);
                                if ((uint8_t)sub_1400746e0(v14, *(uint32_u *)local_148, local_d0) == 0) goto continue_b20;
                                v41 = *(uint32_u *)local_d0;
                                if ((uint8_t)sub_1416d09f0(v13, v41) != 0) goto continue_b20;
                                v42 = (struct s_1416d0290_39 *)local_68;
                                if (v42 != NULL) {
                                    v43 = sub_140dda370(v42->f0x2a0_64);
                                } else {
                                    v43 = 0;
                                }
                                v29 = *(uint64_u *)&local_b8[24];
                                *(uint64_u *)v23 = v43;
                                *(uint32_u *)(v9 - 48) = v41;
                                *(uint8_t *)(v9 - 24) = 1;
                                *(ptr_u *)(v9 - 8) = &local_5c;
                                v30 = v9 - 80;
                                break;
                            continue_b20:
                                v38 = v38 + 1;
                                if (v38 >= *(uint32_u *)v37) goto L_b21;
                            }
                        L_b32:
                            *(ptr_u *)(v30 + 40) = &local_68;
                            *(uint64_u *)(v30 + 64) = v29;
                            sub_1416d0eb0(*(uint64_u *)&local_74[4], v13, *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[40], __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            v9 = v30 + 80;
                        }
                    L_b21:
                        v12 = *(uint64_u *)&local_b8[8];
                        v44 = *(ptr_u *)&local_b8[40];
                        if (v12 != local_60 - 1) {
                            v8 = *(uint64_u *)&local_b8[56];
                            v17 = *(ptr_u *)&local_b8[48];
                            *(ptr_u *)&local_b8[16] = v44;
                        } else if ((uint8_t)sub_1416d0a80(v44->f0x60_64) != 0) {
                            v45 = v44->f0x110_32;
                            v46 = (struct s_1416d0b40_2 *)local_c0;
                            v47 = *(ptr_u *)&local_100[8];
                            *(uint8_t *)(v9 - 16) = 1;
                            v48 = sub_1416d0b40(v44, v47, v46, v45, __unset(stack_28));
                            v8 = *(uint64_u *)&local_b8[56];
                            if ((uint8_t)v48 != 0) {
                                v17 = *(ptr_u *)&local_b8[48];
                                *(ptr_u *)&local_b8[16] = v44;
                            } else {
                                *(uint64_u *)*(uint64_u *)&local_b8[16] = *(uint64_u *)&local_b8[48];
                                v49 = *(ptr_u *)&local_74[4];
                                sub_140f18ce0(v49, v44);
                                v17 = *(ptr_u *)&local_b8[48];
                                v49->f0x238_64 = v49->f0x238_64 - 1;
                            }
                        } else {
                            v8 = *(uint64_u *)&local_b8[56];
                            v17 = *(ptr_u *)&local_b8[48];
                            *(ptr_u *)&local_b8[16] = v44;
                        }
                        v50 = *(uint32_u *)&local_d0[4];
                        if (v17 == NULL) break;
                        v51 = v50 + 1;
                        v19 = v51;
                    } while (v19 < (uint32_t)v8);
                    v11 = local_68;
                    if (v11 == 0) goto continue_b46;
                    if (sub_1450fb340(*(uint32_u *)(v11 + 624)) == 0) {
                        sub_1451f29f0(v13, 0);
                    } else if (!(*(float_u *)(v11 + 732) > 0.0f) || !(0.0f >= *(float_u *)(v11 + 736))) {
                        v52 = *(uint32_u *)(v11 + 592);
                        if ((*(uint8_t *)(v11 + 746) & 2) == 0) {
                            if (v52 <= 0) {
                                if (*(uint32_u *)(v11 + 568) != 0) goto continue_b46;
                                sub_1451f29f0(v13, 0);
                                goto continue_b46;
                            }
                            v53 = *(ptr_u *)*(uint64_u *)(v11 + 576);
                            if (v53->f0x238_32 != 0) {
                                v54 = *(uint32_u *)(v11 + 704);
                                if ((int32_t)v54 < v53->f0x2ba_16) {
                                    v8 = *(uint64_u *)&local_b8[56];
                                    v12 = *(uint64_u *)&local_b8[8];
                                    if (!((*(uint32_u *)(v53->f0x2b0_64 + ((uint64_t)(v54 >> 5) << 2)) >> (v54 & 0x1f)) & 1)) goto L_b60;
                                    goto continue_b46;
                                }
                            }
                            v8 = *(uint64_u *)&local_b8[56];
                            v12 = *(uint64_u *)&local_b8[8];
                            if (*(uint32_u *)(v11 + 568) != 0) goto continue_b46;
                            sub_1451f29f0(v13, 0);
                            goto continue_b46;
                        }
                        if (v52 != 0) goto continue_b46;
                    L_b60:
                        if (*(uint32_u *)(v11 + 568) == 0) {
                            sub_1451f29f0(v13, 0);
                        }
                    } else {
                        sub_1451f29f0(v13, 0);
                    }
                continue_b46:
                    v12 = v12 + 1;
                } while (v12 < local_60);
                a1 = *(ptr_u *)&local_74[4];
                v8 = a1->f0x238_32;
                v5 = *(ptr_u *)&local_100[24];
            }
            if ((uint32_t)v8 != 0) {
                v3 = (v11 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v5);
                return v3;
            }
            if ((a1->f0x2ea_8 & 2) != 0) {
                v3 = 0;
                sub_144d9dab0(v5);
                return v3;
            }
            if ((int32_t)a1->f0x250_32 < 1) {
                v3 = 0;
                sub_144d9dab0(v5);
                return v3;
            }
            v55 = *(ptr_u *)a1->f0x240_64;
            if (v55 != NULL) {
                v56 = a1->f0x2c0_32;
                if ((int32_t)v56 < v55->f0x2ba_16) {
                    v3 = (*(uint32_u *)(v55->f0x2b0_64 + ((uint64_t)(v56 >> 5) << 2)) >> (v56 & 0x1f)) & 1;
                    sub_144d9dab0(v5);
                    return v3;
                }
            }
            v3 = 0;
        }
        sub_144d9dab0(v5);
    }
    return v3;
}

int8_t sub_1416d09f0(struct s_1416d09f0_0 *a1, int32_t a2)
{
    struct s_1416d09f0_32 *v1;
    struct s_1416d09f0_33 *v2;
    uint64_t v3;
    struct s_144dacd30_0 *v4;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_1416d09f0_32 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1416d09f0_33 *)v1->f0x170_64;
        if (v2 != NULL && (int32_t)v2->f0x1c4_32 > a2) {
            if ((uint8_t)sub_1450261f0(v2, (uint32_t)a2, 251) == 0) {
                return 0;
            }
            v3 = sub_1450261f0(v2, (uint32_t)a2, 2);
            return (uint8_t)v3 ^ 1;
        }
    }
    v4 = (struct s_144dacd30_0 *)VCALL(a1, 21)(a1);
    if (v4 != NULL) {
        return sub_144dacd30(v4, (uint32_t)a2);
    }
    return 0;
}

int8_t sub_1416d0a80(struct s_1416d0a80_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return a1->f0xc4_32 - 6 < 5;
}

int32_t sub_1416d0aa0(void *a1, uint64_t a2, struct s_1416d09f0_0 *a3, struct s_1400746e0_0 *a4)
{
    struct s_1416d0aa0_32 *v1;
    uint32_t v2, v3;
    int16_t v4;
    uint32_t local_40;
    uint8_t local_3c[4];

    if (a1 == NULL || (uint32_t)a2 == -1) {
        return 0xffffffff;
    }
    for (;;) {
        v1 = (struct s_1416d0aa0_32 *)sub_144da1090(a1, a2, local_3c);
        v2 = v1->f0x1c_32;
        if (v2 != 0) {
            if ((uint8_t)sub_1400746e0(a4, v2, &local_40) != 0) {
                v3 = local_40;
                if ((uint8_t)sub_1416d09f0(a3, v3) == 0) {
                    return v3;
                }
            }
        }
        v4 = v1->f0x46_16;
        if (v4 <= -1) break;
        a2 = *(uint16_u *)((void *)v1 + (v4 - (uint64_t)v1->f0x48_16) * 80 + 72);
    }
    return 0xffffffff;
}

int32_t sub_1416d0b40(struct s_1411c8f10_0 *a1, struct s_1416d0b40_1 *a2, struct s_1416d0b40_2 *a3, int32_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1, v3, v6;
    bool v2;
    uint8_t v4;
    struct s_140ea24e0_1 *v5;
    v256_t v7, v8, v9, v10, v11, v12;
    uint128_t v13, v14;
    struct s_140f0a560_0 *v15;
    uint64_t v16, v17;
    uint8_t local_df8[16];
    uint8_t local_de0[20];
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == NULL || a2->f0x170_64 == 0) {
        return v1;
    }
    *(ptr_u *)local_de0 = a3;
    *(ptr_u *)&local_de0[8] = a2;
    v2 = a3 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)(a3->f0x18_64 + ((uint64_t)(uint32_t)(~(a4 >> 31) & a4) << 2));
    }
    v4 = a5;
    *(uint32_u *)&local_de0[16] = v3;
    sub_1411c8f10(a1, local_df8, 1, 1);
    v5 = (struct s_140ea24e0_1 *)sub_144f8c2c0(a2);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v6 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v6 != 0) {
            if (v6 >= 257) {
                *(uint32_u *)&local_8c8[32] = v6;
            }
            memcpy(local_8a0, local_d90, (uint64_t)v6 << 2);
            *(uint32_u *)&local_8c8[36] = v6;
        }
        v7 = *(v256_u *)&local_d90[1024];
        v8 = *(v256_u *)&local_d90[1101];
        v9 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v10 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v8;
        *(v256_u *)&local_8a0[1088] = v9;
        *(v256_u *)&local_8a0[1024] = v7;
        v11 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v10;
        v12 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v11;
        *(v256_u *)&local_428[48] = v12;
    }
    v13 = *(uint128_t *)local_df8;
    v14 = *(uint32_u *)&local_df8[12];
    *(ptr_u *)local_8c8 = local_428;
    v15 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    local_dc8 = v13;
    sub_140f0a560(v15, &local_dc8, local_db8);
    v16 = *(uint64_u *)local_8c8 + 31;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
    *(uint32_u *)&local_428[368] = 1;
    if (v4 == 0) {
        sub_1401f2520(local_8c8, a2);
    } else {
        if (sub_144e258f0(v5) == 0) {
            v1 = 0;
            goto L_b17;
        }
        sub_140ea2430(local_8c8, v5, 509);
    }
    *(uint64_u *)&local_8a0[1104] = 0x210002;
    if (!v2) {
        *(uint64_u *)&local_db8[8] = 0;
        sub_140198500(v4 != 0 ? (uint64_t)sub_14206c1f0 : (uint64_t)sub_14206c2e0, &local_db8[8]);
        *(ptr_u *)local_db8 = local_de0;
        sub_1451ae500(local_8c8, local_db8);
    }
    v1 = (uint32_t)sub_1400d0610(local_8c8, 0);
L_b17:
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v17 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v17 && v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return v1;
}

void sub_1416d0eb0(struct s_1416d0eb0_0 *a1, struct s_1416d0eb0_1 *a2, struct s_1416d0b40_1 *a3, struct s_1416d0eb0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1;
    void *v2, *v7, *v9, *v15, *v17, *v19, *v20;
    struct s_1416d0eb0_32 *v3;
    uint64_t v4, v10, v12, v16;
    struct s_1416d0eb0_33 *v5;
    struct s_1418390c0_2 *v6;
    int32_t v8, v14, v18;
    struct s_1416d0eb0_34 *v11;
    struct s_141839a80_0 *v13;
    struct s_141838c50_1 *v21;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a5;
    if (a8 != 0) {
        if ((uint8_t)sub_1416d0b40(a4, a3, a7, v1, 0) == 0) {
            return;
        }
    }
    v2 = (void *)a6;
    v3 = (struct s_1416d0eb0_32 *)sub_1450fb340(a1->f0x270_32);
    if ((void *)v3 != a2) {
        if (*(uint64_u *)v2 == 0) {
            if ((a1->f0x2ea_8 & 2) != 0) {
                if ((a2->f0xb4_32 & 0x3e) == 46) {
                    return;
                }
                v4 = sub_143a05ad0(a2);
            } else {
                v4 = sub_1416d13f0(a1, a2);
            }
            *(uint64_u *)v2 = v4;
            if (v4 == 0) {
                return;
            }
        }
    }
    v5 = (struct s_1416d0eb0_33 *)a4->f0x60_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (void *)a10;
        v8 = *(uint32_u *)v7;
        if (v8 > 0) {
            v9 = (void *)a9;
            v10 = (uint32_t)v8;
            for (;;) {
                if ((uint64_t)v5 == *(uint64_u *)v9) {
                    v6 = *(ptr_u *)(v9 + 8);
                    if (v6 == NULL) break;
                    goto L_b12;
                }
                if (v10 == 1) break;
                v9 = v9 + 16;
                v10 = v10 - 1;
            }
        }
        *(ptr_u *)local_58 = v5;
        *(ptr_u *)&local_58[8] = a2;
        *(uint8_t *)&local_58[16] = v5->f0xc0_32 != v1;
        *(uint32_u *)&local_58[20] = v1;
        v11 = (struct s_1416d0eb0_34 *)sub_1416d1130(local_58);
        if (v11 != NULL) {
            local_60 = (uint64_t)v11;
            if (v11->f0xc0_32 != v1) {
                v12 = VCALL(v3, 21)(v3);
                sub_14183a350(local_60, v1, 1, v3, v12, 0xffffffff);
                v11 = (struct s_1416d0eb0_34 *)local_60;
            }
            v13 = (struct s_141839a80_0 *)sub_1416d1110(*(uint64_u *)v2, v11);
            if (v13 != NULL) {
                sub_141839a80(v13, v1, 0, 0, 0xffffffff);
                v14 = *(uint32_u *)v7;
                v15 = (void *)a9;
                v16 = local_60;
                *(uint32_u *)v7 = v14 + 1;
                v17 = v15 + ((int64_t)v14 << 4);
                *(ptr_u *)v17 = v5;
                *(uint64_u *)(v17 + 8) = v16;
                return;
            }
            v18 = *(uint32_u *)v7;
            v6 = (struct s_1418390c0_2 *)local_60;
            v19 = (void *)a9;
            *(uint32_u *)v7 = v18 + 1;
            v20 = v19 + ((int64_t)v18 << 4);
            *(ptr_u *)v20 = v5;
            *(ptr_u *)(v20 + 8) = v6;
        } else {
            v6 = NULL;
        }
    }
L_b12:
    v21 = (struct s_141838c50_1 *)sub_1418390c0(a4, *(uint64_u *)v2, v6);
    if (v21 == NULL) {
        return;
    }
    sub_141839a80(v21, v1, v3, VCALL(v3, 21)(v3), 0xffffffff);
    sub_1416d1190(&g_14ab4e7d0, v21, a2, (a1->f0x2ea_8 & 2) >> 1);
    return;
}

void *sub_1416d1110(struct s_1416d1110_0 *a1, void *a2)
{
    struct s_1416d1110_32 *v1;

    v1 = (struct s_1416d1110_32 *)a1->f0x230_64;
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x78_32 == 0 && v1->f0x60_64 == (uint64_t)a2) break;
        v1 = (struct s_1416d1110_32 *)v1->f0x0_64;
    }
    return (void *)v1;
}

void *sub_1416d1130(void *a1)
{
    struct s_1416d1130_32 *v1;
    void *v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL || (v1->f0x124_8 & 0x40) != 0 || v1->f0xc4_32 == 1) {
        v2 = NULL;
    } else {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_143a039e0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = (void *)sub_141182b20(local_20);
    }
    return v2;
}

void sub_1416d1190(struct s_1416d1190_0 *a1, struct s_141838c50_1 *a2, void *a3, uint8_t a4)
{
    void *v1;
    struct s_1416d1190_32 *v2, *v3, *v5, *v7, *v10, *v14, *v15;
    uint64_t v4, v6, v8, v9, v11, v13, v18;
    int32_t v12;
    uint32_t v16, v17;
    uint8_t local_48[9];

    if (a3 == NULL) {
        return;
    }
    v1 = (void *)a1 + 256;
    sub_141a9b770(local_48, v1, 1);
    v2 = (struct s_1416d1190_32 *)a1->f0x128_64;
    if (v2 != NULL) {
        v3 = NULL;
        do {
            v4 = v2->f0x20_64;
            if (v4 < (uint64_t)a3 || (v4 <= (uint64_t)a3 && (int32_t)v2->f0x28_32 <= -2)) {
                v2 = (struct s_1416d1190_32 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v3 = v2;
                v2 = (struct s_1416d1190_32 *)v2->f0x10_64;
            }
        } while (v2 != NULL);
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v6 = v3->f0x20_64;
            if (v6 > (uint64_t)a3) {
                v5 = NULL;
            } else {
                v5 = (struct s_1416d1190_32 *)(v6 < (uint64_t)a3 ? (uint64_t)v3 : ((int32_t)v3->f0x28_32 < 0 ? (uint64_t)v3 : 0));
            }
        }
    } else {
        v5 = NULL;
    }
    if (*(uint8_t *)&local_48[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_48);
    }
    if (v5 != NULL) {
        sub_141838c50(v5, a2, a4);
        return;
    }
    sub_1400fd6e0(v1);
    v7 = (struct s_1416d1190_32 *)a1->f0x128_64;
    if (v7 != NULL) {
        v5 = NULL;
        do {
            v8 = v7->f0x20_64;
            if (v8 < (uint64_t)a3 || (v8 <= (uint64_t)a3 && (int32_t)v7->f0x28_32 <= -2)) {
                v7 = (struct s_1416d1190_32 *)(v7->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v5 = v7;
                v7 = (struct s_1416d1190_32 *)v7->f0x10_64;
            }
        } while (v7 != NULL);
        if (v5 != NULL) {
            v9 = v5->f0x20_64;
            if (v9 <= (uint64_t)a3) {
                if (v9 < (uint64_t)a3) {
                    sub_140522430(v1);
                    sub_141838c50(v5, a2, a4);
                    return;
                }
                if ((int32_t)v5->f0x28_32 < 0) {
                    sub_140522430(v1);
                    sub_141838c50(v5, a2, a4);
                    return;
                }
            }
        }
    }
    v5 = (struct s_1416d1190_32 *)sub_140d6a590(a1);
    if (v5 == NULL) {
        sub_140522430(v1);
        return;
    }
    sub_143a01870(v5);
    sub_141a5a3d0(v5, a3, 0xffffffff);
    sub_1400fd6e0(v1);
    v10 = (struct s_1416d1190_32 *)a1->f0x128_64;
    if (v10 == NULL) {
        a1->f0x128_64 = (uint64_t)v5;
    } else {
        for (;;) {
            v11 = v10->f0x20_64;
            if (v11 <= (uint64_t)a3) {
                if (v11 >= (uint64_t)a3) {
                    v12 = v10->f0x28_32;
                    if (v12 > -1) goto L_1416d127b;
                    if (v12 == -1) goto L_b22;
                }
                v13 = v10->f0x8_64;
                v14 = (struct s_1416d1190_32 *)(v13 & 0xfffffffffffffffe);
                if (v14 != NULL) {
                    v10 = v14;
                    goto continue_b17;
                }
                v10->f0x8_64 = v13 | (uint64_t)v5;
                break;
            }
        L_1416d127b:
            v15 = (struct s_1416d1190_32 *)v10->f0x10_64;
            if (v15 == NULL) {
                v10->f0x10_64 = (uint64_t)v5;
                break;
            }
            v10 = v15;
        continue_b17:
            if (v10 == NULL) goto L_b22;
        }
        v5->f0x18_64 = (uint64_t)v10;
    }
    v5->f0x8_8 = v5->f0x8_8 | 1;
    sub_141b91200((void *)a1 + 296, v5);
    v5->f0x20_64 = (uint64_t)a3;
    v5->f0x28_32 = 0xffffffff;
    a1->f0x130_64 = a1->f0x130_64 + 1;
L_b22:
    sub_1404fa330(v1, 1);
    v16 = (uint32_t)(((uint64_t)v5 - a1->f0x10_64) >> 4) * 0x677d46cf;
    v17 = a1->f0x30_32 > v16 ? v16 : 0xffffffff;
    v18 = a1->f0x18_64 + ((uint64_t)(v17 >> 5) << 2);
    *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
    sub_140522430(v1);
    sub_141838c50(v5, a2, a4);
    return;
}

void *sub_1416d13f0(struct s_143a02420_0 *a1, void *a2)
{
    struct s_1416d13f0_32 *v1, *v2;
    uint64_t v3, v4, v8, v9, v10, v13, v15, v19, v21;
    uint32_t v5, v6;
    uint8_t v7;
    struct s_1416d13f0_33 *v11, *v12, *v16, *v17, *v18, *v22, *v23;
    int32_t v14, v20;
    uint8_t local_38[32];

    sub_1400fd6e0(&g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 != NULL) {
        v2 = NULL;
        do {
            v3 = v1->f0x20_64;
            if (v3 < (uint64_t)a2 || (v3 <= (uint64_t)a2 && (int32_t)v1->f0x28_32 <= -2)) {
                v1 = (struct s_1416d13f0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v1;
                v1 = (struct s_1416d13f0_32 *)v1->f0x10_64;
            }
        } while (v1 != NULL);
        if (v2 != NULL) {
            v4 = v2->f0x20_64;
            if (v4 <= (uint64_t)a2 && (v4 < (uint64_t)a2 || (int32_t)v2->f0x28_32 <= -1)) {
                sub_141d11290(&g_14ab4e8f8, local_38, v2);
                sub_1404fa330(&g_14ab4e8d0, 0);
                sub_1406f6140(v2);
                v5 = (uint32_t)(((uint64_t)v2 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                v6 = *(uint32_u *)&g_14ab4e800 > v5 ? v5 : 0xffffffff;
                v7 = (uint8_t)v6 & 0x1f;
                v8 = v6 >> 5 << 2;
                v9 = *(uint64_u *)&g_14ab4e7e8 + v8;
                *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v7);
                v10 = *(uint64_u *)&g_14ab4e7f0 + v8;
                *(uint32_u *)v10 = *(uint32_u *)v10 | shl32(1, v7);
                v11 = (struct s_1416d13f0_33 *)sub_143a02420(a1, a2);
                if (v11 == NULL) {
                    sub_140522430(&g_14ab4e8d0);
                    return (void *)v11;
                }
                v12 = *(ptr_u *)&g_14ab4e8f8;
                if (v12 == NULL) {
                    *(ptr_u *)&g_14ab4e8f8 = v11;
                    goto L_b40;
                }
                do {
                    v13 = v12->f0x20_64;
                    if (v13 <= (uint64_t)a2) {
                        if (v13 >= (uint64_t)a2) {
                            v14 = v12->f0x28_32;
                            if (v14 > -1) goto L_1416d1588;
                            if (v14 == -1) {
                                sub_1404fa330(&g_14ab4e8d0, 0);
                                sub_140522430(&g_14ab4e8d0);
                                return (void *)v11;
                            }
                        }
                        v15 = v12->f0x8_64;
                        v16 = (struct s_1416d13f0_33 *)(v15 & 0xfffffffffffffffe);
                        if (v16 != NULL) {
                            v12 = v16;
                            continue;
                        }
                        v12->f0x8_64 = v15 | (uint64_t)v11;
                        v11->f0x18_64 = (uint64_t)v12;
                        goto L_b40;
                    }
                L_1416d1588:
                    v17 = (struct s_1416d13f0_33 *)v12->f0x10_64;
                    if (v17 != NULL) {
                        v12 = v17;
                        continue;
                    }
                    v12->f0x10_64 = (uint64_t)v11;
                    v11->f0x18_64 = (uint64_t)v12;
                    goto L_b40;
                } while (v12 != NULL);
                sub_1404fa330(&g_14ab4e8d0, 0);
                sub_140522430(&g_14ab4e8d0);
                return (void *)v11;
            }
        }
    }
    v11 = (struct s_1416d13f0_33 *)sub_143a02420(a1, a2);
    if (v11 == NULL) {
        sub_140522430(&g_14ab4e8d0);
        return (void *)v11;
    }
    v18 = *(ptr_u *)&g_14ab4e8f8;
    if (v18 != NULL) {
        do {
            v19 = v18->f0x20_64;
            if (v19 <= (uint64_t)a2) {
                if (v19 >= (uint64_t)a2) {
                    v20 = v18->f0x28_32;
                    if (v20 > -1) goto L_1416d1467;
                    if (v20 == -1) {
                        sub_1404fa330(&g_14ab4e8d0, 0);
                        sub_140522430(&g_14ab4e8d0);
                        return (void *)v11;
                    }
                }
                v21 = v18->f0x8_64;
                v22 = (struct s_1416d13f0_33 *)(v21 & 0xfffffffffffffffe);
                if (v22 != NULL) {
                    v18 = v22;
                    continue;
                }
                v18->f0x8_64 = v21 | (uint64_t)v11;
                v11->f0x18_64 = (uint64_t)v18;
                goto L_b40;
            }
        L_1416d1467:
            v23 = (struct s_1416d13f0_33 *)v18->f0x10_64;
            if (v23 != NULL) {
                v18 = v23;
                continue;
            }
            v18->f0x10_64 = (uint64_t)v11;
            v11->f0x18_64 = (uint64_t)v18;
            goto L_b40;
        } while (v18 != NULL);
        sub_1404fa330(&g_14ab4e8d0, 0);
        sub_140522430(&g_14ab4e8d0);
        return (void *)v11;
    }
    *(ptr_u *)&g_14ab4e8f8 = v11;
L_b40:
    v11->f0x8_8 = v11->f0x8_8 | 1;
    sub_141b91200(&g_14ab4e8f8, v11);
    v11->f0x20_64 = (uint64_t)a2;
    v11->f0x28_32 = 0xffffffff;
    *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
    sub_1404fa330(&g_14ab4e8d0, 0);
    sub_140522430(&g_14ab4e8d0);
    return (void *)v11;
}
