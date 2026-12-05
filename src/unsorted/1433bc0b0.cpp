#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433bc0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140090e10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140253860.h"
#include "unsorted/140321750.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140a725b0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1411b95f0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141292f10.h"
#include "unsorted/1412930b0.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1414e6ab0.h"
#include "unsorted/1419e3800.h"
#include "unsorted/141abcea0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/14304bef0.h"
#include "unsorted/1434f0420.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/143b6d540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/14501ee50.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/1453a7680.h"
#include "unsorted/1453a7ea0.h"
#include "unsorted/1453a7f50.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/145456db0.h"
#include "unsorted/14546c910.h"
#include "unsorted/145800c80.h"
#include "unsorted/145b6aff0.h"

int32_t class_1463fb5d0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1433bc0b0_32 *v1;
    uint32_t v2, v3, v7;
    struct s_1453a7e30_0 *v4;
    struct s_14501ee50_0 *v5;
    void *v6;
    uint8_t v8, v9, v10;
    uint8_t local_78[15];
    uint8_t local_68[15];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_1433bc0b0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1433bc460(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433bc330(this);
            return 0;
        case 1:
            if (a3 == 2) {
                if (this->f0x1a4_32 == 0) {
                    return 0;
                }
                sub_140255b70();
                this->f0x1a4_32 = 0;
                return 0;
            }
            if (a3 == 1) {
                sub_1433bc5d0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            v3 = v1->f0x9c_32;
            v4 = (struct s_1453a7e30_0 *)sub_144dd79f0(v3);
            if (v4 == NULL) {
                return 0;
            }
            v5 = (struct s_14501ee50_0 *)sub_144da10f0(v3);
            sub_1453a7f50(((struct s_1453a7f50_0 *)(sub_1453a7e30(v4, 0))), ((struct s_1453a7f50_1 *)(local_78)));
            v6 = (void *)sub_14501ee50(v5);
            if (v6 != NULL) {
                VCALL(v6, 148)(v6, local_68);
                v7 = *(uint32_u *)&local_68[8];
                v8 = *(uint8_t *)&local_68[12];
                v9 = *(uint8_t *)&local_68[13];
                *(uint64_u *)local_78 = *(uint64_u *)local_78 | *(uint64_u *)local_68;
                *(uint32_u *)&local_78[8] = *(uint32_u *)&local_78[8] | v7;
                *(uint8_t *)&local_78[12] = *(uint8_t *)&local_78[12] | v8;
                v10 = *(uint8_t *)&local_68[14];
                *(uint8_t *)&local_78[13] = *(uint8_t *)&local_78[13] | v9;
                *(uint8_t *)&local_78[14] = *(uint8_t *)&local_78[14] | v10;
            }
            sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v4)) + 160)), local_78);
            *(uint8_t *)&local_78[4] = *(uint8_t *)&local_78[4] | 0x80;
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 432);
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, local_48);
            this->f0x1a4_32 = (uint32_t)sub_143a8e9e0(local_48, &local_38, ((struct s_140edb250_38 *)(local_78)), 0.0, ((uint64_t)(v1)));
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1433bcc30(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                if ((this->f0xca_8 & 1) == 0) {
                    return 0;
                }
                sub_14546c910(((struct s_1401774e0_36 *)(this)), 0);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433bc6d0(this, v1);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int8_t class_1463fb5d0::vf28()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1433bc300(this) ^ 1;
    return v1;
}

int8_t sub_1433bc300(struct class_1463fb5d0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1->f0x19c_8 & 1) == 0) {
        v1 = 1;
    } else {
        v2 = a1->vt->vf132(a1);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_1433bc330(struct class_1463fb5d0 *a1)
{
    float v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    struct s_1433bc330_33 *v4;
    bool v8;
    void *v10, *v11;
    struct s_141292f10_2 *v12;
    uint128_t local_28;

    v1 = *(float_u *)(sub_144f1b9b0(a1->f0x110_16) + 208);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x1a0_f32 = v1 * 3.6622212e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            local_28 = 0;
            v12 = (struct s_141292f10_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->ctor(a1->f0x110_16, 1152, v12, ((uint64_t)(&local_28)), 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0); return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}

void sub_1433bc460(struct class_1463fb5d0 *a1, void *a2)
{
    float v1, v6;
    uint16_t v2;
    struct s_1433bc460_32 *v3;
    uint64_t v4, v5;
    uint128_t v7, v8, v9;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 114) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    v1 = a1->f0x1a0_f32 - *(float_u *)&g_14abbef4c;
    a1->f0x1a0_f32 = v1;
    if (0.0f > v1) {
        v2 = a1->f0x110_16;
        v3 = (struct s_1433bc460_32 *)sub_144f1b9b0(v2);
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 1.2207405e-5f, 0.8f) * v3->f0xd0_f32;
        *(uint64_u *)&g_146df5b88 = v5;
        a1->f0x1a0_f32 = v6;
        local_60 = 0;
        local_38 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_38, &local_48);
        if ((uint8_t)sub_143b6d540(&local_48, 20.0f, v2, &local_60, ((uint64_t)(a2)), 1) != 0) {
            sub_144f92060(local_60, ((struct s_1401a1ca0_37 *)(&local_58)));
            v7 = v_fsub32x4(local_58, local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 4.0f) {
                *(uint128_t *)(((char *)((void *)a1)) + 432) = local_58;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
            }
        }
    }
    return;
}

void sub_1433bc5d0(struct class_1463fb5d0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint16_t v5;
    struct s_1412930b0_1 *v6;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x1a4_32;
    if (v1 == 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0); return;
    }
    v2 = (uint32_t)sub_140255b50(v1);
    if (v2 != 2) {
        if (v2 == 1) {
            v3 = sub_143a8eaf0(a1->f0x1a4_32, 0);
            a1->f0x1a4_32 = 0;
            if ((uint32_t)v3 != 0) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0); return;
            }
            local_50 = 0;
            v4 = ((char *)((void *)a1)) + 432;
            v5 = a1->f0x110_16;
            local_38 = *(uint128_t *)v4;
            if ((uint8_t)sub_143b6d540(&local_38, 1.0f, v5, &local_50, ((uint64_t)(a2)), 0) == 0) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0); return;
            }
            v6 = (struct s_1412930b0_1 *)local_50;
            sub_144f92060(((uint64_t)(v6)), ((struct s_1401a1ca0_37 *)(&local_48)));
            *(uint128_t *)v4 = local_48;
            ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf135(v6);
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
        }
        return;
    }
    a1->f0x1a4_32 = 0;
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0); return;
}

void sub_1433bc6d0(struct class_1463fb5d0 *a1, struct s_1433bc6d0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v9, v14, v15, v16, v18, v23, v25, v26, v27, v29, v34, v39, v41, v43, v44,
        v45, v47, v51, v52, v53, v55;
    uint8_t v2, v3;
    struct s_1433bc6d0_32 *v4;
    bool v8, v17, v28, v46, v54;
    void *v10, *v11, *v12, *v19, *v20, *v30, *v31, *v33, *v35, *v48, *v49, *v56, *v57;
    struct s_1433bc6d0_33 *v13;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22, *v38;
    struct s_1433bc6d0_34 *v24;
    uint16_t v32;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    uint128_t v40;
    struct s_1433bc6d0_36 *v42;
    struct s_1433bc6d0_35 *v50;
    uint8_t local_5e8[8];
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint64_t local_5b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_208;
    uint8_t local_200[20];
    uint8_t local_128[20];
    uint8_t local_108[164];

    v1 = sub_144f1b9b0(a1->f0x110_16);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + 54) >> 7;
        v3 = (*(uint8_t *)(v1 + 47) & 2) >> 1;
    } else {
        v2 = 0;
        v3 = 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            sub_141abcea0(((struct s_141abcea0_0 *)(v11)));
            v12 = ((char *)((void *)a1)) + 432;
            if (v2 != 0) {
                local_5d8 = *(uint128_t *)v12;
                ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_5b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_5d8);
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v14 = v13->f0x20_64;
                for (;;) {
                    if ((uint32_t)v14 == 0x1fffe) break;
                    v15 = (uint64_t)(uint32_t)v14 << 2;
                    v16 = v13->f0x20_64;
                    v17 = v14 == v16;
                    v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
                    if (v14 == v16) {
                        v13->f0x10_32 = v13->f0x10_32 + 1;
                        v18 = v13->f0x28_64 + v15;
                        *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
                        v19 = (void *)v13->f0x0_64;
                        if (v19 == NULL) break;
                        v20 = ((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14;
                        if (v13->f0x18_64 != 0) {
                            sub_14004c030(v13, v20);
                        }
                        ((struct class_146414ec0 *)((struct class_146414ec0 *)v20))->ctor_2(((struct s_1411f3b50_1 *)(&local_5b8)));
                        sub_145b6aff0(((struct s_145b6b010_0 *)(v11)), v20, 1);
                        local_5b8 = (uint64_t)&g_1466e5460;
                        v21 = (struct s_1450cb0e0_0 *)local_2a0;
                        if (v21 != NULL) {
                            sub_1450cb0e0(v21, &local_2a0);
                        }
                        local_2a0 = 0;
                        v22 = (struct s_1450cb0e0_0 *)local_2a8;
                        if (v22 == NULL) goto L_b41;
                        v23 = (uint64_t)&local_2a8;
                        sub_1450cb0e0(v22, ((void *)(v23)));
                        goto L_b41;
                    }
                    v14 = v17 ? v14 : v16;
                }
                __trap("bp");
            }
            local_5c8 = *(uint128_t *)v12;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_5b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_5c8);
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 == 0x1fffe) break;
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = v24->f0x20_64;
                v28 = v25 == v27;
                v24->f0x20_64 = v28 ? (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000) : v27;
                if (v25 == v27) {
                    v24->f0x10_32 = v24->f0x10_32 + 1;
                    v29 = v24->f0x28_64 + v26;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v24->f0x30_32;
                    v30 = (void *)v24->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = ((char *)(v30)) + v24->f0x8_32 * (uint32_t)v25;
                    if (v24->f0x18_64 != 0) {
                        sub_14004c030(v24, v31);
                    }
                    ((struct class_146414ec0 *)((struct class_146414ec0 *)v31))->ctor_21(((struct s_145800d60_1 *)(&local_5b8)));
                    sub_145b6aff0(((struct s_145b6b010_0 *)(v11)), v31, 1);
                    local_5b8 = (uint64_t)&g_1466e1680;
                    v32 = *(uint16_u *)&local_200[18];
                    if (v32 != 0) {
                        v33 = *(ptr_u *)&local_200[8];
                        v34 = 0;
                        do {
                            v35 = ((char *)(v33)) + v34;
                            v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)v35));
                            if (v36 != NULL) {
                                sub_1450cb0e0(v36, v35);
                            }
                            v34 = v34 + 8;
                            *(uint64_u *)v35 = 0;
                        } while ((uint32_t)v32 << 3 != v34);
                        if (v33 != NULL) {
                            sub_144d9c130(((uint64_t)(v33)));
                        }
                    }
                    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_200));
                    if (v37 != NULL) {
                        sub_1450cb0e0(v37, local_200);
                    }
                    *(uint64_u *)local_200 = 0;
                    v38 = (struct s_1450cb0e0_0 *)local_208;
                    if (v38 == NULL) goto L_b41;
                    v39 = (uint64_t)&local_208;
                    sub_1450cb0e0(v38, ((void *)(v39)));
                    goto L_b41;
                }
                v25 = v28 ? v25 : v27;
            }
            __trap("bp");
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
L_b41:
    if (v3 == 0) {
        sub_145456db0(((struct s_140090fb0_0 *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), local_5e8);
        v40 = atan2f((uint128_t)*(uint32_u *)local_5e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_5e8[4]);
        *(ptr_u *)local_128 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_108)));
        *(ptr_u *)local_128 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_128[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_108)));
        v41 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_108[112] = 0;
        *(uint64_u *)&local_108[136] = v41;
        *(uint64_u *)&local_108[120] = 0;
        *(uint32_u *)&local_108[160] = 0xbf800000;
        *(uint32_u *)&local_108[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_128)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_128)), v40);
        sub_14087ac80(((struct class_1466e16d8 *)(local_128)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)&local_5b8))->ctor(((struct s_140003340_34 *)(local_128)), 0xffffffff);
        v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v43 = v42->f0x20_64;
        for (;;) {
            if ((uint32_t)v43 == 0x1fffe) break;
            v44 = (uint64_t)(uint32_t)v43 << 2;
            v45 = v42->f0x20_64;
            v46 = v43 == v45;
            v42->f0x20_64 = v46 ? (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000) : v45;
            if (v43 == v45) {
                v42->f0x10_32 = v42->f0x10_32 + 1;
                v47 = v42->f0x28_64 + v44;
                *(uint32_u *)v47 = *(uint32_u *)v47 | v42->f0x30_32;
                v48 = (void *)v42->f0x0_64;
                if (v48 == NULL) break;
                v49 = ((char *)(v48)) + v42->f0x8_32 * (uint32_t)v43;
                if (v42->f0x18_64 != 0) {
                    sub_14004c030(v42, v49);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v49))->ctor(((struct s_1412617e0_1 *)(&local_5b8)));
                sub_145b6aff0(((struct s_145b6b010_0 *)(v11)), v49, 1);
                goto L_b42;
            }
            v43 = v46 ? v43 : v45;
        }
        __trap("bp");
    }
L_b42:
    v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v51 = v50->f0x20_64;
    for (;;) {
        if ((uint32_t)v51 == 0x1fffe) break;
        v52 = (uint64_t)(uint32_t)v51 << 2;
        v53 = v50->f0x20_64;
        v54 = v51 == v53;
        v50->f0x20_64 = v54 ? (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000) : v53;
        if (v51 == v53) {
            v50->f0x10_32 = v50->f0x10_32 + 1;
            v55 = v50->f0x28_64 + v52;
            *(uint32_u *)v55 = *(uint32_u *)v55 | v50->f0x30_32;
            v56 = (void *)v50->f0x0_64;
            if (v56 == NULL) break;
            v57 = ((char *)(v56)) + v50->f0x8_32 * (uint32_t)v51;
            if (v50->f0x18_64 != 0) {
                sub_14004c030(v50, v57);
            }
            ((struct class_1463bd850 *)((struct class_1463bd850 *)v57))->ctor_2(v11);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v57)), 0);
            sub_1411b96e0(a2->f0x9c_32, 17, 1);
            return;
        }
        v51 = v54 ? v51 : v53;
    }
    __trap("bp");
}

void sub_1433bcc30(uint32_t a1)
{
    sub_1411b96e0(a1, 17, 0); return;
}
