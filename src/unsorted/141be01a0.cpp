#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be01a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401e8190.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402651e0.h"
#include "unsorted/14032b1e0.h"
#include "unsorted/140341340.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140d61170.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140ee5e60.h"
#include "unsorted/140ee5f40.h"
#include "unsorted/141031da0.h"
#include "unsorted/141081720.h"
#include "unsorted/14108e920.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141589d40.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/141df6cd0.h"
#include "unsorted/14270f470.h"
#include "unsorted/14270f4d0.h"
#include "unsorted/1431f7580.h"
#include "unsorted/1440e3e60.h"
#include "unsorted/144b11a90.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450b4630.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/14535e590.h"
#include "unsorted/145419180.h"
#include "unsorted/1456f2620.h"
#include "unsorted/1458a6da0.h"
#include "unsorted/1458c77f0.h"

void sub_141be01a0(struct s_141be01a0_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3)
{
    struct s_141be01a0_32 *v1;
    uint32_t v2, v4, v11, v14, v15, v18, v24, v25, v26, v29, v41, v43, v44;
    uint64_t v3, v5, v10, v12, v19, v23, v31, v32, v37, v38, v40;
    struct s_141be01a0_33 *v6;
    uint128_t v7, v8, v27, v33, v35;
    float v9, v34, v36;
    struct s_141be01a0_36 *v13;
    struct s_14032b1e0_1 *v16;
    bool v17;
    uint8_t v20, v30;
    struct s_141be01a0_35 *v21;
    int32_t v22;
    struct s_144e2d5a0_0 *v28;
    struct s_1450cb0e0_0 *v39;
    struct s_141be01a0_34 *v42;
    struct s_1411b3c40_0 *v45;
    uint8_t local_259;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint64_t local_108;
    uint8_t local_c8[56];
    uint8_t local_90[56];

    v1 = (struct s_141be01a0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = ((uint64_t)(sub_144e6e9f0(((void *)(v3)))));
        v6 = (struct s_141be01a0_33 *)sub_144d9f7c0(v2);
        if (a1->f0x40_32 - 1 >= 2) {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v8);
                local_218 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_218, local_208);
                v9 = f32_min_x86(*(float_u *)&local_208[8], as_f32((uint32_t)v8) + as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)));
                goto L_b5;
            }
        }
        local_228 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_228, local_208);
        v9 = *(float_u *)&local_208[8];
    L_b5:
        a1->f0x0_f32 = f32_max_x86(0.0f, a1->f0x4_f32 - v9 + a1->f0x8_f32);
        v10 = sub_141be0780(v1->f0x9c_32);
        v11 = a1->f0x8c_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15 && v13->f0x0_64 != 0) {
                        if (*(uint8_t *)(((char *)(sub_140b961e0(v11))) + 48) == 2) {
                            *(uint8_t *)local_208 = 1;
                            sub_140264ac0(((struct s_14004d4a0_0 *)(v5)), 0xdc3654a5, local_208, 2);
                            v16 = (struct s_14032b1e0_1 *)sub_140b961e0(a1->f0x8c_32);
                            sub_14032b1e0(((struct s_1400016d0_33 *)(a1->f0x90_64)), v16);
                        }
                    }
                }
            }
        }
        v17 = (uint8_t)v10 != 0;
        if (!v17 && (a1->f0x24_8 & 2) != 0) {
            sub_141be0b80(a1, local_208, ((struct s_1400016d0_33 *)(a1->f0x90_64)), a2);
            a1->f0x88_32 = *(uint32_u *)local_208;
            v5 = (uint64_t)local_208;
        }
        v18 = *(uint32_u *)(a1->f0x90_64 + 156);
        v19 = sub_144ef6280(v18);
        if (v19 == 0) {
            v20 = 0;
        } else if (*(int8_t *)(v19 + 90) < 0 || *(int8_t *)(v19 + 230) < 0) {
            v21 = (struct s_141be01a0_35 *)sub_144da10f0(v18);
            if ((int8_t)v21->f0x3c6_8 > -1) {
                v20 = 0;
            } else {
                v22 = v21->f0x3b8_32;
                if (v22 < 1) {
                    v20 = 0;
                } else {
                    v23 = 0;
                    for (;;) {
                        v24 = *(uint32_u *)(((char *)((void *)v21)) + (v23 << 2) + 848);
                        if ((v24 & 0xffff0000) == 0x1b70000) {
                            v25 = v24;
                            break;
                        }
                        v23 = v23 + 1;
                        if ((uint64_t)v22 == v23) {
                            v25 = 0xffffffff;
                            break;
                        }
                    }
                    v20 = v25 != -1;
                }
            }
        } else {
            v20 = 0;
        }
        v26 = v6->f0x1550_32;
        local_238 = *(uint128_t *)(((char *)((void *)v6)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_238, v26, 1,   &v27);
        v28 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v6);
        sub_141083180(v6->f0x8_64, ((struct s_140008a30_3 *)(local_208)), v28, v27);
        v29 = *(uint32_u *)&local_208[4];
        if ((uint8_t)sub_141be0a20(a1, &local_259) == 0) {
            v30 = 0;
        } else {
            v31 = sub_141be07c0(*(uint32_u *)(a1->f0x90_64 + 156));
            v30 = (uint8_t)v31 ^ 1;
        }
        v32 = sub_141be0800(v29, local_259, v20, a1->f0x30_32, v30);
        *(uint64_u *)&local_208[8] = 2;
        *(uint64_u *)local_208 = 0x3f000000bf800000;
        if (v17) {
            v33 = 0x3e800000;
        } else {
            v33 = 0;
        }
        sub_140e232d0(v6, (uint32_t)v32, a3, v33, 0, 0, ((uint64_t)(local_208)));
        if (a1->f0x30_32 == 3) {
            v34 = a1->f0x20_f32;
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000))), v34) > 1.5707964f) || a1->f0x34_32 != 3) {
                if (1.0f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v6)) + 5264)), ((struct s_1400016d0_33 *)(a1->f0x90_64)), local_208, 0, 0))) {
                    sub_141df6cd0(v6, 1.0f);
                }
            } else {
                v35 = *(uint64_u *)&g_14aaf3f98;
                local_258 = *(uint64_u *)&g_14aaf3fa0;
                local_248 = v35;
                sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v6)) + 5296)), &local_248, &local_258);
            }
        }
        if (v30 != 0) {
            sub_1402651e0(((struct s_140030170_0 *)(((char *)((void *)v6)) + 8144)));
        }
        sub_141be08c0(a1, ((struct s_1400016d0_33 *)(a1->f0x90_64)), a1->f0x88_32);
        if (!v17) {
            sub_141be0790(((struct s_140030170_0 *)(((char *)((void *)v6)) + 8144)), a1->f0x88_32);
        }
        sub_14004f4b0(v6);
        v1 = (struct s_141be01a0_32 *)a1->f0x90_64;
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144e52850(v4) != 0) {
        sub_144b11a90(v1, a1->f0x0_32);
        v36 = a1->f0x0_f32;
        if (v36 >= *(float_u *)&g_14a94bae0) {
            ((struct class_146276940 *)((struct class_146276940 *)local_208))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x90_64)), v36);
            v37 = (uint64_t)local_90;
            v38 = (uint64_t)local_208;
        } else {
            if (a1->f0x34_32 != 2) goto L_b25;
            ((struct class_146275e60 *)((struct class_146275e60 *)local_208))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x90_64)));
            v37 = (uint64_t)local_c8;
            v38 = (uint64_t)local_208;
        }
        sub_140dbdf50(((struct s_140185da0_0 *)(v37)));
        sub_140dbe000(((struct class_14625c0a0 *)(v38)), ((struct s_140057960_0 *)(v37)));
        *(ptr_u *)v38 = (void *)&g_1467149b0;
        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v38 + 256)));
        if (v39 != NULL) {
            sub_1450cb0e0(v39, &local_108);
        }
        local_108 = 0;
        class_146209880__dtor((struct class_146209880 *)local_208);
    }
L_b25:
    v40 = a1->f0x90_64 + 156;
    v41 = *(uint32_u *)v40;
    v42 = (struct s_141be01a0_34 *)sub_144d9f7c0(v41);
    if (v42 == NULL) {
        v43 = v41;
    } else {
        v44 = a1->f0x34_32;
        v42->f0xe90_32 = *(uint32_u *)&g_14abbef40;
        v42->f0xe98_32 = v44;
        v43 = *(uint32_u *)v40;
    }
    v45 = (struct s_1411b3c40_0 *)sub_144e63d10(v43);
    if (v45 != NULL) {
        sub_1411b3c40(v45, 0);
    }
    return;
}

int32_t sub_141be0780(uint32_t a1)
{
    return sub_1450b4630(a1);
}

void sub_141be0790(struct s_141be0790_0 *a1, uint32_t a2)
{
    struct s_141be0790_32 *v1;
    uint64_t v2;

    v1 = (struct s_141be0790_32 *)a1->f0x158_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_140424830(((void *)(v1->f0x50_64)), a2)));
        if (v2 != 0) {
            a1->f0x42d8_64 = v2;
        }
    }
    return;
}

int8_t sub_141be07c0(uint32_t a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 0;
        v4 = sub_14004d4a0(v3, 0x926af8e3, &local_9);
        v2 = (uint8_t)v4 & local_9;
    }
    return v2;
}

int32_t sub_141be0800(float a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    bool v2, v4;
    uint32_t v3, v5, v6;

    v1 = a5;
    v2 = a4 == 3;
    v3 = v2 ? (uint32_t)0xd1bf11c7 : 0x3dfcd7a3;
    if (v2) {
        return v3;
    }
    if (a2 != 0) {
        return v3;
    }
    if (a1 > 2.001f) {
        if (a4 != 1) {
            v4 = v1 == 0;
            v5 = 0xbd8817db;
            v6 = 0xdeba9a6e;
            return v4 ? v5 : v6;
        }
    } else {
        if (!(a1 > 1.501f) && a3 == 0) {
            if (a1 > 1.001f) {
                if (a4 != 1) {
                    v4 = v1 == 0;
                    v5 = 0xaba49932;
                    v6 = 0x728ed387;
                    return v4 ? v5 : v6;
                }
                v4 = v1 == 0;
                v5 = 0x6cb208a0;
                v6 = 0x1ea94f21;
                return v4 ? v5 : v6;
            }
            if (a4 == 1) {
                v4 = v1 == 0;
                v5 = 0x8c31a98;
                v6 = 0x199c0cec;
                return v4 ? v5 : v6;
            }
            v4 = v1 == 0;
            v5 = 0xd827c3db;
            v6 = 0x3dfcd7a3;
            return v4 ? v5 : v6;
        }
        if (a4 != 1) {
            v4 = v1 == 0;
            v5 = 0xfff7e7a4;
            v6 = 0xecb32e00;
            return v4 ? v5 : v6;
        }
    }
    v4 = v1 == 0;
    v5 = 0x3593cf09;
    v6 = 0x77bf1f58;
    return v4 ? v5 : v6;
}

void sub_141be08c0(struct s_141be08c0_0 *a1, struct s_141be08c0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_1402191e0_0 *v2;
    struct s_141be08c0_32 *v3;
    uint32_t v4;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;

    v1 = (void *)sub_144e6ea40(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
    local_31 = 1;
    sub_140264ac0(v2, 0x3f33ec53, &local_31, 2);
    sub_140917780(v1, 0x3fd5e9a, a1->f0x0_32, 1000);
    sub_1402191e0(v2, 0x1e566d27);
    if ((uint8_t)sub_14108e920(a1->f0x40_32, a1->f0x90_64) == 0) {
        return;
    }
    sub_140c5aec0(v1, 0x345ee3a6, 1, 333);
    sub_140c5aec0(v1, 0xa7580441, 1, 500);
    if ((uint8_t)sub_1440e4110(*(uint32_u *)(a1->f0x28_64 + 24), a2, a3) == 0) {
        v3 = (struct s_141be08c0_32 *)a1->f0x28_64;
        if (v3 == NULL) {
            sub_1456f2ab0(((struct s_1400016d0_33 *)(a1->f0x90_64)), 1); return;
        }
        if (!(0.85f >= a1->f0x0_f32)) {
            sub_1456f2ab0(((struct s_1400016d0_33 *)(a1->f0x90_64)), 1); return;
        }
        v4 = v3->f0x18_32;
        if (v4 != 5 && v4 != 3) {
            sub_1456f2ab0(((struct s_1400016d0_33 *)(a1->f0x90_64)), 1); return;
        }
    }
    local_32 = 1;
    sub_140264ac0(v2, 0x115894f9, &local_32, 0x8000);
    local_33 = 1;
    sub_140264ac0(v2, 0x5b754813, &local_33, 0x8000);
    return;
}

int32_t sub_141be0a20(struct s_141be0a20_0 *a1, void *a2)
{
    uint32_t v1, v10, v11;
    struct s_141be0a20_33 *v2;
    struct s_141be0a20_37 *v3;
    uint64_t v4, v7;
    struct s_141be0a20_36 *v5;
    int32_t v6;
    struct s_141be0a20_34 *v8;
    struct s_141be0a20_35 *v9;
    uint128_t v12;
    uint8_t local_40[8];
    uint128_t local_38;

    *(uint8_t *)a2 = 0;
    v1 = *(uint32_u *)(a1->f0x90_64 + 156);
    v2 = (struct s_141be0a20_33 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_141be0a20_37 *)v2->f0x1080_64;
        if (v3 != NULL && (int8_t)v3->f0x20_8 <= -1) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = sub_144ef6280(v1);
    if (v4 == 0) {
        return 0;
    }
    if (*(int8_t *)(v4 + 90) < 0 || *(int8_t *)(v4 + 230) < 0) {
        v5 = (struct s_141be0a20_36 *)sub_144da10f0(v1);
        if ((int8_t)v5->f0x3c6_8 <= -1) {
            v6 = v5->f0x3b8_32;
            if (v6 >= 1) {
                v7 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x1b70000) {
                        return 0;
                    }
                    v7 = v7 + 1;
                } while ((uint64_t)v6 != v7);
            }
        }
    }
    v8 = (struct s_141be0a20_34 *)sub_144d9f7c0(v1);
    v9 = (struct s_141be0a20_35 *)sub_144edcaf0(v8);
    v10 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (!(v9->f0x0_f32 > 0.0f)) {
        return v10;
    }
    v11 = v8->f0x1550_32;
    local_38 = *(uint128_t *)(((char *)((void *)v8)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v11, 1,   &v12);
    sub_141083180(v8->f0x8_64, ((struct s_140008a30_3 *)(local_40)), v9, v12);
    if ((uint8_t)sub_1458c77f0(((struct s_1400016d0_33 *)(a1->f0x90_64)), *(uint32_u *)&local_40[4], -0.6f) == 0) {
        return v10;
    }
    return 0;
}

int32_t sub_141be0b80(struct s_141be0b80_0 *a1, void *a2, struct s_141be0b80_2 *a3, struct s_1440e3e80_1 *a4)
{
    void *v1, *v6, *v14;
    uint64_t v2, v9, v10, v17;
    uint32_t v3, v5, v7, v13;
    struct s_141be0b80_32 *v4;
    uint8_t v8, v11, v16;
    struct s_141be0b80_33 *v12;
    uint16_t v15;
    uint8_t local_55;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = ((char *)((void *)a1)) + 48;
    local_55 = 0;
    v2 = ((uint64_t)(sub_1440e3e80(((struct s_141be08c0_32 *)(a1->f0x28_64)), a4, v1, &local_55)));
    *(ptr_u *)&local_54[4] = a2;
    *(uint32_u *)a2 = *(uint32_u *)(v2 != 0 ? v2 + 8 : (uint64_t)&g_1465a6ed0);
    v3 = a3->f0x9c_32;
    v4 = (struct s_141be0b80_32 *)sub_144d9f7c0(v3);
    v5 = a1->f0x88_32;
    v6 = ((char *)((void *)v4)) + 8144;
    if ((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v4->f0x2128_64)), v5) == 0) {
        v7 = v3;
        v8 = 1;
    } else {
        sub_1431fd110(((struct s_140030170_0 *)(v6)), ((struct s_1403c9470_0 *)(local_44)), v5);
        sub_140426f90(((struct s_1403c9470_0 *)(((char *)((void *)a1)) + 152)), local_44);
        sub_144ea5460(((struct s_1403c9470_0 *)(local_44)));
        v9 = sub_14535e590(a1->f0x98_16);
        v7 = a3->f0x9c_32;
        v8 = (uint8_t)v9 ^ 1;
    }
    v10 = ((uint64_t)(sub_1401e8190(v7, 0x6fb74c59)));
    if (v10 != 0) {
        v11 = 0;
    } else {
        v10 = ((uint64_t)(sub_1401e8190(v7, 0xac227af4)));
        if (v10 == 0) {
            v10 = ((uint64_t)(sub_1401e8190(v7, 0x1cae94d4)));
            v11 = v10 == 0;
        } else {
            v11 = 0;
        }
    }
    if (v8 != 0) {
        v12 = (struct s_141be0b80_33 *)sub_1440e3e80(((struct s_141be08c0_32 *)(a1->f0x28_64)), a4, v1, &local_55);
        if (v12 == NULL) {
            v10 = *(uint64_u *)&local_54[4];
            *(uint32_u *)v10 = 0x8b5fcae1;
        } else {
            v13 = v12->f0x8_32;
            v14 = *(ptr_u *)&local_54[4];
            *(uint32_u *)v14 = v13;
            v10 = sub_140ee5f40(((struct s_140050480_34 *)(v4->f0x2128_64)), v13);
            if ((uint8_t)v10 == 0) {
                *(uint32_u *)v14 = 0x8b5fcae1;
            } else {
                sub_1431fd110(((struct s_140030170_0 *)(v6)), ((struct s_1403c9470_0 *)(local_54)), a1->f0x88_32);
                v15 = *(uint16_u *)local_54;
                if ((uint8_t)sub_144ddb170(v15) == 0) {
                    *(uint32_u *)v14 = 0x8b5fcae1;
                    v10 = sub_144ea5460(((struct s_1403c9470_0 *)(local_54)));
                } else {
                    if ((uint8_t)sub_14535e590(v15) == 0) {
                        *(uint32_u *)v14 = 0x8b5fcae1;
                    }
                    v10 = sub_144ea5460(((struct s_1403c9470_0 *)(local_54)));
                }
            }
        }
    }
    v16 = local_55 ^ 1;
    if ((v11 | v16) == 0) {
        v17 = sub_1458a6da0(((struct class_1462e6510 *)(a1->f0x90_64)), 14, 0, 1, 0);
    } else {
        v17 = (v10 & 0xffffffffffffff00) | v16;
    }
    return v17;
}
