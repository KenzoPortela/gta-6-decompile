#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b6b090.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140054f30.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/140216c50.h"
#include "unsorted/140302130.h"
#include "unsorted/14038b000.h"
#include "unsorted/1404b6960.h"
#include "unsorted/1407bf010.h"
#include "unsorted/140886720.h"
#include "unsorted/140b79aa0.h"
#include "unsorted/140b7d940.h"
#include "unsorted/140be5180.h"
#include "unsorted/140d29b80.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140ecb270.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/140f22c30.h"
#include "unsorted/141584390.h"
#include "unsorted/141986ec0.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/14251bb90.h"
#include "unsorted/14267ea60.h"
#include "unsorted/14267efd0.h"
#include "unsorted/142710170.h"
#include "unsorted/14285d8b0.h"
#include "unsorted/143aa09d0.h"
#include "unsorted/143aa0bb0.h"
#include "unsorted/143bd9dd0.h"
#include "unsorted/143bd9de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14523d920.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/145290580.h"
#include "unsorted/14529f910.h"
#include "unsorted/14534ad60.h"
#include "unsorted/145491cc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145a40090.h"
#include "unsorted/145cee440.h"
#include "unsorted/145cee4f0.h"
#include "unsorted/145d66ae0.h"
#include "unsorted/1421b68d0.h"

void *sub_142b6b090(uint32_t a1)
{
    struct s_142b6b090_32 *v1;
    void *v2;

    v1 = (struct s_142b6b090_32 *)sub_1450bd950(a1);
    v2 = (void *)sub_145491cc0(v1->f0x330_32, v1->f0x334_8);
    if (v2 == NULL) {
        return ((void *)(sub_145491cc0(v1->f0x3f0_32, v1->f0x3f4_8)));
    }
    return v2;
}

uint64_t sub_142b6b0d0(struct s_142b6b0d0_0 *a1, uint8_t a2, void *a3)
{
    struct s_142b6b0d0_32 *v1;
    void *v2;
    uint64_t v3, v5, v6, v12;
    uint8_t v4;
    uint128_t v7, v9;
    struct s_142b6b0d0_33 *v8, *v10;
    uint32_t v11;

    v1 = (struct s_142b6b0d0_32 *)sub_142b6b090(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x98_8 != 3) {
        if ((uint8_t)sub_141987110(a1->f0x9c_32, 1) != 0) {
            if ((v1->f0x13d_8 & 0x10) == 0) {
                return 0;
            }
            v2 = (void *)sub_14523d920(v1->f0x130_16);
            if (v2 == NULL) {
                return 0;
            }
            v3 = sub_143bd9f90(v2, 1);
            v4 = (uint8_t)v3 ^ 1;
            v5 = 1;
            *(uint8_t *)a3 = v4;
            return sub_143bd9dd0(v2, v5);
        }
    }
    if (a2 == 0) {
        if ((v1->f0xa0_8 & 0x10) != 0) {
            v6 = v1->f0x130_16;
        } else {
            ((void (*)(FD_ANYARGS))sub_143aa0bb0)(v1,   &v7);
            if (!(0.7f >= as_f32((uint32_t)v7))) {
                return 0;
            }
            if (v1->f0x130_16 == 0xffff) {
                return 0;
            }
            if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 32))) == 0 || v1->f0x130_16 == 0xffff) {
                return 0;
            }
            v8 = (struct s_142b6b0d0_33 *)sub_145cee4f0(v1);
            if (v8 == NULL || (v8->f0xa0_8 & 0x10) == 0) {
                return 0;
            }
            v6 = v8->f0x130_16;
        }
    } else if ((v1->f0x135_8 & 0x10) != 0) {
        v6 = v1->f0x130_16;
    } else {
        ((void (*)(FD_ANYARGS))sub_143aa09d0)(v1,   &v9);
        if (!(0.7f >= as_f32((uint32_t)v9))) {
            return 0;
        }
        if (v1->f0x130_16 == 0xffff) {
            return 0;
        }
        if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 32))) == 0 || v1->f0x130_16 == 0xffff) {
            return 0;
        }
        v10 = (struct s_142b6b0d0_33 *)sub_145cee440(v1);
        if (v10 == NULL) {
            return 0;
        }
        if ((v10->f0x135_8 & 0x10) == 0) {
            return 0;
        }
        v6 = v10->f0x130_16;
    }
    v2 = (void *)sub_14523d920(v6);
    if (v2 != NULL) {
        v11 = (uint32_t)(a2 ^ 1) << 1;
        v12 = sub_143bd9f90(v2, v11);
        v4 = (uint8_t)v12 ^ 1;
        v5 = v11;
        *(uint8_t *)a3 = v4;
        return sub_143bd9dd0(v2, v5);
    }
    return 0;
}

void sub_142b6b280(struct s_142b6b280_0 *a1, uint8_t a2)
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
    uint32_t v1, v3, v7, v23, v24, v27, v28, v32, v33, v36, v37, v44, v53;
    struct s_142b6b280_33 *v2;
    uint64_t v4, v5, v13, v14, v15, v16, v17, v19, v21, v22, v25, v34, v35, v39, v41, v43, v46, v47, v48,
        v50, v51, v52, v54, v57;
    uint128_t v6;
    struct s_142b6bba0_1 *v8;
    struct s_142b6b280_35 *v9;
    uint16_t v10, v11, v12, v18, v31;
    void *v20, *v29, *v30, *v45, *v49, *v55;
    struct s_142b6b280_37 *v26;
    bool v38, v42;
    struct s_142b6b280_38 *v40;
    struct s_1450cb0e0_0 *v56;
    uint8_t local_b88[16];
    uint8_t local_b08[912];
    uint8_t local_778[8];
    uint8_t local_678[291];
    uint8_t local_250[56];
    uint8_t local_218[16];
    uint8_t local_208[246];
    uint128_t local_108;
    uint8_t local_f8[37];
    uint8_t local_c8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[56];
    uint8_t local_5a;
    uint8_t local_59;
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
    sub_1407bf010(((struct s_140005030_32 *)(local_c8)), ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, 0);
    if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_c8))) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142b6b280_33 *)sub_14534ae40(v1, 0, 1);
    if (v2 == NULL || *(int8_t *)(v2->f0x10_64 + 842) > -1) {
        v3 = v1;
    } else {
        sub_140216c50(((struct s_140216c50_0 *)(local_778)), 0x5595784f);
        sub_140887c30(((struct s_14003be70_32 *)(local_c8)), local_778);
        *(uint32_u *)&local_678[132] = 0;
        v4 = *(uint64_u *)&local_678[136];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)&local_678[128] = 0;
        *(uint64_u *)&local_678[136] = 0;
        *(uint32_u *)&local_678[100] = 0;
        v5 = *(uint64_u *)&local_678[104];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3 = a1->f0x9c_32;
    }
    v6 = sub_145d66ae0(v3, a1->f0xf8_16);
    sub_140019da0(*(uint32_u *)&local_c8[4], local_778);
    v7 = *(uint32_u *)local_778;
    local_5a = 0;
    local_b0 = v7 != 0x5595784f ? (uint64_t)0x20000000000 : 0x20000000002;
    v8 = (struct s_142b6bba0_1 *)sub_142b6b0d0(a1, a2, &local_5a);
    if (v8 == NULL) {
        return;
    }
    sub_142b6bb50(v8);
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint64_u *)&local_f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_f8[32] = 0;
    *(uint8_t *)&local_f8[36] = 0;
    if ((uint8_t)sub_142b6bba0(a1, v8, ((struct s_142b6bba0_2 *)(local_f8))) == 0) {
        sub_144e510e0(((struct class_1463708a0 *)(local_f8)));
        return;
    }
    v9 = ((struct s_1401a5af0_34 *)(*(ptr_u *)&g_14abbf348));
    local_59 = 0;
    v10 = v9->f0x10_16;
    v11 = v9->f0x14_16;
    v12 = v10 + 1;
    if (v10 != 0xffff) {
        __chkstk();
        v13 = (uint64_t)local_b88 - ((uint32_t)(((uint64_t)v12 << 1) + 15) & 0xfffffff0);
        v14 = v13;
    } else {
        v13 = (uint64_t)local_b88;
        v14 = 0;
    }
    if (v11 == 0) {
        *(uint16_u *)(v13 - 16) = 0;
        v15 = (uint64_t)local_98;
        v16 = 0;
        v17 = v13 - 48;
    } else {
        __chkstk();
        v16 = v13 - ((uint32_t)(((uint64_t)v11 << 2) + 15) & 0xfffffff0);
        *(uint16_u *)(v16 - 16) = v11;
        v15 = (uint64_t)local_98;
        v17 = v16 - 48;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(v15)), v14, v12, ((void *)(v16)), __unset(stack_28));
    v18 = *(uint16_u *)&local_f8[28];
    *(uint64_u *)&local_b88[8] = 128;
    *(uint8_t *)local_208 = 0;
    *(v256_u *)&local_208[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[160] = 0;
    *(uint128_t *)&local_208[64] = 0;
    *(uint64_u *)&local_208[78] = 0;
    *(uint128_t *)&local_208[96] = 0;
    *(uint32_u *)&local_208[112] = 0;
    *(uint128_t *)&local_208[32] = 0;
    *(uint8_t *)&local_208[48] = 0;
    *(uint64_u *)&local_208[172] = 0xffffffff00000000;
    *(uint16_u *)&local_208[200] = 2;
    *(uint64_u *)&local_208[164] = 0xbf8000003f800000;
    *(uint64_u *)&local_208[184] = 0xffffffffffffffff;
    *(uint64_u *)&local_208[192] = 0;
    *(uint8_t *)&local_208[202] = 0;
    *(uint128_t *)&local_208[208] = 0;
    *(uint64_u *)&local_208[220] = 0x3f800000;
    *(uint64_u *)&local_208[228] = 0x3f80000000000000;
    *(uint64_u *)&local_208[236] = 0x3f800000;
    *(uint16_u *)&local_208[244] = 256;
    *(uint64_u *)&local_208[4] = 0x3f8000003f800000;
    *(uint32_u *)&local_208[12] = 0x3f800000;
    *(uint32_u *)&local_208[16] = v6;
    if (v18 == 0) {
        v19 = 0;
        v20 = NULL;
        v21 = 0;
    } else {
        v22 = 0;
        v20 = NULL;
        v23 = 0;
        v19 = 0;
        do {
            v24 = *(uint32_u *)(*(uint64_u *)local_f8 + ((uint64_t)(uint32_t)v22 << 6) + 32);
            v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) goto continue_b48;
            v26 = ((struct s_142b6b280_37 *)(*(ptr_u *)v25));
            if (v26 == NULL || (v27 = v26->f0x155_8, (((v27 & 0xfffffffe) != 2) & (v27 - 11 > 5)) != 0)) goto continue_b48;
            if ((v26->f0x1b9_8 & 0x10) == 0) {
                v28 = v26->f0x10_32;
                v29 = *(ptr_u *)&local_98[8];
                v30 = ((char *)(v29)) + ((uint64_t)(uint16_t)v28 << 1);
                v31 = *(uint16_u *)v30;
                if (v31 < (uint16_t)*(uint32_u *)&local_98[20]) {
                    if (*(uint32_u *)(*(uint64_u *)&local_98[24] + ((uint64_t)v31 << 2)) == v28) goto L_b34;
                }
                v32 = *(uint32_u *)&local_b88[12];
                if (v32 != *(uint32_u *)&local_b88[8]) {
                    if (v31 >= (uint16_t)*(uint32_u *)&local_98[20] || *(uint32_u *)(*(uint64_u *)&local_98[24] + ((uint64_t)v31 << 2)) != v28) {
                        v33 = *(uint32_u *)&local_98[16];
                        if ((uint16_t)*(uint32_u *)&local_98[20] >= (uint16_t)v33) {
                            v34 = v33;
                        } else {
                            *(uint16_u *)v30 = *(uint32_u *)&local_98[20];
                            v35 = *(uint32_u *)&local_98[20];
                            for (;;) {
                                if ((uint32_t)v35 == v33) {
                                    v34 = v33;
                                    break;
                                }
                                v36 = v35 + 1;
                                v37 = *(uint32_u *)&local_98[20];
                                v38 = (uint32_t)v35 == v37;
                                *(uint32_u *)&local_98[20] = v38 ? v36 : v37;
                                v39 = v38 ? v35 : (uint64_t)v37;
                                if ((uint32_t)v35 == v37) {
                                    v29 = *(ptr_u *)&local_98[24];
                                    *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v39 << 2)) = v28;
                                    v34 = v33;
                                    break;
                                }
                                v35 = v39;
                                v29 = (void *)(uint64_t)v36;
                            }
                        }
                    } else {
                        v34 = v31;
                    }
                    *(uint32_u *)&local_b88[12] = v32 + 1;
                    *(ptr_u *)(local_b08 + ((uint64_t)v32 << 3) - 112) = v26;
                    VCALL(v26, 37)(v26, v32, v29, v34);
                }
            }
        L_b34:
            v40 = (struct s_142b6b280_38 *)v26->f0x48_64;
            if (((v40 == NULL) | ((v26->f0x154_8 & 1) == 0)) != 0) goto continue_b48;
            v41 = (uint16_t)v23;
            v42 = (uint16_t)v23 == 0;
            if (!v42) {
                v43 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v20)) + v43) == (uint64_t)v40) goto continue_b48;
                    v43 = v43 + 8;
                } while (v41 << 3 != v43);
            }
            v44 = v40->f0xa0_32;
            if (((v44 > 0xfffbffff) | !((v44 >> 16) & 1)) != 0) goto continue_b48;
            if ((uint16_t)v23 != (uint16_t)v19) {
                v45 = v20;
            } else {
                v46 = v41 << 3;
                v45 = (void *)sub_144d9c140(8, v46 + 128);
                if (!v42) {
                    *(ptr_u *)&local_98[48] = v45;
                    memcpy(v45, v20, v46);
                    v45 = *(ptr_u *)&local_98[48];
                }
                if (v20 != NULL) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                v20 = v45;
                v19 = (uint32_t)(uint16_t)v23 + 16;
            }
            *(ptr_u *)(((char *)(v45)) + (v41 << 3)) = v40;
            v23 = v23 + 1;
        continue_b48:
            v22 = v22 + 1;
        } while (v22 != *(uint16_u *)&local_f8[28]);
        if ((uint16_t)v23 == 0) {
            v23 = 0;
            v21 = 0;
        } else {
            v21 = (uint16_t)v23;
            v47 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v20)) + v47) == (uint64_t)v8) goto L_b63;
                v47 = v47 + 8;
                if (v21 << 3 == v47) break;
            }
        }
        if ((uint16_t)v23 != (uint16_t)v19) goto L_b62;
    }
    v48 = (uint64_t)(uint16_t)v19 << 3;
    v49 = (void *)sub_144d9c140(8, v48 + 128);
    if ((uint16_t)v19 != 0) {
        memcpy(v49, v20, v48);
    }
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    v23 = v19;
    v20 = v49;
    v19 = (uint32_t)(uint16_t)v19 + 16;
L_b62:
    *(ptr_u *)(((char *)(v20)) + (v21 << 3)) = v8;
    v23 = v23 + 1;
L_b63:
    *(ptr_u *)&local_98[48] = v20;
    *(uint64_u *)&local_a8[8] = v19;
    if ((uint16_t)v23 != 0) {
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v51 = 0;
        do {
            v52 = *(uint64_u *)(*(uint64_u *)&local_98[48] + (v51 << 3));
            sub_140ecb270(((struct s_14053f670_0 *)(local_778)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v50 == 0) {
                *(uint64_u *)local_a8 = 0;
            }
            local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_108, local_218);
            *(ptr_u *)(v17 - 16) = local_218;
            *(uint64_u *)(v17 - 24) = v52;
            *(ptr_u *)(v17 - 32) = a1;
            *(uint64_u *)(v17 + 40) = 0;
            *(uint32_u *)v17 = 0x3fc00000;
            *(uint32_u *)(v17 - 8) = 0x42c80000;
            *(ptr_u *)(v17 + 24) = local_208;
            *(ptr_u *)(v17 + 16) = &local_59;
            *(ptr_u *)(v17 + 32) = local_a8;
            *(ptr_u *)(v17 + 8) = &local_b0;
            sub_140b79aa0(((struct s_140a5bdf0_0 *)(local_778)), ((struct s_140b79aa0_1 *)(local_c8)), 0, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70));
            *(uint8_t *)&local_678[290] = *(uint8_t *)&local_678[290] & 0xfe;
            sub_14251bb90(((struct s_1400ea130_2 *)(local_f8)), ((struct s_1405420d0_1 *)(local_778)), 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_778)));
            v51 = v51 + 1;
        } while ((uint16_t)v23 != v51);
    }
    v53 = *(uint32_u *)&local_b88[12];
    if (v53 != 0) {
        v54 = 0;
        do {
            v55 = *(ptr_u *)(local_b08 + v54 - 112);
            VCALL(v55, 38)(v55);
            v54 = v54 + 8;
        } while ((uint64_t)v53 << 3 != v54);
    }
    ((struct class_146289f30 *)((struct class_146289f30 *)local_778))->ctor(a1);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_250)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_778)), ((struct s_140057960_0 *)(local_250)));
    *(ptr_u *)local_778 = (void *)&g_1467149b0;
    v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_678));
    if (v56 != NULL) {
        sub_1450cb0e0(v56, local_678);
    }
    *(uint64_u *)local_678 = 0;
    class_146209880__dtor((struct class_146209880 *)local_778);
    v57 = *(uint64_u *)&local_98[48];
    if (*(uint16_u *)&local_a8[8] != 0 && v57 != 0) {
        sub_144d9c130(v57);
    }
    sub_14527df60(((struct s_140076200_34 *)(local_98)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f8)));
    return;
}

void sub_142b6bb50(void *a1)
{
    uint8_t local_9;

    local_9 = 1;
    if ((uint8_t)sub_14267ea90(a1, 0xcaee388b) == 0) {
        ((struct class_146186388 *)(*(uint64_u *)&g_1492df768))->sub_14267efd0(0xcaee388b, 2, 0);
    }
    sub_142b6c1f0(a1, 0xcaee388b, &local_9);
    return;
}

int32_t sub_142b6bba0(struct s_142b6bba0_0 *a1, struct s_142b6bba0_1 *a2, struct s_142b6bba0_2 *a3)
{
    struct s_142b6bba0_32 *v1;
    void *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v31;
    uint32_t v5, v14, v32;
    v256_t v15, v16, v17, v18, v19, v20;
    struct s_142b6bba0_35 *v21, *v28, *v29;
    uint64_t v22, v23, v24, v25, v27, v33, v34;
    uint16_t v26;
    struct s_140f0a560_0 *v30;
    uint128_t local_e08;
    uint8_t local_df8[16];
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_142b6bba0_32 *)sub_1450bd950(a1->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 672;
    sub_145a40690(v2, ((struct s_140005a50_0 *)(local_df8)));
    VCALL(a2, 65)(a2, local_8e8);
    v3 = v_fsub32x4(*(uint128_t *)local_8e8, *(uint128_u *)local_df8);
    *(float_u *)&local_df8[8] = *(float_u *)&local_df8[8] + 1.5f;
    v4 = *(uint128_t *)local_df8;
    if (v1->f0x2b3_8 != 3) {
        v5 = 0x3f333333;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v4 = v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4);
        v5 = 0x3f800000;
    }
    sub_140be5a10(v2, local_8e8);
    sub_140be5a10(v2, &local_e08);
    v11 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v3, 0, 0, 1, 6, 3), local_e08), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), *(uint128_u *)local_8e8, v4);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v14 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v14 != 0) {
            if (v14 >= 257) {
                *(uint32_u *)&local_8e8[32] = v14;
            }
            memcpy(local_8c0, local_db0, (uint64_t)v14 << 2);
            *(uint32_u *)&local_8e8[36] = v14;
        }
        v15 = *(v256_u *)&local_db0[1024];
        v16 = *(v256_u *)&local_db0[1101];
        v17 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
        v18 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8c0[1101] = v16;
        *(v256_u *)&local_8c0[1088] = v17;
        *(v256_u *)&local_8c0[1024] = v15;
        v19 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_448 = v18;
        v20 = *(v256_u *)&local_db0[1192];
        *(v256_u *)&local_448[32] = v19;
        *(v256_u *)&local_448[48] = v20;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = a3;
    if (a3->f0x20_32 == 3) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v21 = (struct s_142b6bba0_35 *)a3->f0x0_64;
        if (v21 == NULL) goto L_b26;
        memset(v21, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v22 = 0;
            v23 = 42;
            do {
                v22 = v22 + 1;
                v24 = a3->f0x0_64 + v23;
                *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                *(uint8_t *)v24 = 0;
                *(uint16_u *)(v24 - 2) = 0xffff;
                v23 = v23 + 64;
            } while (v22 < a3->f0x1c_16);
        }
    }
    v25 = a3->f0x0_64;
    if (v25 == 0) {
    L_b26:
        sub_144ec6720();
        v26 = a3->f0x1c_16;
        v27 = (uint32_t)v26 << 6;
        v28 = (struct s_142b6bba0_35 *)sub_144f97130(v27);
        if (v26 != 0 && v28 != NULL) {
            v29 = v28;
            do {
                *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v29->f0x20_64 = 0xffffffff00000000;
                v29->f0x28_16 = 0xffff;
                v29 = ((struct s_1400dd220_37 *)(((char *)((void *)v29)) + 64));
            } while ((uint64_t)v29 != (uint64_t)v28 + v27);
        }
        a3->f0x0_64 = (uint64_t)v28;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v25 = a3->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v25)), a3->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a3;
    v30 = (struct s_140f0a560_0 *)sub_144febb80(local_8e8);
    v31 = v5;
    *(uint128_t *)local_dd8 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    local_de8 = v13;
    sub_140f0a560(v30, &local_de8, local_dd8);
    *(uint32_u *)&local_db0[216] = 0;
    sub_142b6c0c0(a2, ((struct s_1401004e0_33 *)(local_dd8)));
    v32 = *(uint32_u *)&local_db0[216];
    if (v32 == 1) {
        *(uint32_u *)&local_448[368] = 1;
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), a2, 0);
    } else if (v32 != 0) {
        *(uint32_u *)&local_448[368] = 1;
        sub_140d29b80(local_8e8, local_dd8, v32, 0);
    } else {
        *(uint32_u *)&local_448[368] = 0;
    }
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), a1, 0);
    *(uint64_u *)&local_8c0[1112] = 0x2088081e00;
    *(uint8_t *)&local_8c0[1129] = 1;
    v33 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v34 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v34 && v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v33;
}

uint64_t sub_142b6c0c0(struct s_142b6c0c0_0 *a1, struct s_142b6c0c0_1 *a2)
{
    uint32_t v1, v4, v6, v11;
    uint8_t v2;
    int32_t v3;
    struct s_142b6c0c0_34 *v5;
    struct s_142b6c0c0_32 *v7;
    uint64_t v8, v12, v13, v15;
    struct s_142b6c0c0_33 *v9;
    uint16_t v10, v14;
    void *v16;
    struct s_142b6c0c0_35 *v17;

    v1 = a1->f0xa0_32;
    v2 = (v1 > 0xfffbffff) | !((v1 >> 16) & 1);
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = a2->f0x100_32;
    a2->f0x100_32 = v3 + 1;
    *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = a1;
    v4 = a1->f0xa4_32;
    if ((~v4 & 0x7ffe) == 0) {
        v5 = NULL;
    } else {
        v6 = (v4 >> 1) & 0x3fff;
        if (((uint8_t)v4 & 1) != 0) {
            v7 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
        } else {
            v7 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
        }
        if ((((uint32_t)1 << ((uint8_t)(v4 >> 1) & 7)) & *(uint8_t *)(v7->f0x28_64 + (v6 >> 3))) == 0) {
            v5 = NULL;
        } else {
            v8 = v6 * v7->f0x8_32 + v7->f0x0_64;
            if (v8 == 0) {
                v5 = NULL;
            } else {
                v9 = ((struct s_142b6c0c0_33 *)(*(ptr_u *)(v8 + 32)));
                if (v9 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_142b6c0c0_34 *)v9->f0x88_64;
                }
            }
        }
    }
    v10 = v5->f0x4c_16;
    v11 = a2->f0x100_32;
    if (((v11 == 32) | (v10 == 0)) != 0) {
        return (uint64_t)v5;
    }
    v12 = 0;
    v13 = v11;
    v14 = v10;
    v15 = 1;
    do {
        v16 = (void *)v5->f0x8_64;
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            v17 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v16)) + v12)));
        }
        if (v17->f0x30_8 == 4) {
            a2->f0x100_32 = v13 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v13 << 3)) = v17;
            v14 = v5->f0x4c_16;
            v13 = a2->f0x100_32;
        }
        if (v15 >= v14) break;
        v12 = v12 + 80;
        v15 = v15 + 1;
    } while ((uint32_t)v13 != 32);
    return (uint64_t)v5;
}

void sub_142b6c1f0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v9;
    struct class_146208500 *v2;
    struct s_142b6c1f0_32 *v3;
    uint64_t v4, v5, v6, v8, v10;
    bool v7;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct class_146208500 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v2 != NULL) {
        ((struct class_146208500 *)(v2))->sub_14267ebf0(a2, *(uint8_t *)a3); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v2 = ((struct class_146208500 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            ((struct class_146208500 *)(v2))->ctor_2();
            sub_145290d80(sub_144e3bfa0(a1), v2);
            v10 = v2->vt->vf1(v2);
            VCALL(a1, 4)(a1, (uint32_t)v10);
            ((struct class_146208500 *)(v2))->sub_14267ebf0(a2, *(uint8_t *)a3); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
