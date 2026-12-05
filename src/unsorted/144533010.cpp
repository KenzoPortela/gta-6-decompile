#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144533010.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/140058f30.h"
#include "unsorted/14006b940.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018ad80.h"
#include "unsorted/140203990.h"
#include "unsorted/14020a340.h"
#include "unsorted/14020a770.h"
#include "unsorted/14020a7a0.h"
#include "unsorted/140253860.h"
#include "unsorted/140467ab0.h"
#include "unsorted/1404df890.h"
#include "unsorted/1406353b0.h"
#include "unsorted/1406c8b20.h"
#include "unsorted/140860bd0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140f23980.h"
#include "unsorted/140f25170.h"
#include "unsorted/140f5e240.h"
#include "unsorted/1414a3130.h"
#include "unsorted/1414a3230.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/141ac4360.h"
#include "unsorted/141bef8b0.h"
#include "unsorted/141bef8d0.h"
#include "unsorted/1420f6da0.h"
#include "unsorted/1420f6f20.h"
#include "unsorted/1420f6f40.h"
#include "unsorted/14240e6b0.h"
#include "unsorted/142e57880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fb3d10.h"
#include "unsorted/144ff7830.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/145171e80.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1453506d0.h"
#include "unsorted/14535c580.h"
#include "unsorted/1453b65a0.h"
#include "unsorted/14546b690.h"
#include "unsorted/145547080.h"
#include "unsorted/14559bda0.h"
#include "unsorted/14559be30.h"
#include "unsorted/1455ced80.h"
#include "unsorted/1456ab970.h"

void class_146629a40::vf5()
{
    struct s_144533010_32 *v1, *v9;
    uint64_t v2;
    struct s_144533010_33 *v3;
    uint32_t v4, v21;
    uint128_t v5, v6, v7, v12, v13;
    uint8_t v8;
    void *v10;
    v256_t v11;
    struct s_144533010_34 *v14;
    struct s_144533010_35 *v15;
    struct s_144ebeeb0_0 *v16;
    struct s_1452dfd90_0 *v17;
    struct s_144ebeeb0_0 *v18;
    struct s_144dd9c90_0 *v19;
    struct s_1452cda60_0 *v20;
    struct s_14535c580_1 *v22;
    uint128_t local_88;
    uint8_t local_78[64];
    uint8_t local_38[32];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    v1 = (struct s_144533010_32 *)this->f0xb0_64;
    v2 = sub_1453b65a0(v1, 8);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v2 != 0) {
        return;
    }
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf5();
    v3 = (struct s_144533010_33 *)sub_144db7a10(v1->f0x9c_32);
    if (v3 != NULL && (v3->f0x229_8 & 2) != 0) {
        this->f0x630_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144ff7830(this);
    sub_144533ba0(this);
    if ((this->f0x681_8 & 4) != 0) {
        this->f0x5d4_32 = (uint32_t)sub_1420f6da0(v1->f0x9c_32);
    }
    this->vt->vf73(this);
    this->vt->vf68(this);
    sub_14559bda0(this);
    sub_14559be30(this, ((struct s_1400016d0_33 *)(this->f0xb0_64)));
    v4 = *(uint32_u *)&g_14abbef40;
    ((void (*)(FD_ANYARGS))sub_14506cac0)(this,   &v5);
    sub_1450de3c0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 772)), v5, v4);
    ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 432)))->vf3();
    if ((this->f0x120_8 & 1) != 0) {
        v6 = *(uint128_u *)(((char *)((void *)this)) + 372);
        v7 = this->f0x170_32;
        v8 = this->f0x680_8 >> 7;
        local_88 = v_shuffle32x4(v_shuffle32x4(insert128(v7, (uint64_t)v6, 64, 64), v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
        v9 = (struct s_144533010_32 *)this->f0xb0_64;
        v10 = (void *)v9->f0x20_64;
        *(uint128_t *)local_38 = *(uint128_t *)(((char *)(v10)) + 48);
        *(uint128_t *)&local_38[16] = *(uint128_t *)(((char *)(v10)) + 64);
        v11 = *(v256_u *)(((char *)((void *)v9)) + 64);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v9)) + 80);
        *(v256_u *)local_78 = v11;
        v12 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        sub_144533f60(local_78, local_38, &local_88, v8);
        v14 = (struct s_144533010_34 *)sub_144e4f2a0(*(uint32_u *)(this->f0xb0_64 + 156));
        v15 = ((struct s_140001440_32 *)(*(ptr_u *)&g_149e26130));
        if (v15 != NULL && (void *)v15 != v14) {
            v16 = (struct s_144ebeeb0_0 *)sub_14506c3d0(v15->f0x9c_32);
            if (v16 != NULL) {
                sub_144ebeeb0(v16, 0x1c2594fa, 0.0f);
                if (*(uint64_u *)&g_149e26130 == 0) goto L_b16;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e26130));
            if (v17 != NULL) {
                sub_1452dfd90(v17, &g_149e26130);
            }
            *(uint64_u *)&g_149e26130 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    L_b16:
        if (v14 != NULL) {
            v18 = (struct s_144ebeeb0_0 *)sub_14506c3d0(v14->f0x9c_32);
            if (v18 != NULL) {
                sub_144ebeeb0(v18, 0x1c2594fa, 1.0f);
                sub_14546b690(&g_149e26130, v14);
            }
        }
        sub_14546b690(&g_149e26128, ((struct s_1400016d0_33 *)(this->f0xb0_64)));
    }
    if ((this->f0x680_8 & 0x10) != 0) {
        if (sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0x3e34681f) == 0) {
            v19 = (struct s_144dd9c90_0 *)this->vt->vf45__purecall(this);
            v20 = (struct s_1452cda60_0 *)sub_144dd9c90(v19, 0x3e34681f);
            if (v20 != NULL) {
                sub_1452cda60(v20, v19, 1, 1);
            }
        }
    }
    v21 = this->f0x64c_32;
    if (v21 != 0) {
        if (*(uint32_u *)&g_14abbef40 - v21 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2fe74 + ((uint64_t)*(uint8_t *)&g_149e2fe80 << 2)))) goto L_b28;
    }
    if ((uint8_t)sub_1453506d0(((struct s_1400016d0_33 *)(this->f0xb0_64)), (this->f0x680_8 & 8) >> 3) != 0) {
        this->f0x64c_32 = *(uint32_u *)&g_14abbef40;
    }
L_b28:
    v22 = (struct s_14535c580_1 *)this->vt->vf20(this, 0);
    if (v22 != NULL) {
        sub_14535c580(((struct s_14535c580_0 *)(local_78)), v22, this->f0xa8_32);
        this->f0x1a0_32 = *(uint32_u *)&local_78[8];
        this->f0x198_64 = *(uint64_u *)local_78;
        this->f0x1a4_8 = *(uint8_t *)&local_78[12];
        this->f0x1a5_8 = *(uint8_t *)&local_78[13];
    }
    sub_1455ced80(this); return;
}

void class_146629a40::vf51()
{
    sub_144ec35b0(((struct s_1400016d0_33 *)(this->f0xb0_64)), 7, 1);
    sub_14004b3f0(((struct s_1400016d0_33 *)(this->f0xb0_64)), 17, *(uint32_u *)&g_14abbef40); return;
}

void class_146629a40::vf53(struct s_144533500_1 *a2)
{
    struct s_144533500_0 *v1;

    v1 = (struct s_144533500_0 *)this->vt->vf45__purecall(this);
    if (v1 == NULL) {
        return;
    }
    sub_144533500(v1, a2); return;
}

void *class_146629a40__vf58(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return a2;
}

uint64_t class_146628a10::vf70(int32_t a2, void *a3)
{
    uint64_t v1;

    v1 = this->f0x690_64;
    if (v1 != 0) {
        return ((uint64_t)(sub_14240e6b0(((void *)(v1)), (uint32_t)a2, a3)));
    }
    return 0;
}

struct s_144533450_1 *sub_144533450(struct s_144533450_0 *a1, struct s_144533450_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = ((char *)(v1)) + v2 * 24;
    if (v3 != a2) {
        a2->f0x0_32 = *(uint32_u *)v3;
        a2->f0xc_32 = 0;
        v4 = a2->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a2->f0x10_64 = 0;
        a2->f0x8_32 = 0;
        sub_142e57880(((struct s_140253d00_0 *)(((char *)((void *)a2)) + 8)), ((struct s_140058f30_0 *)(((char *)(v3)) + 8)));
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v5 = ((char *)(v1)) + v2 * 24;
    *(uint32_u *)(((char *)(v5)) + 12) = 0;
    v6 = ((char *)(v5)) + 16;
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)(((char *)(v5)) + 8) = 0;
    *(uint64_u *)v6 = 0;
    return a2;
}

void sub_144533500(struct s_144533500_0 *a1, struct s_144533500_1 *a2)
{
    struct s_144533500_32 *v1;
    uint32_t v2, v10, v19, v20, v21, v31, v32, v36, v49;
    uint8_t v3;
    void *v4, *v5, *v7, *v12, *v14, *v18, *v22, *v25, *v37, *v43, *v44, *v46, *v47, *v48, *v50, *v52;
    uint64_t v6, v9, v13, v15, v16, v17, v23, v26, v28, v29, v30, v33, v34, v35, v38, v41, v42, v45, v51,
        v53, v54, v55;
    int32_t v8, v27;
    uint16_t v11;
    struct s_144533500_34 *v24;
    struct s_142e57880_0 *v39;
    struct s_142e57880_1 *v40;
    uint8_t local_98[16];
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = (struct s_144533500_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x681_8 = v1->f0x681_8 & 0xf7;
    *(uint128_t *)local_98 = 0;
    v2 = a2->f0x2c_32;
    v3 = a2->f0x70_8;
    if (v2 != v3) {
        v4 = (void *)(((uint64_t)v3 << 3) + a2->f0x30_64);
        v5 = v4;
        do {
            v6 = *(uint64_u *)v5 + 16;
            v7 = *(ptr_u *)v6;
            VCALL(v7, 1)(v7, local_78);
            v8 = *(uint32_u *)local_78;
            if (v8 > 626090517) {
                if (v8 < 1248779615) {
                    if (v8 < 765137827) {
                        if (v8 == 626090518) {
                            v9 = 16;
                            v10 = 0x3e34681f;
                        } else {
                            if (v8 != 668179196) goto continue_b79;
                            v9 = 16;
                            v10 = 0xe6de018f;
                        }
                    } else if (v8 == 765137827) {
                        v9 = 16;
                        v10 = 0x63cb9f3e;
                    } else if (v8 == 776259392) {
                        v9 = 16;
                        v10 = 0x975ac445;
                    } else {
                        if (v8 != 876559412) goto continue_b79;
                        v9 = 16;
                        v10 = 0xac411d57;
                    }
                } else if (v8 > 1780018631) {
                    if (v8 == 1780018632) {
                        v9 = 16;
                        v10 = 0;
                    } else if (v8 == 1784965994) {
                        v9 = 16;
                        v10 = 0xa91aa87d;
                    } else {
                        if (v8 != 2074974749) goto continue_b79;
                        v9 = 16;
                        v10 = 0x6e24e5b7;
                    }
                } else if (v8 == 1248779615) {
                    v9 = 16;
                    v10 = 0x2c719ad;
                } else {
                    if (v8 == 1342831997) {
                        v11 = a1->f0x20_16;
                        if (a1->f0x10_8 == 0) {
                            if (v11 != 0) {
                                v12 = (void *)a1->f0x18_64;
                                v13 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v12)) + (v13 << 3)) == 0x49bf041c) goto continue_b79;
                                    v13 = v13 + 1;
                                } while (v11 != v13);
                            }
                        } else if (v11 != 0) {
                            v14 = (void *)a1->f0x18_64;
                            v15 = v11;
                            v16 = (uint64_t)v14;
                            do {
                                v17 = v15 >> 1;
                                v18 = (void *)(v16 + (v17 << 3));
                                v19 = *(uint32_u *)v18;
                                v15 = v19 > 0x49bf041b ? v17 : ~v17 + v15;
                                v16 = v19 < 0x49bf041c ? (uint64_t)v18 + 8 : v16;
                            } while ((int64_t)v15 > 0);
                            if (v16 != (uint64_t)v14 + ((uint64_t)v11 << 3) && *(uint32_u *)v16 == 0x49bf041c) goto continue_b79;
                        }
                        *(uint128_t *)local_78 = 0;
                        v20 = 0x3bcb6ed;
                        v10 = 0x49bf041c;
                        goto L_b62;
                    }
                    if (v8 != 1441421893) goto continue_b79;
                    v9 = 16;
                    v10 = 0x745d93dc;
                }
            } else if (v8 < -922888760) {
                if (v8 < -1311639881) {
                    if (v8 == -1922890748) {
                        v9 = 16;
                        v10 = 0xbee388d;
                    } else {
                        if (v8 != -1462800766) goto continue_b79;
                        v9 = 16;
                        v10 = 0xc51eb951;
                    }
                } else if (v8 == -1311639881) {
                    v9 = 16;
                    v10 = 0x1324c9da;
                } else if (v8 == -1238710862) {
                    v9 = 16;
                    v10 = 0x8bfc556c;
                } else {
                    if (v8 != -1198167516) goto continue_b79;
                    v9 = 16;
                    v10 = 0x7d6b4cd6;
                }
            } else if (v8 > -553016790) {
                if (v8 == -553016789) {
                    v9 = 16;
                    v10 = 0x172feb5a;
                } else if (v8 == -96353141) {
                    v9 = 16;
                    v10 = 0x431375e1;
                } else {
                    if (v8 != 581666376) goto continue_b79;
                    v9 = 16;
                    v10 = 0x2d898a9;
                }
            } else if (v8 == -922888760) {
                v9 = 28;
                v10 = 0xc84f9b2d;
            } else if (v8 == -895681776) {
                v9 = 16;
                v10 = 0x69376ac6;
            } else {
                if (v8 != -670148618) goto continue_b79;
                v9 = 16;
                v10 = 0x6285318f;
            }
            v21 = *(uint32_u *)(*(uint64_u *)v6 + v9);
            *(uint128_t *)local_78 = 0;
            if (v21 == 0xe4df46d5 || v21 == 0) goto continue_b79;
            v20 = v21;
        L_b62:
            if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v20, ((struct s_1412df150_1 *)(local_78))) == 0) goto continue_b79;
            v22 = *(ptr_u *)v6;
            VCALL(v22, 1)(v22, &local_7c);
            if (local_7c != 0x6a18edc8) {
                VCALL(a1, 19)(a1, local_78, v10);
                sub_1406c8b20(a1, ((struct s_1406c8b20_1 *)(local_78)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, ((uint64_t)(local_98)));
            } else {
                v23 = sub_144dd33e0(((void *)(*(uint64_u *)local_78)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_78[8])), 280, 0);
                v24 = ((struct s_1400f62e0_33 *)(*(ptr_u *)local_78));
                if (((v24 != NULL) & (uint8_t)v23) != 1) goto continue_b79;
                sub_14020a7a0(((struct class_1465fb480 *)(a1->f0x110_64)), v24);
                if (v24->f0x6_8 == 0) goto continue_b79;
                v25 = ((char *)((void *)v24)) + 8;
                v26 = 0;
                do {
                    v27 = *(uint32_u *)v25;
                    if (v27 > -126498677) {
                        if (v27 != 806834882) {
                            if (v27 != -126498676) goto continue_b73;
                            v28 = 0x63cb9f3e;
                            sub_1456ab970(a1, v28);
                            goto continue_b73;
                        }
                    } else if (v27 != -726715541) {
                        if (v27 != -280151798) goto continue_b73;
                        v29 = 0x6285318f;
                        sub_1456ab970(a1, v29);
                        goto continue_b73;
                    }
                    sub_14020a340(*(uint32_u *)(*(uint64_u *)(a1->f0x110_64 + 176) + 156));
                continue_b73:
                    v26 = v26 + 1;
                    v25 = ((char *)(v25)) + 16;
                } while (v26 < v24->f0x6_8);
            }
        continue_b79:
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)(v2 - v3) << 3));
        if (*(uint32_u *)&local_98[4] != 0) {
            v30 = a1->f0x120_64;
            v31 = a1->f0x11c_32;
            if (v31 != 0) {
                v32 = *(uint32_u *)(a2->f0x10_64 + 8);
                v33 = 0;
                do {
                    if (*(uint32_u *)(v30 + v33) == v32) goto L_b113;
                    v33 = v33 + 24;
                } while (((uint64_t)v31 << 3) + ((uint64_t)v31 << 4) != v33);
            }
            if (v31 != a1->f0x118_32) {
                v34 = v31;
            } else {
                v35 = (v31 > 1 ? v31 >> 1 : 1) + v31;
                v30 = sub_144d9c140(8, (v35 << 3) + (v35 << 4));
                v36 = a1->f0x11c_32;
                v37 = (void *)a1->f0x120_64;
                if (v36 != 0) {
                    *(uint64_u *)&local_78[24] = v35;
                    v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
                    v39 = (struct s_142e57880_0 *)(v30 + 8);
                    v40 = ((struct s_140058f30_0 *)(((char *)(v37)) + 8));
                    v41 = v38;
                    do {
                        if ((uint64_t)v39 != 8) {
                            *(uint32_u *)(((char *)((void *)v39)) - 8) = *(uint32_u *)(((char *)((void *)v40)) - 8);
                            *(uint128_u *)v39 = 0;
                            sub_142e57880(v39, v40);
                        }
                        v39 = ((struct s_140253d00_0 *)(((char *)((void *)v39)) + 24));
                        v40 = ((struct s_140058f30_0 *)(((char *)((void *)v40)) + 24));
                        v41 = v41 - 24;
                    } while (v41 != 0);
                    v42 = 0;
                    do {
                        v43 = ((char *)(v37)) + v42;
                        *(uint32_u *)(((char *)(v43)) + 12) = 0;
                        v44 = ((char *)(v43)) + 16;
                        v45 = *(uint64_u *)v44;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                        }
                        *(uint32_u *)(((char *)(v43)) + 8) = 0;
                        *(uint64_u *)v44 = 0;
                        v42 = v42 + 24;
                    } while (v38 != v42);
                    v37 = (void *)a1->f0x120_64;
                    v35 = *(uint64_u *)&local_78[24];
                }
                if (v37 != NULL) {
                    sub_144d9c130(((uint64_t)(v37)));
                }
                a1->f0x120_64 = v30;
                a1->f0x118_32 = v35;
                v34 = a1->f0x11c_32;
            }
            v46 = (void *)(v30 + v34 * 24);
            a1->f0x11c_32 = (uint32_t)v34 + 1;
            if (v30 != 0) {
                *(uint32_u *)v46 = 0;
                *(uint128_u *)(((char *)(v46)) + 8) = 0;
            }
            v47 = ((char *)(v46)) + 8;
            *(uint32_u *)v46 = *(uint32_u *)(a2->f0x10_64 + 8);
            if ((void *)local_98 != v47) {
                v48 = ((char *)(v46)) + 12;
                *(uint32_u *)v48 = 0;
                v49 = *(uint32_u *)&local_98[4];
                if (v49 != 0) {
                    v50 = *(ptr_u *)&local_98[8];
                    v51 = ((uint64_t)v49 << 3) + ((uint64_t)v49 << 4);
                    if (*(uint32_u *)v47 < v49) {
                        v52 = ((char *)(v46)) + 16;
                        v53 = *(uint64_u *)v52;
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                        }
                        *(uint64_u *)v52 = 0;
                        *(uint32_u *)v47 = 0;
                        v54 = sub_144d9c140(8, v51);
                        *(uint64_u *)v52 = v54;
                        if (v54 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v47 = v49;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v46)) + 16))), v50, v51);
                    *(uint32_u *)v48 = v49;
                }
            }
        }
    }
L_b113:
    *(uint32_u *)&local_98[4] = 0;
    v55 = *(uint64_u *)&local_98[8];
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    return;
}

void sub_144533ba0(struct class_146629a40 *a1)
{
    uint64_t v1, v12, v18, v20;
    float v2, v4, v11, v17, v19, v21, v22, v23, v24, v25, v26;
    uint128_t v3, v13, v28, v29;
    struct s_144533ba0_32 *v5;
    uint32_t v6, v9, v14;
    struct s_144dd3550_0 *v7;
    struct s_1414a3230_0 *v8;
    void *v10;
    struct s_144dd3550_0 *v15;
    struct s_144533ba0_33 *v16;
    uint8_t v27;
    struct s_144534010_1 *v30;
    uint8_t local_158[40];
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[12];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0xa2_16 == 0xffff) {
        return;
    }
    local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v1 = 0;
    do {
        v2 = f32_max_x86(0.0f, as_f32((uint32_t)sub_144fb3d10(a1, (uint32_t)v1)));
        v3 = sub_145547440(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1);
        if (f32_lessgreater(v2, 0.0f) || f32_unordered(v2, 0.0f) || !(as_f32((uint32_t)v3) > 0.0f)) {
            if (!(as_f32((uint32_t)v3) > v2)) {
                v4 = as_f32((uint32_t)sub_145547460(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1));
                if (v2 != v4) {
                    sub_141bef8d0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1, v2);
                } else {
                    if (!(v2 > as_f32((uint32_t)v3))) goto continue_b7;
                    v5 = (struct s_144533ba0_32 *)sub_14020a770(a1);
                    if (v5 != NULL) {
                        v6 = v5->f0x10_32;
                        v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(((void *)(v6)), local_118);
                        v8 = (struct s_1414a3230_0 *)sub_144dd3550(v7, *(uint32_u *)local_118, 287);
                        if (v8 != NULL) {
                            *(uint64_u *)local_118 = 0;
                            *(uint32_u *)&local_118[8] = 0;
                            sub_1414a3230(v8, ((struct s_140198950_1 *)(local_118)));
                            v9 = *(uint32_u *)&local_118[8];
                            if (v9 != 0) {
                                v10 = *(ptr_u *)local_118;
                                v11 = v2 - as_f32((uint32_t)v3);
                                *(uint64_u *)&local_158[32] = 0;
                                v12 = 0;
                                v13 = 0;
                                do {
                                    v14 = *(uint32_u *)(((char *)(v10)) + v12);
                                    v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                    sub_144dd3330(((void *)(v14)), &local_12c);
                                    v16 = (struct s_144533ba0_33 *)sub_144dd3550(v15, local_12c, 285);
                                    if (v16 == NULL || v1 != v16->f0xc_8) goto continue_b32;
                                    v17 = v16->f0x18_f32;
                                    if (!(v2 > v17) || !(v11 > v16->f0x20_f32)) goto continue_b32;
                                    v18 = *(uint64_u *)&g_14ab7ef38;
                                    v19 = v16->f0x28_f32;
                                    v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                                    v21 = (v2 - v17) / (v16->f0x1c_f32 - v17);
                                    v22 = v16->f0x2c_f32;
                                    *(uint64_u *)&g_14ab7ef38 = v20;
                                    v23 = 1.1920929e-7f * (float)(int32_t)((uint32_t)v20 & 0x7fffff);
                                    if (!(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), v22 - v19, v19) > v23)) goto continue_b32;
                                    v24 = v11 * v16->f0x24_f32;
                                    v25 = v16->f0x30_f32;
                                    v26 = v16->f0x34_f32;
                                    v27 = v16->f0xe_8;
                                    ((void (*)(FD_ANYARGS))sub_1420f6f20)(a1->f0xa2_16, v16->f0x8_32,   &v28);
                                    v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < v25), (uint128_t)as_u32(v25), (uint128_t)as_u32(f32_min_x86(v26, v24)));
                                    if (v27 != 0) {
                                        if (!f32_lessgreater(as_f32((uint32_t)v28), 0.0f) && !f32_unordered(as_f32((uint32_t)v28), 0.0f)) {
                                            if (!(1.0f > as_f32((uint32_t)v28)) || (*(uint64_u *)&local_158[32] != 0 && !(v23 > 0.0f))) goto continue_b32;
                                            *(ptr_u *)&local_158[32] = v16;
                                            v13 = v29;
                                            goto continue_b32;
                                        }
                                    }
                                    sub_144534010(a1, v16, v29);
                                continue_b32:
                                    v12 = v12 + 4;
                                } while ((uint64_t)v9 << 2 != v12);
                                v30 = ((struct s_144533ba0_33 *)(*(ptr_u *)&local_158[32]));
                                if (v30 != NULL) {
                                    sub_144534010(a1, v30, v13);
                                }
                            }
                        }
                    }
                    sub_141bef8b0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1, v2);
                }
            } else if (as_f32((uint32_t)v3) > 0.0f) {
                *(float_u *)(local_158 + (v1 << 2) + 48) = v2 / as_f32((uint32_t)v3);
            }
        } else {
            *(uint32_u *)(local_158 + (v1 << 2) + 48) = 0;
        }
    continue_b7:
        v1 = v1 + 1;
    } while (v1 != 4);
    sub_145547080(((struct class_1465fb480 *)(a1)), &local_128);
    return;
}

uint128_t sub_144533f60(void *a1, void *a2, void *a3, uint8_t a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6;

    v1 = *(v256_u *)a1;
    *(v256_u *)&g_149e2a910 = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)&g_149e2a8f0 = v1;
    *(uint128_t *)&g_149e2a930 = *(uint128_t *)a2;
    *(uint128_t *)&g_149e2a940 = *(uint128_t *)(((char *)(a2)) + 16);
    *(uint128_t *)&g_149e2a950 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    *(uint32_u *)&g_149e2a960 = v7;
    *(uint8_t *)&g_149e2abd0 = a4;
    return v7;
}

void sub_144534010(struct class_146629a40 *a1, struct s_144534010_1 *a2, uint128_t a3)
{
    uint64_t v1;
    float v2, v3;
    uint32_t v4, v5, v10;
    struct s_144534010_33 *v6;
    struct s_144534010_34 *v7;
    uint8_t v8;
    uint128_t v9;
    uint8_t local_3d8[680];
    uint8_t local_5e[29];

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_1420f6f40(a1, sub_1414a3130(a1, ((struct s_140001550_33 *)(a2)))) != 0) {
        return;
    }
    v1 = sub_1404df890(a1->f0xa2_16, a2->f0x8_32);
    if (v1 == 0) {
        return;
    }
    v2 = *(float_u *)v1;
    v3 = f32_min_x86(1.0f, v2 + as_f32((uint32_t)a3));
    *(float_u *)v1 = v3;
    if (f32_lessgreater(v2, 0.0f) || f32_unordered(v2, 0.0f) || !(v3 > 0.0f)) {
        return;
    }
    v4 = (uint32_t)sub_144e66270(a2->f0x10_32);
    if (v4 == 0xe38fcf16 || v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v6 = (struct s_144534010_33 *)sub_1450572a0(v5);
    v7 = (struct s_144534010_34 *)sub_144e68150(v5);
    if (v7 == NULL) {
        v8 = 1;
    } else {
        v8 = (v7->f0x4e9_8 & 8) == 0;
    }
    if (v6 == NULL || v8 == 0 || (v6->f0x10_8 & 4) == 0) {
        return;
    }
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(a1,   &v9);
    if (!f32_lessgreater(as_f32((uint32_t)v9), 0.0f) && !f32_unordered(as_f32((uint32_t)v9), 0.0f)) {
        if (a2->f0xc_8 == 0) {
            v10 = *(uint32_u *)&g_14abbef40;
            if (v10 - (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 13) < 1001) {
                return;
            }
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x82;
        *(uint8_t *)&local_5e[22] = 0;
        *(uint32_u *)&local_3d8[676] = 0;
        sub_140203990(((struct class_1465fb480 *)(a1)), a2->f0x10_64, 0, local_3d8);
        sub_144de1380(local_5e);
    }
    return;
}
