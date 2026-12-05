#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dda430.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400087f0.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140014c20.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175a0.h"
#include "unsorted/1400175c0.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140017720.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140018300.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040870.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140088c70.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140164f10.h"
#include "unsorted/140198950.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140202a70.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140355ca0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/14047b2c0.h"
#include "unsorted/1404a4f40.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140654c80.h"
#include "unsorted/1407efee0.h"
#include "unsorted/140890e50.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/140c3ccd0.h"
#include "unsorted/140c89d20.h"
#include "unsorted/1411a4eb0.h"
#include "unsorted/1411a55c0.h"
#include "unsorted/141e74010.h"
#include "unsorted/1425a2540.h"
#include "unsorted/1425a3930.h"
#include "unsorted/1425ab7b0.h"
#include "unsorted/1443a6420.h"
#include "unsorted/1443cb690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144da4560.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dcc370.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e71530.h"
#include "unsorted/144e77710.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ea9580.h"
#include "unsorted/144ead240.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2b0.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/144f1e610.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144fb9ad0.h"
#include "unsorted/1450061f0.h"
#include "unsorted/145006230.h"
#include "unsorted/145026720.h"
#include "unsorted/145171d80.h"
#include "unsorted/145181e40.h"
#include "unsorted/1451e0f90.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/14528dc30.h"
#include "unsorted/1452fc130.h"
#include "unsorted/145562270.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_144dda430(void *a1, struct s_144dda430_1 *a2)
{
    uint16_t v1, v19, v20, v25, v28;
    uint64_t v2, v5, v6, v17, v31, v32;
    void *v3, *v4, *v10, *v12, *v16, *v24;
    struct s_144dda430_36 *v7;
    uint8_t v8, v9, v13, v14, v22, v23, v26;
    uint32_t v11, v15, v18, v27, v29;
    struct s_144dda430_37 *v21;
    v256_t v30, v33, v34;
    uint8_t local_3c8[512];
    uint8_t local_1c8[96];
    uint8_t local_168[96];
    uint8_t local_108[83];
    uint8_t local_a8[83];
    uint8_t local_48[16];

    v1 = a2->f0xd4_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v2 = v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
    }
    v3 = (void *)(v2 + (uint64_t)*(uint32_u *)&g_149e2fecc * 160);
    if ((a2->f0xf7_8 & 2) == 0) {
        sub_1400179c0(a2, (uint8_t)*(uint16_u *)(((char *)(v3)) + 982));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4480;
    v6 = (uint32_t)*(int8_t *)v5;
    sub_144ddab30(((void *)((v6 << 1) + *(uint64_u *)&g_149ce0ff0)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (uint32_t)*(int8_t *)v5;
    }
    sub_144ddab30(((void *)((v6 << 1) + *(uint64_u *)&g_149ce1000)));
    if ((a2->f0xf7_8 & 0x10) != 0) {
        sub_140017720(a2);
    }
    if ((~a2->f0xfe_8 & 3) != 0) {
        v7 = (struct s_144dda430_36 *)sub_144ddb100(1);
        if (v7->f0xcc_32 != 0) {
            if ((uint8_t)sub_1425a8640(((struct s_1425a8640_0 *)(v7)), a2->f0x18_64) != 0) {
                VCALL(a2, 15)(a2);
                sub_144de1600(a2, 3);
            }
        }
    }
    v8 = a2->f0x7f_8 & 0x1f;
    if (v8 == 31) {
        v9 = 1;
    } else {
        v9 = v8;
    }
    v10 = ((char *)(a1)) + ((uint32_t)v9 << 5);
    v11 = *(uint32_u *)(((char *)(v10)) + 28);
    v12 = ((char *)(v10)) + 32;
    v13 = *(uint8_t *)v12;
    if (v13 == 1 && *(uint8_t *)(((char *)(v10)) + 33) == 0) {
        VCALL(a2, 7)(a2, v11);
        v14 = *(uint8_t *)v12;
    } else {
        v14 = v13;
    }
    if ((v14 & 1) != 0) {
        __chkstk();
        *(ptr_u *)&local_48[8] = local_3c8;
        *(uint64_u *)local_48 = 64;
        sub_144ddb830(a2, 42, ((struct s_140003fc0_0 *)(local_48)));
        v15 = *(uint32_u *)&local_48[4];
        if (v15 != 0) {
            v16 = *(ptr_u *)&local_48[8];
            v17 = 0;
            for (;;) {
                sub_1452fc290(((struct class_1465f8110 *)(*(uint64_u *)(((char *)(v16)) + v17))));
                v17 = v17 + 8;
                if ((uint64_t)v15 << 3 == v17) break;
            }
        }
        v18 = (uint32_t)a2->f0xfe_8 & 3;
        if (v18 == 2) {
            return;
        }
        if (v18 != 0) {
            if (v18 == 3) {
                *(uint32_u *)&g_14aa31c00 = *(uint32_u *)&g_14aa31c00 + 1;
                v19 = a2->f0xd4_16;
                if (v19 != 0xffff) {
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v19 * *(uint32_u *)&g_14ab73a8c + 1594) < 0) {
                        return;
                    }
                }
                VCALL(a2, 10)(a2, 1);
                return;
            }
        } else if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594) & 1) == 0) {
            return;
        }
        sub_144de1410(a2);
    } else {
        v20 = a2->f0xd4_16;
        if (v20 == 0xffff) {
            v21 = NULL;
        } else {
            v21 = (struct s_144dda430_37 *)(v20 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0));
        }
        if (v21->f0x338_64 != 0 || (int8_t)v21->f0x633_8 > -1) {
            v22 = v21->f0x63c_8 ^ 1;
        } else {
            v22 = 0;
        }
        v23 = a2->f0xfe_8;
        v24 = ((char *)(v3)) + 982;
        v25 = *(uint16_u *)v24;
        if ((v22 & 1) != 0 || ((uint32_t)v25 & 1) == 0) {
            v26 = v25;
        } else {
            a2->f0xf7_8 = a2->f0xf7_8 | 4;
            v26 = *(uint16_u *)v24;
        }
        v27 = (uint32_t)v23 & 3;
        if ((v26 & 2) != 0) {
            sub_144dde4f0(a2);
        }
        if (v27 != 2) {
            if (v27 == 3) {
                *(uint32_u *)&g_14aa31c00 = *(uint32_u *)&g_14aa31c00 + 1;
                v28 = a2->f0xd4_16;
                if (v28 != 0xffff) {
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v28 * *(uint32_u *)&g_14ab73a8c + 1594) < 0) {
                        return;
                    }
                }
                VCALL(a2, 10)(a2, 1); return;
            }
            if (v27 != 0) {
                *(uint32_u *)&g_14aa31bfc = *(uint32_u *)&g_14aa31bfc + 1;
                v29 = (uint32_t)sub_144de1410(a2);
                if (v29 != 0) {
                    if (v29 == 1) {
                        if ((a2->f0xf7_8 & 4) == 0) {
                            return;
                        }
                        v30 = *(v256_t *)&g_14615f100;
                        *(uint64_u *)&local_108[68] = 0x6464000000000000;
                        *(uint32_u *)&local_108[76] = 0;
                        *(uint32_u *)&local_108[79] = 0;
                        *(uint64_u *)local_108 = 0;
                        *(uint64_u *)&local_108[8] = 0xbf800000bf800000;
                        *(uint32_u *)&local_108[16] = 0;
                        *(v256_u *)&local_108[20] = v30;
                        *(uint64_u *)&local_108[52] = 0x643c00;
                        *(uint64_u *)&local_108[60] = 0x64006400640000;
                        v31 = (uint64_t)local_108;
                        sub_144f1e2c0(a2, v11, ((struct s_144ddab50_2 *)(v31)));
                        return;
                    }
                } else if (*(uint32_u *)a1 <= a2->f0x54_32) {
                    return;
                }
                sub_140017720(a2); return;
            }
            *(uint32_u *)&g_14aa31bf8 = *(uint32_u *)&g_14aa31bf8 + 1;
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594) & 1) == 0) {
                if ((a2->f0xf7_8 & 4) == 0) {
                    return;
                }
                v32 = 0x6464000000000000;
                v31 = (uint64_t)local_168;
            } else {
                if ((uint32_t)sub_144de1410(a2) != 1 || (a2->f0xf7_8 & 4) == 0) {
                    return;
                }
                v32 = 0x6464000000000000;
                v31 = (uint64_t)local_1c8;
            }
            v33 = *(v256_t *)&g_14615f100;
            *(uint64_u *)(v31 + 68) = v32;
            *(uint32_u *)(v31 + 76) = 0;
            *(uint32_u *)(v31 + 79) = 0;
            *(uint64_u *)v31 = 0;
            *(uint64_u *)(((char *)((void *)v31)) + 8) = 0xbf800000bf800000;
            *(uint32_u *)(v31 + 16) = 0;
            *(v256_u *)(v31 + 20) = v33;
            *(uint64_u *)(v31 + 52) = 0x643c00;
            *(uint64_u *)(v31 + 60) = 0x64006400640000;
            sub_144f1e2c0(a2, v11, ((struct s_144ddab50_2 *)(v31)));
        } else {
            *(uint32_u *)&g_14aa31c04 = *(uint32_u *)&g_14aa31c04 + 1;
            if ((a2->f0xf7_8 & 8) != 0) {
                sub_144de2690(a2); return;
            }
            v34 = *(v256_t *)&g_14615f100;
            *(uint64_u *)&local_a8[68] = 0x6464000000000000;
            *(uint32_u *)&local_a8[76] = 0;
            *(uint32_u *)&local_a8[79] = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0xbf800000bf800000;
            *(uint32_u *)&local_a8[16] = 0;
            *(v256_u *)&local_a8[20] = v34;
            *(uint64_u *)&local_a8[52] = 0x643c00;
            *(uint64_u *)&local_a8[60] = 0x64006400640000;
            sub_144ddab50(a2, v11, ((struct s_144ddab50_2 *)(local_a8)));
        }
    }
    return;
}

void sub_144ddab30(void *a1)
{
    sub_144ddb140(*(uint16_u *)a1);
    *(uint16_u *)a1 = 0xffff;
    return;
}

int32_t sub_144ddab50(struct s_144ddab50_0 *a1, uint32_t a2, struct s_144ddab50_2 *a3)
{
    void *rbp;
    uint64_t v1, v3, v4, v11, v13, v16, v18, v21, v22;
    struct s_1425a8640_0 *v2;
    uint16_t v5, v6, v9;
    void *v7, *v8, *v12, *v14;
    uint8_t v10, v15, v20;
    uint128_t v17, v25;
    uint32_t v19, v23;
    float v24;
    uint16_t local_66;
    uint8_t local_64[3];
    uint8_t local_60[3];
    uint8_t local_5c[3];

    v1 = a2;
    if (*(uint32_u *)(((char *)(sub_144ddb100(1))) + 204) != 0) {
        v2 = (struct s_1425a8640_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_1425a8640(v2, a1->f0x18_64) != 0) {
            VCALL(a1, 15)(a1);
            sub_144de1600(a1, 3);
            return 0;
        }
    }
    sub_144ddb0d0(local_5c);
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
    v4 = (uint64_t)(uint32_t)*(int8_t *)v3 << 1;
    sub_144ddb0e0(local_5c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v4));
    *(uint8_t *)&local_5c[2] = 0;
    sub_144ddb0d0(local_60);
    sub_144ddb0e0(local_60, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v4));
    *(uint8_t *)&local_60[2] = 0;
    sub_144ddb0d0(local_64);
    sub_144ddb0e0(local_64, *(uint16_u *)(*(uint64_u *)&g_149ce1010 + v4));
    *(uint8_t *)&local_64[2] = 0;
    v5 = a1->f0xd4_16;
    if (v5 != 0xffff) {
        rbp = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        v6 = a1->f0xe0_16;
        v7 = ((char *)(rbp)) + v5 * *(uint32_u *)&g_14ab73a8c;
        v8 = ((char *)(v7)) + 1578;
        v9 = *(uint16_u *)v8;
        local_66 = v6;
        v10 = v6 == 0xffff;
        if (((uint8_t)sub_144ddb170(v9) | v10) != 1) {
            v11 = ((uint64_t)local_64 & 0xffffffffffffff00) | v10;
        } else {
            sub_144ddb0e0(local_5c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v4));
            v11 = v4 + *(uint64_u *)&g_149ce1000;
            sub_144ddb0e0(((void *)(v11)), *(uint16_u *)v8);
            *(uint8_t *)&local_5c[2] = 1;
        }
        v12 = ((char *)(v7)) + 1576;
        v13 = (v11 & 0xffffffffffffff00) | (uint8_t)(local_66 == 0xffff);
        if ((uint8_t)sub_144ddb170(*(uint16_u *)v12) != 0) {
            v13 = (v11 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)v13 != 0) {
            sub_144ddb0e0(local_60, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v4));
            v13 = v4 + *(uint64_u *)&g_149ce0ff0;
            sub_144ddb0e0(((void *)(v13)), *(uint16_u *)v12);
            *(uint8_t *)&local_60[2] = 1;
        }
        v14 = ((char *)(v7)) + 1580;
        v15 = local_66 == 0xffff;
        if ((uint8_t)sub_144ddb170(*(uint16_u *)v14) != 0) {
            v15 = 1;
        }
        if (v15 != 0) {
            sub_144ddb0e0(local_64, *(uint16_u *)(*(uint64_u *)&g_149ce1010 + v4));
            sub_144ddb0e0(((void *)(v4 + *(uint64_u *)&g_149ce1010)), *(uint16_u *)v14);
            *(uint8_t *)&local_64[2] = 1;
        }
    }
    v16 = *(uint64_u *)(a1->f0x0_64 + 216);
    if (v16 != (uint64_t)class_1465f9120__vf27) {
        ((fn_t)v16)(a1, a3);
    } else {
        class_1465f9120__vf27((struct class_1465f9120 *)a1, a3);
    }
    __unknown("unlifted vcvtps2ph",   a3->f0x0_32,   &v17);
    a1->f0x98_16 = v17;
    if ((a1->f0xf7_8 & 0xa0) == 32) {
        v18 = *(uint64_u *)(a1->f0x0_64 + 136);
        if (v18 != (uint64_t)class_1465f9120__vf17) {
            ((fn_t)v18)(a1, v1);
        } else {
            sub_144de2770(a1, a2, __noarg, __noarg);
        }
    }
    if ((a1->f0xf8_8 & 0x10) != 0) {
        if ((uint8_t)sub_144de2290(a1) == 0) goto L_b35;
        v19 = a1->f0x48_32;
        if (v19 != 0) {
            if (*(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)) - v19 >= 0xea61) goto L_b35;
        }
    } else if ((a1->f0xf7_8 & 0x40) != 0) {
        if ((uint8_t)sub_144de1120(a1, a2, a3, __noarg) == 0) {
            if ((a1->f0xf9_8 & 8) != 0) goto L_b35;
            if ((a1->f0xf8_8 & 0x10) == 0) {
                VCALL(a1, 22)(a1);
                sub_144de2a30(a1);
            }
        }
    }
    if ((a1->f0xf7_8 & 0x40) != 0) {
        v20 = 0;
    } else {
        v21 = sub_144ddb4a0(a1, a2, a3, __noarg);
        v20 = (uint8_t)v21 ^ 1;
    }
    if ((a1->f0xfe_8 & 0xc) == 4) {
        v22 = sub_144f1e2b0(a1->f0x40_32, a1->f0x58_32);
        v23 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        if ((uint32_t)v22 <= a2 + 30) {
            sub_144f1e5f0(a1, 2);
            sub_144ddc7d0(a1, ((struct s_144ddc7d0_1 *)(a3)), __noarg, __noarg);
            VCALL(a1, 13)(a1, v1, a3);
        } else {
            v20 = 0;
        }
    } else {
        sub_144ddb2d0(a1, a2, __noarg, __noarg);
        sub_144ddc7d0(a1, ((struct s_144ddc7d0_1 *)(a3)), __noarg, __noarg);
        if ((uint8_t)VCALL(a1, 14)(a1, v1, a3)   == 0) {
            sub_144de1600(a1, 3);
            v23 = 0;
        } else {
            sub_144ddb180(a1);
            v23 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
    }
    v24 = *(float_u *)(g_14aa31a70 + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5));
    if ((a1->f0xfe_8 & 0xc) == 4) {
        v25 = 0x3f800000;
    } else {
        v25 = exp2f((float)(int32_t)(int16_t)a3->f0x30_16 * 0.00083333335f);
    }
    a1->f0x64_f32 = f32_fma(as_f32((uint32_t)v25), v24, a1->f0x64_f32);
    if (v20 != 0 && (a1->f0xf9_8 & 1) != 0) {
        sub_144dde560(((struct class_1465f76a0 *)(a1)));
        goto L_b16;
    L_b35:
        VCALL(a1, 15)(a1);
        sub_144de1600(a1, 3);
        v23 = 0;
    }
L_b16:
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v3 << 1) + *(uint64_u *)&g_149ce1010)), *(uint16_u *)local_64);
    sub_144ddb0c0(*(uint16_u *)local_64);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v3 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_60);
    sub_144ddb0c0(*(uint16_u *)local_60);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v3 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_5c);
    sub_144ddb0c0(*(uint16_u *)local_5c);
    return v23;
}

void sub_144ddb0c0(uint16_t a1)
{
    sub_144ddb140(a1); return;
}

void *sub_144ddb0d0(void *a1)
{
    *(uint16_u *)a1 = 0xffff;
    return a1;
}

void *sub_144ddb0e0(void *a1, uint16_t a2)
{
    sub_144ddb110(a1, a2);
    return a1;
}

void *sub_144ddb100(int32_t a1)
{
    return *(ptr_u *)(g_14764e3a0 + ((int64_t)a1 << 3));
}

void sub_144ddb110(void *a1, uint16_t a2)
{
    if (*(uint16_u *)a1 != a2) {
        sub_144ddab30(a1);
        *(uint16_u *)a1 = a2;
        sub_144ddb800(a2); return;
    }
    return;
}

void sub_144ddb140(uint16_t a1)
{
    if ((uint8_t)sub_144ddb170(a1) != 0) {
        sub_144ddb740(sub_144da4590(), a1); return;
    }
    return;
}

int8_t sub_144ddb170(uint16_t a1)
{
    return a1 != 0xffff;
}

void sub_144ddb180(struct s_144ddb180_0 *a1)
{
    uint128_t v1, v3, v4, v15, v16;
    uint32_t v2, v7, v8, v11, v12;
    void *v5;
    uint64_t v6;
    struct s_144ddb180_32 *v9;
    float v10;
    uint16_t v13, v14;
    uint8_t local_228[512];
    uint8_t local_28[16];

    if ((a1->f0xfa_8 & 0x20) == 0) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   sub_144ddd7c0(a1, 0),   &v1);
    a1->f0x68_16 = v1;
    a1->f0x6e_32 = 0x4e20;
    __chkstk();
    *(ptr_u *)&local_28[8] = local_228;
    *(uint64_u *)local_28 = 64;
    sub_144ddb830(a1, 17, ((struct s_140003fc0_0 *)(local_28)));
    v2 = *(uint32_u *)&local_28[4];
    if (v2 == 0) {
        v3 = 0;
        v4 = 0x3f800000;
    } else {
        v5 = *(ptr_u *)&local_28[8];
        v6 = 0;
        v3 = 0;
        v4 = 0x3f800000;
        v7 = a1->f0x6e_16;
        v8 = a1->f0x70_16;
        for (;;) {
            v9 = ((struct s_144ddb180_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            v10 = v9->f0x200_f32;
            if (!(v10 > as_f32((uint32_t)v3))) {
                if (!f32_lessgreater(v10, as_f32((uint32_t)v3)) && !f32_unordered(v10, as_f32((uint32_t)v3))) {
                    v11 = v9->f0x218_32;
                    v4 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), v9->f0x204_f32)), 0, 32);
                    v12 = (uint16_t)v7 >= (uint16_t)v11 ? v11 : v7;
                    a1->f0x6e_16 = v12;
                    v13 = v9->f0x21a_16;
                    v8 = (uint16_t)v8 <= v13 ? (uint32_t)v13 : v8;
                    v7 = v12;
                    a1->f0x70_16 = v8;
                }
            } else {
                v14 = v9->f0x218_16;
                v4 = v9->f0x204_32;
                a1->f0x6e_16 = v14;
                v8 = v9->f0x21a_16;
                v3 = (uint128_t)as_u32(v10);
                v7 = v14;
                a1->f0x70_16 = v8;
            }
            v6 = v6 + 8;
            if ((uint64_t)v2 << 3 == v6) break;
        }
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v15);
    __unknown("unlifted vcvtps2ph",   v4,   &v16);
    a1->f0x6a_16 = v15;
    a1->f0x6c_16 = v16;
    return;
}

void sub_144ddb2d0(struct s_144ddb2d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1, v6, v7;
    struct s_144ddb2d0_32 *v2;
    uint128_t v3, v9;
    uint16_t v4, v8;
    int32_t v5;
    float v10, v11, v12, v13;

    v1 = a1->f0xfa_8;
    if ((v1 & 1) == 0) {
        v2 = (struct s_144ddb2d0_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 38);
        if (v2 != NULL) {
            v3 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v2->f0x8_64)), 38, a4);
            v4 = a1->f0x82_16;
            v5 = (v4 != 0xffff ? (uint32_t)v4 : 0) + f32_to_i32_trunc(as_f32((uint32_t)v3) * 1000.0f);
            if (v5 > 65534) {
                a4 = __clobbered_xmm3;
            } else {
                a1->f0x82_16 = v5 > -1 ? v5 : -1;
                a4 = __clobbered_xmm3;
            }
        }
        v6 = a1->f0xfa_8 | 1;
        a1->f0xfa_8 = v6;
        a2 = (uint32_t)a2;
        v7 = v6;
    } else {
        v7 = v1;
    }
    v8 = a1->f0x82_16;
    if (v8 == 0xffff) {
        return;
    }
    v9 = sub_144ec2d90((uint32_t)a1->f0x20_64, a1->f0x28_32);
    v10 = (float)(as_f64((uint64_t)v9) * 1000.0) + f32_fma(-(float)(int32_t)(uint32_t)a1->f0x8c_16, a1->f0x44_f32, -(float)(int32_t)(uint32_t)a1->f0x9e_16);
    if (v10 > 0.0f && v10 > (float)(int32_t)(uint32_t)v8) {
        sub_144de2770(a1, (uint32_t)a2, __noarg, a4);
        a1->f0x82_16 = 0xffff;
        v7 = a1->f0xfa_8;
        a4 = __clobbered_xmm3;
    }
    if ((v7 & 8) == 0) {
        v11 = (float)(int64_t)(uint64_t)((uint32_t)a2 - a1->f0x58_32);
    } else {
        v11 = a1->f0x64_f32;
    }
    v12 = (float)(int64_t)(uint64_t)(uint32_t)sub_144ddb760(a1, __noarg, __noarg, a4);
    v13 = v12 + (float)(int32_t)sub_144ddb6f0(a1, __noarg, __noarg, __noarg);
    if (!(f32_fma(as_f32((uint32_t)(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)!(v13 <= 30.0f), 0, 32) & insert128(__clobbered_xmm3, as_u32(v13), 0, 32))), a1->f0x44_f32, (float)(int32_t)(uint32_t)a1->f0x82_16 - v10) > v11)) {
        sub_144de2770(a1, (uint32_t)a2, __noarg, __noarg);
        a1->f0x82_16 = 0xffff;
    }
    return;
}

int8_t sub_144ddb4a0(struct s_144ddb4a0_0 *a1, uint32_t a2, struct s_144ddb4a0_2 *a3, uint128_t a4)
{
    struct s_144ddb4a0_32 *v1;
    uint128_t v2, v5;
    int32_t v3;
    uint16_t v4;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint8_t v15;

    if ((int8_t)a1->f0xf9_8 > -1) {
        v1 = (struct s_144ddb4a0_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 36);
        if (v1 != NULL) {
            v2 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v1->f0x8_64)), 36, a4);
            v3 = a1->f0x9e_16 + f32_to_i32_trunc(as_f32((uint32_t)v2) * 1000.0f);
            if (v3 > 65534) {
                a4 = __clobbered_xmm3;
            } else {
                a1->f0x9e_16 = ~(v3 >> 31) & v3;
                a4 = __clobbered_xmm3;
            }
        }
        a1->f0xf9_8 = a1->f0xf9_8 | 0x80;
    }
    v4 = a1->f0x9e_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = sub_144ec2d90((uint32_t)a1->f0x20_64, a1->f0x28_32);
    v6 = f32_fma(-(float)(int32_t)(uint32_t)a1->f0x8c_16, a1->f0x44_f32, (float)(as_f64((uint64_t)v5) * 1000.0));
    v7 = (float)(int32_t)(uint32_t)v4;
    if (v6 > 0.0f && v6 > v7) {
        return 0;
    }
    if ((a1->f0xfa_8 & 8) != 0) {
        v8 = a1->f0x64_f32;
    } else {
        v8 = (float)(int64_t)(uint64_t)(a2 - a1->f0x58_32);
    }
    v9 = (float)(int64_t)(uint64_t)(uint32_t)sub_144ddb760(a1, __noarg, __noarg, a4);
    v10 = v9 + (float)(int32_t)sub_144ddb6f0(a1, __noarg, __noarg, __noarg);
    v11 = as_f32((uint32_t)(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)!(v10 <= 30.0f), 0, 32) & insert128(__clobbered_xmm1, as_u32(v10), 0, 32))) * a1->f0x44_f32;
    if ((float)(int32_t)(uint32_t)a1->f0x9e_16 - v6 + v11 > v8) {
        v12 = f32_max_x86(0.0f, v8 - v11 + v6) / v7;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0001f), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
        v14 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
        v15 = 1;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v13) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        a3->f0x0_f32 = v16 + a3->f0x0_f32;
        if (a3->f0x50_8 != 1) {
            return v15;
        }
        a3->f0x38_f32 = v16 + a3->f0x38_f32;
        return v15;
    }
    return 0;
}

int32_t sub_144ddb6f0(struct s_144ddb6f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144ddb6f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144ddb6f0_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 4);
    if (v1 != NULL) {
        v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v1->f0x8_64)), 4, a4)) * 1000.0f);
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144ddb740(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 <= 767) {
        v1 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 9224;
        if (*(uint16_u *)v1 != 0) {
            *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
        }
    }
    return;
}

int32_t sub_144ddb760(struct s_144ddb760_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v7, v8;
    uint16_t v2, v5;
    void *v4, *v6;

    v1 = a1->f0x4c_32;
    v2 = a1->f0xd4_16;
    if (v2 == 0xffff) {
        v3 = v1;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = a1->f0x8c_16;
            v6 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a8c;
            v7 = (uint32_t)sub_144ddb6f0(a1, __noarg, __noarg, a4) + v5;
            v8 = (uint32_t)sub_144ddb7e0(v6);
            if (v8 > v7 + v1) {
                v3 = v8 - v7;
            } else {
                v3 = v1;
            }
        }
    }
    return v3;
}

int16_t sub_144ddb7e0(void *a1)
{
    return *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 962);
}

void sub_144ddb800(uint16_t a1)
{
    if ((uint8_t)sub_144ddb170(a1) == 0) {
        return;
    }
    sub_144ddb8f0(sub_144da4590(), a1); return;
}

void sub_144ddb830(struct s_144ddb830_0 *a1, uint32_t a2, struct s_144ddb830_2 *a3)
{
    void *v1, *v4, *v5;
    uint32_t v2, v3, v6;
    uint64_t v7, v9;
    uint16_t v8;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    if (v2 == a2) {
        v3 = a3->f0x4_32;
        if (v3 < a3->f0x0_32) {
            v4 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v3 + 1;
            *(ptr_u *)(((char *)(v4)) + ((uint64_t)v3 << 3)) = a1;
        }
    }
    v5 = *(ptr_u *)&g_14ab73aa0;
    v6 = *(uint32_u *)&g_14ab73a88;
    v7 = 0;
    do {
        v8 = *(uint16_u *)(((char *)((void *)a1)) + (v7 << 1) + 180);
        if (((v8 == 0xffff) | (v5 == NULL)) != 0) goto continue_b5;
        v9 = *(uint64_u *)(((char *)(v5)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v9 != 0) {
            sub_144ddb830(((struct class_1465f7e20 *)(v9 + v8 * v6)), a2, a3);
        }
    continue_b5:
        v7 = v7 + 1;
    } while (v7 != 16);
    return;
}

void sub_144ddb8f0(void *a1, uint16_t a2)
{
    void *v1, *v2;

    if (a2 <= 767) {
        v1 = ((char *)(a1)) + ((uint64_t)a2 << 1);
        v2 = ((char *)(v1)) + 9224;
        if (*(uint16_u *)v2 != 0xffff) {
            *(uint16_u *)(((char *)(v1)) + 0x2a08) = 0;
            *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
        }
    }
    return;
}

uint64_t class_1465f9120__vf27(struct class_1465f9120 *self, struct s_144ddb920_1 *a2)
{
    uint64_t r12;
    uint16_t v1, v6, v12, v14, v16, v30, v47, v51, v53, v63, v68, v69, v70, v71, v72, v73, v89, v93, v107,
        v112, v114, v115;
    struct s_144ddb920_35 *v2, *v33;
    uint32_t v3, v8, v9, v10, v11, v21, v22, v39, v42, v43, v44, v45, v46, v48, v49, v50, v52, v54, v55,
        v60, v74, v79, v82, v83, v84, v85, v86, v90, v91, v92, v96, v99, v104, v108, v109, v110, v113,
        v117, v118, v120, v121, v123;
    uint64_t v4, v7, v38, v88, v122, v124;
    v256_t v5;
    uint128_t v13, v15, v18, v20, v25, v26, v27, v28, v98;
    float v17, v34, v36, v37, v40, v41, v64, v65, v67;
    uint8_t v19, v23, v24, v29, v31, v35, v56, v57, v58, v59, v61, v62, v66, v75, v76, v77, v78, v80,
        v81, v100, v101, v102, v103, v105, v106;
    void *v32, *v94;
    int32_t v87, v97, v111, v119;
    struct s_144ddc3d0_1 *v95;
    bool v116;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_84[6];
    uint8_t local_7e[6];
    uint8_t local_78[32];

    v1 = self->f0xd4_16;
    if (v1 != 0xffff) {
        v2 = ((struct s_1402af490_39 *)(*(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ac0)));
        v3 = *(uint32_u *)&g_14ab73a8c;
        v4 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + (v1 * v3 + (uint64_t)v2);
        v5 = *(v256_u *)(v4 + 856);
        v6 = *(uint16_u *)(v4 + 986);
        v7 = *(uint16_u *)(v4 + 960);
        v8 = *(uint16_u *)(v4 + 966);
        v9 = *(uint16_u *)(v4 + 968);
        v10 = ((uint32_t)*(uint16_u *)(v4 + 978) >> 1) & 0x1ff;
        v11 = *(uint16_u *)(v4 + 964);
        v12 = *(uint16_u *)(v4 + 952);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4 + 938),   &v13);
        v14 = *(uint16_u *)(v4 + 940);
        __unknown("unlifted vcvtph2ps",   v12,   &v15);
        v16 = *(uint16_u *)(v4 + 970);
        *(v256_u *)local_78 = v5;
        v17 = a2->f0x10_f32;
        __unknown("unlifted vcvtph2ps",   v14,   &v18);
        local_94 = v16;
        v19 = *(uint8_t *)(v4 + 974);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4 + 936),   &v20);
        if (!(v17 > as_f32((uint32_t)v20))) {
            v17 = as_f32((uint32_t)v20);
        }
        a2->f0x10_f32 = v17;
        v21 = *(uint32_u *)(v4 + 972);
        v22 = a2->f0x48_32;
        a2->f0x48_8 = (uint8_t)v22 > (uint8_t)v21 ? v22 : v21;
        v23 = *(uint8_t *)(v4 + 973);
        v24 = a2->f0x49_8;
        a2->f0x49_8 = v24 > v23 ? (uint32_t)v24 : (uint32_t)v23;
        v25 = a2->f0x28_32;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4 + 946),   &v26);
        __unknown("unlifted vcvtph2ps",   v25,   &v27);
        __unknown("unlifted vcvtps2ph",   insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v27)), 0, 32),   &v28);
        a2->f0x28_16 = v28;
        a2->f0x52_8 = *(uint8_t *)(v4 + 988) & 1;
        v29 = *(uint8_t *)(v4 + 984) & 1;
        a2->f0x50_8 = v29;
        v30 = self->f0xd4_16;
        if (v30 == 0xffff) {
            v31 = *(uint8_t *)(v4 + 977) & 1;
        } else {
            v32 = ((char *)((void *)v2)) + v3 * v30;
            if ((*(uint8_t *)(((char *)(v32)) + 1594) & 0x20) != 0) {
                v31 = *(uint8_t *)(v4 + 977) & 1;
            } else {
                v33 = ((struct s_1402af490_39 *)(*(ptr_u *)(((char *)(v32)) + 800)));
                if (v33 == NULL) {
                    v31 = *(uint8_t *)(v4 + 977) & 1;
                } else {
                    v31 = v33->f0xac_8;
                }
            }
        }
        a2->f0x51_8 = a2->f0x51_8 | v31;
        local_90 = (uint64_t)&local_78[16];
        v34 = as_f32((uint32_t)v13);
        v35 = v29;
        v36 = as_f32((uint32_t)v15);
        v37 = as_f32((uint32_t)v18);
        v38 = (uint32_t)((int32_t)((uint32_t)v6 << 23) >> 23);
        v39 = v10 != 511 ? v10 : 0xffffffff;
        v40 = (float)(int32_t)(uint32_t)v19 * 0.01f;
    } else {
        if ((self->f0xfa_8 & 0x40) == 0) goto L_b20;
        *(uint32_u *)local_78 = 10;
        local_90 = (uint64_t)&local_78[16];
        local_94 = ((uint64_t)&local_78[16] & 0xffffffffffff0000) | 71;
        *(uint64_u *)&local_78[4] = 0x3f35c28f00000000;
        *(uint16_u *)&local_78[12] = 0x5dc0;
        *(uint32_u *)&local_78[16] = 10;
        *(uint64_u *)&local_78[20] = 0x3f35c28f00000000;
        *(uint16_u *)&local_78[28] = 0x5dc0;
        v34 = 0.0f;
        v35 = a2->f0x50_8;
        v36 = 0.0f;
        v37 = 0.0f;
        v38 = 0;
        v39 = 0xffffffff;
        v7 = 0;
        v11 = 0x4e20;
        v9 = 0;
        v40 = 1.0f;
        v8 = (r12 & 0xffffffffffff0000) | 71;
    }
    v41 = v34 + self->f0x88_f32;
    v42 = self->f0xf3_32;
    if (((uint8_t)v42 & 1) == 0) {
        v41 = v41 + a2->f0x0_f32;
    }
    a2->f0x0_f32 = v41;
    if ((v35 & 1) == 0) {
        v36 = 0.0f;
    }
    a2->f0x38_f32 = v36 + a2->f0x38_f32 + self->f0x5c_f32;
    a2->f0x4_f32 = v37 + a2->f0x4_f32;
    a2->f0x2a_16 = (uint16_t)sub_144ddc2b0(self->f0xae_16, (uint8_t)v42, (uint32_t)(int16_t)a2->f0x2a_16, v38);
    a2->f0x2c_16 = (uint16_t)sub_144ddc370(self->f0xb0_16, (uint8_t)v42, (uint32_t)(int16_t)a2->f0x2c_16, v39);
    if (((uint8_t)v42 & 2) != 0) {
        v43 = 0;
    } else {
        v43 = a2->f0x30_16;
    }
    a2->f0x30_16 = v43 + (uint32_t)((v7 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v7 + self->f0x8e_16));
    v44 = self->f0x94_16;
    v45 = a2->f0x20_16;
    v46 = v44 < v11 ? v44 : v11;
    if (((uint8_t)v42 & 0x40) != 0) {
        v47 = v46;
    } else {
        v47 = v46 < v45 ? v46 : v45;
    }
    a2->f0x20_16 = v47;
    v48 = self->f0x96_16;
    v49 = a2->f0x24_16;
    v50 = v48 > v9 ? v48 : v9;
    if ((int8_t)v42 < 0) {
        v51 = v50;
    } else {
        v51 = v50 > v49 ? v50 : v49;
    }
    a2->f0x24_16 = v51;
    v52 = a2->f0x3c_32;
    v53 = self->f0xe2_16;
    v54 = a2->f0x44_32;
    v55 = (uint16_t)v52 > v53 ? v52 : (uint32_t)v53;
    a2->f0x3c_16 = v55;
    v56 = self->f0xea_8;
    a2->f0x44_8 = (uint8_t)v54 > v56 ? v54 : (uint32_t)v56;
    v57 = a2->f0x45_8;
    v58 = self->f0xeb_8;
    a2->f0x45_8 = v57 > v58 ? (uint32_t)v57 : (uint32_t)v58;
    v59 = a2->f0x46_8;
    v60 = self->f0xec_32;
    a2->f0x46_8 = v59 > (uint8_t)v60 ? (uint32_t)v59 : v60;
    v61 = a2->f0x47_8;
    v62 = self->f0xed_8;
    a2->f0x47_8 = v61 > v62 ? (uint32_t)v61 : (uint32_t)v62;
    v63 = a2->f0x36_16;
    v64 = (float)(int32_t)(uint32_t)self->f0xdc_16;
    v65 = (float)(int32_t)(uint32_t)v63;
    if ((int16_t)v42 < 0) {
        v66 = 0;
    } else {
        v66 = v64 > v65;
    }
    if (v66 != 0) {
        v67 = v65;
    } else {
        v67 = v64;
    }
    a2->f0x36_16 = f32_to_i32_trunc(f32_fma(v67, v40, 0.5f));
    v68 = self->f0xe4_16;
    if ((v42 & 0x1f0000) != 0) {
        if ((v42 >> 16) & 1) {
            v69 = v68;
        } else {
            v69 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x3e_16, (float)(int32_t)(uint32_t)v68 * 0.01f, 0.5f));
        }
        a2->f0x3e_16 = v69;
        v70 = self->f0xe6_16;
        if ((v42 >> 17) & 1) {
            v71 = v70;
        } else {
            v71 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x40_16, (float)(int32_t)(uint32_t)v70 * 0.01f, 0.5f));
        }
        a2->f0x40_16 = v71;
        v72 = self->f0xe8_16;
        if ((v42 >> 18) & 1) {
            v73 = v72;
        } else {
            v73 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x42_16, (float)(int32_t)(uint32_t)v72 * 0.01f, 0.5f));
        }
        a2->f0x42_16 = v73;
        v74 = a2->f0x48_32;
        v75 = self->f0xee_8;
        a2->f0x48_8 = (uint8_t)v74 > v75 ? v74 : (uint32_t)v75;
        v76 = a2->f0x49_8;
        v77 = self->f0xef_8;
        a2->f0x49_8 = v76 > v77 ? (uint32_t)v76 : (uint32_t)v77;
        v78 = a2->f0x4a_8;
        v79 = self->f0xf0_32;
        a2->f0x4a_8 = v78 < (uint8_t)v79 ? (uint32_t)v78 : v79;
        v80 = a2->f0x4b_8;
        v81 = self->f0xf1_8;
        v82 = v80 < v81 ? (uint32_t)v80 : (uint32_t)v81;
        a2->f0x4b_8 = v82;
        v83 = self->f0x9c_32;
        if ((v42 >> 19) & 1) {
            v84 = ((uint64_t)v82 & 0xffffffffffff0000) | 71;
        } else {
            v84 = a2->f0x22_16;
        }
        v85 = ((uint16_t)v83 != 71) + (((uint16_t)v8 != 71) + (uint32_t)((uint16_t)v84 != 71));
        if (v85 != 0) {
            v86 = (((uint16_t)v83 == 71 ? 0 : v83) & 0xffff) + (((uint16_t)v8 == 71 ? 0 : v8) & 0xffff) + (((uint16_t)v84 == 71 ? 0 : v84) & 0xffff);
            if (v85 != 1) {
                v87 = v86 / v85;
            } else {
                v87 = v86;
            }
            v88 = f32_to_i32_trunc((float)v87 + 0.5f);
        } else {
            v88 = ((uint64_t)v55 & 0xffffffffffff0000) | 71;
        }
        a2->f0x22_16 = v88;
        v89 = self->f0x9a_16;
        if ((v42 >> 20) & 1) {
            v90 = (v88 & 0xffffffffffff0000) | 71;
        } else {
            v90 = a2->f0x26_16;
        }
        v91 = local_94;
        v92 = (v89 != 71) + (((uint16_t)v91 != 71) + (uint32_t)((uint16_t)v90 != 71));
        if (v92 == 0) {
            v93 = 71;
            v94 = ((char *)((void *)a2)) + 38;
            v95 = (struct s_144ddc3d0_1 *)local_90;
        } else {
            v96 = (v89 == 71 ? 0 : (uint32_t)v89) + (((uint16_t)v91 == 71 ? 0 : v91) & 0xffff) + (((uint16_t)v90 == 71 ? 0 : v90) & 0xffff);
            if (v92 != 1) {
                v97 = v96 / v92;
            } else {
                v97 = v96;
            }
            v93 = f32_to_i32_trunc((float)v97 + 0.5f);
            v94 = ((char *)((void *)a2)) + 38;
            v95 = (struct s_144ddc3d0_1 *)local_90;
        }
    } else {
        v98 = v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a2->f0x3e_32)), v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)v68, self->f0xe6_16, 16, 16))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        a2->f0x3e_32 = v_shuffle16x8(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7);
        a2->f0x42_16 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x42_16, (float)(int32_t)(uint32_t)self->f0xe8_16 * 0.01f, 0.5f));
        v99 = a2->f0x48_32;
        v100 = self->f0xee_8;
        a2->f0x48_8 = (uint8_t)v99 > v100 ? v99 : (uint32_t)v100;
        v101 = a2->f0x49_8;
        v102 = self->f0xef_8;
        a2->f0x49_8 = v101 > v102 ? (uint32_t)v101 : (uint32_t)v102;
        v103 = a2->f0x4a_8;
        v104 = self->f0xf0_32;
        a2->f0x4a_8 = v103 < (uint8_t)v104 ? (uint32_t)v103 : v104;
        v105 = a2->f0x4b_8;
        v106 = self->f0xf1_8;
        a2->f0x4b_8 = v105 < v106 ? (uint32_t)v105 : (uint32_t)v106;
        v107 = a2->f0x22_16;
        v108 = self->f0x9c_32;
        v109 = ((uint16_t)v108 != 71) + (((uint16_t)v8 != 71) + (uint32_t)(v107 != 71));
        if (v109 != 0) {
            v110 = (uint16_t)((uint16_t)v108 == 71 ? 0 : v108) + ((uint16_t)((uint16_t)v8 == 71 ? 0 : v8) + (v107 == 71 ? 0 : (uint32_t)v107));
            if (v109 != 1) {
                v111 = v110 / v109;
            } else {
                v111 = v110;
            }
            v112 = f32_to_i32_trunc((float)v111 + 0.5f);
        } else {
            v112 = 71;
        }
        a2->f0x22_16 = v112;
        v113 = local_94;
        v114 = a2->f0x26_16;
        v115 = self->f0x9a_16;
        v116 = v115 != 71;
        v117 = v116 + (((uint16_t)v113 != 71) + (uint32_t)(v114 != 71));
        if (v117 != 0) {
            v95 = (struct s_144ddc3d0_1 *)local_90;
            v118 = (v116 ? (uint32_t)v115 : 0) + ((uint16_t)((uint16_t)v113 == 71 ? 0 : v113) + (v114 == 71 ? 0 : (uint32_t)v114));
            if (v117 != 1) {
                v119 = v118 / v117;
            } else {
                v119 = v118;
            }
            v93 = f32_to_i32_trunc((float)v119 + 0.5f);
            v94 = ((char *)((void *)a2)) + 38;
        } else {
            v93 = 71;
            v94 = ((char *)((void *)a2)) + 38;
            v95 = (struct s_144ddc3d0_1 *)local_90;
        }
    }
    *(uint16_u *)v94 = v93;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v120 = self->f0xf3_32;
    } else {
        v120 = v42;
    }
    v121 = v120 >> 23;
    *(uint16_u *)local_84 = self->f0xa6_16;
    *(uint32_u *)&local_84[2] = self->f0xa2_32;
    *(uint16_u *)local_7e = self->f0xac_16;
    *(uint32_u *)&local_7e[2] = self->f0xa8_32;
    sub_144ddc3d0(a2, ((struct s_144ddc3d0_1 *)(local_78)), 0, ((struct s_1407f0320_2 *)(local_84)), (uint32_t)((v121 & 1) + ((uint64_t)((v120 >> 21) & 3) << 1)));
    sub_144ddc3d0(a2, v95, 1, ((struct s_1407f0320_2 *)(local_7e)), (v121 & 4) | ((v121 & 2) | ((v120 >> 26) & 1)));
L_b20:
    v122 = (uint64_t)self->vt->vf28;
    if (v122 != (uint64_t)sub_144e89130) {
        if (v122 != (uint64_t)class_1465f9850__vf28) {
            ((fn_t)v122)(self, a2);
        } else {
            class_1465f9850__vf28((struct class_1465f9850 *)self, ((struct s_144dddf20_1 *)(a2)));
        }
    }
    v123 = self->f0x38_32 & 0xc0000;
    if (v123 == 0x40000) {
        a2->f0x0_32 = 0xc2c80000;
        a2->f0x38_32 = 0xc2c80000;
        v124 = 0xc2c80000;
    } else {
        v124 = v123;
    }
    return v124;
}

int32_t sub_144ddc2b0(int16_t a1, uint8_t a2, uint64_t a3, uint32_t a4)
{
    float v1;
    int32_t v2;

    if ((a2 & 4) != 0) {
        a3 = 0;
    }
    v1 = (float)(int32_t)(f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(int32_t)(a1 + (uint32_t)a3)))) + a4);
    v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0(v1)));
    return v2;
}

float sub_144ddc2f0(uint128_t a1)
{
    uint128_t v1, v2, v3, v4;

    v1 = fmodf(a1, 360.0f);
    v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) + 360.0f), 0, 32), v1);
    v3 = v_select32x4(insert128(0x43340000, (uint32_t)-(int32_t)(180.0f < as_f32((uint32_t)v2)), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) + -360.0f), 0, 32), v2);
    if (as_f32((uint32_t)v3) > 90.0f) {
        v4 = 0x43340000;
    } else {
        if (!(-90.0f > as_f32((uint32_t)v3))) {
            return as_f32((uint32_t)v3);
        }
        v4 = 0xc3340000;
    }
    return as_f32((uint32_t)insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3)), 0, 32));
}

int32_t sub_144ddc370(int16_t a1, uint8_t a2, uint64_t a3, int32_t a4)
{
    uint32_t v1, v2;

    if ((a2 & 4) != 0) {
        a3 = 0xffffffff;
    }
    if (a1 != -1) {
        v1 = a1;
    } else {
        v1 = 0;
    }
    v2 = (uint32_t)a3 == -1 ? (uint32_t)a1 : v1 + (uint32_t)a3;
    return (int32_t)(v2 == -1 ? (uint32_t)a4 : (a4 != -1 ? a4 : 0) + v2) % 360;
}

void sub_144ddc3d0(void *a1, struct s_144ddc3d0_1 *a2, uint32_t a3, struct s_144ddc3d0_3 *a4, uint32_t a5)
{
    uint32_t v1, v6, v12, v13, v18, v22, v23, v28, v30, v31, v32, v33, v34, v41, v42, v43, v44, v46;
    uint16_t v2, v10, v11, v14, v17, v20, v24, v25, v26, v29, v39, v40, v45, v47, v48;
    uint128_t v3;
    float v4;
    uint64_t v5, v7, v35;
    void *v8, *v9, *v19, *v38;
    int32_t v15, v16, v27, v36, v37, v49;
    bool v21;

    v1 = a5;
    if (a2->f0xc_16 >= 0x5dc0 && a4->f0x2_16 >= 0x5dc0) {
        return;
    }
    v2 = a4->f0x0_16;
    v3 = sub_144ddc6f0(a2->f0x4_32);
    v4 = as_f32((uint32_t)v3) * 100.0f;
    if (0.0f > v4) {
        v5 = __clobbered_rax;
    } else {
        v6 = v1 & 7;
        if (v6 == 0) {
            v7 = a3;
            v8 = ((char *)(a1)) + (v7 << 1);
            v9 = ((char *)(v8)) + 24;
            v10 = *(uint16_u *)v9;
            v11 = f32_to_i32_trunc(v4 + 0.5f);
            v12 = (v2 != 71) + (uint32_t)(v10 != 71) + (v11 != 71);
            v13 = (v2 == 71 ? 0 : (uint32_t)v2) + (v10 == 71 ? 0 : (uint32_t)v10) + (v11 == 71 ? 0 : (uint32_t)v11);
            if (v12 != 1) {
                if (v12 == 0) {
                    v14 = 71;
                } else {
                    v15 = v13 / v12;
                    v14 = f32_to_i32_trunc((float)v15 + 0.5f);
                }
            } else {
                v16 = v13;
                v14 = f32_to_i32_trunc((float)v16 + 0.5f);
            }
            *(uint16_u *)v9 = v14;
            v17 = a4->f0x2_16;
            v18 = a2->f0xc_32;
            v19 = ((char *)(v8)) + 20;
            v20 = *(uint16_u *)v19;
            v21 = v20 < 0x5dc0;
            v22 = ((uint16_t)v18 < 0x5dc0) + (uint32_t)(v17 < 0x5dc0) + v21;
            v23 = (v21 ? (uint32_t)v20 : 0) + ((uint16_t)((uint16_t)v18 > 0x5dbf ? 0 : v18) + (v17 > 0x5dbf ? 0 : (uint32_t)v17));
            if (v22 == 1) {
                v24 = v23;
            } else if (v22 == 0) {
                v24 = 0x5dc0;
            } else {
                v24 = v23 / v22;
            }
            *(uint16_u *)v19 = v24;
            v25 = a4->f0x4_16;
            v26 = a2->f0xc_16;
            if (v26 < 0x5dc0) {
                v27 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc700(v26, a2->f0x8_32)));
                v28 = v25 <= (uint16_t)v27 ? (uint32_t)v27 : (uint32_t)v25;
            } else {
                v28 = v25;
            }
            v29 = *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28);
            v28 = (uint16_t)v28 <= v29 ? (uint32_t)v29 : v28;
            *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28) = v28;
            return;
        }
        v5 = v6;
    }
    v7 = a3;
    if (((uint8_t)v1 & 1) != 0) {
        v30 = (__clobbered_rdx & 0xffffffffffff0000) | 71;
    } else {
        v30 = *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 24);
    }
    v31 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(v4 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0xbf000000bf000000, 0xbf000000bf000000))) + v4) & 0xffff;
    v32 = v31 == 71 ? 0 : v31;
    v33 = (v2 != 71) + (uint32_t)((uint16_t)v30 != 71) + (v31 != 71);
    v34 = (v2 == 71 ? 0 : (uint32_t)v2) + (((uint16_t)v30 == 71 ? 0 : v30) & 0xffff) + v32;
    if (v33 != 1) {
        if (v33 == 0) {
            v35 = (v5 & 0xffffffffffff0000) | 71;
        } else {
            v36 = v34 / v33;
            v35 = f32_to_i32_trunc((float)v36 + 0.5f);
        }
    } else {
        v37 = v34;
        v35 = f32_to_i32_trunc((float)v37 + 0.5f);
    }
    v38 = ((char *)(a1)) + (v7 << 1);
    *(uint16_u *)(((char *)(v38)) + 24) = v35;
    v39 = a4->f0x2_16;
    v40 = a2->f0xc_16;
    if (((uint8_t)v1 & 2) != 0) {
        v41 = (v35 & 0xffffffffffff0000) | 0x5dc0;
    } else {
        v41 = *(uint16_u *)(((char *)(v38)) + 20);
    }
    v42 = (v40 < 0x5dc0) + (uint32_t)(v39 < 0x5dc0) + ((uint16_t)v41 < 0x5dc0);
    v43 = (((uint16_t)v41 > 0x5dbf ? 0 : v41) & 0xffff) + ((v40 > 0x5dbf ? 0 : (uint32_t)v40) + (v39 > 0x5dbf ? 0 : (uint32_t)v39));
    if (v42 == 1) {
        v44 = v43;
        v45 = v44;
    } else if (v42 == 0) {
        v45 = 0x5dc0;
    } else {
        v46 = v43 / v42;
        v45 = v46;
    }
    *(uint16_u *)(((char *)(v38)) + 20) = v45;
    v47 = a4->f0x4_16;
    v48 = a2->f0xc_16;
    if (v48 < 0x5dc0) {
        v49 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc700(v48, a2->f0x8_32)));
        v28 = v47 <= (uint16_t)v49 ? (uint32_t)v49 : (uint32_t)v47;
    } else {
        v28 = v47;
    }
    if (((uint8_t)v1 & 4) == 0) {
        v29 = *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28);
        v28 = (uint16_t)v28 <= v29 ? (uint32_t)v29 : v28;
        *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28) = v28;
        return;
    }
    *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28) = v28;
    return;
}

uint128_t sub_144ddc6f0(uint128_t a1)
{
    return sub_144ddc710(a1);
}

float sub_144ddc700(int32_t a1, float a2)
{
    return (float)a1 / a2;
}

uint128_t sub_144ddc710(float a1)
{
    float v1, v2, v3, v5;
    uint128_t v4;

    v1 = f32_fma(a1, 0.020833334f, 0.5f);
    v2 = v1 * 12.0f;
    if (v1 > 1.0f || 0.0f > v1) {
        v3 = as_f32((uint32_t)v_select32x4(insert128(0x3caaaaab, (uint32_t)-(int32_t)!(v1 < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), insert128(0x3caaaaab, as_u32(v2 + -9.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000)), u128(0xc1100000c1100000, 0xc1100000c1100000)));
        v4 = exp2f(v3 * 0.1660964f);
        v5 = v3 + 99.0f;
    } else {
        v4 = exp2f(f32_fma(v1, 1.9931569f, -1.4948677f));
        v5 = v2 + 90.0f;
    }
    return (uint128_t)(uint32_t)-(int32_t)(0.0f <= v5) & v4;
}

__regs_t sub_144ddc7d0(struct s_144ddc7d0_0 *a1, struct s_144ddc7d0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v13, v46, v47, v49, v50, v51, v54, v55, v57, v58, v59, v68, v70, v72, v74, v75, v90;
    uint32_t v2, v3, v16, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    bool v4;
    uint64_t v5, v7, v8, v26, v60, v65, v73, v88;
    void *v6, *v9, *v10, *v11;
    uint128_t v12, v21, v22, v25, v28, v42, v43, v45, v48, v53, v56, v69, v71, v86, v87, v89, v91, v93;
    v256_t v14, v15, v17, v18, v20, v23, v24;
    int32_t v19, v29, v30, v31, v62, v63, v76, v77, v78, v79, v81, v83, v85;
    uint8_t v27, v80, v82, v92, v94, v95;
    uint16_t v44, v52, v61, v64, v66, v67, v84;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2->f0x0_f32;
    v2 = a1->f0xc_32;
    v3 = (uint32_t)a1->f0x38_64 & 0x3000000;
    v4 = v3 == 0x1000000;
    v5 = (rbx & 0xffffffffffffff00) | (uint8_t)v4;
    if (v2 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((char *)(v9)) + 16;
            if (*(uint8_t *)v10 != 0) goto continue_b17;
            v11 = *(ptr_u *)(((char *)(v9)) + 8);
            local_f0 = v7;
            v12 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v11, a3, a4);
            if (as_f32((uint32_t)v12) > 24000.0f) {
                v13 = 24000.0f;
            } else {
                v13 = as_f32((uint32_t)v12);
            }
            v14 = *(v256_t *)&g_14617d3c0;
            v15 = *(v256_t *)&g_14617d3e0;
            v16 = *(uint32_u *)v9;
            if (0.0f > as_f32((uint32_t)v12)) {
                v13 = 0.0f;
            }
            v17 = zext256_32((uint32_t)v12);
            v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
            a3 = f32_to_i64_trunc(v13);
            v19 = f32_to_i32_trunc(as_f32((uint32_t)v12));
            v20 = v_shuffle32x8(v18, v15, 8, 9, 10, 11, 4, 5, 6, 15);
            __unknown("unlifted vpermps",   v_shuffle32x4(trunc128_256(v18), u128(0xc2f8000000000000, 0x42c8000000000000), 0, 5, 6, 7),   trunc128_256(v14),   0,   extract128_256(v14, 128),   &v21,   &v22);
            v23 = concat256_128(v21, v22);
            v24 = v_fcmp_uge32x8(v20, v23);
            v25 = extract128_256(v_fcmp_olt32x8(v20, v23), 128);
            a4 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
            v26 = v_truncsats16to8x8(v_shuffle16x8(a4, v_shuffle16x8(v25, v25, 0, 1, 2, 3, 6, 6, 6, 6), 0, 1, 2, 3, 4, 5, 6, 15));
            if ((uint8_t)movemask8x16(((uint128_t)v26 << 64) | v26) != 255 || (uint32_t)a3 > 0x5dbf || v19 == -1 || !(as_f32((uint32_t)v12) > 0.0f)) {
                if (v16 > 39) {
                    v27 = 0;
                } else {
                    switch ((uint64_t)v16) {
                    case 0:
                        v28 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -124.0f), 0, 32), u128(0xc2f80000c2f80000, 0xc2f80000c2f80000), insert128(0x42f80000, as_u32(f32_min_x86(124.0f, as_f32((uint32_t)v12))), 0, 32));
                        if (v4) {
                            a1->f0x88_f32 = as_f32((uint32_t)v28) + a1->f0x88_f32;
                        }
                        a2->f0x0_f32 = as_f32((uint32_t)v28) + a2->f0x0_f32;
                        goto L_b25;
                    case 1:
                        v29 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        if (v4) {
                            a1->f0x8e_16 = a1->f0x8e_16 + (uint16_t)v29;
                        }
                        v30 = v29 + (int16_t)a2->f0x30_16;
                        v31 = v30 < 2400 ? v30 : 2400;
                        a2->f0x30_16 = v31 > -2400 ? v31 : -2400;
                        goto L_b25;
                    case 2:
                        if (v4) {
                            v32 = a1->f0xb0_32;
                            a1->f0xb0_16 = (uint16_t)v32 == 0xffff ? (uint32_t)v19 : (v19 != -1 ? v19 : 0) + v32;
                        }
                        v33 = a2->f0x2c_32;
                        a2->f0x2c_16 = (uint16_t)v33 == 0xffff ? (uint32_t)v19 : (v19 != -1 ? v19 : 0) + v33;
                        goto L_b25;
                    case 3: case 4: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 23: case 24: case 25: case 26: case 27: case 33: case 36: case 38:
                        v27 = 0;
                        break;
                    case 5:
                        if (v4) {
                            v34 = a1->f0x94_16;
                            v35 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)v12))), 0, 32))));
                            a1->f0x94_16 = v34 < v35 ? v34 : v35;
                            a4 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                        }
                        v36 = a2->f0x20_16;
                        v37 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)v12))), 0, 32))));
                        a2->f0x20_16 = v36 < v37 ? v36 : v37;
                        goto L_b25;
                    case 6:
                        if (v4) {
                            v38 = a1->f0x96_16;
                            v39 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f) & as_u32(f32_min_x86(23900.0f, as_f32((uint32_t)v12)))));
                            a1->f0x96_16 = v38 > v39 ? v38 : v39;
                        }
                        v40 = a2->f0x24_16;
                        v41 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f) & as_u32(f32_min_x86(23900.0f, as_f32((uint32_t)v12)))));
                        a2->f0x24_16 = v40 > v41 ? v40 : v41;
                        goto L_b25;
                    case 8:
                        if (!(as_f32((uint32_t)v12) > 0.0f)) {
                            v12 = 0x3f800000;
                        }
                        __unknown("unlifted vcvtph2ps",   a2->f0x32_16,   &v42);
                        __unknown("unlifted vcvtps2ph",   insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v42)), 0, 32),   &v43);
                        a2->f0x32_16 = v43;
                        v27 = 0;
                        break;
                    case 15:
                        v44 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v12))), 0, 32))));
                        if (v3 != 0x1000000) {
                            if (v44 == 71) {
                                v27 = 0;
                                break;
                            }
                            v45 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v44 * 0.01f), 0, 32);
                        } else {
                            if (v44 == 71) {
                                v27 = 1;
                                break;
                            }
                            v46 = 0.01f * (float)(int32_t)(uint32_t)v44;
                            v45 = insert128(0x3c23d70a, as_u32(v46), 0, 32);
                            v47 = 0.01f * (float)(int32_t)(uint32_t)a1->f0x9c_16;
                            if (v47 != 0.71f) {
                                if (v46 != 0.71f) {
                                    v48 = insert128(0x3c23d70a, as_u32((v47 + v46) * 0.5f), 0, 32);
                                } else {
                                    v48 = insert128(0x3c23d70a, as_u32(v47), 0, 32);
                                }
                            } else {
                                v48 = v45;
                            }
                            v49 = as_f32((uint32_t)v48) * 100.0f;
                            a1->f0x9c_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v49);
                        }
                        v50 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
                        if (v50 != 0.71f) {
                            if (f32_lessgreater(as_f32((uint32_t)v45), 0.71f) || f32_unordered(as_f32((uint32_t)v45), 0.71f)) {
                                v45 = insert128(__clobbered_xmm5, as_u32((v50 + as_f32((uint32_t)v45)) * 0.5f), 0, 32);
                            } else {
                                v45 = insert128(__clobbered_xmm5, as_u32(v50), 0, 32);
                            }
                        }
                        v51 = as_f32((uint32_t)v45) * 100.0f;
                        a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v51);
                        goto L_b25;
                    case 16:
                        v52 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v12))), 0, 32))));
                        if (v3 != 0x1000000) {
                            if (v52 == 71) {
                                v27 = 0;
                                break;
                            }
                            v53 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v52 * 0.01f), 0, 32);
                        } else {
                            if (v52 == 71) {
                                v27 = 1;
                                break;
                            }
                            v54 = 0.01f * (float)(int32_t)(uint32_t)v52;
                            v53 = insert128(0x3c23d70a, as_u32(v54), 0, 32);
                            v55 = 0.01f * (float)(int32_t)(uint32_t)a1->f0x9a_16;
                            if (v55 != 0.71f) {
                                if (v54 != 0.71f) {
                                    v56 = insert128(0x3c23d70a, as_u32((v55 + v54) * 0.5f), 0, 32);
                                } else {
                                    v56 = insert128(0x3c23d70a, as_u32(v55), 0, 32);
                                }
                            } else {
                                v56 = v53;
                            }
                            v57 = as_f32((uint32_t)v56) * 100.0f;
                            a1->f0x9a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v57);
                        }
                        v58 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
                        if (v58 != 0.71f) {
                            if (f32_lessgreater(as_f32((uint32_t)v53), 0.71f) || f32_unordered(as_f32((uint32_t)v53), 0.71f)) {
                                v53 = insert128(__clobbered_xmm5, as_u32((v58 + as_f32((uint32_t)v53)) * 0.5f), 0, 32);
                            } else {
                                v53 = insert128(__clobbered_xmm5, as_u32(v58), 0, 32);
                            }
                        }
                        v59 = as_f32((uint32_t)v53) * 100.0f;
                        a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v59);
                        goto L_b25;
                    case 17: case 20:
                        if ((uint32_t)a3 > 0x5dbf) {
                            v27 = 0;
                        } else {
                            v60 = (uint64_t)a2 + ((uint64_t)(v16 != 17) << 1) + 20;
                            v61 = *(uint16_u *)v60;
                            if (v61 < 0x5dc0) {
                                v62 = (uint32_t)a3 + v61;
                                *(uint16_u *)v60 = f32_to_i32_trunc((float)v62 * 0.5f);
                                a3 = (uint32_t)v62;
                                v27 = 0;
                            } else {
                                *(uint16_u *)v60 = a3;
                                v27 = 0;
                            }
                        }
                        break;
                    case 18: case 21:
                        v63 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x461c4000, as_u32(f32_min_x86(10000.0f, as_f32((uint32_t)v12))), 0, 32))));
                        if (v3 == 0x1000000) {
                            if ((uint16_t)v63 > 1) {
                                v64 = a1->f0xaa_16;
                                a1->f0xaa_16 = v64 <= (uint16_t)v63 ? (uint32_t)v63 : (uint32_t)v64;
                                goto L_144ddcdfa;
                            }
                        }
                        if ((uint16_t)v63 < 2) {
                            v27 = v5;
                            a3 = (uint32_t)v63;
                            break;
                        }
                    L_144ddcdfa:
                        v65 = (uint64_t)a2 + ((uint64_t)(v16 != 18) << 1) + 28;
                        v66 = *(uint16_u *)v65;
                        *(uint16_u *)v65 = v66 <= (uint16_t)v63 ? (uint32_t)v63 : (uint32_t)v66;
                        v27 = v5;
                        a3 = (uint32_t)v63;
                        break;
                    case 19: case 22:
                        v67 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.07f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v12)) * 100.0f), 0, 32))));
                        if (v4) {
                            if (v67 == 71) {
                                v27 = 1;
                                a3 = v67;
                                break;
                            }
                            v68 = 0.01f * (float)(int32_t)(uint32_t)v67;
                            v69 = insert128(0x3c23d70a, as_u32(v68), 0, 32);
                            v70 = 0.01f * (float)(int32_t)(uint32_t)a1->f0xac_16;
                            if (v70 != 0.71f) {
                                if (v68 != 0.71f) {
                                    v71 = insert128(0x3c23d70a, as_u32((v70 + v68) * 0.5f), 0, 32);
                                } else {
                                    v71 = insert128(0x3c23d70a, as_u32(v70), 0, 32);
                                }
                            } else {
                                v71 = v69;
                            }
                            v72 = as_f32((uint32_t)v71) * 100.0f;
                            a1->f0xac_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v72);
                        } else {
                            if (v67 == 71) {
                                a3 = v67;
                                v27 = 0;
                                break;
                            }
                            v69 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v67 * 0.01f), 0, 32);
                        }
                        v73 = (uint64_t)a2 + ((uint64_t)(v16 != 19) << 1) + 24;
                        v74 = (float)(int32_t)(uint32_t)*(uint16_u *)v73 * 0.01f;
                        if (v74 != 0.71f) {
                            if (f32_lessgreater(as_f32((uint32_t)v69), 0.71f) || f32_unordered(as_f32((uint32_t)v69), 0.71f)) {
                                v69 = insert128(__clobbered_xmm5, as_u32((v74 + as_f32((uint32_t)v69)) * 0.5f), 0, 32);
                            } else {
                                v69 = insert128(__clobbered_xmm5, as_u32(v74), 0, 32);
                            }
                        }
                        v75 = as_f32((uint32_t)v69) * 100.0f;
                        *(uint16_u *)v73 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v75 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v75);
                        a3 = v67;
                        goto L_b25;
                    case 28:
                        v76 = a2->f0x3c_32;
                        v77 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x3c_16 = (uint16_t)v76 > (uint16_t)v77 ? v76 : v77;
                        goto L_b20;
                    case 29:
                        v78 = a2->f0x44_32;
                        v79 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x44_8 = (uint8_t)v78 > (uint8_t)v79 ? v78 : v79;
                        goto L_b20;
                    case 30:
                        v80 = a2->f0x45_8;
                        v81 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x45_8 = v80 > (uint8_t)v81 ? (uint32_t)v80 : (uint32_t)v81;
                        goto L_b20;
                    case 31:
                        v82 = a2->f0x46_8;
                        v83 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x46_8 = v82 > (uint8_t)v83 ? (uint32_t)v82 : (uint32_t)v83;
                        goto L_b20;
                    case 32:
                        v84 = a2->f0x36_16;
                        v85 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x36_16 = v84 < (uint16_t)v85 ? (uint32_t)v84 : (uint32_t)v85;
                        goto L_b20;
                    case 34:
                        if (v4) {
                            a1->f0xae_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(v19 + (int16_t)a1->f0xae_16))));
                            a3 = __clobbered_r8;
                            a4 = __clobbered_xmm3;
                        }
                        a2->f0x2a_16 = a2->f0x2a_16 + (uint16_t)v19;
                        goto L_b25;
                    case 35:
                        a2->f0x38_f32 = as_f32((uint32_t)v12) + a2->f0x38_f32;
                        goto L_b20;
                    case 37:
                        a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, as_f32((uint32_t)v12));
                        goto L_b20;
                    case 39:
                        if (!(as_f32((uint32_t)v12) > 0.0f)) {
                            v12 = 0x3f800000;
                        }
                        __unknown("unlifted vcvtph2ps",   a2->f0x34_32,   &v86);
                        __unknown("unlifted vcvtps2ph",   insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v86)), 0, 32),   &v87);
                        a2->f0x34_16 = v87;
                        v27 = 0;
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                if (v16 <= 39) {
                    v88 = *(int32_u *)(g_146767654 + ((uint64_t)v16 << 2)) + (uint64_t)g_146767654;
                    __indirect_jump(v88,   v16,   0,   a2,   v5,   a2,   a1,   v3,   a3,   v88,   g_146767654,   v8,   (uint32_t)v19,   v6,   g_146767654);
                }
                v27 = 0;
            }
        L_b16:
            *(uint8_t *)v10 = v27;
            goto continue_b17;
        L_b20:
            v27 = 0;
            goto L_b16;
        L_b25:
            v27 = v5;
            goto L_b16;
        continue_b17:
            v8 = v8 + 24;
        } while (v7 != v8);
        v89 = a2->f0x0_32;
    } else {
        v89 = (uint128_t)as_u32(v1);
    }
    v90 = as_f32((uint32_t)v89) - v1;
    v91 = exp2f(v90 * 0.1660964f);
    v92 = a1->f0xfa_8;
    v93 = v_fcmp_ugt32x4(0, insert128(v89, as_u32(v90 + 99.0f), 0, 32)) | v_fcmp_ole32x4(v91, 0x3727c5ac);
    if (((uint8_t)v93 & 1) != 0) {
        v94 = 128;
    } else {
        v94 = 0;
    }
    v95 = (v92 & 0x7f) | v94;
    a1->f0xfa_8 = v95;
    return __regs(  v95,   v93);
}

float sub_144ddd7c0(struct s_144ddd7c0_0 *a1, struct s_140017a60_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    float v5, v6;

    v1 = a1->f0x98_16;
    v2 = *(uint64_u *)a1->f0x0_64;
    if (v2 != (uint64_t)class_1465f9120__vf0) {
        if (v2 != (uint64_t)class_1465f7e20__vf0) {
            v3 = ((fn_t)v2)(a1, a2, class_1465f7e20__vf0);
        } else {
            v3 = class_1465f7e20__vf0((struct class_1465f7e20 *)a1, a2);
        }
    } else {
        v3 = class_1465f9120__vf0((struct class_1465f9120 *)a1, a2);
    }
    __unknown("unlifted vcvtph2ps",   v1,   &v4);
    if (!(as_f32((uint32_t)v4) + 99.0f >= 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)v4) * 0.1660964f)));
    }
    if (!(v5 > 0.0f)) {
        v6 = 1.0f;
    } else {
        v6 = 1.0f / v5;
    }
    return as_f32((uint32_t)v3) * v6;
}

float class_1465f9120__vf0(struct class_1465f9120 *self, struct s_140017a60_1 *a2)
{
    uint64_t v1, v7;
    uint32_t v2;
    uint16_t v3;
    void *v4, *v5, *v6;
    uint128_t v8;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint16_u *)(((char *)((void *)self)) + (v1 << 1) + 180);
        if (v3 == 0xffff) goto continue_b2;
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) goto continue_b2;
        v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v5 == NULL) goto continue_b2;
        v6 = ((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88;
        v7 = *(uint64_u *)*(uint64_u *)v6;
        if (v7 != (uint64_t)class_1465f9120__vf0) {
            if (v7 != (uint64_t)class_1465f7e20__vf0) {
                v8 = ((fn_t)v7)(v6);
            } else {
                v8 = class_1465f7e20__vf0((struct class_1465f7e20 *)v6, a2);
            }
        } else {
            v8 = class_1465f9120__vf0((struct class_1465f9120 *)v6, a2);
        }
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v8)));
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 16);
    return as_f32(v2);
}

float class_1465f7e20__vf0(struct class_1465f7e20 *self, struct s_140017a60_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    float v3, v5;
    uint128_t v4;
    uint8_t local_28[15];

    if (a2 != NULL) {
        if ((uint8_t)sub_140017a60(self, a2) == 0) {
            return 0.0f;
        }
    }
    v1 = self->f0x21c_16;
    if (v1 == 0xffff) {
        return 0.0f;
    }
    v2 = sub_144dcc4b0(v1, local_28);
    if ((uint8_t)v2 == 0 || (*(uint8_t *)&local_28[14] & 8) == 0) {
        return 0.0f;
    }
    v3 = (float)(int32_t)(uint32_t)*(uint16_u *)&local_28[8] * 1.5259022e-5f;
    __unknown("unlifted vcvtph2ps",   self->f0x98_32,   &v4);
    if (!(as_f32((uint32_t)v4) + 99.0f >= 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)v4) * 0.1660964f)));
    }
    return v3 * v5;
}

int32_t class_1465f9850::vf14(uint64_t a2, void *a3)
{
    uint64_t rbx;
    uint16_t v1, v18, v28;
    void *v2, *v3, *v19, *v20, *v21, *v29;
    uint8_t v4, v12, v14;
    struct class_1465f9850 *v5;
    uint32_t v6, v7, v15, v16, v17, v23, v24, v32;
    int32_t v8, v9, v10, v25;
    struct s_144ddd9d0_34 *v11;
    uint64_t v13, v22;
    v256_t v26, v27, v30, v31;
    uint8_t local_190[44];
    uint8_t local_164[80];
    uint8_t local_114[21];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = 0;
                v5 = ((struct class_1465f9850 *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88));
                goto L_b4;
            }
        }
    }
    if (this->f0x250_8 != 1) {
        return 0;
    }
    v4 = 1;
    v5 = NULL;
L_b4:
    if ((int8_t)this->f0xfa_8 >= 0 && (this->f0x38_32 & 0xc0000) != 0x40000) {
        this->f0x24c_32 = a2;
    }
    v6 = (uint32_t)a2 - this->f0x24c_32;
    if (v4 != 0) {
        if (this->f0x251_8 != 1 || this->f0x250_8 != 1) {
            return 0;
        }
        if (v6 >= 250) {
            v7 = this->f0x248_32;
            if (v7 == -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            v8 = this->f0x58_32;
            return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v8 > -1 ? (uint32_t)a2 - v8 : 0) < v7);
        }
        v9 = this->f0x1d8_32;
        *(uint32_u *)&local_190[40] = v9;
        if (v9 != 0) {
            memcpy(local_190, ((char *)((void *)this)) + 432, (int64_t)v9 << 2);
        }
        v10 = this->f0x1f4_32;
        *(uint32_u *)&local_164[24] = v10;
        if (v10 != 0) {
            memcpy(local_164, ((char *)((void *)this)) + 476, (int64_t)v10 << 2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_164[28] = this->f0x1f8_64;
            if (v11->f0x8_8 != 0) {
                *(uint64_u *)&local_164[36] = this->f0x200_64;
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_164[36] = this->f0x200_64;
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_164[28] = this->f0x1f8_64;
            *(uint64_u *)&local_164[36] = this->f0x200_64;
        }
        *(uint8_t *)&local_164[44] = this->f0x208_8;
        *(v256_u *)&local_164[48] = *(v256_u *)(((char *)((void *)this)) + 524);
        sub_14520fcb0(local_114, ((char *)((void *)this)) + 556);
        *(uint128_u *)&local_114[2] = *(uint128_u *)(((char *)((void *)this)) + 558);
        *(uint32_u *)&local_114[17] = this->f0x23d_32;
        v13 = sub_1450061f0(*(uint64_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff)), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), ((struct s_1411a4eb0_3 *)(local_190)), 0);
        sub_144ed3190(this, 0, ((void *)(v13)));
        sub_144de1380(local_114);
        v5 = this;
        a2 = (uint32_t)a2;
        v7 = this->f0x248_32;
        if (v7 == -1) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v8 = this->f0x58_32;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v8 > -1 ? (uint32_t)a2 - v8 : 0) < v7);
    }
    if (this->f0x250_8 != 0) {
        v14 = v6 > 249;
    } else {
        v14 = 0;
    }
    if (v14 != 0) {
        this->f0x251_8 = 1;
        *(uint8_t *)local_190 = 0;
        v15 = (uint32_t)v5->vt->vf6__purecall(v5, local_190);
        this->f0x248_32 = v15;
        if (*(uint8_t *)local_190 == 0) {
            if (v15 == -1) {
                v16 = 0x4e20;
                this->f0x248_32 = v16;
            }
        } else {
            v17 = 0xffffffff;
            this->f0x248_32 = v17;
        }
        v18 = this->f0xb4_16;
        if (v18 == 0xffff) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v19 = *(ptr_u *)&g_14ab73aa0;
        if (v19 == NULL) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v20 = *(ptr_u *)(((char *)(v19)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v20 == NULL) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v21 = ((char *)(v20)) + v18 * *(uint32_u *)&g_14ab73a88;
        v22 = *(uint64_u *)(*(uint64_u *)v21 + 80);
        if (v22 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v21, 1);
        } else if (v22 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v21, 1);
        } else {
            ((fn_t)v22)(v21, 1);
        }
        sub_144ed3190(this, 0, 0);
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    if (this->f0x251_8 == 1) {
        if ((v5->f0xfe_8 & 3) != 2) {
            v23 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
            v24 = (rbx & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
            if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v5)), sub_145181e40(this->f0x7c_16), v24, 0, v23) == 1) {
                v25 = this->f0x58_32;
                sub_144ead240(v5, insert128(0x3f50624dd2f1a9fc, as_u64(f64_fma((double)(int64_t)(uint64_t)(v25 < 0 ? 0 : (uint32_t)a2 - v25), 0.001, this->f0x30_f64)), 0, 64));
                v5->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v26 = *(v256_u *)a3;
                v27 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_98 = v26;
                *(v256_u *)&local_98[52] = v27;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v5)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_98)));
                v28 = this->f0xb4_16;
                if (v28 == 0xffff) {
                    v5 = NULL;
                } else {
                    v29 = *(ptr_u *)&g_14ab73aa0;
                    if (v29 != NULL) {
                        v5 = (struct class_1465f9850 *)(v28 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v29)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                        this->f0x251_8 = 0;
                        goto L_b46;
                    }
                    v5 = NULL;
                }
                this->f0x251_8 = 0;
            }
        }
    L_b46:
        a2 = (uint32_t)a2;
    }
    if ((v5->f0xfe_8 & 3) != 2) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | this->f0x250_8;
    }
    v30 = *(v256_u *)a3;
    v31 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_f8[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_f8[32] = v31;
    *(v256_u *)local_f8 = v30;
    v32 = (uint32_t)sub_144ddab50(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_f8)));
    return v32;
}

void class_1465f9850__vf28(struct class_1465f9850 *self, struct s_144dddf20_1 *a2)
{
    struct s_144dddf20_32 *v1, *v20, *v29, *v45, *v56;
    uint16_t v2, v5, v8, v11, v12, v14, v17, v22, v35, v40, v46, v47, v48, v49, v50, v57, v58, v59, v60,
        v61, v62;
    uint128_t v3, v4, v6, v7, v9, v10, v30, v38, v43, v54, v65;
    uint32_t v13, v15, v16, v21, v24, v31, v51;
    uint8_t v18, v19, v23, v25, v26, v27, v28, v32, v33, v34;
    float v36, v37, v39, v41, v42, v44, v52, v53, v55, v63, v64, v66;

    v1 = (struct s_144dddf20_32 *)self->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    a2->f0x0_f32 = f32_fma(0.01f, (float)(int32_t)(int16_t)v1->f0x9_16, a2->f0x0_f32);
    v2 = v1->f0x21_16;
    __unknown("unlifted vcvtph2ps",   a2->f0x32_16,   &v3);
    __unknown("unlifted vcvtps2ph",   insert128(v3, as_u32(as_f32((uint32_t)v3) * (0.01f * (float)(int32_t)(uint32_t)v2)), 0, 32),   &v4);
    a2->f0x32_16 = v4;
    v5 = v1->f0x55_16;
    __unknown("unlifted vcvtph2ps",   a2->f0x34_32,   &v6);
    __unknown("unlifted vcvtps2ph",   insert128(v6, as_u32(as_f32((uint32_t)v6) * (0.01f * (float)(int32_t)(uint32_t)v5)), 0, 32),   &v7);
    a2->f0x34_16 = v7;
    v8 = v1->f0x32_16;
    __unknown("unlifted vcvtph2ps",   a2->f0x28_32,   &v9);
    __unknown("unlifted vcvtps2ph",   insert128(v9, as_u32(as_f32((uint32_t)v9) * (0.01f * (float)(int32_t)(uint32_t)v8)), 0, 32),   &v10);
    a2->f0x28_16 = v10;
    a2->f0x30_16 = a2->f0x30_16 + v1->f0x30_16;
    v11 = v1->f0x3a_16;
    v12 = a2->f0x2c_16;
    if (v11 != 0xffff) {
        v13 = v11;
    } else {
        v13 = 0;
    }
    a2->f0x2c_16 = v12 != 0xffff ? v13 + v12 : (uint32_t)v11;
    a2->f0x2a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)((int16_t)a2->f0x2a_16 + (int32_t)(int16_t)v1->f0x53_16))));
    v14 = v1->f0xb_16;
    v15 = a2->f0x20_32;
    v16 = a2->f0x24_32;
    a2->f0x20_16 = (uint16_t)v15 < v14 ? v15 : (uint32_t)v14;
    v17 = v1->f0xd_16;
    a2->f0x24_16 = (uint16_t)v16 > v17 ? v16 : (uint32_t)v17;
    v18 = v1->f0x29_8;
    v19 = a2->f0x47_8;
    a2->f0x47_8 = v19 > v18 ? (uint32_t)v19 : (uint32_t)v18;
    v20 = (struct s_144dddf20_32 *)self->f0x100_64;
    v21 = a2->f0x3c_32;
    v22 = v20->f0x2b_16;
    a2->f0x3c_16 = (uint16_t)v21 > v22 ? v21 : (uint32_t)v22;
    v23 = v20->f0x2d_8;
    v24 = a2->f0x44_32;
    a2->f0x44_8 = (uint8_t)v24 > v23 ? v24 : (uint32_t)v23;
    v25 = a2->f0x45_8;
    v26 = *(uint8_t *)(self->f0x100_64 + 46);
    a2->f0x45_8 = v25 > v26 ? (uint32_t)v25 : (uint32_t)v26;
    v27 = a2->f0x46_8;
    v28 = *(uint8_t *)(self->f0x100_64 + 47);
    a2->f0x46_8 = v27 > v28 ? (uint32_t)v27 : (uint32_t)v28;
    v29 = (struct s_144dddf20_32 *)self->f0x100_64;
    a2->f0x36_16 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v29->f0x2a_8, (float)(int32_t)(uint32_t)a2->f0x36_16 * 0.01f, 0.5f));
    v30 = v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v29->f0x23_32)), v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a2->f0x3e_32)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    a2->f0x3e_32 = v_shuffle16x8(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7);
    a2->f0x42_16 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v29->f0x27_16, (float)(int32_t)(uint32_t)a2->f0x42_16 * 0.01f, 0.5f));
    v31 = a2->f0x48_32;
    v32 = v29->f0xf_8;
    a2->f0x48_8 = (uint8_t)v31 > v32 ? v31 : (uint32_t)v32;
    v33 = a2->f0x49_8;
    v34 = v29->f0x12_8;
    a2->f0x49_8 = v33 > v34 ? (uint32_t)v33 : (uint32_t)v34;
    v35 = v29->f0x10_16;
    if (v35 != 71) {
        v36 = (float)(int32_t)(uint32_t)v35 * 0.01f;
        v37 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
        if (v37 != 0.71f) {
            if (v36 != 0.71f) {
                v38 = insert128(__clobbered_xmm4, as_u32((v37 + v36) * 0.5f), 0, 32);
            } else {
                v38 = insert128(__clobbered_xmm4, as_u32(v37), 0, 32);
            }
        } else {
            v38 = insert128(__clobbered_xmm4, as_u32(v36), 0, 32);
        }
        v39 = as_f32((uint32_t)v38) * 100.0f;
        a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v39);
    }
    v40 = v29->f0x13_16;
    if (v40 != 71) {
        v41 = (float)(int32_t)(uint32_t)v40 * 0.01f;
        v42 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
        if (v42 != 0.71f) {
            if (v41 != 0.71f) {
                v43 = insert128(__clobbered_xmm4, as_u32((v42 + v41) * 0.5f), 0, 32);
            } else {
                v43 = insert128(__clobbered_xmm4, as_u32(v42), 0, 32);
            }
        } else {
            v43 = insert128(__clobbered_xmm4, as_u32(v41), 0, 32);
        }
        v44 = as_f32((uint32_t)v43) * 100.0f;
        a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v44);
    }
    v45 = (struct s_144dddf20_32 *)self->f0x100_64;
    v46 = v45->f0x15_16;
    v47 = v45->f0x17_16;
    v48 = v45->f0x19_16;
    if (v46 < 0x5dc0) {
        v49 = a2->f0x14_16;
        if (v49 > 0x5dbf) {
            v50 = v46;
        } else {
            v50 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)(v49 + v46) * 0.5f);
        }
        a2->f0x14_16 = v50;
    }
    if (v47 > 1) {
        v51 = a2->f0x1c_32;
        a2->f0x1c_16 = (uint16_t)v51 <= v47 ? (uint32_t)v47 : v51;
    }
    if (v48 != 71) {
        v52 = (float)(int32_t)(uint32_t)v48 * 0.01f;
        v53 = (float)(int32_t)(uint32_t)a2->f0x18_16 * 0.01f;
        if (v53 != 0.71f) {
            if (v52 != 0.71f) {
                v54 = insert128(__clobbered_xmm4, as_u32((v53 + v52) * 0.5f), 0, 32);
            } else {
                v54 = insert128(__clobbered_xmm4, as_u32(v53), 0, 32);
            }
        } else {
            v54 = insert128(__clobbered_xmm4, as_u32(v52), 0, 32);
        }
        v55 = as_f32((uint32_t)v54) * 100.0f;
        a2->f0x18_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v55);
    }
    v56 = (struct s_144dddf20_32 *)self->f0x100_64;
    v57 = v56->f0x1b_16;
    v58 = v56->f0x1d_16;
    v59 = v56->f0x1f_16;
    if (v57 < 0x5dc0) {
        v60 = a2->f0x16_16;
        if (v60 > 0x5dbf) {
            v61 = v57;
        } else {
            v61 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)(v60 + v57) * 0.5f);
        }
        a2->f0x16_16 = v61;
    }
    if (v58 > 1) {
        v62 = a2->f0x1e_16;
        a2->f0x1e_16 = v62 <= v58 ? (uint32_t)v58 : (uint32_t)v62;
    }
    if (v59 != 71) {
        v63 = (float)(int32_t)(uint32_t)v59 * 0.01f;
        v64 = (float)(int32_t)(uint32_t)a2->f0x1a_16 * 0.01f;
        if (v64 != 0.71f) {
            if (v63 != 0.71f) {
                v65 = insert128(__clobbered_xmm4, as_u32((v64 + v63) * 0.5f), 0, 32);
            } else {
                v65 = insert128(__clobbered_xmm4, as_u32(v64), 0, 32);
            }
        } else {
            v65 = insert128(__clobbered_xmm4, as_u32(v63), 0, 32);
        }
        v66 = as_f32((uint32_t)v65) * 100.0f;
        a2->f0x1a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v66);
    }
    if ((v29->f0x1_32 & 3) == 1) {
        a2->f0x50_8 = 1;
    }
    a2->f0x38_f32 = f32_fma((float)(int32_t)(int16_t)v29->f0x41_16, 0.01f, a2->f0x38_f32);
    return;
}

__regs_t sub_144dde4f0(struct s_144dde4f0_0 *a1)
{
    uint128_t xmm0;
    uint16_t v1;
    float v2;
    int32_t v3;
    uint64_t v4;
    uint8_t v5;

    v1 = a1->f0xa0_16;
    if (v1 != 0) {
        v2 = f32_max_x86(0.0f, (float)(int32_t)(uint32_t)v1 - *(float_u *)(g_14aa31a70 + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)));
        v3 = f32_to_i32_trunc(v2);
        a1->f0xa0_16 = v3;
        if ((a1->f0xfe_8 & 3) == 2) {
            if ((uint16_t)v3 != 0) {
                v4 = (uint32_t)v3;
                xmm0 = (uint128_t)as_u32(v2);
                return __regs(  v4,   xmm0);
            }
            return __tailcall(sub_1451e15a0(a1));
        }
        v4 = (uint32_t)v3;
        xmm0 = (uint128_t)as_u32(v2);
    } else {
        v5 = a1->f0xfe_8 & 3;
        if (v5 == 2) {
            return __tailcall(sub_1451e15a0(a1));
        }
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    }
    a1->f0xf7_8 = a1->f0xf7_8 | 0x10;
    return __regs(  v4,   xmm0);
}

void *sub_144dde560(struct s_144dde560_0 *a1)
{
    uint16_t v1, v2, v5;
    struct s_144dde560_32 *v3;
    void *v4;
    uint64_t v6;
    uint8_t local_58[53];

    v1 = a1->f0x80_16;
    if ((v1 != 0xffff && v1 != 0) || a1->f0x82_16 != 0xffff) {
        return (void *)a1;
    }
    if ((uint8_t)sub_144de0f90(a1) != 0) {
        return (void *)a1;
    }
    v2 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint16_t)sub_145006370(a1) << 1) + 180);
    if (v2 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_144dde560_32 *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
    }
    v3->f0xe0_16 = a1->f0xe0_16;
    *(v256_u *)&local_58[21] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_144dde810(a1, ((struct s_144dde810_1 *)(local_58)));
    sub_144de1e00(((struct s_144de1e00_0 *)(v3)), ((struct s_144de1e00_1 *)(local_58)));
    v5 = a1->f0xd4_16;
    if (v5 != 0xffff) {
        v3->f0xd4_16 = v5;
        a1->f0xd4_16 = 0xffff;
    }
    sub_144de1ab0(((struct class_1465f9850 *)(a1->f0xe0_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8))), a1, v3);
    a1->f0xf8_8 = a1->f0xf8_8 | 0x40;
    v6 = *(uint64_u *)(a1->f0x0_64 + 80);
    if (v6 == (uint64_t)class_1465f9010__deleting_dtor) {
        class_1465f9010__deleting_dtor((struct class_1465f9010 *)a1, 1);
        return (void *)v3;
    }
    ((fn_t)v6)(a1, 1);
    return (void *)v3;
}

struct class_1465f9850 *class_1465f9850__deleting_dtor(struct class_1465f9850 *self, uint32_t a2)
{
    ((struct class_1465f9850 *)(self))->dtor();
    if (a2 != 0) {
        sub_144dde700(self, self->f0x7e_8);
    }
    return self;
}

void sub_144dde700(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;
    void *v6, *v7, *v8;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_14ab73a88;
    v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a2 * 0x8ad0;
    sub_144dde7c0(&local_2c, a2);
    v3 = ((uint64_t)a1 - *(uint64_u *)(v2 + 0x8ab8)) / v1;
    v4 = (int32_t)v3;
    v5 = v2 + ((uint64_t)(v3 >> 5) << 2) + 0x6000;
    *(uint32_u *)v5 = *(uint32_u *)v5 & rol32(0xfffffffe, (uint8_t)v3 & 0x1f);
    v6 = (void *)(v2 + (v4 << 2));
    *(uint32_u *)(((char *)(v6)) + 0x6208) = 0;
    *(uint32_u *)(((char *)(v6)) + 0x7608) = 0;
    v7 = (void *)(v2 + 0x8aac);
    *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
    v8 = (void *)(v2 + 0x8ac8);
    *(uint16_u *)(v2 + (v4 << 1) + 0x5600) = *(uint16_u *)v8;
    *(uint16_u *)v8 = v3;
    sub_144dde7b0(local_2c);
    return;
}

void sub_144dde7b0(uint32_t a1)
{
    if (a1 != -1) {
        sub_1400175a0(a1); return;
    }
    sub_1425a2540(); return;
}

void *sub_144dde7c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    sub_1400175c0(a2);
    return a1;
}

struct class_1465f9010 *class_1465f9010__deleting_dtor(struct class_1465f9010 *self, uint32_t a2)
{
    ((struct class_1465f9010 *)(self))->dtor();
    if (a2 != 0) {
        sub_144dde700(self, self->f0x7e_8);
    }
    return self;
}

int8_t sub_144dde810(struct s_144dde810_0 *a1, struct s_144dde810_1 *a2)
{
    uint128_t v1;
    uint8_t v2;

    a2->f0x0_32 = a1->f0x88_32;
    a2->f0x8_32 = (int16_t)a1->f0x8e_16;
    a2->f0xc_64 = v_sext16to32x4((uint64_t)a1->f0xae_32);
    a2->f0x14_32 = a1->f0x80_16;
    a2->f0x4_32 = a1->f0x5c_32;
    a2->f0x18_64 = v_zext16to32x4((uint64_t)a1->f0x94_32);
    v1 = a1->f0x9a_32;
    a2->f0x30_32 = v_shuffle16x8(v1, v1, 1, 0, 2, 3, 4, 5, 6, 7);
    a2->f0x20_32 = a1->f0xa2_16;
    a2->f0x28_16 = a1->f0xa4_16;
    a2->f0x2c_16 = a1->f0xa6_16;
    a2->f0x24_32 = a1->f0xa8_16;
    a2->f0x2a_16 = a1->f0xaa_16;
    a2->f0x2e_16 = a1->f0xac_16;
    v2 = (a1->f0xfa_8 >> 6) & 1;
    a2->f0x34_8 = v2;
    return v2;
}

int32_t class_1465f9c10::vf14(uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint128_t v1, v10;
    uint64_t v2, v6, v12, v16, v17, v25, v27, v30, v39, v46;
    uint16_t v3, v23, v36, v42;
    void *v4, *v5, *v13, *v22, *v37, *v43, *v44, *v45;
    struct s_144dde8c0_33 *v7;
    float v8, v9, v15;
    uint32_t v11, v19, v31, v32, v49;
    struct s_144dde8c0_34 *v14;
    uint8_t v18, v28, v29, v38, v40;
    int32_t v20, v24, v26, v33;
    struct s_144dde8c0_35 *v21;
    v256_t v34, v35, v47, v48;
    bool v41;
    uint8_t local_1f8[72];
    uint8_t local_1b0[124];
    uint8_t local_134[21];
    uint8_t local_118[84];
    uint8_t local_b8[84];

    v1 = *(uint32_u *)(g_14aa31a70 + (((uint32_t)this->f0x7f_8 & 0x1f) << 5));
    v2 = this->f0x38_64 & 0xc000000000;
    v3 = this->f0xb4_16;
    if (v3 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                v6 = 0;
                v7 = ((struct class_1465f7e20 *)(((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88));
                goto L_b4;
            }
        }
    }
    if (this->f0x259_8 == 0) {
        v6 = (rbp & 0xffffffffffffff00) | 1;
        if (v2 == 0x4000000000 || this->f0x25b_8 == 0) {
            v7 = NULL;
            goto L_b8;
        }
        v7 = NULL;
        goto L_b5;
    }
    v6 = (rbp & 0xffffffffffffff00) | 1;
    v7 = NULL;
L_b4:
    if (v2 != 0x4000000000) {
    L_b5:
        v8 = *(float_u *)a3;
        *(uint128_u *)&local_1f8[32] = 0;
        sub_144ddef30(this, v1, a3, 0, *(uint64_u *)&local_1f8[32], __unset(stack_30), 0, 0);
        v9 = *(float_u *)a3 - v8;
        v10 = exp2f(v9 * 0.1660964f);
        if (v9 + 99.0f >= 0.0f) {
            if (!(1e-5f >= as_f32((uint32_t)v10))) {
                this->f0x250_32 = a2;
            }
        }
    }
L_b8:
    v11 = a2 - this->f0x250_32;
    if (this->f0x25c_8 == 1) {
        if (this->f0x258_8 != 0) {
            *(uint64_u *)&local_1f8[64] = 0;
            v12 = 0;
            do {
                v13 = (void *)(this->f0x100_64 + v12);
                v14 = ((struct s_140105560_49 *)(*(ptr_u *)(((char *)(v13)) + 8)));
                v15 = as_f32((uint32_t)VCALL(v13, 1)(v13));
                if (v15 >= v14->f0x4_f32) {
                    if (v14->f0x8_f32 > v15) goto L_b9;
                }
                v16 = this->f0x258_8;
                v17 = *(uint64_u *)&local_1f8[64] + 1;
                *(uint64_u *)&local_1f8[64] = v17;
                v12 = v12 + 104;
            } while (v17 < v16);
        }
        if ((uint8_t)v6 == 0) {
            sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
            return 0;
        }
        return 0;
    }
L_b9:
    v18 = this->f0x259_8;
    if ((uint8_t)v6 != 0) {
        if (v18 == 0 || this->f0x25a_8 != 1) {
            return (v6 & 0xffffffffffffff00) | this->f0x25b_8;
        }
        if (v11 >= 250) {
            v19 = this->f0x248_32;
            if (v19 == -1) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v20 = this->f0x58_32;
            return (v6 & 0xffffffffffffff00) | (uint8_t)((v20 > -1 ? a2 - v20 : 0) < v19);
        }
        v21 = (struct s_144dde8c0_35 *)this->f0x108_64;
        v22 = (void *)this->f0x18_64;
        v23 = this->f0xfc_16;
        v24 = v21->f0x28_32;
        *(uint32_u *)&local_1b0[40] = v24;
        if (v24 != 0) {
            v25 = 0;
            do {
                *(uint32_u *)(local_1f8 + v25 + 72) = *(uint32_u *)(((char *)((void *)v21)) + v25);
                v25 = v25 + 4;
            } while ((uint64_t)((int64_t)v24 << 2) != v25);
        }
        v26 = v21->f0x44_32;
        *(uint32_u *)&local_1b0[68] = v26;
        if (v26 != 0) {
            v27 = 0;
            do {
                *(uint32_u *)(local_1f8 + v27 + 116) = *(uint32_u *)(((char *)((void *)v21)) + v27 + 44);
                v27 = v27 + 4;
            } while ((uint64_t)((int64_t)v26 << 2) != v27);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_1b0[72] = v21->f0x48_64;
            if (v28 != 0) {
                *(uint64_u *)&local_1b0[80] = v21->f0x50_64;
            } else {
                sub_1455db994();
                v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_1b0[80] = v21->f0x50_64;
                if (v29 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_1b0[72] = v21->f0x48_64;
            *(uint64_u *)&local_1b0[80] = v21->f0x50_64;
        }
        *(uint8_t *)&local_1b0[88] = v21->f0x58_8;
        *(v256_u *)&local_1b0[92] = *(v256_u *)(((char *)((void *)v21)) + 92);
        sub_14520fcb0(local_134, ((char *)((void *)v21)) + 124);
        *(uint128_u *)&local_134[2] = *(uint128_u *)(((char *)((void *)v21)) + 126);
        *(uint32_u *)&local_134[17] = v21->f0x8d_32;
        v30 = sub_14528e070((uint8_t)*(uint32_u *)(((char *)(v22)) + ((uint32_t)v23 & 0x1ff)), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_1b0, 0);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v30)));
        sub_144de1380(local_134);
        v19 = this->f0x248_32;
        if (v19 == -1) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v20 = this->f0x58_32;
        return (v6 & 0xffffffffffffff00) | (uint8_t)((v20 > -1 ? a2 - v20 : 0) < v19);
    }
    if (v18 != 0) {
        if ((v7->f0xfe_8 & 3) != 2) {
            v31 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
            v32 = (v6 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
            if ((uint32_t)sub_144de14c0(v7, sub_145181e40(this->f0x7c_16), v32, 0, v31) == 1) {
                v33 = this->f0x58_32;
                sub_144ead240(v7, insert128(__clobbered_xmm3, as_u64(f64_fma(0.001, (double)(int64_t)(uint64_t)(v33 < 0 ? 0 : a2 - v33), this->f0x30_f64) + f64_max_x86(0.0, (double)(int32_t)this->f0x24c_32 * 0.001)), 0, 64));
                v7->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v34 = *(v256_u *)a3;
                v35 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_b8 = v34;
                *(v256_u *)&local_b8[52] = v35;
                sub_144f1e2c0(v7, a2, ((struct s_144ddab50_2 *)(local_b8)));
                v36 = this->f0xb4_16;
                if (v36 == 0xffff) {
                    v7 = NULL;
                    this->f0x259_8 = 0;
                } else {
                    v37 = *(ptr_u *)&g_14ab73aa0;
                    if (v37 == NULL) {
                        v7 = NULL;
                        this->f0x259_8 = 0;
                    } else {
                        v7 = (struct s_144dde8c0_33 *)(v36 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v37)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                        this->f0x259_8 = 0;
                    }
                }
            }
        }
    }
    v38 = this->f0x25a_8;
    if ((v7->f0xfe_8 & 3) != 2) {
        return (uint32_t)v38;
    }
    if ((v38 & (v11 > 249)) == 1) {
        *(uint8_t *)local_1b0 = 0;
        v39 = VCALL(v7, 6)(v7, local_1b0);
        v40 = *(uint8_t *)local_1b0;
        v41 = (uint32_t)v39 == -1;
        if ((v41 & (v40 ^ 1)) == 0) {
            this->f0x248_32 = v40 != 0 ? 0xffffffff : (uint32_t)v39;
            this->f0x259_8 = 1;
            v42 = this->f0xb4_16;
            if (v42 == 0xffff) {
                return 1;
            }
            v43 = *(ptr_u *)&g_14ab73aa0;
            if (v43 == NULL) {
                return 1;
            }
            v44 = *(ptr_u *)(((char *)(v43)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v44 == NULL) {
                return 1;
            }
            v45 = ((char *)(v44)) + v42 * *(uint32_u *)&g_14ab73a88;
            v46 = *(uint64_u *)(*(uint64_u *)v45 + 80);
            if (v46 == (uint64_t)class_1465f7e20__deleting_dtor) {
                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v45, 1);
            } else if (v46 == (uint64_t)class_1465f9850__deleting_dtor) {
                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v45, 1);
            } else {
                ((fn_t)v46)(v45, 1, v41);
            }
            sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
            return 1;
        }
    }
    v47 = *(v256_u *)a3;
    v48 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_118[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_118[32] = v48;
    *(v256_u *)local_118 = v47;
    v49 = (uint32_t)sub_144ddab50(v7, a2, ((struct s_144ddab50_2 *)(local_118)));
    return v49;
}

void sub_144ddef30(struct class_1465f9c10 *a1, uint128_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t xmm3;
    uint64_t v1, v2, v3, v4, v12, v16, v19, v20, v22;
    uint8_t v5, v10, v13;
    void *v6, *v8, *v9, *v11, *v14;
    struct s_144ddf450_2 *v7;
    struct s_144ddf260_0 *v15;
    struct s_144ddef30_36 *v17;
    uint32_t v18;
    uint128_t v21;
    uint8_t local_158[84];
    uint8_t local_104[36];
    uint8_t local_e0[80];
    uint8_t local_90[56];

    *(uint32_u *)&local_e0[40] = 0;
    *(uint64_u *)&local_e0[48] = 0;
    *(uint32_u *)&local_e0[56] = 0;
    *(uint64_u *)&local_104[20] = a4;
    *(ptr_u *)&local_104[12] = a3;
    *(uint128_u *)&local_e0[64] = 0;
    sub_144ddf390(((struct s_140088f00_0 *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64)), ((struct s_144ddf390_1 *)(local_e0)));
    if (a1->f0x258_8 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144ddf670(((struct class_1465fa500 *)(a1->f0x100_64 + v1)), a2, __noarg, xmm3);
            v2 = v2 + 1;
            v1 = v1 + 104;
            xmm3 = __clobbered_xmm3;
        } while (v2 < a1->f0x258_8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_104 = 0;
    }
    if (a1->f0x258_8 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a1->f0x100_64;
        v7 = ((struct s_14006aff0_33 *)(*(ptr_u *)(local_158 + (v3 << 3) + 120)));
        v8 = ((char *)(v6)) + v3 * 104;
        *(ptr_u *)&local_104[28] = v7;
        sub_144ddf450(((struct s_144ddf450_0 *)(v8)), a1, v7);
        v9 = ((char *)(v8)) + 92;
        v10 = *(uint8_t *)v9;
        *(uint64_u *)&local_104[4] = v4;
        if ((v10 & 0x1f) == 0) goto continue_b20;
        v11 = ((char *)(v6)) + v4;
        v12 = 0;
        v13 = v10;
        do {
            v14 = ((char *)(v8)) + 8;
            if (*(uint8_t *)(*(uint64_u *)v14 + 12) != 0 && (*(uint8_t *)(((char *)(v11)) + v12 + 88) & 4) == 0) goto continue_b19;
            v15 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_104[28]));
            *(uint32_u *)&local_90[32] = 0;
            *(uint128_u *)&local_90[40] = 0;
            sub_144ddf260(v15, ((struct s_144ddf260_1 *)(local_90)));
            if (!((*(uint32_u *)local_104 >> ((uint32_t)v5 & 0x1f)) & 1)) {
                v16 = v12 << 3;
                v17 = ((struct s_144ddef30_36 *)(*(ptr_u *)(local_158 + v16 + 200)));
                if (v17->f0x6_8 == 0) {
                    v18 = v17->f0xa_32;
                    v19 = sub_144ddf220(((struct s_140003c30_33 *)(*(uint64_u *)v14)), (uint32_t)v12);
                    v20 = sub_144ddf350((uint32_t)v19, v18, ((struct s_144ddf350_2 *)(*(uint64_u *)&local_e0[48])), *(uint32_u *)&local_e0[56]);
                    if ((uint32_t)v20 != 5) {
                        ((__regs_t (*)(FD_ANYARGS))sub_144de1770)(a1, (uint32_t)v19, (uint32_t)v20, v18, local_104, local_e0,   &v21);
                    } else {
                        v21 = *(uint32_u *)(((char *)(v11)) + (v12 << 2) + 56);
                    }
                    if ((*(uint8_t *)(((char *)(v11)) + v12 + 88) & 0x10) != 0) {
                        v22 = 0;
                    } else {
                        v22 = *(uint64_u *)(((char *)(v11)) + v16 + 24);
                    }
                    ((struct class_1465f9120 *)(a1))->sub_144ddfe30(((struct s_144ddfe30_1 *)(*(uint64_u *)&local_104[12])), (uint32_t)v19, v21, v22, a8, a5, a7, *(uint64_u *)&local_104[20], a6);
                }
            }
            v13 = *(uint8_t *)v9;
            v5 = v5 + 1;
        continue_b19:
            v12 = v12 + 1;
        } while (v12 < (v13 & 0x1f));
    continue_b20:
        v3 = v3 + 1;
        v4 = *(uint64_u *)&local_104[4] + 104;
    } while (v3 < a1->f0x258_8);
    return;
}

int8_t sub_144ddf220(struct s_144ddf260_0 *a1, uint32_t a2)
{
    uint8_t local_68[40];
    uint8_t local_40[56];

    *(uint32_u *)&local_40[32] = 0;
    *(uint128_u *)&local_40[40] = 0;
    sub_144ddf260(a1, ((struct s_144ddf260_1 *)(local_40)));
    return *(uint8_t *)(*(uint64_u *)(local_68 + ((uint64_t)a2 << 3) + 40) + 4);
}

void sub_144ddf260(struct s_144ddf260_0 *a1, struct s_144ddf260_1 *a2)
{
    struct s_144ddf300_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_78[48];

    a2->f0x28_64 = 16;
    if (a1->f0x10_8 != 0) {
        v1 = ((struct s_1402f3050_36 *)(((char *)((void *)a1)) + 17));
        v2 = 0;
        for (;;) {
            v3 = a2->f0x20_32;
            a2->f0x20_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_78[32] = 0;
            sub_144ddf300(v1, ((struct s_140198950_1 *)(local_78)));
            v1 = ((struct s_1402f3050_36 *)(((char *)((void *)v1)) + *(uint64_u *)&local_78[40]));
            v4 = v2 + 1;
            if (v4 >= a1->f0x10_8) {
                a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = ((struct s_1402f3050_36 *)(((char *)((void *)a1)) + 17));
    a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_144ddf300(struct s_144ddf300_0 *a1, struct s_144ddf300_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint8_t v2, v4;
    uint32_t v7;

    a2->f0x20_64 = 22;
    v1 = ((char *)((void *)a1)) + 23;
    v2 = a1->f0x16_8;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 23;
    }
    v4 = *(uint8_t *)v3;
    v5 = ((char *)(v3)) + 1;
    if (v4 == 0) {
        v6 = v5;
    } else {
        v6 = ((char *)(v3)) + ((uint64_t)v4 << 2) + 1;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v7 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v7;
    a2->f0x28_64 = (uint64_t)v6 - (uint64_t)a1;
    return;
}

int32_t sub_144ddf350(uint32_t a1, uint32_t a2, struct s_144ddf350_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a4 == 0) {
        return 5;
    }
    v1 = a4;
    v2 = (v1 << 1) + (v1 << 2);
    for (; a3->f0x0_8 != a1 || a3->f0x1_32 != a2; a3 = ((struct s_144ddf350_2 *)((uint64_t)a3 + 6)), v2 = v2 - 6) {
        if (v2 == 6) {
            return 5;
        }
    }
    return a3->f0x5_8;
}

void sub_144ddf390(struct s_144ddf390_0 *a1, struct s_144ddf390_1 *a2)
{
    struct s_144ddf390_32 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t v5;
    void *v6;
    uint8_t local_80[56];

    a2->f0x40_64 = 4;
    if (a1->f0x4_8 == 0) {
        v1 = ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 5));
    } else {
        v1 = ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 5));
        v2 = 0;
        do {
            v3 = a2->f0x28_32;
            a2->f0x28_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint32_u *)&local_80[32] = 0;
            *(uint128_u *)&local_80[40] = 0;
            sub_144ddf260(((struct s_140003c30_33 *)(v1)), ((struct s_144ddf260_1 *)(local_80)));
            v1 = ((struct s_1400032a0_0 *)(((char *)((void *)v1)) + *(uint64_u *)&local_80[48]));
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < a1->f0x4_8);
    }
    v5 = v1->f0x0_8;
    v6 = ((char *)((void *)v1)) + 1;
    a2->f0x30_64 = (uint64_t)v6;
    a2->f0x38_32 = v5;
    a2->f0x48_64 = (v5 == 0 ? (uint64_t)v6 : (uint64_t)v1 + (uint64_t)v5 * 6 + 1) - (uint64_t)a1;
    return;
}

void sub_144ddf450(struct s_144ddf450_0 *a1, struct class_1465f9c10 *a2, struct s_144ddf450_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_60[56];

    if ((a1->f0x5c_8 & 0x40) != 0) {
        *(uint32_u *)local_60 = 0;
        a1->f0x10_64 = a2->vt->vf9(a2, a3->f0x0_32, 0, local_60);
        a1->f0x5c_8 = (a1->f0x5c_8 & 0xbf) | ((*(uint32_u *)local_60 == 7) << 6);
    }
    if ((a1->f0x58_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 1) {
            v1 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)local_60 + 10), 1, 0);
            a1->f0x18_64 = v1;
            if (v1 != 0) {
                a1->f0x58_8 = a1->f0x58_8 & 0xef;
            }
        }
    }
    if ((a1->f0x59_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 2) {
            v2 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)&local_60[8] + 10), 1, 0);
            a1->f0x20_64 = v2;
            if (v2 != 0) {
                a1->f0x59_8 = a1->f0x59_8 & 0xef;
            }
        }
    }
    if ((a1->f0x5a_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 3) {
            v3 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)&local_60[16] + 10), 1, 0);
            a1->f0x28_64 = v3;
            if (v3 != 0) {
                a1->f0x5a_8 = a1->f0x5a_8 & 0xef;
            }
        }
    }
    if ((a1->f0x5b_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 4) {
            v4 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)&local_60[24] + 10), 1, 0);
            a1->f0x30_64 = v4;
            if (v4 != 0) {
                a1->f0x5b_8 = a1->f0x5b_8 & 0xef;
            }
        }
    }
    return;
}

void sub_144ddf670(struct s_144ddf670_0 *a1, float a2, uint8_t a3, uint128_t a4)
{
    struct s_144ddf670_32 *v1, *v43, *v85;
    float v2, v3, v12, v13, v29, v31, v37, v52, v54, v70, v73, v79;
    uint8_t v4, v10, v17, v18, v19, v20, v21, v26, v27, v28, v40, v42, v45, v46, v57, v58, v59, v60, v61,
        v65, v67, v68, v69, v71, v82, v84, v87, v88;
    uint128_t v5, v6, v25, v30, v32, v33, v36, v38, v47, v48, v53, v66, v72, v74, v75, v78, v80;
    uint64_t v7, v14, v15, v16, v22, v41, v44, v49, v55, v56, v62, v83, v86;
    int8_t v8, v50;
    int32_t v9, v51;
    void *v11, *v39, *v81;
    struct s_144ddf670_34 *v23;
    bool v24, v64;
    uint32_t v34, v35, v76, v77;
    struct s_144ddf670_33 *v63;
    uint8_t local_128[40];
    uint8_t local_100[56];

    v1 = (struct s_144ddf670_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_f32;
    v3 = v1->f0x8_f32;
    v4 = v1->f0xd_8;
    if (v2 > v3) {
        if (v4 != 0) {
            __unknown("unlifted vcvtph2ps",   v1->f0xe_16,   &v5);
            v6 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v5), v2 - v3, v3));
        } else {
            v7 = *(uint64_u *)(a1->f0x0_64 + 8);
            if (v7 != (uint64_t)class_1465fa500__vf1) {
                v6 = ((fn_t)v7)(a1);
            } else {
                ((void (*)(FD_ANYARGS))class_1465fa500__vf1)((struct class_1465fa500 *)a1, __noarg, a3, a4,   &v6);
            }
            v1 = (struct s_144ddf670_32 *)a1->f0x8_64;
        }
        *(uint32_u *)&local_100[32] = 0;
        *(uint128_u *)&local_100[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(v1)), ((struct s_144ddf260_1 *)(local_100)));
        v8 = a1->f0x5c_8;
        if (v8 < 0) {
            return;
        }
        v9 = *(uint32_u *)&local_100[32];
        if (v9 < 1) {
            v10 = v8;
            v11 = ((char *)((void *)a1)) + 92;
        } else {
            v12 = v2 - v3;
            v13 = v12 * (a2 * 0.001f);
            v14 = 0;
            v15 = __clobbered_rcx;
            for (;;) {
                v16 = (uint64_t)a1 + v14 + 88;
                v17 = *(uint8_t *)v16;
                v15 = (v15 & 0xffffffffffffff00) | v17;
                v18 = v15;
                v19 = v17 & 8;
                if (v19 != 0) {
                    v20 = v19;
                } else {
                    a1->f0x5c_8 = a1->f0x5c_8 & 0xdf;
                    v21 = *(uint8_t *)v16;
                    v20 = v21 & 8;
                    v18 = v21;
                }
                v22 = v14 << 3;
                v23 = ((struct s_144ddf670_33 *)(*(ptr_u *)(local_128 + v22 + 40)));
                v24 = (v17 & 1) != 0;
                if (v24 || v20 == 0) {
                    if (v23->f0x6_8 != 0) {
                        v18 = v18 | 3;
                    } else {
                        *(uint8_t *)v16 = v18 & 0xfd;
                        __unknown("unlifted vcvtph2ps",   v23->f0x8_16,   &v25);
                        v26 = v18 & 0xf9;
                        v27 = v26;
                        if ((!f32_lessgreater(as_f32((uint32_t)v25), 0.0f) & !f32_unordered(as_f32((uint32_t)v25), 0.0f)) == 0) {
                            v28 = v26 | 4;
                            *(uint8_t *)v16 = v28;
                            v27 = v28;
                        } else {
                            *(uint8_t *)v16 = v26;
                            if (*(uint8_t *)(a1->f0x8_64 + 12) != 0) {
                                v18 = v27;
                                goto L_b75;
                            }
                        }
                        if (v23->f0x7_8 != 0) {
                            v29 = f32_fma(v12, as_f32((uint32_t)v25), v3);
                            v30 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v29 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v29)));
                        } else {
                            v30 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v6))));
                        }
                        if (v23->f0x4_8 <= 39 && v23->f0x16_8 != 0) {
                            if (!v24) {
                                v31 = *(float_u *)(((char *)((void *)a1)) + (v14 << 2) + 72);
                                if (!f32_lessgreater(as_f32((uint32_t)v30), v31) && !f32_unordered(as_f32((uint32_t)v30), v31)) goto L_b73;
                                __unknown("unlifted vcvtph2ps",   v23->f0x0_16,   &v32);
                                if (as_f32((uint32_t)v30) - v31 >= 0.0f) {
                                    v33 = (uint128_t)as_u32(v13 / (1e-6f + as_f32((uint32_t)v32)) + v31);
                                    v34 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + as_f32((uint32_t)v32)), 0, 32));
                                    v35 = v_fcmp_olt32x4(v33, v30);
                                } else {
                                    __unknown("unlifted vcvtph2ps",   v23->f0x2_16,   &v36);
                                    if (as_f32((uint32_t)v36) >= 0.0f) {
                                        v37 = as_f32((uint32_t)v36);
                                    } else {
                                        v37 = as_f32((uint32_t)v32);
                                    }
                                    v33 = (uint128_t)as_u32(v31 + v13 / (-1e-6f - v37));
                                    v34 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + v37), 0, 32));
                                    v35 = v_fcmp_olt32x4(v30, v33);
                                }
                                if (((uint8_t)(v34 & v35) & 1) == 0) {
                                    v33 = v30;
                                }
                                v30 = v33;
                            }
                            v38 = sub_144ddfde0(((struct s_144ddfde0_0 *)(v23)), v30, v3, v2);
                            v39 = ((char *)((void *)a1)) + (v14 << 2);
                            *(uint32_u *)(((char *)(v39)) + 56) = v38;
                            *(uint32_u *)(((char *)(v39)) + 72) = v30;
                            v40 = *(uint8_t *)v16;
                            v27 = v40;
                            if ((v40 & 0x10) != 0) {
                                v15 = __clobbered_rcx;
                            } else {
                                v15 = a1->f0x0_64;
                                v41 = *(uint64_u *)(v15 + 16);
                                if (v41 != (uint64_t)sub_144e89130) {
                                    ((fn_t)v41)(a1, v23->f0x4_8, v41, *(uint64_u *)(((char *)((void *)a1)) + v22 + 24));
                                    v27 = *(uint8_t *)v16;
                                    v15 = __clobbered_rcx;
                                }
                            }
                        }
                    L_b73:
                        v18 = v27 & 0xfe;
                    }
                    *(uint8_t *)v16 = v18;
                }
            L_b75:
                v14 = v14 + 1;
                if ((uint32_t)v9 != v14) continue;
                v42 = a1->f0x5c_8;
                v10 = v42;
                if ((v42 & 0x20) == 0) {
                    return;
                }
                v43 = (struct s_144ddf670_32 *)a1->f0x8_64;
                v44 = 0;
                for (;;) {
                    v45 = *(uint8_t *)(((char *)((void *)a1)) + v44 + 88);
                    if ((v45 & 0x10) != 0) {
                        v11 = ((char *)((void *)a1)) + 92;
                        v15 = 0;
                        *(uint8_t *)v11 = (v10 & 0x7f) | (uint8_t)v15;
                        return;
                    }
                    if ((v45 & 2) == 0) {
                        v46 = v43->f0xc_8 != 0;
                        if ((v45 & 1) != 0 && (((v45 & 4) == 0) & v46) == 0) {
                            v11 = ((char *)((void *)a1)) + 92;
                            v15 = 0;
                            *(uint8_t *)v11 = (v10 & 0x7f) | (uint8_t)v15;
                            return;
                        }
                    }
                    v44 = v44 + 1;
                    v15 = (v15 & 0xffffffffffffff00) | 128;
                    if ((uint32_t)v9 == v44) {
                        v11 = ((char *)((void *)a1)) + 92;
                        *(uint8_t *)v11 = (v10 & 0x7f) | (uint8_t)v15;
                        return;
                    }
                }
            }
        }
    } else {
        if (v4 != 0) {
            __unknown("unlifted vcvtph2ps",   v1->f0xe_16,   &v47);
            v48 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v47), v3 - v2, v2));
        } else {
            v49 = *(uint64_u *)(a1->f0x0_64 + 8);
            if (v49 != (uint64_t)class_1465fa500__vf1) {
                v48 = ((fn_t)v49)(a1);
            } else {
                ((void (*)(FD_ANYARGS))class_1465fa500__vf1)((struct class_1465fa500 *)a1, __noarg, a3, a4,   &v48);
            }
            v1 = (struct s_144ddf670_32 *)a1->f0x8_64;
        }
        *(uint32_u *)&local_100[32] = 0;
        *(uint128_u *)&local_100[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(v1)), ((struct s_144ddf260_1 *)(local_100)));
        v50 = a1->f0x5c_8;
        if (v50 < 0) {
            return;
        }
        v51 = *(uint32_u *)&local_100[32];
        if (v51 < 1) {
            v10 = v50;
            v11 = ((char *)((void *)a1)) + 92;
        } else {
            v52 = v3 - v2;
            v53 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v48))));
            v54 = v52 * (a2 * 0.001f);
            v55 = 0;
            for (;;) {
                v56 = (uint64_t)a1 + v55 + 88;
                v57 = *(uint8_t *)v56;
                v58 = v57 & 8;
                if (v58 != 0) {
                    v59 = v58;
                    v60 = v57;
                } else {
                    a1->f0x5c_8 = a1->f0x5c_8 & 0xdf;
                    v61 = *(uint8_t *)v56;
                    v59 = v61 & 8;
                    v60 = v61;
                }
                v62 = v55 << 3;
                v63 = ((struct s_144ddf670_33 *)(*(ptr_u *)(local_128 + v62 + 40)));
                v64 = (v57 & 1) != 0;
                if (v64 || v59 == 0) {
                    if (v63->f0x6_8 != 0) {
                        v65 = v60 | 3;
                        v15 = v57;
                    } else {
                        *(uint8_t *)v56 = v60 & 0xfd;
                        __unknown("unlifted vcvtph2ps",   v63->f0x8_16,   &v66);
                        v67 = v60 & 0xf9;
                        if ((f32_lessgreater(as_f32((uint32_t)v66), 0.0f) | f32_unordered(as_f32((uint32_t)v66), 0.0f)) != 0) {
                            v68 = v67 | 4;
                            *(uint8_t *)v56 = v68;
                            v69 = v68;
                        } else {
                            *(uint8_t *)v56 = v67;
                            if (*(uint8_t *)(a1->f0x8_64 + 12) != 0) {
                                v15 = v57;
                                goto L_b26;
                            }
                            v69 = v67;
                        }
                        v70 = f32_fma(v52, as_f32((uint32_t)v66), v2);
                        v71 = v63->f0x7_8;
                        if ((v70 > v3 || v2 > v70 || v71 != 0) && v71 != 0) {
                            v72 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v70 < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, v70)));
                        } else {
                            v72 = v53;
                        }
                        if (v63->f0x4_8 > 39 || v63->f0x16_8 == 0) {
                            v15 = v57;
                        } else {
                            if (!v64) {
                                v73 = *(float_u *)(((char *)((void *)a1)) + (v55 << 2) + 72);
                                if (!f32_lessgreater(as_f32((uint32_t)v72), v73) && !f32_unordered(as_f32((uint32_t)v72), v73)) {
                                    v15 = v57;
                                    goto L_b24;
                                }
                                __unknown("unlifted vcvtph2ps",   v63->f0x0_16,   &v74);
                                if (as_f32((uint32_t)v72) - v73 >= 0.0f) {
                                    v75 = (uint128_t)as_u32(v54 / (1e-6f + as_f32((uint32_t)v74)) + v73);
                                    v76 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + as_f32((uint32_t)v74)), 0, 32));
                                    v77 = v_fcmp_olt32x4(v75, v72);
                                } else {
                                    __unknown("unlifted vcvtph2ps",   v63->f0x2_16,   &v78);
                                    if (as_f32((uint32_t)v78) >= 0.0f) {
                                        v79 = as_f32((uint32_t)v78);
                                    } else {
                                        v79 = as_f32((uint32_t)v74);
                                    }
                                    v75 = (uint128_t)as_u32(v73 + v54 / (-1e-6f - v79));
                                    v76 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + v79), 0, 32));
                                    v77 = v_fcmp_olt32x4(v72, v75);
                                }
                                if (((uint8_t)(v76 & v77) & 1) == 0) {
                                    v75 = v72;
                                }
                                v72 = v75;
                            }
                            v80 = sub_144ddfde0(((struct s_144ddfde0_0 *)(v63)), v72, v2, v3);
                            v81 = ((char *)((void *)a1)) + (v55 << 2);
                            *(uint32_u *)(((char *)(v81)) + 56) = v80;
                            *(uint32_u *)(((char *)(v81)) + 72) = v72;
                            v82 = *(uint8_t *)v56;
                            if ((v82 & 0x10) != 0) {
                                v69 = v82;
                                v15 = __clobbered_rcx;
                            } else {
                                v15 = a1->f0x0_64;
                                v83 = *(uint64_u *)(v15 + 16);
                                if (v83 == (uint64_t)sub_144e89130) {
                                    v69 = v82;
                                } else {
                                    ((fn_t)v83)(a1, v63->f0x4_8, v83, *(uint64_u *)(((char *)((void *)a1)) + v62 + 24));
                                    v69 = *(uint8_t *)v56;
                                    v15 = __clobbered_rcx;
                                }
                            }
                        }
                    L_b24:
                        v65 = v69 & 0xfe;
                    }
                    *(uint8_t *)v56 = v65;
                } else {
                    v15 = v57;
                }
            L_b26:
                v55 = v55 + 1;
                if ((uint32_t)v51 != v55) continue;
                v84 = a1->f0x5c_8;
                if ((v84 & 0x20) == 0) {
                    return;
                }
                v85 = (struct s_144ddf670_32 *)a1->f0x8_64;
                v86 = 0;
                for (;;) {
                    v87 = *(uint8_t *)(((char *)((void *)a1)) + v86 + 88);
                    if ((v87 & 0x10) != 0) {
                        v10 = v84;
                        v11 = ((char *)((void *)a1)) + 92;
                        v15 = 0;
                        *(uint8_t *)v11 = (v10 & 0x7f) | (uint8_t)v15;
                        return;
                    }
                    if ((v87 & 2) != 0) goto continue_144ddf9ff;
                    v88 = v85->f0xc_8 != 0;
                    if ((v87 & 1) != 0 && (((v87 & 4) == 0) & v88) == 0) {
                        v10 = v84;
                        v11 = ((char *)((void *)a1)) + 92;
                        v15 = 0;
                        *(uint8_t *)v11 = (v10 & 0x7f) | (uint8_t)v15;
                        return;
                    }
                continue_144ddf9ff:
                    v86 = v86 + 1;
                    v15 = (v15 & 0xffffffffffffff00) | 128;
                    if ((uint32_t)v51 == v86) {
                        v10 = v84;
                        v11 = ((char *)((void *)a1)) + 92;
                        *(uint8_t *)v11 = (v10 & 0x7f) | (uint8_t)v15;
                        return;
                    }
                }
            }
        }
    }
    if ((v10 & 0x20) != 0) {
        v15 = (__clobbered_rcx & 0xffffffffffffff00) | 128;
        *(uint8_t *)v11 = (v10 & 0x7f) | (uint8_t)v15;
    }
    return;
}

void class_1465fa500__vf1(struct class_1465fa500 *self, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1;
    struct s_144de2f40_0 *v2;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        a3 = (uint64_t)((uint32_t)self->f0x62_8 & 0x1f) * 0x8ad0;
        v2 = (struct s_144de2f40_0 *)(((uint32_t)self->f0x60_16 & 0x7ff) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v1)) + a3 + 0x8ab8));
    }
    sub_144ddfdc0(v2, ((void *)(self->f0x10_64)), a3, a4); return;
}

uint128_t sub_144ddfdc0(struct s_144de2f40_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    if ((uint64_t)a2 >= 1024) {
        return *(uint32_u *)a2;
    }
    if (a1 == NULL) {
        return 0;
    }
    return ((uint128_t)(sub_144de2f40(a1, ((uint32_t)(a2)), ((void *)(a3)), a4)).reg[0]);
}

float sub_144ddfde0(struct s_144ddfde0_0 *a1, uint128_t a2, float a3, float a4)
{
    uint128_t v1, v2;
    float v3;

    if (a3 != a4) {
        v1 = insert128(a2, as_u32((as_f32((uint32_t)a2) - a3) / (a4 - a3)), 0, 32);
    } else {
        v1 = 0x3f800000;
    }
    v2 = sub_144de0bc0(((struct s_1402f3050_36 *)(a1)), v1);
    v3 = a1->f0xe_f32;
    return f32_fma(a1->f0x12_f32 - v3, as_f32((uint32_t)v2), v3);
}

void class_1465f9120::sub_144ddfe30(struct s_144ddfe30_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t xmm4;
    uint128_t xmm0;
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t v6;
    float v7, v21, v24, v25, v26, v27, v30, v31, v33, v34, v35, v37, v38, v39, v42, v43, v45, v46, v47,
        v49, v51, v58, v65, v68, v70, v71, v72, v73, v75, v76, v78, v82, v86, v87;
    uint128_t v8, v18, v19, v20, v22, v23, v32, v36, v44, v48, v64, v69, v77, v80, v81;
    uint16_t v9, v14, v29, v41, v52, v53, v54, v56, v60, v61, v63, v67, v85, v89, v90;
    int32_t v10, v16, v17, v28, v40, v66, v79, v83, v84, v88;
    uint32_t v11, v13, v15, v59;
    bool v12, v50, v57;
    uint64_t v55, v62, v74;

    v1 = (void *)a7;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = (void *)a10;
    v5 = (void *)a5;
    v6 = a6;
    if (a3 > 39) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v7 = as_f32(((uint32_t)a4 & 0x7fffff) | 0x3f800000);
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + -1e-5f), insert128(xmm0, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)a4 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        if (v6 != 0) {
            this->f0x88_f32 = as_f32((uint32_t)v8) + this->f0x88_f32;
        }
        if (a2 != NULL) {
            a2->f0x0_f32 = as_f32((uint32_t)v8) + a2->f0x0_f32;
        }
        break;
    case 1:
        v9 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(a4))) * 3986.3137f);
        if (v6 != 0) {
            this->f0x8e_16 = this->f0x8e_16 + v9;
        }
        if (a2 != NULL) {
            a2->f0x30_16 = a2->f0x30_16 + v9;
        }
        break;
    case 2:
        v10 = f32_to_i32_trunc(as_f32((uint32_t)sub_144da0150(f32_round_trunc(as_f32((uint32_t)a4) * 360.0f))));
        if (v6 != 0) {
            v11 = this->f0xb0_32;
            this->f0xb0_16 = (uint16_t)v11 == 0xffff ? (uint32_t)v10 : (v10 != -1 ? v10 : 0) + v11;
        }
        v12 = a2 == NULL;
        if (v12 || v10 == -1) {
            if (v12) break;
            v13 = a2->f0x2c_32;
            v14 = (uint16_t)v13 == 0xffff ? (uint32_t)v10 : (v10 != -1 ? v10 : 0) + v13;
        } else {
            v15 = a2->f0x2c_32;
            v14 = ((uint16_t)v15 != 0xffff ? v15 : 0) + v10;
        }
        a2->f0x2c_16 = v14;
        break;
    case 3:
        if (v1 != NULL) {
            v16 = f32_to_i32_trunc(as_f32((uint32_t)a4) * 1000.0f);
            v17 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v17 > v16 ? v17 : v16;
        }
        break;
    case 4:
        if (v2 != NULL) {
            *(uint32_u *)v2 = *(uint32_u *)v2 + f32_to_i32_trunc(as_f32((uint32_t)a4) * 1000.0f);
        }
        break;
    case 5:
        goto L_b22;
    case 6:
        goto L_b13;
    case 7:
        if (v5 != NULL) {
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 8:
        if (a2 != NULL) {
            __unknown("unlifted vcvtph2ps",   a2->f0x32_16,   &v18);
            __unknown("unlifted vcvtps2ph",   insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)a4)), 0, 32),   &v19);
            a2->f0x32_16 = v19;
        }
        break;
    case 9:
        a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        goto L_b22;
    case 10:
        a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        goto L_b13;
    case 11:
        if (v5 != NULL) {
            v20 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
            v21 = as_f32((uint32_t)v20) * 24000.0f;
            v22 = ~insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v21)), 0, 32);
            a4 = insert128(v22, as_u32(f32_round_trunc(as_f32((uint32_t)v22))), 0, 32);
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 12:
        if (v5 != NULL) {
            v23 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
            v24 = as_f32((uint32_t)v23) * 24000.0f;
            v22 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v24)), 0, 32));
            a4 = insert128(v22, as_u32(f32_round_trunc(as_f32((uint32_t)v22))), 0, 32);
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 13:
        if (v5 != NULL) {
            v25 = as_f32(((uint32_t)a4 & 0x7fffff) | 0x3f800000);
            a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + -1e-5f), insert128(xmm0, as_u32(f32_fma(v25, f32_fma(v25, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)a4 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 14:
        if (v5 != NULL) {
            a4 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)(int16_t)f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(a4))) * 3986.3137f)), 0, 32);
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 15:
        v26 = as_f32((uint32_t)a4) * 1000.0f;
        v27 = as_f32((uint32_t)a4) * 10.0f;
        if (v27 > 10.0f || v6 != 0 || 0.07f > v27) {
            v28 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(v27 < 0.07f), 0, 32), v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)!(10.0f < v27), 0, 32), insert128(a4, as_u32(v26), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000)), u128(0x40e0000040e00000, 0x40e0000040e00000))));
            if (v6 == 0) {
                v29 = v28;
            } else {
                v30 = (float)(int32_t)(uint32_t)(uint16_t)v28 * 0.01f;
                v31 = (float)(int32_t)(uint32_t)this->f0x9c_16 * 0.01f;
                if (v31 != 0.71f) {
                    if (v30 != 0.71f) {
                        v32 = insert128(xmm4, as_u32((v31 + v30) * 0.5f), 0, 32);
                    } else {
                        v32 = insert128(xmm4, as_u32(v31), 0, 32);
                    }
                } else {
                    v32 = insert128(xmm4, as_u32(v30), 0, 32);
                }
                v33 = as_f32((uint32_t)v32) * 100.0f;
                this->f0x9c_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v33);
                v29 = v28;
            }
        } else {
            v29 = f32_to_i32_trunc(v26);
        }
        if (a2 == NULL) {
            return;
        }
        v34 = (float)(int32_t)(uint32_t)v29 * 0.01f;
        v35 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
        if (v35 == 0.71f) {
            v36 = insert128(xmm4, as_u32(v34), 0, 32);
            v37 = as_f32((uint32_t)v36) * 100.0f;
            a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v37);
            return;
        }
        if (v34 != 0.71f) {
            v36 = insert128(xmm4, as_u32((v35 + v34) * 0.5f), 0, 32);
        } else {
            v36 = insert128(xmm4, as_u32(v35), 0, 32);
        }
        v37 = as_f32((uint32_t)v36) * 100.0f;
        a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v37);
        break;
    case 16:
        v38 = as_f32((uint32_t)a4) * 1000.0f;
        v39 = as_f32((uint32_t)a4) * 10.0f;
        if (v39 > 10.0f || v6 != 0 || 0.07f > v39) {
            v40 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(v39 < 0.07f), 0, 32), v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)!(10.0f < v39), 0, 32), insert128(a4, as_u32(v38), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000)), u128(0x40e0000040e00000, 0x40e0000040e00000))));
            if (v6 == 0) {
                v41 = v40;
            } else {
                v42 = (float)(int32_t)(uint32_t)(uint16_t)v40 * 0.01f;
                v43 = (float)(int32_t)(uint32_t)this->f0x9a_16 * 0.01f;
                if (v43 != 0.71f) {
                    if (v42 != 0.71f) {
                        v44 = insert128(xmm4, as_u32((v43 + v42) * 0.5f), 0, 32);
                    } else {
                        v44 = insert128(xmm4, as_u32(v43), 0, 32);
                    }
                } else {
                    v44 = insert128(xmm4, as_u32(v42), 0, 32);
                }
                v45 = as_f32((uint32_t)v44) * 100.0f;
                this->f0x9a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v45);
                v41 = v40;
            }
        } else {
            v41 = f32_to_i32_trunc(v38);
        }
        if (a2 == NULL) {
            return;
        }
        v46 = (float)(int32_t)(uint32_t)v41 * 0.01f;
        v47 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
        if (v47 == 0.71f) {
            v48 = insert128(xmm4, as_u32(v46), 0, 32);
            v49 = as_f32((uint32_t)v48) * 100.0f;
            a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v49);
            return;
        }
        if (v46 != 0.71f) {
            v48 = insert128(xmm4, as_u32((v47 + v46) * 0.5f), 0, 32);
        } else {
            v48 = insert128(xmm4, as_u32(v47), 0, 32);
        }
        v49 = as_f32((uint32_t)v48) * 100.0f;
        a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v49);
        break;
    case 17: case 20: case 24: case 26:
        v50 = a3 != 17;
        if (a3 - 24 <= 2) {
            a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        }
        v51 = as_f32((uint32_t)a4) * 24000.0f;
        v52 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a4, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32) & insert128(0x46bb8000, as_u32(f32_min_x86(24000.0f, v51)), 0, 32))));
        if (v52 > 0x5dbf) {
            return;
        }
        if (v6 != 0) {
            if (a3 == 24 || !v50) {
                v53 = this->f0xa2_16;
                this->f0xa2_16 = v53 > 0x5dbf ? (uint32_t)v52 : f32_to_i32_trunc((float)(int32_t)(v53 + (uint64_t)v52) * 0.5f);
            } else {
                v54 = this->f0xa8_16;
                this->f0xa8_16 = v54 > 0x5dbf ? (uint32_t)v52 : f32_to_i32_trunc((float)(int32_t)(v54 + (uint64_t)v52) * 0.5f);
            }
        }
        if (a2 != NULL) {
            v55 = (uint64_t)a2 + ((uint64_t)(v50 & (a3 != 24)) << 1) + 20;
            v56 = *(uint16_u *)v55;
            *(uint16_u *)v55 = v56 > 0x5dbf ? (uint32_t)v52 : f32_to_i32_trunc((float)(int32_t)(v56 + (uint64_t)v52) * 0.5f);
        }
        break;
    case 18: case 21: case 25: case 27:
        v57 = a3 != 18;
        if ((a3 & 0xfffffffc) == 24) {
            a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        }
        v58 = as_f32((uint32_t)a4) * 24000.0f;
        if (v58 > 20000.0f || 1.0f > v58) {
            v59 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(v58 < 1.0f), 0, 32), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v58)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            if (v6 == 0) goto L_b81;
            if (a3 == 18 || a3 == 25) goto L_b94;
        } else {
            v59 = f32_to_i32_trunc(v58);
            if (v6 == 0) goto L_b81;
            if (a3 == 25 || !v57) goto L_b94;
        }
        v60 = this->f0xaa_16;
        this->f0xaa_16 = v60 <= (uint16_t)v59 ? v59 : (uint32_t)v60;
        goto L_b81;
    L_b94:
        v61 = this->f0xa4_16;
        this->f0xa4_16 = v61 <= (uint16_t)v59 ? v59 : (uint32_t)v61;
    L_b81:
        if (a2 != NULL) {
            v62 = (uint64_t)a2 + ((uint64_t)(v57 & (a3 != 25)) << 1) + 28;
            v63 = *(uint16_u *)v62;
            *(uint16_u *)v62 = v63 <= (uint16_t)v59 ? v59 : (uint32_t)v63;
        }
        break;
    case 19: case 22:
        v64 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 1000.0f), 0, 32);
        v65 = as_f32((uint32_t)a4) * 10.0f;
        if (v65 > 10.0f || v6 != 0) {
            v66 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v65 < 0.07f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < v65), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), v64))));
            if (v6 == 0) {
                v67 = v66;
            } else {
                v68 = (float)(int32_t)(uint32_t)(uint16_t)v66 * 0.01f;
                v69 = insert128(xmm4, as_u32(v68), 0, 32);
                if (a3 != 19) {
                    v70 = (float)(int32_t)(uint32_t)this->f0xac_16 * 0.01f;
                    if (v70 != 0.71f) {
                        if (v68 != 0.71f) {
                            v69 = insert128(xmm4, as_u32((v70 + v68) * 0.5f), 0, 32);
                        } else {
                            v69 = insert128(xmm4, as_u32(v70), 0, 32);
                        }
                    }
                    v71 = as_f32((uint32_t)v69) * 100.0f;
                    this->f0xac_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v71);
                    v67 = v66;
                } else {
                    v72 = (float)(int32_t)(uint32_t)this->f0xa6_16 * 0.01f;
                    if (v72 != 0.71f) {
                        if (v68 != 0.71f) {
                            v69 = insert128(xmm4, as_u32((v72 + v68) * 0.5f), 0, 32);
                        } else {
                            v69 = insert128(xmm4, as_u32(v72), 0, 32);
                        }
                    }
                    v73 = as_f32((uint32_t)v69) * 100.0f;
                    this->f0xa6_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v73 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v73);
                    v67 = v66;
                }
            }
        } else {
            v67 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v65 < 0.07f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), v64)));
        }
        if (a2 == NULL) {
            return;
        }
        v74 = (uint64_t)a2 + ((uint64_t)(a3 != 19) << 1) + 24;
        v75 = (float)(int32_t)(uint32_t)v67 * 0.01f;
        v76 = (float)(int32_t)(uint32_t)*(uint16_u *)v74 * 0.01f;
        if (v76 == 0.71f) {
            v77 = insert128(xmm4, as_u32(v75), 0, 32);
            v78 = as_f32((uint32_t)v77) * 100.0f;
            *(uint16_u *)v74 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v78);
            return;
        }
        if (v75 != 0.71f) {
            v77 = insert128(xmm4, as_u32((v76 + v75) * 0.5f), 0, 32);
        } else {
            v77 = insert128(xmm4, as_u32(v76), 0, 32);
        }
        v78 = as_f32((uint32_t)v77) * 100.0f;
        *(uint16_u *)v74 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v78);
        break;
    case 23:
        this->f0x80_16 = f32_to_i32_trunc(as_f32((uint32_t)a4));
        break;
    case 28: case 29: case 30: case 31: case 32: case 35: case 38:
        break;
    case 33:
        if (v3 != NULL) {
            *(float_u *)v3 = f32_max_x86(*(float_u *)v3, as_f32((uint32_t)a4));
        }
        break;
    case 34:
        v79 = f32_to_i32_trunc(as_f32((uint32_t)a4) * 90.0f);
        if (v6 != 0) {
            this->f0xae_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)((int16_t)this->f0xae_16 + v79))));
        }
        if (a2 != NULL) {
            a2->f0x2a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)((int16_t)a2->f0x2a_16 + v79))));
        }
        break;
    case 36:
        if (v4 != NULL) {
            v1 = v4;
            v16 = f32_to_i32_trunc(as_f32((uint32_t)a4));
            v17 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v17 > v16 ? v17 : v16;
        }
        break;
    case 37:
        if (a2 != NULL) {
            a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, as_f32((uint32_t)a4));
        }
        break;
    case 39:
        if (a2 != NULL) {
            __unknown("unlifted vcvtph2ps",   a2->f0x34_16,   &v80);
            __unknown("unlifted vcvtps2ph",   insert128(v80, as_u32(as_f32((uint32_t)v80) * as_f32((uint32_t)a4)), 0, 32),   &v81);
            a2->f0x34_16 = v81;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b22:
    v82 = as_f32((uint32_t)a4) * 24000.0f;
    v83 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v82 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v82)), 0, 32))));
    if (v6 != 0) {
        v84 = this->f0x94_32;
        this->f0x94_16 = (uint16_t)v84 >= (uint16_t)v83 ? v83 : v84;
    }
    if (a2 == NULL) {
        return;
    }
    v85 = a2->f0x20_16;
    a2->f0x20_16 = v85 >= (uint16_t)v83 ? (uint32_t)v83 : (uint32_t)v85;
    return;
L_b13:
    v86 = as_f32((uint32_t)a4) * 24000.0f;
    if (v86 > 23900.0f || 0.0f > v86) {
        v87 = as_f32((uint32_t)(insert128(a4, (uint32_t)-(int32_t)!(v86 < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v86)), 0, 32)));
    } else {
        v87 = v86;
    }
    v88 = f32_to_i32_trunc(v87);
    if (v6 != 0) {
        v89 = this->f0x96_16;
        this->f0x96_16 = v89 <= (uint16_t)v88 ? (uint32_t)v88 : (uint32_t)v89;
    }
    if (a2 == NULL) {
        return;
    }
    v90 = a2->f0x24_16;
    a2->f0x24_16 = v90 <= (uint16_t)v88 ? (uint32_t)v88 : (uint32_t)v90;
    return;
}

uint128_t sub_144de0bc0(struct s_144de0bc0_0 *a1, float a2)
{
    uint32_t v1, v5, v18;
    uint128_t v2, v4, v7, v11, v12, v16, v17, v19, v23, v24, v27, v28, v30, v31, v32, v35, v36, v39, v40,
        v43, v44, v46, v47, v48;
    struct s_144de0bc0_32 *v3;
    void *v6, *v13;
    uint64_t v8, v10, v25, v26, v41, v42;
    float v9, v20, v29, v33, v34, v45, v49, v50, v51, v52;
    uint16_t v14, v15, v22, v38;
    struct s_144de0bc0_34 *v21;
    struct s_144de0bc0_33 *v37;
    uint8_t local_78[28];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0;
    sub_144ddf300(a1, ((struct s_140198950_1 *)(local_78)));
    v1 = *(uint32_u *)&local_78[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)local_78));
        __unknown("unlifted vcvtph2ps",   v3->f0x0_16,   &v4);
        if (as_f32((uint32_t)v4) >= a2) {
            v5 = v3->f0x2_16;
        } else {
            v6 = ((char *)((void *)v3)) + ((uint64_t)((uint32_t)a1->f0x16_8 - 1) << 2);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v6,   &v7);
            if (!(a2 >= as_f32((uint32_t)v7))) {
                if (v1 == 1) {
                    v8 = 0;
                    v9 = as_f32((uint32_t)v4);
                } else {
                    v10 = v1 - 1;
                    v8 = 1;
                    for (;;) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)((void *)v3)) + (v8 << 2)),   &v11);
                        if (as_f32((uint32_t)v11) >= a2) {
                            v10 = (uint32_t)v8;
                            break;
                        }
                        if (v8 == v10) {
                            v8 = v10;
                            break;
                        }
                        v8 = v8 + 1;
                    }
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)((void *)v3)) + (v10 << 2)),   &v12);
                    v9 = as_f32((uint32_t)v12);
                }
                v13 = ((char *)((void *)v3)) + ((uint64_t)((int32_t)v8 > 1 ? (uint32_t)v8 : 1) << 2);
                v14 = *(uint16_u *)(((char *)(v13)) - 4);
                v15 = *(uint16_u *)(((char *)(v13)) - 2);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v8 << 2) + 2),   &v16);
                __unknown("unlifted vcvtph2ps",   v14,   &v17);
                v18 = *(uint32_u *)&local_78[24];
                __unknown("unlifted vcvtph2ps",   v15,   &v19);
                v20 = v9 - as_f32((uint32_t)v17);
                if (1e-6f > v20) {
                    if (v18 != 0) {
                        v21 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_78[16]));
                        v22 = v21->f0x0_16;
                        if (v18 != 1) {
                            __unknown("unlifted vcvtph2ps",   v14,   &v23);
                            __unknown("unlifted vcvtph2ps",   v22,   &v24);
                            if (!(as_f32((uint32_t)v24) >= as_f32((uint32_t)v23))) {
                                v25 = 0;
                                do {
                                    v22 = *(uint16_u *)(((char *)((void *)v21)) + (v25 << 2) + 4);
                                    v26 = v25 + 1;
                                    if ((uint32_t)(v25 + 2) >= v18) break;
                                    __unknown("unlifted vcvtph2ps",   v14,   &v27);
                                    __unknown("unlifted vcvtph2ps",   v22,   &v28);
                                    v25 = v26;
                                } while (!(as_f32((uint32_t)v28) >= as_f32((uint32_t)v27)));
                                v21 = ((struct s_14006eb50_1 *)(((char *)((void *)v21)) + (v26 << 2)));
                            }
                        }
                        v29 = (a2 - as_f32((uint32_t)v17)) / f32_max_x86(1e-6f, v20);
                        v30 = v21->f0x2_16;
                        __unknown("unlifted vcvtph2ps",   v22,   &v31);
                        __unknown("unlifted vcvtph2ps",   v30,   &v32);
                        v33 = f32_fma(v29, as_f32((uint32_t)v32) - as_f32((uint32_t)v19), as_f32((uint32_t)v19));
                        v34 = f32_fma(v29, as_f32((uint32_t)v31) - as_f32((uint32_t)v17), as_f32((uint32_t)v17));
                        v35 = insert128(v32, as_u32(v33 + (f32_fma(v29, as_f32((uint32_t)v16) - as_f32((uint32_t)v32), as_f32((uint32_t)v32)) - v33) * (a2 - v34) / f32_max_x86(1e-6f, f32_fma(v29, v9 - as_f32((uint32_t)v31), as_f32((uint32_t)v31)) - v34)), 0, 32);
                        return ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32);
                    }
                    v36 = insert128(v16, as_u32((as_f32((uint32_t)v16) - as_f32((uint32_t)v19)) * (a2 - as_f32((uint32_t)v17)) / f32_max_x86(1e-6f, v20)), 0, 32);
                } else {
                    if (v18 != 0) {
                        v37 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_78[16]));
                        v38 = v37->f0x0_16;
                        if (v18 != 1) {
                            __unknown("unlifted vcvtph2ps",   v14,   &v39);
                            __unknown("unlifted vcvtph2ps",   v38,   &v40);
                            if (!(as_f32((uint32_t)v40) >= as_f32((uint32_t)v39))) {
                                v41 = 0;
                                do {
                                    v38 = *(uint16_u *)(((char *)((void *)v37)) + (v41 << 2) + 4);
                                    v42 = v41 + 1;
                                    if ((uint32_t)(v41 + 2) >= v18) break;
                                    __unknown("unlifted vcvtph2ps",   v14,   &v43);
                                    __unknown("unlifted vcvtph2ps",   v38,   &v44);
                                    v41 = v42;
                                } while (!(as_f32((uint32_t)v44) >= as_f32((uint32_t)v43)));
                                v37 = ((struct s_14006eb50_1 *)(((char *)((void *)v37)) + (v42 << 2)));
                            }
                        }
                        v45 = (a2 - as_f32((uint32_t)v17)) / v20;
                        v46 = v37->f0x2_16;
                        __unknown("unlifted vcvtph2ps",   v38,   &v47);
                        __unknown("unlifted vcvtph2ps",   v46,   &v48);
                        v49 = f32_fma(v45, as_f32((uint32_t)v48) - as_f32((uint32_t)v19), as_f32((uint32_t)v19));
                        v50 = f32_fma(v45, as_f32((uint32_t)v47) - as_f32((uint32_t)v17), as_f32((uint32_t)v17));
                        v51 = f32_fma(v45, v9 - as_f32((uint32_t)v47), as_f32((uint32_t)v47)) - v50;
                        if (1e-6f > v51) {
                            v51 = 1e-6f;
                        }
                        v52 = (f32_fma(v45, as_f32((uint32_t)v16) - as_f32((uint32_t)v48), as_f32((uint32_t)v48)) - v49) * (a2 - v50) / v51 + v49;
                        if (0.0f > v52) {
                            return 0;
                        }
                        return insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v52)), 0, 32);
                    }
                    v36 = insert128(v16, as_u32((as_f32((uint32_t)v16) - as_f32((uint32_t)v19)) * (a2 - as_f32((uint32_t)v17)) / v20), 0, 32);
                }
                v35 = insert128(v36, as_u32(as_f32((uint32_t)v36) + as_f32((uint32_t)v19)), 0, 32);
                return ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32);
            }
            v5 = *(uint16_u *)(((char *)(v6)) + 2);
        }
        __unknown("unlifted vcvtph2ps",   v5,   &v2);
    }
    return v2;
}

int8_t sub_144de0f90(struct s_144de0f90_0 *a1)
{
    uint32_t v1, v8, v11, v13, v16, v18;
    void *v2;
    int8_t v3;
    uint8_t v4, v5, v9;
    uint64_t v6, v7, v10, v12, v14, v15, v17;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = a1->f0xf9_8;
        v4 = a1->f0xfa_8;
        v5 = a1->f0xfe_8;
        v6 = (uint64_t)v1 << 3;
        if ((v4 & 2) == 0) {
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v2)) + v7);
                v9 = 1;
                if (v8 == 36) {
                    if (v3 > -1) {
                        return v9;
                    }
                } else if (v8 - 3 < 2) {
                    if ((v5 & 2) == 0) {
                        return v9;
                    }
                } else if (v8 != 38 || (v4 & 1) == 0) {
                    return v9;
                }
                v7 = v7 + 24;
                if (v6 + ((uint64_t)v1 << 4) == v7) {
                    return 0;
                }
            }
        }
        if (v3 >= 0) {
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v2)) + v10);
                v9 = 1;
                if (v11 - 3 < 2) {
                    if ((v5 & 2) == 0) {
                        return v9;
                    }
                } else if (v11 == 38) {
                    if ((v4 & 1) == 0) {
                        return v9;
                    }
                } else if (v11 != 23) {
                    return v9;
                }
                v10 = v10 + 24;
                if (v6 + ((uint64_t)v1 << 4) == v10) {
                    return 0;
                }
            }
        }
        if ((v4 & 1) != 0) {
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(((char *)(v2)) + v12);
                v9 = 1;
                if (v13 > 38) {
                    return v9;
                }
                v14 = (uint64_t)v13 & 0x3f;
                if (!(lshr64(0x5000800000, v14) & 1) && (!(lshr64(24, v14) & 1) || (v5 & 2) == 0)) {
                    return v9;
                }
                v12 = v12 + 24;
                if (v6 + ((uint64_t)v1 << 4) == v12) {
                    return 0;
                }
            }
        }
        if ((v5 & 2) == 0) {
            v15 = 0;
            for (;;) {
                v16 = *(uint32_u *)(((char *)(v2)) + v15);
                if (v16 != 36) {
                    if (v16 != 23) {
                        return 1;
                    }
                }
                v15 = v15 + 24;
                if (v6 + ((uint64_t)v1 << 4) == v15) {
                    return 0;
                }
            }
        }
        v17 = 0;
        for (;;) {
            v18 = *(uint32_u *)(((char *)(v2)) + v17);
            v9 = 1;
            if (v18 > 36 || !(((uint64_t)0x1000800018 >> ((uint64_t)v18 & 0x3f)) & 1)) {
                return v9;
            }
            v17 = v17 + 24;
            if (v6 + ((uint64_t)v1 << 4) == v17) {
                return 0;
            }
        }
    }
    return 0;
}

int8_t sub_144de1120(struct s_144de1120_0 *a1, uint32_t a2, struct s_144de1120_2 *a3, uint128_t a4)
{
    float v1, v3, v4, v6, v7, v8;
    uint128_t v2;
    uint8_t v5;

    sub_144de1230(a1, __noarg, __noarg, a4);
    v1 = a1->f0x60_f32;
    if ((a1->f0xfa_8 & 8) == 0) {
        v2 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(a2 - a1->f0x58_32)), 0, 32);
    } else {
        v2 = a1->f0x64_32;
    }
    v3 = (float)(int32_t)(uint32_t)a1->f0x80_16;
    v4 = v1 + v3;
    v5 = (uint8_t)((uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v1)) & (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v4), v2)) & 1;
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149ce1020)), insert128(v2, as_u32((as_f32((uint32_t)v2) - v4) / v3 + 1.0f), 0, 32)));
    }
    v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    a3->f0x0_f32 = v8 + a3->f0x0_f32;
    if (a3->f0x50_8 == 1) {
        a3->f0x38_f32 = v8 + a3->f0x38_f32;
    }
    return v5;
}

void sub_144de1230(struct s_144de1230_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144de1230_32 *v1;
    uint128_t v2;
    uint32_t v3;
    int32_t v4;

    if ((a1->f0xfa_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_144de1230_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 23);
    if (v1 != NULL) {
        v2 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v1->f0x8_64)), 23, a4);
        v3 = a1->f0x80_32;
        v4 = (uint16_t)((uint16_t)v3 != 0xffff ? v3 : 0) + f32_to_i32_trunc(as_f32((uint32_t)v2) * 1000.0f);
        if (v4 <= 65534) {
            a1->f0x80_16 = v4 > -1 ? v4 : -1;
        }
    }
    a1->f0xfa_8 = a1->f0xfa_8 | 2;
    return;
}

void class_1465f9850::dtor()
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    this->vt = ((struct class_1465f9850_vtbl *)((void *)&g_1465f9850));
    if ((this->f0xf8_8 & 0x40) != 0) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
    if (v5 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
    } else {
        ((fn_t)v5)(v4, 1);
    }
    sub_144ed3190(this, 0, 0);
    sub_144de1380(((char *)((void *)this)) + 556);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_144de1380(void *a1)
{
    sub_144de1390(a1); return;
}

void sub_144de1390(void *a1)
{
    sub_144de13b0(*(uint16_u *)a1);
    *(uint16_u *)a1 = 0xffff;
    return;
}

void sub_144de13b0(int16_t a1)
{
    if (a1 != -1) {
        sub_144de13c0((uint32_t)a1); return;
    }
    return;
}

int32_t sub_144de13c0(int32_t a1)
{
    uint64_t v1;

    v1 = ((int64_t)a1 << 2) + (uint64_t)g_149aec5d8;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return a1;
}

struct class_1465f7e20 *class_1465f7e20__deleting_dtor(struct class_1465f7e20 *self, uint32_t a2)
{
    ((struct class_1465f7e20 *)(self))->dtor();
    if (a2 != 0) {
        sub_144dde700(self, self->f0x7e_8);
    }
    return self;
}

int32_t sub_144de1410(struct s_144de1410_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v6;
    int16_t v5;

    v1 = a1->f0x54_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
    v3 = *(uint32_u *)(v2 + 1560);
    v4 = v1 > v3 ? v1 : v3;
    a1->f0x54_32 = v4;
    v5 = *(uint16_u *)(v2 + 1584);
    v6 = ((uint64_t)(sub_144de14c0(a1, ((void *)(v5 != -1 ? (int64_t)v5 * 2152 + *(uint64_u *)&g_14a9246e8 : 0)), ((uint64_t)v4 & 0xffffffffffffff00) | ((*(uint8_t *)(v2 + 1594) & 0x10) >> 4), 0, (uint32_t)*(uint8_t *)(v2 + 1593) & 3)));
    return sub_144de14b0((uint32_t)v6);
}

int32_t sub_144de14b0(uint32_t a1)
{
    return a1 == 1 ? a1 : (uint32_t)(a1 != 0) << 1;
}

void *sub_144de14c0(struct s_144de14c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1, v2;
    int16_t v3;
    uint16_t v4;
    uint32_t v5;

    v1 = a5;
    v2 = a1->f0xf8_8;
    if ((v2 & 2) != 0) {
        return (void *)1;
    }
    if ((v2 & 4) != 0) {
        return (void *)21;
    }
    if (a2 == NULL) {
        v3 = a1->f0x7c_16;
        if (v3 != -1) {
            a2 = (void *)((int64_t)v3 * 2152 + *(uint64_u *)&g_14a9246e8);
        } else {
            a2 = NULL;
        }
    }
    if ((uint8_t)a4 != 0) {
        return ((void *)(VCALL(a1, 16)(a1, a2, 1, a4)));
    }
    a1->f0xf8_8 = (v2 & 0xd9) | ((uint8_t)a3 << 5);
    a1->f0xfe_8 = (a1->f0xfe_8 & 0xcf) | ((v1 << 4) & 0x30);
    sub_144de1600(a1, 1);
    if (a2 != NULL) {
        v4 = (uint32_t)mulhi_u64((uint64_t)a2 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
    } else {
        v4 = 0xffff;
    }
    a1->f0x7c_16 = v4;
    v5 = (uint32_t)VCALL(a1, 16)(a1, a2, 0);
    if (v5 != 1) {
        if (v5 != 0) {
            a1->f0xf8_8 = a1->f0xf8_8 | 4;
            return (void *)2;
        }
        a1->f0xf8_8 = a1->f0xf8_8 & 0xfd;
        return NULL;
    }
    sub_144de1600(a1, 0);
    sub_144f1e610(a1, __noarg, __noarg, __noarg);
    a1->f0xf8_8 = a1->f0xf8_8 | 2;
    return (void *)1;
}

void sub_144de1600(struct s_144de1600_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0xfe_8;
    if (((uint32_t)v1 & 3) != a2) {
        a1->f0xfe_8 = (v1 & 0xfc) | ((uint8_t)a2 & 3);
        if (a2 == 3) {
            sub_144de1630(a1); return;
        }
    }
    return;
}

void sub_144de1630(struct s_144de1630_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint16_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x7e_8;
        v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)v1 * 0x8ad0;
        v3 = ((uint64_t)a1 - *(uint64_u *)(v2 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        if (v1 != 255) {
            if (v3 != 0xffff) {
                *(uint32_u *)(v2 + ((uint64_t)v3 << 2) + 0x7608) = 0;
            }
        }
    }
    return;
}

uint64_t sub_144de1690(struct s_144de1690_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    v1 = a1->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144f1e610(a1, __noarg, __noarg, a4);
                sub_144ead240(v4, a1->f0x30_64);
                v5 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v4)), ((void *)(a2)), (__clobbered_r8 & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)a1->f0xfe_8 >> 4) & 3)));
                return v5;
            }
        }
    }
    return 1;
}

struct class_1465f9c10 *class_1465f9c10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

__regs_t sub_144de1770(struct class_1465f9c10 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v18;
    uint8_t v2, v4, v8, v20;
    uint128_t v5, v16, v22;
    uint64_t v6, v7, v9, v13;
    void *v10, *v11, *v12, *v19, *v21;
    struct s_144ddf260_0 *v14;
    float v15, v17;
    uint8_t local_138[56];
    uint8_t local_100[56];

    *(uint32_u *)&local_138[48] = a4;
    v1 = a2 - 1;
    v2 = a2 == 14;
    *(uint8_t *)&local_138[43] = v2;
    if (v1 > 38) {
        *(uint8_t *)&local_138[42] = a3 == 4;
    } else {
        *(uint8_t *)&local_138[42] = 1;
        if (!(((uint64_t)0x4000002081 >> ((uint64_t)v1 & 0x3f)) & 1)) {
            *(uint8_t *)&local_138[42] = a3 == 4;
        }
    }
    v3 = a2 - 7;
    if (v3 <= 6) {
        *(uint8_t *)&local_138[43] = lshr8(113, (uint8_t)v3 & 0x1f) | v2;
    }
    v4 = a1->f0x258_8;
    *(uint32_u *)&local_138[52] = a3;
    if (v4 == 0) {
        v5 = 0;
        v6 = v4;
    } else {
        *(uint32_u *)&local_138[44] = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v7 = 0;
        v8 = 0;
        v9 = 56;
        v5 = 0;
        v6 = v4;
        do {
            v10 = (void *)a1->f0x100_64;
            v11 = ((char *)(v10)) + v7 * 104;
            v12 = ((char *)(v11)) + 92;
            if ((*(uint8_t *)v12 & 0x1f) == 0) goto continue_b24;
            v13 = 0;
            do {
                if ((uint32_t)sub_144ddf220(((struct s_140003c30_33 *)(*(uint64_u *)(((char *)(v11)) + 8))), (uint32_t)v13) != a2) goto continue_b10;
                if ((*(uint8_t *)&local_138[43] & 1) != 0) {
                    v14 = ((struct s_140003c30_33 *)(*(ptr_u *)(a6 + (v7 << 3))));
                    *(uint32_u *)&local_100[32] = 0;
                    *(uint128_u *)&local_100[40] = 0;
                    sub_144ddf260(v14, ((struct s_144ddf260_1 *)(local_100)));
                    if (*(uint32_u *)(*(uint64_u *)(local_138 + (v13 << 3) + 56) + 10) != *(uint32_u *)&local_138[48]) goto continue_b10;
                }
                v15 = *(float_u *)(((char *)(v10)) + v9 + (v13 << 2));
                if (a2 != 0 && a2 != 13) {
                    v16 = (uint128_t)as_u32(v15);
                } else {
                    v17 = as_f32((as_u32(v15) & 0x7fffff) | 0x3f800000);
                    if (!(-1e-5f + v15 >= 0.0f)) {
                        v16 = 0xc2c80000;
                    } else {
                        v16 = insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v17, f32_fma(v17, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v15) >> 23) - 127))), 0, 32);
                    }
                }
                if (((uint8_t)*(uint32_u *)&local_138[44] & 1) == 0) {
                    v18 = *(uint32_u *)&local_138[52];
                    if (v18 == 1) {
                        v16 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v16))), 0, 32);
                    } else if (v18 != 0) {
                        if (v18 != 2) {
                            v16 = v5;
                        } else {
                            v16 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v16))), 0, 32);
                        }
                    } else if (*(uint8_t *)&local_138[42] != 0) {
                        v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v5)), 0, 32);
                    } else {
                        v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v5)), 0, 32);
                    }
                }
                v19 = (void *)a5;
                *(uint32_u *)&local_138[44] = 0;
                v20 = v8 + v13;
                v21 = ((char *)(v19)) + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                *(uint32_u *)v21 = *(uint32_u *)v21 | ((uint32_t)1 << (v20 & 0x1f));
                v5 = v16;
            continue_b10:
                v13 = v13 + 1;
            } while (v13 < ((uint32_t)*(uint8_t *)v12 & 0x1f));
            v6 = a1->f0x258_8;
            v8 = (uint32_t)v13 + v8;
        continue_b24:
            v7 = v7 + 1;
            v9 = v9 + 104;
        } while (v7 < (uint8_t)v6);
    }
    if (a2 == 0 || a2 == 13) {
        ((float (*)(FD_ANYARGS))exp2f)(as_f32((uint32_t)v5) * 0.1660964f,   &v22);
        v5 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 99.0f) & v22;
        v6 = __clobbered_rax;
    }
    return __regs(  v6,   v5);
}

void sub_144de1ab0(struct s_144de1ab0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v5;
    uint16_t v3, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;
    uint64_t v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        if (a2 != NULL) {
            return;
        }
        v2 = 0;
    } else {
        v3 = a1->f0xb4_16;
        v4 = (uint64_t)v1 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
        v5 = *(uint32_u *)&g_14ab73a88;
        if (v3 != 0xffff) {
            v6 = v3 * v5 + *(uint64_u *)v4;
        } else {
            v6 = 0;
        }
        if (v6 == (uint64_t)a2) {
            sub_144ed3190(a1, 0, a3); return;
        }
        v7 = a1->f0xb6_16;
        if (v7 != 0xffff) {
            v8 = v7 * v5 + *(uint64_u *)v4;
        } else {
            v8 = 0;
        }
        if (v8 == (uint64_t)a2) {
            v2 = 1;
        } else {
            v9 = a1->f0xb8_16;
            if (v9 != 0xffff) {
                v10 = v9 * v5 + *(uint64_u *)v4;
            } else {
                v10 = 0;
            }
            if (v10 == (uint64_t)a2) {
                v2 = 2;
            } else {
                v11 = a1->f0xba_16;
                if (v11 != 0xffff) {
                    v12 = v11 * v5 + *(uint64_u *)v4;
                } else {
                    v12 = 0;
                }
                if (v12 == (uint64_t)a2) {
                    v2 = 3;
                } else {
                    v13 = a1->f0xbc_16;
                    if (v13 != 0xffff) {
                        v14 = v13 * v5 + *(uint64_u *)v4;
                    } else {
                        v14 = 0;
                    }
                    if (v14 == (uint64_t)a2) {
                        v2 = 4;
                    } else {
                        v15 = a1->f0xbe_16;
                        if (v15 != 0xffff) {
                            v16 = v15 * v5 + *(uint64_u *)v4;
                        } else {
                            v16 = 0;
                        }
                        if (v16 == (uint64_t)a2) {
                            v2 = 5;
                        } else {
                            v17 = a1->f0xc0_16;
                            if (v17 != 0xffff) {
                                v18 = v17 * v5 + *(uint64_u *)v4;
                            } else {
                                v18 = 0;
                            }
                            if (v18 == (uint64_t)a2) {
                                v2 = 6;
                            } else {
                                v19 = a1->f0xc2_16;
                                if (v19 != 0xffff) {
                                    v20 = v19 * v5 + *(uint64_u *)v4;
                                } else {
                                    v20 = 0;
                                }
                                if (v20 == (uint64_t)a2) {
                                    v2 = 7;
                                } else {
                                    v21 = a1->f0xc4_16;
                                    if (v21 != 0xffff) {
                                        v22 = v21 * v5 + *(uint64_u *)v4;
                                    } else {
                                        v22 = 0;
                                    }
                                    if (v22 == (uint64_t)a2) {
                                        v2 = 8;
                                    } else {
                                        v23 = a1->f0xc6_16;
                                        if (v23 != 0xffff) {
                                            v24 = v23 * v5 + *(uint64_u *)v4;
                                        } else {
                                            v24 = 0;
                                        }
                                        if (v24 == (uint64_t)a2) {
                                            v2 = 9;
                                        } else {
                                            v25 = a1->f0xc8_16;
                                            if (v25 != 0xffff) {
                                                v26 = v25 * v5 + *(uint64_u *)v4;
                                            } else {
                                                v26 = 0;
                                            }
                                            if (v26 == (uint64_t)a2) {
                                                v2 = 10;
                                            } else {
                                                v27 = a1->f0xca_16;
                                                if (v27 != 0xffff) {
                                                    v28 = v27 * v5 + *(uint64_u *)v4;
                                                } else {
                                                    v28 = 0;
                                                }
                                                if (v28 == (uint64_t)a2) {
                                                    v2 = 11;
                                                } else {
                                                    v29 = a1->f0xcc_16;
                                                    if (v29 != 0xffff) {
                                                        v30 = v29 * v5 + *(uint64_u *)v4;
                                                    } else {
                                                        v30 = 0;
                                                    }
                                                    if (v30 == (uint64_t)a2) {
                                                        v2 = 12;
                                                    } else {
                                                        v31 = a1->f0xce_16;
                                                        if (v31 != 0xffff) {
                                                            v32 = v31 * v5 + *(uint64_u *)v4;
                                                        } else {
                                                            v32 = 0;
                                                        }
                                                        if (v32 == (uint64_t)a2) {
                                                            v2 = 13;
                                                        } else {
                                                            v33 = a1->f0xd0_16;
                                                            if (v33 != 0xffff) {
                                                                v34 = v33 * v5 + *(uint64_u *)v4;
                                                            } else {
                                                                v34 = 0;
                                                            }
                                                            if (v34 == (uint64_t)a2) {
                                                                v2 = 14;
                                                            } else {
                                                                v35 = a1->f0xd2_16;
                                                                if (v35 != 0xffff) {
                                                                    v36 = v5 * v35 + *(uint64_u *)v4;
                                                                } else {
                                                                    v36 = 0;
                                                                }
                                                                if (v36 != (uint64_t)a2) {
                                                                    return;
                                                                }
                                                                v2 = 15;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144ed3190(a1, v2, a3); return;
}

float sub_144de1e00(struct s_144de1e00_0 *a1, struct s_144de1e00_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v32;
    uint16_t v8, v11, v13, v14;
    int32_t v9, v12;
    float v15, v16, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31;
    uint128_t v17, v21, v25, v29;

    a1->f0x88_f32 = a1->f0x88_f32 + a2->f0x0_f32;
    a1->f0x8e_16 = a1->f0x8e_16 + a2->f0x8_16;
    a1->f0xae_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(int32_t)((int16_t)a1->f0xae_16 + a2->f0xc_32))));
    v1 = a2->f0x10_32;
    v2 = a1->f0xb0_32;
    v3 = a1->f0xa4_32;
    a1->f0xb0_16 = (uint16_t)v2 == 0xffff ? v1 : (v1 != -1 ? v1 : 0) + v2;
    v4 = a2->f0x1c_32;
    v5 = a1->f0x96_16;
    a1->f0x96_16 = v5 > v4 ? v5 : v4;
    v6 = a2->f0x18_32;
    v7 = a1->f0x94_16;
    a1->f0x94_16 = v7 < v6 ? v7 : v6;
    v8 = a1->f0xa2_16;
    v9 = a2->f0x20_32;
    a1->f0xa2_16 = v8 > 0x5dbf ? (uint32_t)v9 : f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)((uint32_t)v9 + (uint64_t)v8) * 0.5f);
    v10 = a2->f0x28_32;
    a1->f0xa4_16 = (uint16_t)v3 > (uint16_t)v10 ? v3 : v10;
    v11 = a1->f0xa8_16;
    v12 = a2->f0x24_32;
    a1->f0xa8_16 = v11 > 0x5dbf ? (uint32_t)v12 : f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)((uint32_t)v12 + (uint64_t)v11) * 0.5f);
    v13 = a2->f0x2a_16;
    v14 = a1->f0xaa_16;
    a1->f0xaa_16 = v14 > v13 ? (uint32_t)v14 : (uint32_t)v13;
    v15 = (float)(int32_t)(uint32_t)a2->f0x30_16 * 0.01f;
    v16 = (float)(int32_t)(uint32_t)a1->f0x9c_16 * 0.01f;
    if (v16 != 0.71f) {
        if (v15 != 0.71f) {
            v17 = insert128(__clobbered_xmm2, as_u32((v16 + v15) * 0.5f), 0, 32);
        } else {
            v17 = insert128(__clobbered_xmm2, as_u32(v16), 0, 32);
        }
    } else {
        v17 = insert128(__clobbered_xmm2, as_u32(v15), 0, 32);
    }
    v18 = as_f32((uint32_t)v17) * 100.0f;
    a1->f0x9c_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v18);
    v19 = (float)(int32_t)(uint32_t)a1->f0x9a_16 * 0.01f;
    v20 = (float)(int32_t)(uint32_t)a2->f0x32_16 * 0.01f;
    if (v19 != 0.71f) {
        if (v20 != 0.71f) {
            v21 = insert128(xmm6, as_u32((v19 + v20) * 0.5f), 0, 32);
        } else {
            v21 = insert128(xmm6, as_u32(v19), 0, 32);
        }
    } else {
        v21 = insert128(xmm6, as_u32(v20), 0, 32);
    }
    v22 = as_f32((uint32_t)v21) * 100.0f;
    a1->f0x9a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v22);
    v23 = (float)(int32_t)(uint32_t)a1->f0xa6_16 * 0.01f;
    v24 = (float)(int32_t)(uint32_t)a2->f0x2c_16 * 0.01f;
    if (v23 != 0.71f) {
        if (v24 != 0.71f) {
            v25 = insert128(xmm6, as_u32((v23 + v24) * 0.5f), 0, 32);
        } else {
            v25 = insert128(xmm6, as_u32(v23), 0, 32);
        }
    } else {
        v25 = insert128(xmm6, as_u32(v24), 0, 32);
    }
    v26 = as_f32((uint32_t)v25) * 100.0f;
    a1->f0xa6_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v26);
    v27 = (float)(int32_t)(uint32_t)a2->f0x2e_16 * 0.01f;
    v28 = (float)(int32_t)(uint32_t)a1->f0xac_16 * 0.01f;
    if (v28 != 0.71f) {
        if (v27 != 0.71f) {
            v29 = insert128(xmm6, as_u32((v28 + v27) * 0.5f), 0, 32);
        } else {
            v29 = insert128(xmm6, as_u32(v28), 0, 32);
        }
    } else {
        v29 = insert128(xmm6, as_u32(v27), 0, 32);
    }
    v30 = as_f32((uint32_t)v29) * 100.0f;
    a1->f0xac_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v30);
    v31 = a1->f0x5c_f32 + a2->f0x4_f32;
    a1->f0x5c_f32 = v31;
    v32 = a2->f0x14_32;
    if (v32 != 0xffff) {
        a1->f0x80_16 = v32;
    }
    a1->f0xfa_8 = a1->f0xfa_8 | (a2->f0x34_8 << 6);
    return v31;
}

void class_1465f9010::dtor()
{
    uint32_t v1, v2, v3, v10;
    uint16_t v4;
    void *v5, *v7, *v8;
    uint64_t v6, v9;

    this->vt = ((struct class_1465f9010_vtbl *)((void *)&g_1465f9010));
    if ((this->f0xf8_8 & 0x40) == 0) {
        v1 = this->f0x128_32;
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            for (;;) {
                v4 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 1) + 180);
                if (v4 != 0xffff) {
                    v5 = *(ptr_u *)&g_14ab73aa0;
                    if (v5 != NULL) {
                        v6 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                        v7 = *(ptr_u *)(((char *)(v5)) + v6 + 0x8ab8);
                        if (v7 != NULL) {
                            v8 = ((char *)(v7)) + v4 * *(uint32_u *)&g_14ab73a88;
                            v9 = *(uint64_u *)(*(uint64_u *)v8 + 80);
                            if (v9 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v8, 1);
                            } else if (v9 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v8, 1);
                            } else {
                                ((fn_t)v9)(v8, 1, v9, v6);
                            }
                            sub_144ed3190(((struct class_1465f9850 *)(this)), v2, 0);
                            v3 = this->f0x128_32;
                        }
                    }
                }
                v10 = v2 + 1;
                if (v10 >= v3) break;
                v2 = v10;
            }
        }
    }
    if (this->f0x108_64 != 0) {
        sub_1408925f0(((char *)((void *)this)) + 264);
    }
    sub_144de1380(((char *)((void *)this)) + 302);
    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)this)) + 280)));
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

int8_t sub_144de2290(struct s_144de2290_0 *a1)
{
    void *v1, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47,
        *v50;
    uint64_t v2, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48;
    uint32_t v3;
    uint16_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint64_t)v1 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
    v3 = *(uint32_u *)&g_14ab73a88;
    v4 = a1->f0xb4_16;
    if (v4 != 0xffff) {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            v6 = v4 * v3;
            if ((*(uint8_t *)(((char *)(v5)) + v6 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v7 = a1->f0xb6_16;
    if (v7 != 0xffff) {
        v8 = *(ptr_u *)v2;
        if (v8 != NULL) {
            v9 = v7 * v3;
            if ((*(uint8_t *)(((char *)(v8)) + v9 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v10 = a1->f0xb8_16;
    if (v10 != 0xffff) {
        v11 = *(ptr_u *)v2;
        if (v11 != NULL) {
            v12 = v10 * v3;
            if ((*(uint8_t *)(((char *)(v11)) + v12 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v13 = a1->f0xba_16;
    if (v13 != 0xffff) {
        v14 = *(ptr_u *)v2;
        if (v14 != NULL) {
            v15 = v13 * v3;
            if ((*(uint8_t *)(((char *)(v14)) + v15 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v16 = a1->f0xbc_16;
    if (v16 != 0xffff) {
        v17 = *(ptr_u *)v2;
        if (v17 != NULL) {
            v18 = v16 * v3;
            if ((*(uint8_t *)(((char *)(v17)) + v18 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v19 = a1->f0xbe_16;
    if (v19 != 0xffff) {
        v20 = *(ptr_u *)v2;
        if (v20 != NULL) {
            v21 = v19 * v3;
            if ((*(uint8_t *)(((char *)(v20)) + v21 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v22 = a1->f0xc0_16;
    if (v22 != 0xffff) {
        v23 = *(ptr_u *)v2;
        if (v23 != NULL) {
            v24 = v22 * v3;
            if ((*(uint8_t *)(((char *)(v23)) + v24 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v25 = a1->f0xc2_16;
    if (v25 != 0xffff) {
        v26 = *(ptr_u *)v2;
        if (v26 != NULL) {
            v27 = v25 * v3;
            if ((*(uint8_t *)(((char *)(v26)) + v27 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v28 = a1->f0xc4_16;
    if (v28 != 0xffff) {
        v29 = *(ptr_u *)v2;
        if (v29 != NULL) {
            v30 = v28 * v3;
            if ((*(uint8_t *)(((char *)(v29)) + v30 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v31 = a1->f0xc6_16;
    if (v31 != 0xffff) {
        v32 = *(ptr_u *)v2;
        if (v32 != NULL) {
            v33 = v31 * v3;
            if ((*(uint8_t *)(((char *)(v32)) + v33 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v34 = a1->f0xc8_16;
    if (v34 != 0xffff) {
        v35 = *(ptr_u *)v2;
        if (v35 != NULL) {
            v36 = v34 * v3;
            if ((*(uint8_t *)(((char *)(v35)) + v36 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v37 = a1->f0xca_16;
    if (v37 != 0xffff) {
        v38 = *(ptr_u *)v2;
        if (v38 != NULL) {
            v39 = v37 * v3;
            if ((*(uint8_t *)(((char *)(v38)) + v39 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v40 = a1->f0xcc_16;
    if (v40 != 0xffff) {
        v41 = *(ptr_u *)v2;
        if (v41 != NULL) {
            v42 = v40 * v3;
            if ((*(uint8_t *)(((char *)(v41)) + v42 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v43 = a1->f0xce_16;
    if (v43 != 0xffff) {
        v44 = *(ptr_u *)v2;
        if (v44 != NULL) {
            v45 = v43 * v3;
            if ((*(uint8_t *)(((char *)(v44)) + v45 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v46 = a1->f0xd0_16;
    if (v46 != 0xffff) {
        v47 = *(ptr_u *)v2;
        if (v47 != NULL) {
            v48 = v46 * v3;
            if ((*(uint8_t *)(((char *)(v47)) + v48 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v49 = a1->f0xd2_16;
    if (v49 != 0xffff) {
        v50 = *(ptr_u *)v2;
        if (v50 != NULL) {
            if ((*(uint8_t *)(((char *)(v50)) + v3 * v49 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144de2690(struct s_144de2690_0 *a1)
{
    uint64_t v1;

    if ((~a1->f0xfe_8 & 3) == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 120);
    if (v1 != (uint64_t)class_1465f7e20__vf15) {
        ((fn_t)v1)(a1);
    } else {
        class_1465f7e20__vf15((struct class_1465f7e20 *)a1);
    }
    sub_144de1600(a1, 3); return;
}

void class_1465f7e20__vf15(struct class_1465f7e20 *self)
{
    uint16_t v1;

    if (self->f0x22e_16 != 0xffff) {
        sub_144de2db0(self);
    }
    if (self->f0x21c_16 != 0xffff) {
        if ((~self->f0x23b_8 & 0x60) == 0) {
            sub_144de2e50(((char *)((void *)self)) + 540);
            self->f0x23b_8 = self->f0x23b_8 & 0xbf;
        }
        sub_144de1390(((char *)((void *)self)) + 540);
    }
    v1 = self->f0x230_16;
    if (v1 != 0xffff) {
        *(uint16_u *)((uint64_t)self->f0x7e_8 * 0x8ad0 + *(uint64_u *)&g_14ab73aa0 + ((uint64_t)v1 << 1) + 0x5400) = 0xffff;
        self->f0x230_16 = 0xffff;
    }
    return;
}

int32_t sub_144de2770(struct s_144de2770_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1, v2, v3, v6, v13, v17;
    uint64_t v4;
    float v5, v8, v9, v10, v11, v12, v14, v16;
    uint128_t v7, v18, v19;
    bool v15;

    a1->f0xf7_8 = a1->f0xf7_8 | 0xc0;
    v1 = a1->f0xd4_16;
    if (v1 != 0xffff) {
        v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1 * *(uint32_u *)&g_14ab73a8c + 1574);
        if (v2 != 0xffff) {
            a1->f0x80_16 = v2;
        }
    }
    a1->f0x82_16 = 0xffff;
    sub_144de1230(a1, __noarg, __noarg, a4);
    v3 = a1->f0x80_16;
    if (v3 == 0xffff) {
        a1->f0x80_16 = 0;
        v4 = *(uint64_u *)(a1->f0x0_64 + 176);
        if (v4 != (uint64_t)class_1465f9120__vf22) {
            ((fn_t)v4)(a1);
        } else {
            class_1465f9120__vf22((struct class_1465f9120 *)a1);
        }
        return sub_144de2a30(a1);
    }
    if ((a1->f0xfa_8 & 8) == 0) {
        v5 = (float)(int64_t)(uint64_t)(a2 - a1->f0x58_32);
    } else {
        v5 = a1->f0x64_f32;
    }
    v6 = a1->f0x9e_16;
    if (v6 != 0) {
        v7 = sub_144ec2d90((uint32_t)a1->f0x20_64, a1->f0x28_32);
        v8 = f32_fma(-(float)(int32_t)(uint32_t)a1->f0x8c_16, a1->f0x44_f32, (float)(as_f64((uint64_t)v7) * 1000.0));
        v9 = (float)(int32_t)(uint32_t)v6;
        if (0.0f >= v8 || v9 >= v8) {
            v10 = (float)(int64_t)(uint64_t)(uint32_t)sub_144ddb760(a1, __noarg, __noarg, __noarg);
            v11 = v10 + (float)(int32_t)sub_144ddb6f0(a1, __noarg, __noarg, __noarg);
            v12 = as_f32((uint32_t)-(int32_t)!(v11 <= 30.0f) & as_u32(v11)) * a1->f0x44_f32;
            if ((float)(int32_t)(uint32_t)a1->f0x9e_16 - v8 + v12 > v5) {
                v13 = a1->f0x80_16;
                v14 = (v8 + v5 - v12) / v9;
                v15 = !(v5 >= f32_round_trunc(v12));
                if (v15 || v14 > 1.0f) {
                    if (v15) {
                        v16 = 1.0f;
                        v17 = v13;
                        goto L_b9;
                    }
                    v18 = ~insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
                    if (!(as_f32((uint32_t)v18) > 0.0f)) {
                        v16 = as_f32((uint32_t)v18);
                        v17 = v13;
                        goto L_b9;
                    }
                } else {
                    v16 = f32_max_x86(0.0f, v14);
                    if (!(v16 > 0.0f)) {
                        v17 = v13;
                        goto L_b9;
                    }
                    v18 = (uint128_t)as_u32(v16);
                }
                if (v13 == 0xffff || *(uint8_t *)&g_149ce1050 != 8) {
                    v16 = as_f32((uint32_t)v18);
                    v17 = v13;
                } else {
                    v19 = logf(v18);
                    v16 = as_f32((uint32_t)v19) / *(float_u *)&g_149ce1020 + 1.0f;
                    v17 = v13;
                }
            } else {
                v16 = 1.0f;
                v17 = a1->f0x80_16;
            }
        } else {
            v16 = 1.0f;
            v17 = v3;
        }
    } else {
        v16 = 1.0f;
        v17 = v3;
    }
L_b9:
    a1->f0x60_f32 = f32_fma((float)(int32_t)(uint32_t)v17, v16 + -1.0f, v5);
    a1->f0xf8_8 = a1->f0xf8_8 | 1;
    return v17;
}

int32_t sub_144de2a30(struct s_144de2a30_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5));
    a1->f0x48_32 = v1;
    a1->f0xf8_8 = a1->f0xf8_8 | 0x10;
    return v1;
}

void class_1465f9120__vf22(struct class_1465f9120 *self)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3;
    uint16_t v4;

    v1 = *(ptr_u *)&g_14ab73aa0;
    v2 = *(uint32_u *)&g_14ab73a88;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)((void *)self)) + (v3 << 1) + 180);
        if (((v4 == 0xffff) | (v1 == NULL)) != 0) goto continue_144de2a90;
        v5 = *(ptr_u *)(((char *)(v1)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v5 == NULL) goto continue_144de2a90;
        v6 = ((char *)(v5)) + v4 * v2;
        if ((~*(uint8_t *)(((char *)(v6)) + 254) & 3) != 0) {
            v7 = ((char *)(v6)) + 248;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
            v8 = ((char *)(v6)) + 247;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
        }
    continue_144de2a90:
        v3 = v3 + 1;
    } while (v3 != 16);
    return;
}

void class_1465f7e20::dtor()
{
    int16_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint16_t v15;
    uint64_t v17, v18, v19, v20, v21, v23;
    bool v22;

    this->vt = ((struct class_1465f7e20_vtbl *)((void *)&g_1465f7e20));
    v1 = this->f0x174_16;
    if (v1 != -1) {
        sub_1400177b0((uint32_t)v1);
    }
    v2 = this->f0x166_16;
    if (v2 != -1) {
        sub_1400177b0((uint32_t)v2);
    }
    v3 = this->f0x176_16;
    if (v3 != -1) {
        sub_1400177b0((uint32_t)v3);
    }
    v4 = this->f0x168_16;
    if (v4 != -1) {
        sub_1400177b0((uint32_t)v4);
    }
    v5 = this->f0x178_16;
    if (v5 != -1) {
        sub_1400177b0((uint32_t)v5);
    }
    v6 = this->f0x16a_16;
    if (v6 != -1) {
        sub_1400177b0((uint32_t)v6);
    }
    v7 = this->f0x17a_16;
    if (v7 != -1) {
        sub_1400177b0((uint32_t)v7);
    }
    v8 = this->f0x16c_16;
    if (v8 != -1) {
        sub_1400177b0((uint32_t)v8);
    }
    v9 = this->f0x17c_16;
    if (v9 != -1) {
        sub_1400177b0((uint32_t)v9);
    }
    v10 = this->f0x16e_16;
    if (v10 != -1) {
        sub_1400177b0((uint32_t)v10);
    }
    v11 = this->f0x17e_16;
    if (v11 != -1) {
        sub_1400177b0((uint32_t)v11);
    }
    v12 = this->f0x170_16;
    if (v12 != -1) {
        sub_1400177b0((uint32_t)v12);
    }
    v13 = this->f0x180_16;
    if (v13 != -1) {
        sub_1400177b0((uint32_t)v13);
    }
    v14 = this->f0x172_16;
    if (v14 != -1) {
        sub_1400177b0((uint32_t)v14);
    }
    v15 = this->f0x230_16;
    if (v15 != 0xffff) {
        *(uint16_u *)((uint64_t)this->f0x7e_8 * 0x8ad0 + *(uint64_u *)&g_14ab73aa0 + ((uint64_t)v15 << 1) + 0x5400) = 0xffff;
        this->f0x230_16 = 0xffff;
    }
    v16 = this->f0x234_16;
    if (v16 > -1) {
        v17 = *(uint64_u *)(*(uint64_u *)&g_14a924088 + 24) + (int64_t)v16 * 2080 + 2016;
        *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
    }
    sub_144de2db0(this);
    v18 = this->f0x100_64;
    if (v18 != 0) {
        v19 = (uint64_t)(uint16_t)(((uint32_t)v18 - *(uint32_u *)&g_149c60e18) / *(uint32_u *)&g_149c60e24) << 32;
        v20 = *(uint64_u *)&g_149c60e10;
        for (;;) {
            *(uint16_u *)v18 = (uint16_t)(v20 >> 32);
            v21 = *(uint64_u *)&g_149c60e10;
            v22 = v20 == v21;
            *(uint64_u *)&g_149c60e10 = v22 ? (uint32_t)(v20 + 1) | (((v20 & 0xffff000000000000) | v19) + 0x1000000000000) : v21;
            if (v20 != v21) {
                v20 = v22 ? v20 : v21;
            } else {
                break;
            }
        }
    }
    sub_144ddb0c0(this->f0x224_16);
    sub_144ddb0c0(this->f0x222_16);
    sub_144ddb0c0(this->f0x220_16);
    sub_144de1380(((char *)((void *)this)) + 540);
    this->f0x14c_32 = 0;
    v23 = this->f0x150_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_144de2db0(struct class_1465f7e20 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x22e_16;
    if (v1 != 0xffff) {
        v2 = *(uint64_u *)&g_149ce1160 + (uint64_t)v1 * 1472;
        v3 = (void *)(v2 + 1465);
        *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
        if (*(uint8_t *)(v2 + 1468) == 0) {
            sub_144de2e90(a1->f0x22e_16);
        }
        a1->f0x22e_16 = 0xffff;
    }
    if (a1->f0x21c_16 == 0xffff) {
        return;
    }
    if ((~a1->f0x23b_8 & 0x60) == 0) {
        sub_144de2e50(((char *)((void *)a1)) + 540);
        a1->f0x23b_8 = a1->f0x23b_8 & 0xbf;
    }
    sub_144de1390(((char *)((void *)a1)) + 540); return;
}

void sub_144de2e50(void *a1)
{
    sub_144de2e60(a1); return;
}

void sub_144de2e60(void *a1)
{
    if ((uint8_t)sub_144ea95a0(*(uint16_u *)a1, 8) == 0) {
        return;
    }
    sub_144fb9ad0(*(uint16_u *)a1); return;
}

void sub_144de2e90(uint16_t a1)
{
    uint64_t v1, v5, v11, v12;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v13;
    bool v10;

    v1 = a1;
    *(uint8_t *)(*(uint64_u *)&g_149ce1130 + v1) = 0;
    sub_144de1390(((void *)(*(uint64_u *)&g_149ce1160 + v1 * 1472 + 1460)));
    v2 = *(uint32_u *)&g_149ce1140;
    if (*(uint32_u *)&g_149ce1148 - *(uint32_u *)&g_149ce1144 >= v2) {
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = *(uint32_u *)&g_149ce1148;
        for (;;) {
            v6 = *(uint32_u *)(*(uint64_u *)&g_149ce1150 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = *(uint32_u *)&g_149ce1148;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = *(uint32_u *)&g_149ce1148;
                v10 = (uint32_t)v5 == v9;
                *(uint32_u *)&g_149ce1148 = v10 ? v8 : v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    *(uint16_u *)(*(uint64_u *)&g_149ce1158 + (v12 << 1)) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_149ce1150 + (v12 << 2)) = v8;
                    return;
                }
                v5 = v11;
            }
        }
        v13 = *(uint32_u *)&g_149ce1140;
        v3 = v13;
    } while (v7 - *(uint32_u *)&g_149ce1144 < v3);
    return;
}

__regs_t sub_144de2f40(struct s_144de2f40_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t xmm1;
    void *rax;
    uint16_t v1, v260, v262;
    struct s_144de2f40_32 *v2;
    uint32_t v3, v242, v245, v246, v253, v256, v258;
    uint64_t v4, v8, v11, v12, v18, v24, v25, v31, v43, v51, v59, v62, v105, v108, v119, v123, v132, v199,
        v239, v241, v247, v248, v249, v250, v252, v257;
    void *v5, *v6, *v7, *v17, *v22, *v23, *v29, *v30, *v40, *v41, *v45, *v46, *v49, *v50, *v55, *v60,
        *v61, *v104, *v107, *v118, *v122, *v131, *v134, *v157, *v162, *v163, *v164, *v189, *v195, *v197,
        *v198, *v204, *v236, *v238, *v259, *v261, *v263, *v264;
    uint128_t v9, v10, v13, v15, v16, v19, v20, v21, v26, v28, v32, v33, v34, v35, v36, v37, v44, v47,
        v48, v52, v53, v54, v56, v57, v58, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v106, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v120, v121, v124, v125, v126, v127, v128, v129, v130, v133, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v159, v160, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v193, v200, v201, v202,
        v203, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v240, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v281, v282, v283, v284, v289, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310;
    float v14, v27, v38, v39, v42, v135, v158, v161, v190, v191, v192, v194, v196, v285, v286, v287, v288,
        v290, v311;
    uint8_t v237;
    struct s_145171e00_0 *v243;
    int32_t v244, v251, v255;
    struct s_145171e00_0 *v254;
    uint8_t local_1d8[60];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0xd6_16;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else {
        rax = (void *)((uint64_t)a1->f0x7e_8 * 0x8ad0);
        v2 = (struct s_144de2f40_32 *)(v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(((char *)(rax)) + *(uint64_u *)&g_14ab73aa0 + 0x8ac0));
    }
    v3 = a2 - 1;
    if (v3 > 40) {
        return __regs(  (uint64_t)rax,   0);
    }
    v4 = *(int32_u *)(g_146767510 + ((uint64_t)v3 << 2)) + (uint64_t)g_146767510;
    switch ((uint64_t)v3) {
    case 0:
        v5 = *(ptr_u *)&g_149e50650;
        v6 = ((char *)(v5)) + 0x4c50;
        v7 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v8 = *(uint64_u *)(((char *)(v7)) + 924);
        v9 = *(uint32_u *)(((char *)(v7)) + 920);
        v10 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
        v11 = sub_144de48a0(v2);
        v12 = sub_144de48c0(v2);
        *(uint128_t *)local_1d8 = v10;
        v13 = ((float (*)(FD_ANYARGS))sub_144de4970)(v6, local_1d8, (uint8_t)v12, (uint8_t)v11,   &rax);
        v14 = f32_sqrt(as_f32((uint32_t)v13));
        if ((v2->f0x318_8 & 8) != 0) {
            v15 = 0;
        } else {
            rax = (void *)sub_144de48e0(v6);
            if ((uint8_t)(uint64_t)rax != 0) {
                v15 = 0;
            } else {
                local_c8 = v10;
                ((float (*)(FD_ANYARGS))sub_144db0270)(((char *)(v5)) + 3224, &local_c8, insert128(v13, as_u32(v14), 0, 32),   &rax,   &v15);
            }
        }
        v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) + v14), 0, 32);
        break;
    case 1:
        v17 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v18 = *(uint64_u *)(((char *)(v17)) + 924);
        v19 = *(uint32_u *)(((char *)(v17)) + 920);
        v20 = v_shuffle32x4(v_shuffle32x4(insert128(v19, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
        ((uint64_t (*)(FD_ANYARGS))sub_144de4e70)(a1,   &v21);
        v22 = *(ptr_u *)&g_149e50650;
        v23 = ((char *)(v22)) + 0x4c50;
        v24 = sub_144de48a0(v2);
        v25 = sub_144de48c0(v2);
        *(uint128_t *)local_1d8 = v20;
        v26 = ((float (*)(FD_ANYARGS))sub_144de4970)(v23, local_1d8, (uint8_t)v25, (uint8_t)v24,   &rax);
        v27 = f32_sqrt(as_f32((uint32_t)v26));
        if ((v2->f0x318_8 & 8) != 0) {
            v28 = 0;
        } else {
            rax = (void *)sub_144de48e0(v23);
            if ((uint8_t)(uint64_t)rax != 0) {
                v28 = 0;
            } else {
                local_d8 = v20;
                ((float (*)(FD_ANYARGS))sub_144db0270)(((char *)(v22)) + 3224, &local_d8, insert128(v26, as_u32(v27), 0, 32),   &rax,   &v28);
            }
        }
        v16 = insert128(v28, as_u32((as_f32((uint32_t)v28) + v27) * as_f32((uint32_t)v21)), 0, 32);
        break;
    case 2:
        v29 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v30 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v31 = *(uint64_u *)(((char *)(v30)) + 924);
        v32 = *(uint32_u *)(((char *)(v30)) + 920);
        v33 = v_shuffle32x4(v_shuffle32x4(insert128(v32, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v32, 0, 1, 2, 4);
        local_168 = v33;
        rax = (void *)sub_144de4a40(v29, local_1d8, &local_168);
        v34 = *(uint128_t *)local_1d8;
        v35 = v_fsub32x4(v_shuffle32x4(v33, v34, 0, 1, 6, 3), v34);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32);
        break;
    case 3:
        v40 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v41 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v42 = *(float_u *)(((char *)(v41)) + 920);
        v43 = *(uint64_u *)(((char *)(v41)) + 924);
        local_198 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v42), v43, 64, 64), (uint128_t)v43, 0, 2, 5, 7), (uint128_t)as_u32(v42), 0, 1, 2, 4);
        rax = (void *)sub_144de4a40(v40, local_1d8, &local_198);
        v44 = (uint128_t)as_u32(v42 - *(float_u *)local_1d8);
        v16 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        break;
    case 4:
        v45 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v46 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v47 = *(uint64_u *)(((char *)(v46)) + 920);
        local_188 = v_shuffle32x4(v_shuffle32x4(v47, (uint128_t)*(uint32_u *)(((char *)(v46)) + 928), 0, 1, 4, 3), v47, 0, 1, 2, 4);
        rax = (void *)sub_144de4a40(v45, local_1d8, &local_188);
        v48 = v_fsub32x4(v47, *(uint128_u *)local_1d8);
        v44 = v_shuffle32x4(v48, v48, 1, 1, 3, 3);
        v16 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        break;
    case 5:
        v49 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v50 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v51 = *(uint64_u *)(((char *)(v50)) + 924);
        v52 = *(uint32_u *)(((char *)(v50)) + 920);
        v53 = v_shuffle32x4(insert128(v52, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7);
        local_178 = v_shuffle32x4(v53, v52, 0, 1, 2, 4);
        rax = (void *)sub_144de4a40(v49, local_1d8, &local_178);
        v54 = v_fsub32x4(v53, *(uint128_u *)local_1d8);
        v44 = v_shuffle64x2(v54, v54, 1, 2);
        v16 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        break;
    case 6:
        if (*(uint64_u *)&g_149e74c28 != 0) {
            v55 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
            v56 = *(uint64_u *)(((char *)(v55)) + 920);
            v57 = *(uint32_u *)(((char *)(v55)) + 928);
            v58 = v_shuffle32x4(v_shuffle32x4(v56, v57, 0, 1, 4, 3), v56, 0, 1, 2, 4);
            v59 = (uint64_t)local_e8;
            goto L_b76;
        }
        rax = (void *)g_146767510;
        v16 = 0;
        break;
    case 7:
        if (*(uint64_u *)&g_149e74c28 != 0) {
            v58 = *(uint128_t *)&g_14aa3ee70;
            v59 = (uint64_t)local_f8;
            v57 = *(uint32_u *)&g_14aa3ee78;
            goto L_b76;
        }
        rax = (void *)g_146767510;
        v16 = 0;
        break;
    case 8:
        if (*(uint64_u *)&g_149e74c28 == 0) {
            rax = (void *)g_146767510;
            v16 = 0;
        } else {
            v60 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
            v61 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
            v62 = *(uint64_u *)(((char *)(v61)) + 924);
            v63 = *(uint32_u *)(((char *)(v61)) + 920);
            local_158 = v_shuffle32x4(v_shuffle32x4(insert128(v63, v62, 64, 64), (uint128_t)v62, 0, 2, 5, 7), v63, 0, 1, 2, 4);
            sub_144de4a40(v60, local_108, &local_158);
            rax = (void *)sub_144de4a80(((struct s_140014c20_0 *)(local_1d8)), ((struct s_1401a1ca0_37 *)(local_108)), ((uint64_t)(&local_158)), a4);
            v16 = (uint128_t)as_u32(*(float_u *)&local_108[8] - *(float_u *)&local_1d8[8]);
        }
        break;
    case 9:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v16 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)rax + 920);
        break;
    case 10:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v16 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)rax + 924);
        break;
    case 11:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v16 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)rax + 928);
        break;
    case 12:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v16 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v2)) + (uint64_t)rax + 908) * 33.33f);
        break;
    case 13:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v16 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v2)) + (uint64_t)rax + 912) * 33.33f);
        break;
    case 14:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v16 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v2)) + (uint64_t)rax + 916) * 33.33f);
        break;
    case 15:
        v64 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + 888)));
        v65 = v_fmul32x4(v64, u128(0x3800010038000100, 0x3800010038000100));
        v66 = v_fmul32x4(v64, u128(0x3880010038800100, 0x3880010038800100));
        v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v68 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
        v69 = v_fmuladd32x4(v68, v66, v_fmul32x4(v67, v_shuffle32x4(v65, v65, 3, 3, 7, 7)));
        v70 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v65, v65, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000))));
        ((float (*)(FD_ANYARGS))atan2f)(v_shuffle32x4(v69, v69, 1, 1, 3, 3), v_shuffle32x4(v70, v70, 1, 1, 3, 3),   &v71);
        rax = (void *)__clobbered_rax;
        v16 = insert128(0x42652ee0, as_u32(f32_fma(as_f32((uint32_t)v71), 57.295776f, 180.0f)), 0, 32);
        break;
    case 16:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v72 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)((void *)v2)) + (uint64_t)rax + 888)));
        v73 = v_fmul32x4(v72, u128(0x3800010038000100, 0x3800010038000100));
        v74 = v_fmul32x4(v72, u128(0x3880010038800100, 0x3880010038800100));
        v75 = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
        v76 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
        v77 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        v78 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
        v79 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
        v80 = v_fmuladd32x4(v_fneg32x4(v79), v78, v_fneg32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v81 = (uint64_t)v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v75), v79, v_fmul32x4(v76, v74)), v80, 0, 5, 2, 3);
        v82 = v_shuffle64x2(v81, v81, 0, 0);
        v83 = v_fmul32x4(v82, v82);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = rsqrtps(v84);
        v86 = v_fcmp_olt32x4(v80, 0);
        v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
        v88 = v_fmuladd32x4(v78, v74, v_fmul32x4(v77, v75));
        v89 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        goto L_b60;
    case 17:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v90 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)((void *)v2)) + (uint64_t)rax + 888)));
        v91 = v_fmul32x4(v90, u128(0x3880010038800100, 0x3880010038800100));
        v92 = v_fmul32x4(v90, u128(0x3800010038000100, 0x3800010038000100));
        v93 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
        v94 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v95 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
        v96 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
        v97 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
        v98 = v_fmuladd32x4(v_fneg32x4(v97), v96, v_fneg32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v99 = (uint64_t)v_shuffle32x4(v98, v_fmuladd32x4(v96, v91, v_fmul32x4(v95, v93)), 0, 5, 2, 3);
        v100 = v_shuffle64x2(v99, v99, 0, 0);
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = rsqrtps(v102);
        v86 = v_fcmp_olt32x4(v98, 0);
        v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102);
        v88 = v_fmuladd32x4(v_fneg32x4(v93), v97, v_fmul32x4(v94, v91));
        v89 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        goto L_b60;
    case 18:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v104 = ((char *)((void *)v2)) + (uint64_t)rax;
        v105 = *(uint64_u *)(((char *)(v104)) + 912);
        v106 = *(uint32_u *)(((char *)(v104)) + 908);
        v35 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v106, v105, 64, 64), (uint128_t)v105, 0, 2, 5, 7), v106, 0, 1, 2, 4), u128(0x420551ec420551ec, 0x420551ec420551ec));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32);
        break;
    case 19:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v107 = ((char *)((void *)v2)) + (uint64_t)rax;
        v108 = *(uint64_u *)(((char *)(v107)) + 912);
        v109 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)(v107)) + 888))), u128(0x3800010038000100, 0x3800010038000100));
        v110 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
        v111 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
        v112 = v_fmuladd32x4(v111, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v110, u128(0x3f800000, 0x0)));
        v113 = v_fadd32x4(v112, v112);
        v114 = v_fmuladd32x4(v_fneg32x4(v113), v_shuffle32x4(v109, v109, 3, 3, 7, 7), u128(0x80000000, 0xbf80000080000000));
        v115 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v107)) + 908), v108, 64, 64), (uint128_t)v108, 0, 2, 5, 7);
        v116 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v115, u128(0xc20551ecc20551ec, 0xc20551ecc20551ec)), v_fadd32x4(v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v110))), v114)), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        break;
    case 20:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v118 = ((char *)((void *)v2)) + (uint64_t)rax;
        v119 = *(uint64_u *)(((char *)(v118)) + 912);
        v120 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)(v118)) + 888))), u128(0x3800010038000100, 0x3800010038000100));
        v110 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
        v111 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
        v121 = v_fmuladd32x4(v111, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v110, 0x3f800000));
        v113 = v_fadd32x4(v121, v121);
        v114 = v_fmuladd32x4(v_fneg32x4(v113), v_shuffle32x4(v120, v120, 3, 3, 7, 7), u128(0xbf800000, 0x8000000080000000));
        v115 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v118)) + 908), v119, 64, 64), (uint128_t)v119, 0, 2, 5, 7);
        v116 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v115, u128(0xc20551ecc20551ec, 0xc20551ecc20551ec)), v_fadd32x4(v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v110))), v114)), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        break;
    case 21:
        rax = (void *)g_146767510;
        v16 = v2->f0x5e8_32;
        break;
    case 22:
        rax = (void *)(uint64_t)(*(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)) - a1->f0x58_32);
        v16 = insert128(xmm1, as_u32((float)(int64_t)rax * 0.001f), 0, 32);
        break;
    case 23:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v122 = ((char *)((void *)v2)) + (uint64_t)rax;
        v123 = *(uint64_u *)(((char *)(v122)) + 924);
        v124 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v122)) + 920), v123, 64, 64), (uint128_t)v123, 0, 2, 5, 7);
        v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = rsqrtps(v127);
        v129 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v127);
        v130 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = insert128(v129, as_u32(as_f32((uint32_t)v129) - as_f32((uint32_t)v_fround_rtz32x4(v_fmul32x4(v129, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v130), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v130, v130))))), 0, 32);
        break;
    case 24:
        rax = *(ptr_u *)&g_149e50650;
        v131 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v132 = *(uint64_u *)(((char *)(v131)) + 924);
        v133 = *(uint32_u *)(((char *)(v131)) + 920);
        local_138 = *(uint128_t *)(((char *)(rax)) + 0xd170);
        local_148 = v_shuffle32x4(v_shuffle32x4(insert128(v133, v132, 64, 64), (uint128_t)v132, 0, 2, 5, 7), v133, 0, 1, 2, 4);
        ((float (*)(FD_ANYARGS))sub_144de4940)(&local_138, &local_148,   &v16);
        break;
    case 25:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v134 = ((char *)((void *)v2)) + (uint64_t)rax;
        v135 = *(float_u *)(((char *)(v134)) + 920);
        v136 = *(uint32_u *)(((char *)(v134)) + 924);
        v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
        v138 = (uint128_t)as_u32(v135 * 0.62f);
        v139 = (uint128_t)as_u32(as_f32((uint32_t)v137) * 0.35f);
        v140 = v_shuffle32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v138, v138, 0, 0, 0, 0), 0, 4, 1, 5);
        v141 = v_fround_rne32x4(v_fmul32x4(v140, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v142 = v_fmuladd32x4(v141, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v140);
        v143 = v_fmul32x4(v142, v142);
        v144 = v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v145 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v141) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v144, v142), v_fmuladd32x4(v_fneg32x4(v142), v144, u128(0x8000000080000000, 0x8000000080000000)));
        v146 = v_fmul32x4(v145, u128(0x400eb852400eb852, 0x400eb852400eb852));
        v147 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v145), 1.65f, v135));
        v148 = v_shuffle32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v146, v146, 1, 1, 3, 3), v137), 0, 4, 1, 5);
        v149 = v_fround_rne32x4(v_fmul32x4(v148, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v150 = v_fmuladd32x4(v149, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v148);
        v151 = v_fmul32x4(v150, v150);
        v152 = v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v153 = v_ftosi_rtz32x4(v149) & u128(0x100000001, 0x100000001);
        v154 = v_fmuladd32x4(v_fneg32x4(v150), v152, u128(0x8000000080000000, 0x8000000080000000));
        v155 = v_fmul32x4(v152, v150);
        v156 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        goto L_b31;
    case 26:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v157 = ((char *)((void *)v2)) + (uint64_t)rax;
        v158 = *(float_u *)(((char *)(v157)) + 920);
        v159 = *(uint64_u *)(((char *)(v157)) + 924);
        v160 = 0x3dcccccd;
        v161 = v158 * 0.062000003f;
        goto L_b30;
    case 27:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v162 = ((char *)((void *)v2)) + (uint64_t)rax;
        v158 = *(float_u *)(((char *)(v162)) + 920);
        v159 = *(uint64_u *)(((char *)(v162)) + 924);
        v160 = 0x3c23d70a;
        v161 = v158 * 0.0061999997f;
        goto L_b30;
    case 28:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v163 = ((char *)((void *)v2)) + (uint64_t)rax;
        v164 = ((char *)(v163)) + 920;
        v165 = *(uint64_u *)v164;
        v166 = v_shuffle64x2(v165, v165, 0, 0);
        v167 = v_fround_rne32x4(v_fmul32x4(v166, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v168 = v_fmuladd32x4(v167, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v166);
        v169 = v_fmul32x4(v168, v168);
        v170 = v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v171 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v167) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v170, v168), v_fmuladd32x4(v_fneg32x4(v168), v170, u128(0x8000000080000000, 0x8000000080000000)));
        v172 = v_fmul32x4(v171, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v173 = (uint128_t)as_u32(0.5f * *(float_u *)v164);
        v174 = (uint128_t)as_u32(f32_fma(0.5f, *(float_u *)(((char *)(v163)) + 924), as_f32((uint32_t)v171) * 0.35f));
        v175 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v172, v172, 1, 1, 3, 3), v_shuffle32x4(v173, v173, 0, 0, 0, 0)), v_shuffle32x4(v174, v174, 0, 0, 0, 0), 0, 4, 1, 5));
        v176 = (uint32_t)v175;
        v177 = v_fmuladd32x4(v_shuffle32x4(v175, v175, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v176, v176, 0, 0, 0, 0));
        v178 = v_fround_rne32x4(v_fmul32x4(v177, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v179 = v_fmuladd32x4(v178, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v177);
        v180 = u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d);
        v181 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
        v182 = u128(0x3c0888893c088889, 0x3c0888893c088889);
        v183 = u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab);
        v184 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v185 = v_ftosi_rtz32x4(v178) & u128(0x100000001, 0x100000001);
        v186 = v_fmul32x4(v179, v179);
        v187 = v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, v180, v181), v182), v183), v184);
        v188 = v_fmul32x4(v_select32x4(v_eq32x4(v185, 0), v_fmul32x4(v179, v187), v_fmuladd32x4(v_fneg32x4(v179), v187, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v16 = insert128(v188, as_u32(as_f32((uint32_t)v188) - as_f32((uint32_t)v_fround_rdn32x4(v188))), 0, 32);
        break;
    case 29:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v189 = ((char *)((void *)v2)) + (uint64_t)rax;
        v190 = *(float_u *)(((char *)(v189)) + 920);
        v191 = 0.1f * *(float_u *)(((char *)(v189)) + 924);
        v192 = v190 * 0.1f;
        v193 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v181 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
        v182 = u128(0x3c0888893c088889, 0x3c0888893c088889);
        v183 = u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab);
        v184 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v194 = v190 * 0.05f;
        goto L_b22;
    case 30:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v195 = ((char *)((void *)v2)) + (uint64_t)rax;
        v196 = *(float_u *)(((char *)(v195)) + 920);
        v191 = 0.01f * *(float_u *)(((char *)(v195)) + 924);
        v192 = v196 * 0.01f;
        v193 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v181 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
        v182 = u128(0x3c0888893c088889, 0x3c0888893c088889);
        v183 = u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab);
        v184 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v194 = v196 * 0.005f;
        goto L_b22;
    case 31:
        v197 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v198 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v199 = *(uint64_u *)(((char *)(v198)) + 924);
        v200 = *(uint32_u *)(((char *)(v198)) + 920);
        local_128 = v_shuffle32x4(v_shuffle32x4(insert128(v200, v199, 64, 64), (uint128_t)v199, 0, 2, 5, 7), v200, 0, 1, 2, 4);
        sub_1400177c0(v197, local_1d8, &local_128);
        v201 = *(uint128_t *)local_1d8;
        v202 = *(uint128_t *)&local_1d8[32];
        v203 = *(uint128_t *)&local_1d8[16];
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v204 = ((char *)((void *)v2)) + (uint64_t)rax;
        v205 = *(uint32_u *)(((char *)(v204)) + 928);
        v206 = v_shuffle32x4(v201, v202, 0, 4, 1, 5);
        v207 = v_shuffle32x4(v203, 0, 0, 4, 1, 5);
        v208 = *(uint32_u *)&local_1d8[52];
        v209 = v_shuffle32x4(v_shuffle32x4(v201, v202, 2, 6, 3, 7), v_shuffle32x4(v203, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v210 = v_shuffle32x4(v206, v207, 0, 4, 1, 5);
        v211 = v_shuffle32x4(v206, v207, 2, 6, 3, 7);
        v212 = *(uint32_u *)&local_1d8[48];
        v213 = *(uint32_u *)&local_1d8[56];
        v214 = *(uint32_u *)(((char *)(v204)) + 920);
        v215 = *(uint32_u *)(((char *)(v204)) + 924);
        v216 = v_fmuladd32x4(v209, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v211), v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v210), v_shuffle32x4(v214, v214, 0, 0, 0, 0), v_fmuladd32x4(v209, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_fmul32x4(v210, v_shuffle32x4(v212, v212, 0, 0, 0, 0))))))));
        v217 = v_fmul32x4(v216, v216);
        v218 = (uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
        v220 = rsqrtps(v219);
        v221 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v219) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v216);
        v222 = v_fmul32x4(v221, v221);
        v223 = (uint64_t)v221;
        v224 = v_fmul32x4(v_shuffle64x2(v223, v223, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v225 = (uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
        v226 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v225, v225, 0, 0, 0, 0));
        v227 = rsqrtps(v226);
        v228 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227), v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7)));
        v229 = v228 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v230 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v229);
        v231 = rsqrtps(v230);
        v232 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v230) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231), v230);
        v233 = v_fmul32x4(v228, v228);
        v234 = v_fmuladd32x4(v_fmul32x4(v233, v233), v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v235 = v_select32x4(v228, v_fmuladd32x4(v_fneg32x4(v234), v232, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v232, v234));
        v16 = insert128(v235, as_u32(as_f32((uint32_t)v235) * 57.295776f), 0, 32);
        break;
    case 32:
        v236 = (void *)(*(uint64_u *)&g_149e50650 + 0xd160);
        v237 = (v2->f0x318_8 & 8) >> 3;
        v238 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v239 = *(uint64_u *)(((char *)(v238)) + 924);
        v240 = *(uint32_u *)(((char *)(v238)) + 920);
        local_118 = v_shuffle32x4(v_shuffle32x4(insert128(v240, v239, 64, 64), (uint128_t)v239, 0, 2, 5, 7), v240, 0, 1, 2, 4);
        ((uint128_t (*)(FD_ANYARGS))sub_144db03a0)(v236, &local_118, v237,   &v16,   &rax);
        break;
    case 33: case 34:
        rax = (void *)g_146767510;
        v16 = v2->f0x5e0_32;
        break;
    case 35:
        v241 = VCALL(a1, 9)(a1, 0xb3a8d994, 0, 0);
        if (v241 == 0) {
            v242 = (uint32_t)sub_140018300(a1->f0x7e_8, a1->f0xd6_16);
        } else if ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v241)), __noarg, __noarg))) == 0) {
            v242 = (uint32_t)sub_140018300(a1->f0x7e_8, a1->f0xd6_16);
        } else {
            v242 = f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v241)), __noarg, __noarg)));
        }
        v243 = (struct s_145171e00_0 *)sub_144ddb100(1);
        v244 = (uint32_t)sub_145171e00(v243, a1->f0x18_64);
        if (v244 < 0) {
            v245 = 0;
        } else {
            v246 = a1->f0x18_32;
            v245 = v246 - *(uint32_u *)(*(uint64_u *)(((char *)(sub_144ddb100(1))) + 88) + (uint64_t)(uint32_t)v244 * 248 + 16);
        }
        v247 = (uint64_t)local_1d8;
        v248 = v245 + v242;
        v249 = (uint64_t)local_1d8;
        sub_144e523e0(((void *)(v247)), v248);
        v250 = *(uint64_u *)v249;
        v251 = ((uint32_t)(v250 >> 32) + (uint32_t)v250 * 0x5cfaa7) & 0x7fffff;
        rax = (void *)(uint64_t)(uint32_t)v251;
        v16 = insert128(__clobbered_xmm1, as_u32((float)v251 * 1.1920929e-7f), 0, 32);
        break;
    case 36:
        v252 = VCALL(a1, 9)(a1, 0x3dd4f414, 0, 0);
        if (v252 == 0) {
            sub_1443cb980(a1->f0x7e_8, a1->f0xd6_16, local_1d8);
            v253 = *(uint64_u *)local_1d8;
        } else if ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v252)), __noarg, __noarg))) == 0) {
            sub_1443cb980(a1->f0x7e_8, a1->f0xd6_16, local_1d8);
            v253 = *(uint64_u *)local_1d8;
        } else {
            v253 = f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v252)), __noarg, __noarg)));
        }
        v254 = (struct s_145171e00_0 *)sub_144ddb100(1);
        v255 = (uint32_t)sub_145171e00(v254, a1->f0x18_64);
        if (v255 < 0) {
            v256 = 0;
        } else {
            v257 = a1->f0x18_64;
            v256 = v257 - *(uint64_u *)(*(uint64_u *)(((char *)(sub_144ddb100(1))) + 88) + (uint64_t)(uint32_t)v255 * 248 + 16);
        }
        v247 = (uint64_t)local_1d8;
        v248 = v256 + v253;
        v249 = (uint64_t)local_1d8;
        sub_144e523e0(((void *)(v247)), v248);
        v250 = *(uint64_u *)v249;
        v251 = ((uint32_t)(v250 >> 32) + (uint32_t)v250 * 0x5cfaa7) & 0x7fffff;
        rax = (void *)(uint64_t)(uint32_t)v251;
        v16 = insert128(__clobbered_xmm1, as_u32((float)v251 * 1.1920929e-7f), 0, 32);
        break;
    case 37:
        return __tailcall(sub_144ddd7c0(((struct class_1465f7e20 *)(a1)), 0));
    case 38:
        if ((v2->f0x318_8 & 8) == 0) {
            rax = (void *)g_146767510;
            v16 = 0;
        } else {
            rax = (void *)g_146767510;
            v16 = 0x3f800000;
        }
        break;
    case 39:
        rax = *(ptr_u *)&g_14ab73aa0;
        if (rax != NULL) {
            v258 = *(uint32_u *)&g_14ab73a88;
            do {
                v259 = (void *)a1->f0x18_64;
                if (v259 != NULL && *(uint8_t *)v259 == 48 && (a1->f0x38_64 & 0xc0000000000) == 0x40000000000) {
                    rax = (void *)(uint64_t)(uint32_t)sub_1411a5540(a1->f0x100_32, a1->f0x104_32);
                    return __regs(  (uint64_t)rax,   insert128(xmm1, as_u32((float)(int64_t)rax * 0.001f), 0, 32));
                }
                v260 = a1->f0xe0_16;
                if (v260 == 0xffff) {
                    return __regs(  (uint64_t)rax,   0x4cbebc20);
                }
                v261 = *(ptr_u *)(((char *)(rax)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                a1 = ((struct s_1404a5170_0 *)(((char *)(v261)) + v260 * v258));
            } while (v261 != NULL);
            v16 = 0x4cbebc20;
            break;
        }
        rax = (void *)a1->f0x18_64;
        if (rax == NULL || *(uint8_t *)rax != 48) {
            v16 = 0x4cbebc20;
            break;
        }
        rax = (void *)(a1->f0x38_64 & 0xc0000000000);
        if ((uint64_t)rax != 0x40000000000) {
            v16 = 0x4cbebc20;
            break;
        }
        rax = (void *)(uint64_t)(uint32_t)sub_1411a5540(a1->f0x100_32, a1->f0x104_32);
        v16 = insert128(xmm1, as_u32((float)(int64_t)rax * 0.001f), 0, 32);
        break;
    case 40:
        do {
            rax = (void *)VCALL(a1, 1)(a1, v4,   &v16);
            if (f32_lessgreater(as_f32((uint32_t)v16), -1.0f) || f32_unordered(as_f32((uint32_t)v16), -1.0f)) {
                return __regs(  (uint64_t)rax,   v16);
            }
            v262 = a1->f0xe0_16;
            if (v262 == 0xffff) {
                a1 = (struct s_144de2f40_0 *)(uint64_t)v262;
                break;
            }
            v263 = *(ptr_u *)&g_14ab73aa0;
            if (v263 == NULL) {
                a1 = (struct s_144de2f40_0 *)(uint64_t)v262;
                break;
            }
            v4 = (uint64_t)a1->f0x7e_8 * 0x8ad0;
            v264 = *(ptr_u *)(((char *)(v263)) + v4 + 0x8ab8);
            a1 = ((struct s_1404a5170_0 *)(((char *)(v264)) + v262 * *(uint32_u *)&g_14ab73a88));
        } while (v264 != NULL);
        rax = (void *)a1;
        v16 = 0xbf800000;
        break;
    default:
        __unreachable();
    }
    return __regs(  (uint64_t)rax,   v16);
L_b22:
    v265 = v_shuffle32x4((uint128_t)as_u32(v191), (uint128_t)as_u32(v191), 0, 0, 0, 0);
    v266 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v192), (uint128_t)as_u32(v192), 0, 0, 0, 0), v265, 0, 4, 1, 5);
    v267 = v_fround_rne32x4(v_fmul32x4(v266, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v268 = v_fmuladd32x4(v267, v193, v266);
    v269 = v_fmul32x4(v268, v268);
    v270 = v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), v181), v182), v183), v184);
    v271 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v267) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v270, v268), v_fmuladd32x4(v_fneg32x4(v268), v270, u128(0x8000000080000000, 0x8000000080000000)));
    v272 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v265), 0.5f, as_f32((uint32_t)v271) * 0.35f));
    v273 = v_fmul32x4(v271, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v274 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v273, v273, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v194), (uint128_t)as_u32(v194), 0, 0, 0, 0)), v_shuffle32x4(v272, v272, 0, 0, 0, 0), 0, 4, 1, 5));
    v275 = (uint32_t)v274;
    v276 = v_fmuladd32x4(v_shuffle32x4(v274, v274, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v275, v275, 0, 0, 0, 0));
    v277 = v_fround_rne32x4(v_fmul32x4(v276, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v179 = v_fmuladd32x4(v277, v193, v276);
    v180 = u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d);
    v185 = v_ftosi_rtz32x4(v277) & u128(0x100000001, 0x100000001);
    v186 = v_fmul32x4(v179, v179);
    v187 = v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, v180, v181), v182), v183), v184);
    v188 = v_fmul32x4(v_select32x4(v_eq32x4(v185, 0), v_fmul32x4(v179, v187), v_fmuladd32x4(v_fneg32x4(v179), v187, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return __regs(  (uint64_t)rax,   insert128(v188, as_u32(as_f32((uint32_t)v188) - as_f32((uint32_t)v_fround_rdn32x4(v188))), 0, 32));
L_b60:
    v278 = v_select32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87);
    v279 = v_shuffle64x2(v88, v88, 1, 2);
    v280 = rcpps(v278);
    v281 = v_fneg32x4(v89);
    v282 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v278, v280, v281)), v280, v280), v_shuffle32x4(v88, v88, 2, 2, 6, 6));
    v283 = rcpps(v282);
    v284 = v_fcmp_olt32x4(v89, v282 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v285 = as_f32((uint32_t)v_select32x4(v284, v_fmuladd32x4(v_fmuladd32x4(v282, v283, v281), v283, v_fneg32x4(v283)), v282));
    v286 = v285 * v285;
    v287 = v286 * v286;
    v288 = f32_fma(v287 * v287 * v285, f32_fma(v286, f32_fma(v286, f32_fma(v286, f32_fma(v286, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v286 * v285, f32_fma(v286, f32_fma(v286, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v284 & (((uint32_t)v282 & 0x80000000) | 0x3fc90fdb)) + v285));
    v289 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v279)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v278, (uint32_t)-(int32_t)(as_f32((uint32_t)v278) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v288 + as_f32((uint32_t)v_select32x4(insert128(v279, (uint32_t)-(int32_t)(as_f32((uint32_t)v279) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v288), 0, 32)));
    return __regs(  (uint64_t)rax,   insert128(v289, as_u32(as_f32((uint32_t)v289) * 57.295776f), 0, 32));
L_b76:
    *(uint128_t *)v59 = v58;
    rax = (void *)sub_144de4a80(((struct s_140014c20_0 *)(local_1d8)), ((struct s_1401a1ca0_37 *)(v59)), __noarg, a4);
    return __regs(  (uint64_t)rax,   insert128(v57, as_u32(as_f32((uint32_t)v57) - *(float_u *)&local_1d8[8]), 0, 32));
L_b30:
    v290 = as_f32((uint32_t)v_fmul32x4(v159, v160));
    v291 = (uint128_t)as_u32(v290 * 0.35f);
    v292 = v_shuffle32x4(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v161), (uint128_t)as_u32(v161), 0, 0, 0, 0), 0, 4, 1, 5);
    v293 = v_fround_rne32x4(v_fmul32x4(v292, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v294 = v_fmuladd32x4(v293, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v292);
    v295 = v_fmul32x4(v294, v294);
    v296 = v_fmuladd32x4(v295, v_fmuladd32x4(v295, v_fmuladd32x4(v295, v_fmuladd32x4(v295, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v297 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v293) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v296, v294), v_fmuladd32x4(v_fneg32x4(v294), v296, u128(0x8000000080000000, 0x8000000080000000)));
    v298 = v_fmul32x4(v297, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v299 = (uint128_t)as_u32(f32_fma(v158, as_f32((uint32_t)v160), as_f32((uint32_t)v297) * 1.65f));
    v300 = v_shuffle32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v298, v298, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v290), (uint128_t)as_u32(v290), 0, 0, 0, 0)), 0, 4, 1, 5);
    v301 = v_fround_rne32x4(v_fmul32x4(v300, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v302 = v_fmuladd32x4(v301, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v300);
    v303 = v_fmul32x4(v302, v302);
    v304 = v_fmuladd32x4(v303, v_fmuladd32x4(v303, v_fmuladd32x4(v303, v_fmuladd32x4(v303, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v153 = v_ftosi_rtz32x4(v301) & u128(0x100000001, 0x100000001);
    v154 = v_fmuladd32x4(v_fneg32x4(v302), v304, u128(0x8000000080000000, 0x8000000080000000));
    v155 = v_fmul32x4(v304, v302);
    v156 = u128(0xbf800000bf800000, 0xbf800000bf800000);
L_b31:
    v305 = v_select32x4(v_eq32x4(v153, 0), v155, v154);
    v306 = (uint32_t)v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
    v307 = v_fmuladd32x4(v_shuffle32x4(v306, v306, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v308 = (v307 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v309 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v307, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v308, v156), v_sitof32x4(v_add32x4(v_lshr32x4(v307, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v310 = v_ftosi_rne32x4(v_fadd32x4(v309, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v311 = as_f32((uint32_t)v309) - as_f32((uint32_t)v_sitof32x4(v310));
    return __regs(  (uint64_t)rax,   insert128(0x3c5dbe69, as_u32(f32_fma(v311, f32_fma(v311, f32_fma(v311, f32_fma(v311, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v310, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 32));
}

int8_t sub_144de48a0(void *a1)
{
    return (*(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 977) >> 1) & 7;
}

int8_t sub_144de48c0(void *a1)
{
    return (*(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 977) >> 4) & 7;
}

int8_t sub_144de48e0(void *a1)
{
    struct s_144de48e0_32 *v1;
    struct s_144de48e0_33 *v2;

    v1 = (struct s_144de48e0_32 *)sub_144db2b70(a1, 0);
    if (!(v1->f0x1080_f32 > 1e-5f) || v1->f0x1088_8 == 1) {
        v2 = (struct s_144de48e0_33 *)sub_144db2b70(a1, 1);
        if (!(v2->f0x1080_f32 > 1e-5f) || v2->f0x1088_8 == 1) {
            return 1;
        }
    }
    return 0;
}

float sub_144de4940(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
}

float sub_144de4970(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_144de4970_32 *v1;
    uint32_t v2;
    uint128_t v3, v5;
    struct s_144de4970_33 *v4;
    uint128_t local_48;

    v1 = (struct s_144de4970_32 *)sub_144db2b70(a1, 0);
    if ((((a4 & 1) == 0) | !(v1->f0x1080_f32 > 1e-5f)) != 0) {
        v2 = 0x7f7fffff;
    } else {
        local_48 = *(uint128_t *)a2;
        v3 = sub_144daf1a0(((struct s_14003ac90_32 *)(v1)), &local_48, a3);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v3), 3.4028235e38f));
    }
    v4 = (struct s_144de4970_33 *)sub_144db2b70(a1, 1);
    if ((((a4 & 2) == 0) | !(v4->f0x1080_f32 > 1e-5f)) == 0) {
        local_48 = *(uint128_t *)a2;
        v5 = sub_144daf1a0(((struct s_14003ac90_32 *)(v4)), &local_48, a3);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32(v2)));
    }
    return as_f32(v2);
}

void *sub_144de4a40(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (void *)sub_144de4d20(a1, &local_18);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 64);
    }
    return v1;
}

struct s_144de4a80_0 *sub_144de4a80(struct s_144de4a80_0 *a1, struct s_144de4a80_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v4, v6;
    float v3, v7;
    int32_t v5;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_f32;
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v1, v2, __noarg, a4,   &v4);
    v5 = *(uint32_u *)&g_149e74d90;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v2, __noarg, __noarg,   &v6);
    v7 = (float)v5;
    if (v7 > as_f32((uint32_t)v6) || v7 > as_f32((uint32_t)v4)) {
        v6 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)!(as_f32((uint32_t)v6) < v7), 0, 32), v6, (uint128_t)as_u32(v3));
        v4 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v7), 0, 32) & v4;
    }
    a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32((uint32_t)v4)), v4, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v3)), 0, 32));
    return a1;
}

void sub_144de4b40(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    if ((int32_t)((uint32_t)a2 & 0x7fffffff) > 2139095039 || (int32_t)((uint32_t)a1 & 0x7fffffff) > 2139095039 || *(uint8_t *)&g_1476d5b50 == 0) {
        return;
    }
    sub_144de4b80(a1, a2, __noarg, a4); return;
}

void sub_144de4b80(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v3;
    uint64_t v2, v5;
    uint32_t v4;
    struct s_144de4b80_32 *v6;
    struct s_144de4c80_0 *v7;

    v1 = v_eq32x4(a4, a4);
    v2 = *(uint64_u *)&g_1476d5b30;
    v3 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fdiv32x4(v_fsub32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), *(uint128_u *)&g_1476d5af0), (uint128_t)*(uint64_u *)&g_1476d5b10)));
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v2, v_umin32x4((uint128_t)v2, v3)) ^ (uint64_t)v1) & v1 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        if (*(uint64_u *)&g_1476d5918 == 0) {
            return;
        }
        sub_144de4c80(((struct s_140109540_0 *)(&g_1476d58d0)), a1, a2); return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)((uint32_t)v3 + (uint32_t)(v3 >> 32) * (uint32_t)v2) << 2));
    if ((~v4 & 0x3fffff) != 0) {
        v5 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_148002788)), v4)));
        if (v5 != 0) {
            v6 = ((struct s_1408aee00_32 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                v7 = (struct s_144de4c80_0 *)v6->f0x10_64;
                if (v7 != NULL) {
                    sub_144de4c80(v7, a1, a2); return;
                }
            }
        }
    }
    if (*(uint64_u *)&g_1476d5918 == 0) {
        return;
    }
    sub_144de4c80(((struct s_140109540_0 *)(&g_1476d58d0)), a1, a2); return;
}

uint64_t sub_144de4c80(struct s_144de4c80_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v6, v8;
    int32_t v7;

    v1 = a1->f0x0_64;
    v2 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint128_t)a1->f0x10_64), (uint128_t)a1->f0x40_64)));
    v3 = v_umin32x4(v1, v2);
    v4 = v_eq32x4(v3, v3);
    if ((~v_sext32to64x2((uint64_t)v_eq32x4(v1, v3) ^ (uint64_t)v4) & v4 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x48_64 + ((int64_t)(int32_t)(uint32_t)(v2 >> 32) << 3);
        v7 = *(uint16_u *)v6;
        if ((int32_t)v2 < v7 || (int32_t)(*(uint16_u *)(v6 + 2) + (uint32_t)v7) <= (int32_t)v2) {
            v5 = 0;
        } else {
            v8 = a1->f0x58_64;
            v5 = (v8 & 0xffffffffffffff00) | *(uint8_t *)(v8 + ((int32_t)v2 + (int64_t)*(int32_u *)(v6 + 4)));
        }
    }
    return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v5);
}

void *sub_144de4d20(void *a1, void *a2)
{
    struct s_144de4d20_32 *v1;
    float v2, v8, v15;
    uint64_t v3, v6, v13;
    uint8_t v4, v5, v9, v11, v12, v16;
    uint128_t v7, v14;
    struct s_144de4d20_33 *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144de4d20_32 *)sub_144db2b70(a1, 0);
    if (!(v1->f0x1080_f32 > 1e-5f)) {
        v2 = 3.4028235e38f;
        v3 = 0;
    } else {
        v4 = v1->f0x280_8;
        if (v4 == 0) {
            v2 = 3.4028235e38f;
            v3 = 0;
        } else {
            v5 = 0;
            v2 = 3.4028235e38f;
            v3 = 0;
            do {
                v6 = ((uint64_t)(sub_144f3cfc0(((struct class_146681b90 *)(v1)), v5)));
                if (v6 != 0) {
                    v7 = *(uint128_t *)(v6 + 64);
                    local_78 = *(uint128_t *)a2;
                    local_68 = v7;
                    v8 = as_f32((uint32_t)sub_144daf250(&local_68, &local_78));
                    v3 = v2 > v8 ? v6 : v3;
                    v2 = f32_min_x86(v8, v2);
                }
                v9 = v5 + 1;
                v5 = v9;
            } while (v4 != v5);
        }
    }
    v10 = (struct s_144de4d20_33 *)sub_144db2b70(a1, 1);
    if (!(v10->f0x1080_f32 > 1e-5f)) {
        return (void *)v3;
    }
    v11 = v10->f0x280_8;
    if (v11 == 0) {
        return (void *)v3;
    }
    v12 = 0;
    do {
        v13 = ((uint64_t)(sub_144f3cfc0(((struct class_146681b90 *)(v10)), v12)));
        if (v13 != 0) {
            v14 = *(uint128_t *)(v13 + 64);
            local_98 = *(uint128_t *)a2;
            local_88 = v14;
            v15 = as_f32((uint32_t)sub_144daf250(&local_88, &local_98));
            v3 = v2 > v15 ? v13 : v3;
            v2 = f32_min_x86(v15, v2);
        }
        v16 = v12 + 1;
        v12 = v16;
    } while (v11 != v12);
    return (void *)v3;
}

uint64_t sub_144de4e70(struct s_144de4e70_0 *a1)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint16_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v5;
    uint8_t v23;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14ab73a88;
        for (;;) {
            if (a1->f0xe0_16 != 0xffff && (int8_t)a1->f0xf8_8 <= -1 && (a1->f0xfe_8 & 3) == 2) {
                return (uint64_t)v1;
            }
            v3 = (void *)a1->f0x18_64;
            if (v3 != NULL && *(uint8_t *)v3 == 17) {
                return (uint64_t)v1;
            }
            v4 = a1->f0xb4_16;
            v5 = (uint64_t)v1 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
            if (v4 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v4;
                    goto continue_b14;
                }
            }
            v8 = a1->f0xb6_16;
            if (v8 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v8;
                    goto continue_b14;
                }
            }
            v9 = a1->f0xb8_16;
            if (v9 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v9;
                    goto continue_b14;
                }
            }
            v10 = a1->f0xba_16;
            if (v10 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v10;
                    goto continue_b14;
                }
            }
            v11 = a1->f0xbc_16;
            if (v11 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v11;
                    goto continue_b14;
                }
            }
            v12 = a1->f0xbe_16;
            if (v12 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v12;
                    goto continue_b14;
                }
            }
            v13 = a1->f0xc0_16;
            if (v13 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v13;
                    goto continue_b14;
                }
            }
            v14 = a1->f0xc2_16;
            if (v14 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v14;
                    goto continue_b14;
                }
            }
            v15 = a1->f0xc4_16;
            if (v15 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v15;
                    goto continue_b14;
                }
            }
            v16 = a1->f0xc6_16;
            if (v16 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v16;
                    goto continue_b14;
                }
            }
            v17 = a1->f0xc8_16;
            if (v17 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v17;
                    goto continue_b14;
                }
            }
            v18 = a1->f0xca_16;
            if (v18 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v18;
                    goto continue_b14;
                }
            }
            v19 = a1->f0xcc_16;
            if (v19 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v19;
                    goto continue_b14;
                }
            }
            v20 = a1->f0xce_16;
            if (v20 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v20;
                    goto continue_b14;
                }
            }
            v21 = a1->f0xd0_16;
            if (v21 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v21;
                    goto continue_b14;
                }
            }
            v22 = a1->f0xd2_16;
            if (v22 == 0xffff) {
                return (uint64_t)v1;
            }
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) {
                return (uint64_t)v1;
            }
            v7 = v22;
        continue_b14:
            a1 = ((struct s_144de4e70_0 *)(((char *)(v6)) + v7 * v2));
        }
    }
    if (a1->f0xe0_16 != 0xffff && (int8_t)a1->f0xf8_8 <= -1) {
        v23 = a1->f0xfe_8 & 3;
        if (v23 == 2) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v23;
        }
    }
    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL || *(uint8_t *)v1 != 17) {
        return (uint64_t)v1;
    }
    return (uint64_t)v1;
}

void class_1465f9c10::dtor()
{
    uint16_t v1, v6, v10;
    void *v2, *v3, *v4, *v8, *v12;
    uint64_t v5, v9, v13;
    uint8_t v7, v11;

    this->vt = ((struct class_1465f9c10_vtbl *)((void *)&g_1465f9c10));
    if ((this->f0xf8_8 & 0x40) == 0) {
        v1 = this->f0xb4_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14ab73aa0;
            if (v2 != NULL) {
                v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v3 != NULL) {
                    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                    if (v5 == (uint64_t)class_1465f7e20__deleting_dtor) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                    } else {
                        ((fn_t)v5)(v4, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                }
            }
        }
    }
    v6 = this->f0x254_16;
    if (v6 != 0xffff) {
        v7 = this->f0x7e_8;
        v8 = *(ptr_u *)&g_14ab73aa0;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v7 * 0x8ad0 + 0x8ab8);
        }
        sub_144dde700(((void *)(v9)), v7);
        this->f0x100_64 = 0;
        this->f0x254_16 = 0xffff;
    }
    v10 = this->f0x256_16;
    if (v10 == 0xffff) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v11 = this->f0x7e_8;
    v12 = *(ptr_u *)&g_14ab73aa0;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = v10 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v11 * 0x8ad0 + 0x8ab8);
    }
    sub_144dde700(((void *)(v13)), v11);
    this->f0x108_64 = 0;
    this->f0x256_16 = 0xffff;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
