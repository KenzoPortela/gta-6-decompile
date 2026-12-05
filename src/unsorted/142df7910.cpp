#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142df7910.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006b940.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140127220.h"
#include "unsorted/140132370.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140196350.h"
#include "unsorted/14028b800.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14031f7c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140651480.h"
#include "unsorted/140657880.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14093e830.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140952420.h"
#include "unsorted/140997150.h"
#include "unsorted/1409cfa60.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140b48a70.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1412482b0.h"
#include "unsorted/141248390.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/1414a6cf0.h"
#include "unsorted/1414c3050.h"
#include "unsorted/14154fb00.h"
#include "unsorted/141743130.h"
#include "unsorted/141857a20.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141910080.h"
#include "unsorted/1419ceba0.h"
#include "unsorted/141be4bf0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141d40120.h"
#include "unsorted/142d5adc0.h"
#include "unsorted/142d5bc20.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/142ddc720.h"
#include "unsorted/142dddbe0.h"
#include "unsorted/142de6450.h"
#include "unsorted/142de6dc0.h"
#include "unsorted/142df0760.h"
#include "unsorted/142df7670.h"
#include "unsorted/142f71b60.h"
#include "unsorted/142fec420.h"
#include "unsorted/14332e730.h"
#include "unsorted/143338920.h"
#include "unsorted/1439a0340.h"
#include "unsorted/1440ce5d0.h"
#include "unsorted/1440ce670.h"
#include "unsorted/1441f9900.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450069a0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1451a3820.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/1453df200.h"
#include "unsorted/14542ba00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145b80810.h"
#include "unsorted/145ecc000.h"

void class_14637de80::vf30(struct s_140001440_32 *a2, struct s_140005030_32 *a3, struct s_1400525e0_33 *a4)
{
    struct s_142df7910_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v11;
    struct s_142df7910_33 *v4;
    uint8_t v7, v10, v12;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (this->f0xf0_32 != 0) {
        return;
    }
    v1 = (struct s_142df7910_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x4_32;
    sub_140019da0(v2, &local_44);
    if (local_44 != 0x27f25c0e) {
        v3 = (uint32_t)sub_1452f70d0(a3->f0x0_32, v2, 0, 0);
        if (v3 == 4) {
            if (v1->f0xa3_8 != 1) {
                return;
            }
            v4 = (struct s_142df7910_33 *)(uint64_t)this->vt;
            ((fn_t)v4->f0x108_64)(this, a2, 0x9671f6a0); return;
        }
        if (v3 != 7) {
            return;
        }
    }
    if (v1->f0xa1_8 == 0) {
        if (a2 != NULL) {
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                sub_142dfa950(this, &local_48, a2);
                v5 = local_48;
                if (v5 != 0) {
                    sub_142f71b60(v5, 0x2710, 0xfffffff3);
                }
            }
        }
    } else {
        if (a4 == NULL) {
            return;
        }
        v6 = a4->f0x78_32;
        if ((int32_t)v6 < 25) {
            if (v6 > 1) {
                if (v6 != 15) {
                    return;
                }
                v7 = 75;
                v8 = 25;
            } else {
                v7 = 40;
                v8 = 100;
            }
        } else {
            v9 = v6 - 25;
            if (v9 > 18) {
                if (v6 != 58) {
                    return;
                }
                v7 = 100;
                v8 = 100;
            } else {
                switch ((uint64_t)v9) {
                case 0: case 1: case 2: case 4: case 6:
                    v7 = 75;
                    v8 = 75;
                    break;
                case 3: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 14:
                    return;
                case 13: case 15: case 18:
                    v7 = 20;
                    v8 = 100;
                    break;
                case 16:
                    v7 = 75;
                    v8 = 25;
                    break;
                case 17:
                    v7 = 40;
                    v8 = 100;
                    break;
                default:
                    __unreachable();
                }
            }
        }
        v10 = this->f0x121_8;
        if (v7 < v10) {
            if (((a2 == NULL) | (v10 != 100)) == 0) {
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                    sub_142dfaa20(((struct s_142dfaa20_0 *)(v1)), &local_4c);
                    v11 = local_4c;
                    if (v11 != 0) {
                        sub_142f71b60(v11, 0x2710, 0xfffffff3);
                    }
                }
            }
            this->f0x121_8 = v7;
            sub_142dfa9f0(this);
        }
        v12 = this->f0x120_8;
        if (v8 >= v12) {
            this->f0x120_8 = 0;
            v4 = (struct s_142df7910_33 *)(uint64_t)this->vt;
            ((fn_t)v4->f0x108_64)(this, a2, 0xa2b2173d); return;
        }
        this->f0x120_8 = v12 - (uint8_t)v8;
    }
    return;
}

void class_14637de80::vf33(struct s_1400016d0_33 *a2, int32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v12, v15, v16, v17, v22, v23, v24;
    struct s_142df7b30_32 *v2, *v9, *v27, *v30;
    struct s_142df7b30_34 *v4, *v7, *v26;
    uint64_t v5, v6, v13, v14, v25, v29, v31;
    uint8_t v8, v18;
    struct s_1451fcd90_0 *v10;
    struct s_142df7b30_33 *v11;
    struct s_1407e3090_0 *v19;
    uint128_t v20;
    struct s_142df7b30_35 *v21;
    struct s_142df7b30_36 *v28;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[20];
    uint8_t local_60[28];

    if (a3 > 492021341) {
        if (a3 < 1238163653) {
            if (a3 > 1107368889) {
                if (a3 == 1107368890) {
                    this->f0x123_8 = this->f0x123_8 | 4;
                    sub_142dfa9f0(this);
                    goto L_b77;
                }
                if (a3 != 1147964383) {
                    return;
                }
                sub_142dfa920(this->f0xf0_32, a2);
                if (a2 == NULL) goto L_b81;
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) goto L_b78;
                sub_142dfa950(this, local_98, a2);
                v1 = *(uint32_u *)local_98;
                if (v1 == 0) goto L_b78;
                sub_142f71b60(v1, 0x2710, 0xfffffff3);
                goto L_b78;
            }
            if (a3 != 492021342) {
                if (a3 != 857747343) {
                    return;
                }
                sub_141857b00(((struct class_14637e0e0 *)(this)));
                goto L_b77;
            }
            if (a2 == NULL) goto L_b81;
            *(uint32_u *)local_98 = 0x60dd874b;
            sub_142d5adc0(a2, local_98);
            v2 = (struct s_142df7b30_32 *)this->f0x18_64;
            if (v2 == NULL) goto L_b78;
            if ((uint8_t)VCALL(v2, 1)(v2, 3)   == 0) goto L_b78;
            v3 = v2->f0xb0_32;
            if (v3 == 2) {
                v4 = (struct s_142df7b30_34 *)this->f0x10_64;
                v5 = 3;
            } else {
                if (v3 != 1) goto L_b78;
                v4 = (struct s_142df7b30_34 *)this->f0x10_64;
                v5 = 2;
            }
            sub_143331980(a2, v4, v5);
            goto L_b78;
        }
        if (a3 < 1343491288) {
            if (a3 == 1238163653 || a3 == 1308484080) goto L_142df7dfc;
            return;
        }
        if (a3 == 1343491288) {
            if ((this->f0xf0_32 & 0xfffffffe) != 2) goto L_b77;
            sub_142df0af0(((struct class_14637d140 *)(this)), 1, 1, 0);
            v6 = 0;
            goto L_b76;
        }
        if (a3 != 1493230482) {
            if (a3 == 1762486371) goto L_142df7dfc;
            return;
        }
    } else if (a3 < -1406380342) {
        if (a3 > -1548583205) {
            if (a3 == -1548583204) {
                if (this->f0xf0_32 != 1) goto L_b77;
                if ((uint8_t)sub_142dd9750(this) == 0) {
                    v6 = 3;
                    goto L_b76;
                }
                v6 = 2;
                goto L_b76;
            }
            if (a3 != -1430087967) {
                return;
            }
        } else if (a3 != -1770916192 && a3 != -1565386947) {
            return;
        }
    } else {
        if (a3 < -668028405) {
            if (a3 == -1406380342) {
                v7 = (struct s_142df7b30_34 *)this->f0x10_64;
                if (v7 == NULL) goto L_b77;
                sub_1419ceba0(v7, a2, 2, 1);
                sub_1419ceba0(v7, a2, 3, 1);
                goto L_b77;
            }
            if (a3 == -939677069) goto L_142df7dfc;
            return;
        }
        if (a3 == -668028405) {
            if ((uint8_t)sub_142dd9750(this) != 0) goto L_b77;
            sub_142df0af0(((struct class_14637d140 *)(this)), 3, 1, 1);
            sub_142de22d0(((struct s_1401b13b0_0 *)(this->f0x10_64)), a2);
            goto L_b77;
        }
        if (a3 != -310214380) {
            if (a3 != 283923545) {
                return;
            }
            if (this->f0xf0_32 != 1) goto L_b77;
            sub_142df0af0(((struct class_14637d140 *)(this)), 2, 1, 1);
            if (a2 == NULL) {
                v8 = 1;
                goto L_b82;
            }
            sub_142dfa720(this, a2);
            goto L_b78;
        }
    }
    if (this->f0xf0_32 == 0) {
        v9 = (struct s_142df7b30_32 *)this->f0x18_64;
        if (v9 != NULL) {
            if ((uint8_t)VCALL(v9, 1)(v9, 3)   != 0) {
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = 0xffffffff00000000;
                *(uint32_u *)&local_78[16] = 0;
                sub_14132ad80(((struct s_14132ad80_0 *)(local_78)), v9->f0x98_32);
                v10 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_78));
                if (v10 != NULL) {
                    v11 = (struct s_142df7b30_33 *)this->vt->vf71(this);
                    if (v11 != NULL) {
                        if (v11->f0x30_8 == 4) {
                            local_bc = v9->f0x9c_32;
                            v12 = (uint32_t)sub_1451fcdb0(v10);
                            if (v12 != 0) {
                                v13 = 0;
                                v14 = v12 - 1;
                                do {
                                    v15 = (uint32_t)(v13 + v14) >> 1;
                                    v16 = (uint32_t)sub_1451fcd90(v10, v15);
                                    v17 = local_bc;
                                    if (v16 < v17) {
                                        v13 = v15 + 1;
                                        rbp = v13;
                                    } else {
                                        if (v16 <= v17) {
                                            sub_145213f90(((struct s_140196350_32 *)(&local_b8)), v10, *(uint32_u *)&local_78[12], v15);
                                            rbp = v15;
                                            goto L_b69;
                                        }
                                        v14 = v15 - 1;
                                        rbp = v14;
                                    }
                                } while ((int32_t)v13 <= (int32_t)v14);
                            }
                            local_b8 = 0xffffffffffffffff;
                        L_b69:
                            sub_1450069a0(((struct s_140196350_32 *)(&local_b0)), local_b8);
                            this->vt->vf15(this, &local_a8);
                            v18 = v11->f0x30_8;
                            rbp = (rbp & 0xffffffffffffff00) | v18;
                            v19 = (struct s_1407e3090_0 *)sub_1453df200(v18);
                            if (v19 != NULL) {
                                v20 = local_a8;
                                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                                v22 = (uint32_t)(((uint64_t)v11 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                                *(uint64_u *)local_60 = local_b0;
                                *(uint64_u *)&local_60[8] = v20;
                                *(uint32_u *)&local_60[16] = (uint32_t)(v20 >> 64);
                                *(ptr_u *)local_98 = local_60;
                                *(ptr_u *)&local_98[8] = (void *)sub_142dfa7a0;
                                *(uint32_u *)&local_60[20] = (((uint32_t)v18 & 0x1f) << 17) | v22 | ((v23 << 5) & 0xffc00000);
                                *(ptr_u *)&local_98[16] = (void *)sub_142dfa8f0;
                                *(uint32_u *)&local_60[24] = 0;
                                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                                sub_1407e3090(v19, v11, 0x461e92af, local_98);
                            }
                        }
                    }
                }
            }
        }
        if (a2 != NULL) {
            v24 = a2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v24) == 0) {
                rbp = v24;
            } else {
                v25 = sub_144f3aef0(v24);
                if (v25 == 0) {
                    rbp = v24;
                } else {
                    sub_1414a6cf0(((void *)(v25 + 1232)), 83, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
                    rbp = v24;
                }
            }
        }
        v6 = 1;
    L_b76:
        sub_142df0af0(((struct class_14637d140 *)(this)), v6, 1, 0);
        goto L_b77;
    L_142df7dfc:
        sub_142dfa920(this->f0xf0_32, a2);
    }
L_b77:
    if (a2 != NULL) {
    L_b78:
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            sub_1441f99f0(this, (uint32_t)a3);
        }
        v8 = 0;
        goto L_b82;
    }
L_b81:
    v8 = 1;
L_b82:
    if (a3 != 857747343 && this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
        sub_141857b00(((struct class_14637e0e0 *)(this)));
    }
    v26 = (struct s_142df7b30_34 *)this->f0x10_64;
    if (v26 != NULL) {
        if (((a3 == 0) | (uint8_t)sub_140083270(v26->f0x18c_32)) == 0) {
            v27 = (struct s_142df7b30_32 *)this->f0x18_64;
            if (v27 != NULL) {
                v28 = (struct s_142df7b30_36 *)sub_145ecc000(v27->f0x50_32, ((void *)(v27->f0x58_64)), (uint32_t)a3);
                if (v28 != NULL) {
                    v29 = this->vt->vf71(this);
                    this->vt->vf32(this, a2, v28->f0x4_32, v28->f0x8_32, v29);
                }
            }
        }
    }
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3);
    if (a3 < -1430087967) {
        if (a3 != -1770916192 && a3 != -1565386947) {
            return;
        }
    } else if (a3 != -1430087967 && a3 != 1493230482 && a3 != -310214380) {
        return;
    }
    if (this->f0xf0_32 != 1) {
        return;
    }
    v30 = (struct s_142df7b30_32 *)this->f0x18_64;
    if (v30 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v30, 1)(v30, 3)   == 0) {
        return;
    }
    if (a3 != -310214380) {
        if (a3 == -1565386947) {
            v31 = 162;
        } else if (a3 != -1770916192) {
            if (this->f0xd1_8 != 0) goto L_142df81fe;
            if (this->f0xd2_8 != 0) {
                return;
            }
            v31 = 128;
        } else {
            v31 = 164;
        }
        if (*(uint8_t *)(((char *)((void *)v30)) + v31) != 1) {
            return;
        }
    }
L_142df81fe:
    this->vt->vf33__purecall(this, a2, 0xa3b27edc);
    if (v8 != 0 || (a3 != 1493230482 && a3 != -310214380)) {
        return;
    }
    sub_142dfa720(this, a2);
    return;
}

int8_t class_14637de80::vf60()
{
    struct s_142df8270_32 *v1;
    uint64_t v2;

    if (this->f0xf0_32 == 0) {
        v1 = (struct s_142df8270_32 *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, 3);
            if ((uint8_t)v2 != 0) {
                return v1->f0x88_8;
            }
        }
    }
    return 0;
}

int8_t class_14637de80::vf61()
{
    return sub_142ddc7b0(this);
}

int8_t class_14637de80::vf63()
{
    return this->f0xf0_32 == 2;
}

float class_14637de80::vf64(struct s_140001440_32 *a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_142df82d0_33 *v3;
    float v4;

    if (a2 == NULL) {
        return 1.0f;
    }
    v1 = *(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43);
    if ((v1 & 2) != 0 || (v1 & 1) != 0 || this->f0xf0_32 != 0) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_142df82d0_33 *)this->f0x18_64;
        if (v3 == NULL) {
            v2 = 0x3f800000;
        } else {
            v4 = v3->f0xa8_f32;
            v2 = as_u32(f32_fma(v3->f0xac_f32 - v4, 0.5f, v4));
        }
    }
    return as_f32(v2);
}

void class_14637de80::vf65(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142df8340_33 *v3;
    struct s_142df8340_34 *v4;
    struct s_142df8340_35 *v5;

    if (a2 == NULL) {
        return;
    }
    if (this->f0xf0_32 != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = *(uint8_t *)(sub_144e59150(v1) + 43);
    if ((((v2 >> 1) | v2) & 1) != 0) {
        return;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v4 = (struct s_142df8340_34 *)sub_145226dc0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1439a4d80(v4->f0x8_64, v4->f0x680_32, a2) != 0) {
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            v5 = (struct s_142df8340_35 *)sub_140871a00();
            if (v5 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v5))->ctor(v3, 41, 0, 0, 0xffffffff);
                v5->f0xc4_32 = 0x7f975bc;
                sub_140871790(a2->f0x9c_32, v5); return;
            }
        }
    }
    return;
}

void class_14637de80::vf66(uint64_t a2, uint64_t a3, struct s_140040120_33 *a4)
{
    uint64_t v1, v4, v9, v10, v11, v15, v17, v22, v23, v24;
    uint32_t v2, v5, v7, v8, v16, v18, v20, v21;
    uint8_t v3;
    struct s_142df8410_32 *v6;
    uint16_t v12;
    void *v13, *v14;
    struct s_142df8410_33 *v19;

    v1 = sub_142dd96b0(this);
    v2 = this->f0x10c_32;
    v3 = v1;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)(this->f0x110_64 + (v4 << 2));
            if (v5 == 0x1ffff) goto continue_b12;
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b12;
            v9 = v6->f0x0_64;
            if (v9 == 0) goto continue_b12;
            v10 = (uint64_t)this + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 280;
            v11 = *(uint64_u *)v10;
            if ((v11 >> (v4 & 0x3f)) & 1 || v9 + v7 * v6->f0x8_32 != a3) goto continue_b12;
            *(uint64_u *)v10 = v11 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            if ((v3 & 1) == 0) {
                this->vt->vf33__purecall(this, a2, 0x1d53a65e);
                v3 = 1;
            }
            this->vt->vf33__purecall(this, a2, 0xac2c56ca);
            if ((uint8_t)sub_142dd9750(this) == 0) {
                this->vt->vf33__purecall(this, a2, 0xd82eb20b);
            }
        continue_b12:
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    v12 = a4->f0x8_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a4->f0x0_64;
    v14 = v13;
    do {
        v15 = *(uint64_u *)v14;
        if (v15 == 0) goto continue_b29;
        v16 = this->f0x10c_32;
        if (v16 == 0) goto continue_b29;
        v17 = 0;
        do {
            v18 = *(uint32_u *)(this->f0x110_64 + (v17 << 2));
            if (v18 == 0x1ffff) goto continue_b28;
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0 || (v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b28;
            v22 = v19->f0x0_64;
            if (v22 == 0) goto continue_b28;
            v23 = (uint64_t)this + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 280;
            v24 = *(uint64_u *)v23;
            if ((v24 >> (v17 & 0x3f)) & 1) goto continue_b28;
            if (v15 != v22 + v20 * v19->f0x8_32) goto continue_b28;
            *(uint64_u *)v23 = v24 | ((uint64_t)1 << ((uint8_t)v17 & 0x3f));
            if ((v3 & 1) == 0) {
                this->vt->vf33__purecall(this, a2, 0x1d53a65e);
                v3 = 1;
            }
            this->vt->vf33__purecall(this, a2, 0xac2c56ca);
            if ((uint8_t)sub_142dd9750(this) == 0) {
                this->vt->vf33__purecall(this, a2, 0xd82eb20b);
            }
        continue_b28:
            v17 = v17 + 1;
        } while (v16 != v17);
    continue_b29:
        v14 = ((char *)(v14)) + 8;
    } while ((uint64_t)v14 != (uint64_t)v13 + ((uint64_t)v12 << 3));
    return;
}

void class_14637de80::vf69()
{
    sub_142df0ce0(((struct class_14637d140 *)(this)), 0); return;
}

int32_t class_14637de80::vf72()
{
    uint8_t v1;

    v1 = this->f0x123_8;
    if ((v1 & 8) != 0) {
        this->f0x123_8 = v1 & 0xf7;
        sub_142df86c0(this);
    }
    return 0;
}

void sub_142df86c0(struct class_14637de80 *a1)
{
    struct s_142df86c0_33 *v1;
    struct s_142df86c0_34 *v2;
    uint32_t v3, v4, v9, v10, v13, v14, v15, v16, v17, v23, v30, v32, v33, v37, v42, v43, v46, v47, v51,
        v57, v61, v65, v67, v72, v75, v82, v99, v105, v114, v119, v120, v124, v125, v126, v128, v129,
        v131;
    uint64_t v5, v6, v20, v21, v22, v36, v40, v45, v48, v49, v52, v58, v60, v69, v76, v77, v80, v84, v85,
        v86, v88, v93, v95, v96, v97, v98, v100, v101, v106, v107, v108, v111, v115, v116, v117, v127,
        v130;
    void *v7, *v11, *v27, *v28, *v34, *v35, *v70;
    uint128_t v8, v12, v18, v44, v73, v110, v113;
    struct s_142df86c0_35 *v19;
    float v24, v25, v26, v29, v41, v50, v53, v54, v55, v56, v59, v62, v63, v64, v71, v74, v78, v81, v83,
        v87, v89, v90, v92, v94, v102, v104, v109, v112;
    struct s_142df86c0_39 *v31;
    struct s_140b49020_0 *v38;
    int32_t v39;
    struct s_142df86c0_40 *v66;
    struct s_142df86c0_42 *v68;
    struct s_142df86c0_43 *v79, *v103;
    bool v91;
    struct s_142df86c0_45 *v118;
    struct s_142df86c0_44 *v121;
    struct s_1440ce5d0_0 *v122, *v123;
    uint8_t local_1f98[84];
    uint8_t local_1f44[12];
    uint8_t local_1f38[16];
    uint8_t local_1f28[44];
    uint8_t local_1ef8[8];
    uint8_t local_1ef0[776];
    uint8_t local_1be8[508];
    uint8_t local_19e8[256];
    uint8_t local_18e8[6144];

    __chkstk();
    v1 = (struct s_142df86c0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142df86c0_34 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 3)   == 0) {
        return;
    }
    v3 = v2->f0xb0_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0xb8_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0xa8_64;
        v7 = (void *)v2->f0xc0_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = (uint32_t)v6 >> 7;
        for (;;) {
            v10 = v9 & (v4 - 1);
            v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v11)) + 16 + (v15 << 4)) != v6) goto continue_142df87f6;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        v5 = 0;
                        goto break_b14;
                    }
                    v5 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    goto break_b14;
                continue_142df87f6:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v5 = 0;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b14:
    ((__regs_t (*)(FD_ANYARGS))sub_142df96e0)(a1, ((char *)((void *)v1)) + 792, v3, v5, ((char *)((void *)a1)) + 176, ((char *)((void *)v1)) + 736,   &v18);
    if (!f32_lessgreater(as_f32((uint32_t)v18), 0.0f) && !f32_unordered(as_f32((uint32_t)v18), 0.0f)) {
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v18), -1.0f) && !f32_unordered(as_f32((uint32_t)v18), -1.0f)) {
        return;
    }
    v19 = (struct s_142df86c0_35 *)sub_142de0980(v1->f0x340_32, 0, 0);
    v20 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)local_19e8 = 0;
    *(uint64_u *)local_1ef8 = 64;
    *(uint32_u *)local_1ef0 = 0;
    *(uint32_u *)&local_1ef0[12] = 0;
    *(uint32_u *)&local_1ef0[24] = 0;
    *(uint32_u *)&local_1ef0[36] = 0;
    *(uint32_u *)&local_1ef0[48] = 0;
    *(uint32_u *)&local_1ef0[60] = 0;
    *(uint32_u *)&local_1ef0[72] = 0;
    *(uint32_u *)&local_1ef0[84] = 0;
    *(uint32_u *)&local_1ef0[96] = 0;
    *(uint32_u *)&local_1ef0[108] = 0;
    *(uint32_u *)&local_1ef0[120] = 0;
    *(uint32_u *)&local_1ef0[132] = 0;
    *(uint32_u *)&local_1ef0[144] = 0;
    *(uint32_u *)&local_1ef0[156] = 0;
    *(uint32_u *)&local_1ef0[168] = 0;
    *(uint32_u *)&local_1ef0[180] = 0;
    *(uint32_u *)&local_1ef0[192] = 0;
    *(uint32_u *)&local_1ef0[204] = 0;
    *(uint32_u *)&local_1ef0[216] = 0;
    *(uint32_u *)&local_1ef0[228] = 0;
    *(uint32_u *)&local_1ef0[240] = 0;
    *(uint32_u *)&local_1ef0[252] = 0;
    *(uint32_u *)&local_1ef0[264] = 0;
    *(uint32_u *)&local_1ef0[276] = 0;
    *(uint32_u *)&local_1ef0[288] = 0;
    *(uint32_u *)&local_1ef0[300] = 0;
    *(uint32_u *)&local_1ef0[312] = 0;
    *(uint32_u *)&local_1ef0[324] = 0;
    *(uint32_u *)&local_1ef0[336] = 0;
    *(uint32_u *)&local_1ef0[348] = 0;
    *(uint32_u *)&local_1ef0[360] = 0;
    *(uint32_u *)&local_1ef0[372] = 0;
    *(uint32_u *)&local_1ef0[384] = 0;
    *(uint32_u *)&local_1ef0[396] = 0;
    *(uint32_u *)&local_1ef0[408] = 0;
    *(uint32_u *)&local_1ef0[420] = 0;
    *(uint32_u *)&local_1ef0[432] = 0;
    *(uint32_u *)&local_1ef0[444] = 0;
    *(uint32_u *)&local_1ef0[456] = 0;
    *(uint32_u *)&local_1ef0[468] = 0;
    *(uint32_u *)&local_1ef0[480] = 0;
    *(uint32_u *)&local_1ef0[492] = 0;
    *(uint32_u *)&local_1ef0[504] = 0;
    *(uint32_u *)&local_1ef0[516] = 0;
    *(uint32_u *)&local_1ef0[528] = 0;
    *(uint32_u *)&local_1ef0[540] = 0;
    *(uint32_u *)&local_1ef0[552] = 0;
    *(uint32_u *)&local_1ef0[564] = 0;
    *(uint32_u *)&local_1ef0[576] = 0;
    *(uint32_u *)&local_1ef0[588] = 0;
    *(uint32_u *)&local_1ef0[600] = 0;
    *(uint32_u *)&local_1ef0[612] = 0;
    *(uint32_u *)&local_1ef0[624] = 0;
    *(uint32_u *)&local_1ef0[636] = 0;
    *(uint32_u *)&local_1ef0[648] = 0;
    *(uint32_u *)&local_1ef0[660] = 0;
    *(uint32_u *)&local_1ef0[672] = 0;
    *(uint32_u *)&local_1ef0[684] = 0;
    *(uint32_u *)&local_1ef0[696] = 0;
    *(uint32_u *)&local_1ef0[708] = 0;
    *(uint32_u *)&local_1ef0[720] = 0;
    *(uint32_u *)&local_1ef0[732] = 0;
    *(uint32_u *)&local_1ef0[744] = 0;
    *(uint32_u *)&local_1ef0[756] = 0;
    *(uint32_u *)&local_1ef0[772] = 0;
    *(uint32_u *)&local_1ef0[768] = 64;
    *(uint32_u *)local_1be8 = 0;
    *(uint32_u *)&local_1be8[8] = 0;
    *(uint32_u *)&local_1be8[16] = 0;
    *(uint32_u *)&local_1be8[24] = 0;
    *(uint32_u *)&local_1be8[32] = 0;
    *(uint32_u *)&local_1be8[40] = 0;
    *(uint32_u *)&local_1be8[48] = 0;
    *(uint32_u *)&local_1be8[56] = 0;
    *(uint32_u *)&local_1be8[64] = 0;
    *(uint32_u *)&local_1be8[72] = 0;
    *(uint32_u *)&local_1be8[80] = 0;
    *(uint32_u *)&local_1be8[88] = 0;
    *(uint32_u *)&local_1be8[96] = 0;
    *(uint32_u *)&local_1be8[104] = 0;
    *(uint32_u *)&local_1be8[112] = 0;
    *(uint32_u *)&local_1be8[120] = 0;
    *(uint32_u *)&local_1be8[128] = 0;
    *(uint32_u *)&local_1be8[136] = 0;
    *(uint32_u *)&local_1be8[144] = 0;
    *(uint32_u *)&local_1be8[152] = 0;
    *(uint32_u *)&local_1be8[160] = 0;
    *(uint32_u *)&local_1be8[168] = 0;
    *(uint32_u *)&local_1be8[176] = 0;
    *(uint32_u *)&local_1be8[184] = 0;
    *(uint32_u *)&local_1be8[192] = 0;
    *(uint32_u *)&local_1be8[200] = 0;
    *(uint32_u *)&local_1be8[208] = 0;
    *(uint32_u *)&local_1be8[216] = 0;
    *(uint32_u *)&local_1be8[224] = 0;
    *(uint32_u *)&local_1be8[232] = 0;
    *(uint32_u *)&local_1be8[240] = 0;
    *(uint32_u *)&local_1be8[248] = 0;
    *(uint32_u *)&local_1be8[256] = 0;
    *(uint32_u *)&local_1be8[264] = 0;
    *(uint32_u *)&local_1be8[272] = 0;
    *(uint32_u *)&local_1be8[280] = 0;
    *(uint32_u *)&local_1be8[288] = 0;
    *(uint32_u *)&local_1be8[296] = 0;
    *(uint32_u *)&local_1be8[304] = 0;
    *(uint32_u *)&local_1be8[312] = 0;
    *(uint32_u *)&local_1be8[320] = 0;
    *(uint32_u *)&local_1be8[328] = 0;
    *(uint32_u *)&local_1be8[336] = 0;
    *(uint32_u *)&local_1be8[344] = 0;
    *(uint32_u *)&local_1be8[352] = 0;
    *(uint32_u *)&local_1be8[360] = 0;
    *(uint32_u *)&local_1be8[368] = 0;
    *(uint32_u *)&local_1be8[376] = 0;
    *(uint32_u *)&local_1be8[384] = 0;
    *(uint32_u *)&local_1be8[392] = 0;
    *(uint32_u *)&local_1be8[400] = 0;
    *(uint32_u *)&local_1be8[408] = 0;
    *(uint32_u *)&local_1be8[416] = 0;
    *(uint32_u *)&local_1be8[424] = 0;
    *(uint32_u *)&local_1be8[432] = 0;
    *(uint32_u *)&local_1be8[440] = 0;
    *(uint32_u *)&local_1be8[448] = 0;
    *(uint32_u *)&local_1be8[456] = 0;
    *(uint32_u *)&local_1be8[464] = 0;
    *(uint32_u *)&local_1be8[472] = 0;
    *(uint32_u *)&local_1be8[480] = 0;
    *(uint32_u *)&local_1be8[488] = 0;
    *(uint32_u *)&local_1be8[496] = 0;
    *(uint32_u *)&local_1be8[504] = 0;
    *(uint32_u *)&local_19e8[24] = 0;
    *(uint128_u *)&local_19e8[8] = 0;
    *(uint64_u *)&local_19e8[248] = 128;
    *(uint128_u *)&local_19e8[32] = 0;
    *(uint32_u *)&local_19e8[48] = 0;
    *(uint128_u *)&local_19e8[56] = 0;
    *(uint32_u *)&local_19e8[72] = 0;
    *(uint128_u *)&local_19e8[80] = 0;
    *(uint32_u *)&local_19e8[96] = 0;
    *(uint128_u *)&local_19e8[104] = 0;
    *(uint32_u *)&local_19e8[120] = 0;
    *(uint128_u *)&local_19e8[128] = 0;
    *(uint32_u *)&local_19e8[144] = 0;
    *(uint128_u *)&local_19e8[152] = 0;
    *(uint32_u *)&local_19e8[168] = 0;
    *(uint32_u *)&local_19e8[192] = 0;
    *(uint128_u *)&local_19e8[176] = 0;
    *(uint32_u *)&local_19e8[216] = 0;
    *(uint128_u *)&local_19e8[200] = 0;
    *(uint32_u *)&local_19e8[240] = 0;
    *(uint128_u *)&local_19e8[224] = 0;
    *(uint64_u *)local_1f28 = v20;
    *(uint32_u *)&local_1f28[8] = 0xffffffff;
    *(uint64_u *)&local_1f28[16] = 0;
    *(uint64_u *)&local_1f28[24] = 9;
    *(uint32_u *)&local_1f28[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v22 = *(uint64_u *)v21;
    if (v22 == 0) {
        *(uint32_u *)&local_1f28[32] = 0;
    }
    *(uint32_u *)&local_1f28[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(uint64_u *)v21;
    }
    if (v22 == 0) {
        *(uint32_u *)&local_1f28[36] = 0;
    }
    *(uint32_u *)&local_1f28[40] = 0;
    v23 = a1->f0x10c_32;
    if (v23 == 0) {
        v24 = 0.0f;
        v25 = 0.0f;
        v26 = 0.0f;
    } else {
        v27 = (void *)a1->f0x110_64;
        v28 = v27;
        v24 = 0.0f;
        v25 = 0.0f;
        v29 = 0.0f;
        do {
            v30 = *(uint32_u *)v28;
            if (v30 == 0x1ffff) goto continue_b52;
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) != 0 || (v33 & 0x7fe0000) != (v30 & 0xfffe0000)) goto continue_b52;
            v34 = (void *)v31->f0x0_64;
            if (v34 == NULL) goto continue_b52;
            v35 = ((char *)(v34)) + v32 * v31->f0x8_32;
            sub_1400ffa50(local_1f44, ((struct s_1400016d0_33 *)(v35)));
            if (v19 == NULL) {
                v36 = 0;
            } else {
                v36 = ((uint64_t)(sub_142de0b70(v19->f0x4_32, ((void *)(v19->f0x8_64)), *(uint32_u *)local_1f44)));
            }
            if (*(uint32_u *)&local_19e8[252] == *(uint32_u *)&local_19e8[248]) goto continue_b52;
            v37 = *(uint32_u *)local_1f44;
            v38 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
            *(uint64_u *)&local_1f38[8] = v36;
            *(ptr_u *)&local_1f28[16] = v35;
            *(uint32_u *)&local_19e8[240] = 0;
            sub_141c0ffa0(v38, ((struct s_1404f4210_35 *)(local_1f28)), v37, ((struct s_140253c20_33 *)(local_19e8)));
            v39 = *(uint32_u *)&local_19e8[240];
            if (v39 == 0) goto continue_b52;
            *(ptr_u *)&local_1f44[4] = v19;
            v40 = (uint64_t)local_19e8;
            v41 = 0.0f;
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v45 = ((int64_t)v39 << 3) + ((int64_t)v39 << 4);
            do {
                v46 = *(uint32_u *)(v40 + 16);
                if (v46 == 5) {
                    if (v42 == 0) {
                        v42 = *(uint32_u *)v40;
                        v43 = *(uint32_u *)(v40 + 20);
                        ((void (*)(FD_ANYARGS))sub_142df9a90)(v40, local_1ef8,   &v44);
                    } else if (v42 == *(uint32_u *)v40) {
                        v43 = v43 + *(uint32_u *)(v40 + 20);
                    }
                } else if (v46 == 8) {
                    v41 = v41 + (float)(int64_t)(uint64_t)*(uint32_u *)(v40 + 20);
                }
                v40 = v40 + 24;
                v45 = v45 - 24;
            } while (v45 != 0);
            if (!(v41 > 0.0f)) {
                v19 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1f44[4]));
                if (((v42 == 0) | (v43 == 0) | !(as_f32((uint32_t)v44) > 0.0f)) == 0) {
                    sub_144fa4df0(local_1f38, ((struct s_1400016d0_33 *)(v35)));
                    if (*(int16_u *)local_1f38 <= -1) {
                        v47 = *(uint32_u *)&local_19e8[252];
                        *(uint32_u *)&local_19e8[252] = v47 + 1;
                        v48 = *(uint64_u *)&local_1f38[8];
                        v49 = (uint64_t)local_18e8 + (uint64_t)v47 * 48;
                        *(uint32_u *)(v49 + 16) = v37;
                        *(uint32_u *)(v49 + 20) = v42;
                        *(uint32_u *)(v49 + 8) = v43;
                        v50 = as_f32((uint32_t)v44) * (float)(int64_t)(uint64_t)v43;
                        *(float_u *)(v49 + 12) = v50;
                        *(ptr_u *)v49 = v35;
                        *(uint128_u *)(v49 + 24) = 0;
                        *(uint64_u *)(v49 + 40) = v48;
                        if (v48 == 0) {
                            v29 = v29 + v50;
                        } else {
                            v25 = v50 + v25;
                        }
                    }
                }
            } else {
                v51 = *(uint32_u *)&local_19e8[252];
                v19 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1f44[4]));
                *(uint32_u *)&local_19e8[252] = v51 + 1;
                v52 = (uint64_t)local_18e8 + (uint64_t)v51 * 48;
                *(uint32_u *)(v52 + 16) = v37;
                *(uint32_u *)(v52 + 20) = 0;
                *(uint32_u *)(v52 + 8) = f32_to_i64_trunc(v41);
                *(float_u *)(v52 + 12) = v41;
                *(ptr_u *)v52 = v35;
                *(uint128_u *)(v52 + 24) = 0;
                *(uint64_u *)(v52 + 40) = 0;
                v24 = v41 + v24;
            }
        continue_b52:
            v28 = ((char *)(v28)) + 4;
        } while ((uint64_t)v28 != (uint64_t)v27 + ((uint64_t)v23 << 2));
        v26 = v29;
    }
    v53 = v24 + v25;
    if (!(0.0f >= v26 + v53)) {
        v54 = f32_max_x86(as_f32((uint32_t)v18) - v26, 0.0f);
        v55 = 1.0f / v53;
        if (v24 > 0.0f) {
            v56 = v55 * (v24 * v54);
            if (v56 != 0.0f) {
                v57 = *(uint32_u *)&local_19e8[252];
                if (v57 != 0) {
                    v58 = 0;
                    v59 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), insert128(0x3f800000, as_u32(v56 * as_f32(as_u32(v24) ^ 0x80000000)), 0, 32), insert128(0x3f800000, as_u32(v56), 0, 32)));
                    do {
                        v60 = (uint64_t)local_1f98 + v58;
                        if (*(uint32_u *)(v60 + 1732) != 0) goto continue_b69;
                        v61 = *(uint32_u *)(v60 + 1720);
                        v62 = *(float_u *)(v60 + 1724);
                        v63 = (float)(int64_t)(uint64_t)v61;
                        v64 = as_f32((uint32_t)-(int32_t)(0.0f < v24) & as_u32(v59 / v24)) * v63;
                        v24 = f32_max_x86(v24 - v62, 0.0f);
                        v59 = f32_max_x86(v59 - v62 * f32_round_trunc(v64) / v63, 0.0f);
                        v65 = f32_to_i64_trunc(v64);
                        if (v61 == v65) goto continue_b69;
                        v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v60 + 1712)));
                        v67 = v66->f0x9c_32;
                        if ((uint8_t)sub_1451a3820(v67) == 0) {
                            v68 = (struct s_142df86c0_42 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v66, 34, 0, 1, 5);
                            if (v68 == NULL) goto continue_b69;
                            v69 = v68->f0x70_64;
                            v70 = (void *)(((uint64_t)v68 + 31) & 0xfffffffffffffff0);
                            if (v69 != 0) {
                                ((fn_t)v69)(v70);
                            }
                            if (v70 != NULL) {
                                *(uint32_u *)v70 = v65;
                                *(ptr_u *)(((char *)(v70)) + 8) = v66;
                            }
                            v68->f0x60_64 = (uint64_t)sub_142df9c90;
                            v68->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v68->f0x70_64 = (uint64_t)sub_140004380;
                        } else {
                            *(uint32_u *)(((char *)(sub_140a0aa60(v67))) + 496) = v65;
                        }
                    continue_b69:
                        v58 = v58 + 48;
                    } while (((uint64_t)v57 << 4) + ((uint64_t)v57 << 5) != v58);
                }
            }
        }
        if (v25 > 0.0f) {
            v71 = v55 * (v54 * v25);
            if (v71 != 0.0f && v19 != NULL) {
                v72 = *(uint32_u *)&local_19e8[252];
                v73 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32), insert128(0x3f800000, as_u32(v71 * as_f32(as_u32(v25) ^ 0x80000000)), 0, 32), insert128(0x3f800000, as_u32(v71), 0, 32));
                if (v72 == 0) {
                    v74 = 0.0f;
                    v75 = 0;
                } else {
                    v76 = (uint64_t)local_1f98 + (uint64_t)v72 * 48 + 1712;
                    *(uint64_u *)&local_1f44[4] = v76;
                    v77 = (uint64_t)local_18e8;
                    v78 = as_f32((uint32_t)v73);
                    v74 = 0.0f;
                    do {
                        if (*(uint32_u *)(v77 + 20) == 0) goto continue_b88;
                        v79 = ((struct s_1402ad380_34 *)(*(ptr_u *)(v77 + 40)));
                        if (v79 == NULL) goto continue_b88;
                        v80 = v77 + 12;
                        v81 = *(float_u *)v80;
                        v82 = v79->f0xc_32;
                        if (v82 == 0) {
                            v83 = v81;
                            v84 = 0;
                        } else {
                            v85 = v79->f0x10_64;
                            v86 = 0;
                            v87 = 3.4028235e38f;
                            v84 = 0;
                            v83 = v81;
                            do {
                                v88 = ((uint64_t)(sub_142de0c70(*(uint32_u *)(v85 + v86))));
                                if (v88 == 0) goto continue_b84;
                                sub_142df9cc0(((struct s_140196350_32 *)(local_1f38)), ((struct s_1400016d0_33 *)(*(uint64_u *)v77)), ((void *)(v88)), ((struct s_140005030_32 *)(local_1ef8)));
                                v89 = *(float_u *)&local_1f38[4];
                                v90 = as_f32(as_u32(v89 - v81 * as_f32((uint32_t)-(int32_t)(0.0f < v25) & as_u32(v78 / v25))) & 0x7fffffff);
                                v91 = v87 > v90;
                                if (!v91) {
                                    v89 = v83;
                                }
                                v87 = f32_min_x86(v90, v87);
                                v84 = v91 ? v88 : v84;
                                v83 = v89;
                            continue_b84:
                                v86 = v86 + 4;
                            } while ((uint64_t)v82 << 2 != v86);
                            v81 = *(float_u *)v80;
                            v76 = *(uint64_u *)&local_1f44[4];
                        }
                        *(uint64_u *)(v77 + 24) = v84;
                        v78 = f32_max_x86(v78 - v83, 0.0f);
                        v25 = f32_max_x86(v25 - v81, 0.0f);
                        v74 = v83 + v74;
                    continue_b88:
                        v77 = v77 + 48;
                    } while (v77 != v76);
                    v75 = *(uint32_u *)&local_19e8[252];
                }
                v92 = as_f32(as_u32(as_f32((uint32_t)v73) - v74) & 0x7fffffff) / as_f32((uint32_t)v73);
                if (0.05f > v92) {
                    v93 = 24;
                } else {
                    if (v75 == 0) {
                        v94 = 0.0f;
                        v75 = 0;
                    } else {
                        v95 = v75;
                        v96 = (v95 << 4) + (v95 << 5);
                        v97 = (uint64_t)local_1f98 + v96 + 1712;
                        v98 = 0;
                        v99 = 0;
                        do {
                            v100 = (uint64_t)local_1f98 + v98;
                            if (*(uint32_u *)(v100 + 1732) == 0 || *(uint64_u *)(v100 + 1752) == 0) goto continue_b98;
                            if (*(float_u *)(v100 + 1724) > 0.0f) {
                                v99 = v99 + 1;
                            }
                        continue_b98:
                            v98 = v98 + 48;
                        } while (v96 != v98);
                        *(uint64_u *)&local_1f38[8] = v97;
                        v101 = (uint64_t)local_18e8;
                        v102 = as_f32((uint32_t)v73);
                        v94 = 0.0f;
                        do {
                            if (*(uint32_u *)(v101 + 20) == 0) goto continue_b111;
                            v103 = ((struct s_1402ad380_34 *)(*(ptr_u *)(v101 + 40)));
                            if (v103 == NULL) goto continue_b111;
                            v104 = *(float_u *)(v101 + 12);
                            if (((v99 != 0) & (v104 > 0.0f)) != 1) goto continue_b111;
                            v105 = v103->f0xc_32;
                            *(uint32_u *)&local_1f44[4] = v99;
                            if (v105 == 0) {
                                v106 = 0;
                            } else {
                                v107 = v103->f0x10_64;
                                v108 = 0;
                                v109 = 3.4028235e38f;
                                v110 = (uint128_t)as_u32(v104);
                                v106 = 0;
                                do {
                                    v111 = ((uint64_t)(sub_142de0c70(*(uint32_u *)(v107 + v108))));
                                    if (v111 != 0) {
                                        sub_142df9cc0(((struct s_140196350_32 *)(local_1f38)), ((struct s_1400016d0_33 *)(*(uint64_u *)v101)), ((void *)(v111)), ((struct s_140005030_32 *)(local_1ef8)));
                                        v112 = *(float_u *)&local_1f38[4];
                                        v113 = (uint128_t)as_u32(v112 - v102 / (float)(int64_t)(uint64_t)v99) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v110 = v_select32x4(insert128(v113, (uint32_t)-(int32_t)(as_f32((uint32_t)v113) < v109), 0, 32), (uint128_t)as_u32(v112), v110);
                                        v106 = v109 > as_f32((uint32_t)v113) ? v111 : v106;
                                        v109 = f32_min_x86(as_f32((uint32_t)v113), v109);
                                    }
                                    v108 = v108 + 4;
                                } while ((uint64_t)v105 << 2 != v108);
                                v104 = as_f32((uint32_t)v110);
                            }
                            v114 = *(uint32_u *)&local_1f44[4];
                            v97 = *(uint64_u *)&local_1f38[8];
                            *(uint64_u *)(v101 + 32) = v106;
                            v99 = v114 - 1;
                            v102 = f32_max_x86(v102 - v104, 0.0f);
                            v94 = v104 + v94;
                        continue_b111:
                            v101 = v101 + 48;
                        } while (v101 != v97);
                        v75 = *(uint32_u *)&local_19e8[252];
                    }
                    v93 = ((uint64_t)!(as_f32((uint32_t)(insert128(v73, as_u32(as_f32((uint32_t)v73) - v94), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / as_f32((uint32_t)v73) > v92) << 3) + 24;
                }
                if (v75 != 0) {
                    v115 = v75;
                    v116 = (uint64_t)local_18e8;
                    v117 = (v115 << 4) + (v115 << 5);
                    do {
                        v118 = ((struct s_140005030_32 *)(*(ptr_u *)(v116 + v93)));
                        if (v118 == NULL) goto continue_b124;
                        v119 = v118->f0x0_32;
                        if (v119 != 0) {
                            sub_141be4bf0(((struct s_1400016d0_33 *)(*(uint64_u *)v116)), v119);
                        }
                        v120 = v118->f0x4_32;
                        if (v120 == 0) goto continue_b124;
                        v121 = ((struct s_1400016d0_33 *)(*(ptr_u *)v116));
                        v122 = (struct s_1440ce5d0_0 *)sub_140a0aa60(v121->f0x9c_32);
                        if (v122 == NULL) {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v121, v121->f0xc0_16, 34, 1, 1, 1, 1, 5);
                            v123 = (struct s_1440ce5d0_0 *)sub_140a0aa60(v121->f0x9c_32);
                            if (v123 == NULL) {
                                sub_142ff2ac0(((struct s_1400016d0_33 *)(*(uint64_u *)v116)), 2, v118->f0x4_32);
                                goto continue_b124;
                            }
                            v124 = v118->f0x4_32;
                            sub_1440ce5d0(v123, v124);
                        } else {
                            v125 = v120;
                            sub_1440ce5d0(v122, v125);
                        }
                        sub_142ff2ac0(((struct s_1400016d0_33 *)(*(uint64_u *)v116)), 2, v118->f0x4_32);
                    continue_b124:
                        v116 = v116 + 48;
                        v117 = v117 - 48;
                    } while (v117 != 0);
                }
            }
        }
    }
    v126 = *(uint32_u *)&local_1ef0[772];
    v127 = (uint64_t)local_1be8;
    v128 = v126;
    while (v128 != 0) {
        if (*(uint32_u *)v127 != 0) {
            *(uint32_u *)v127 = 0;
            v128 = v128 - 1;
        }
        v127 = v127 + 8;
    }
    v129 = *(uint32_u *)&local_1ef8[4];
    if (v129 == 0) {
        return;
    }
    v130 = (uint64_t)local_1ef0;
    v131 = v129;
    do {
        if (*(uint32_u *)v130 != 0) {
            *(uint32_u *)v130 = 0;
            v131 = v131 - 1;
        }
        v130 = v130 + 12;
    } while (v131 != 0);
    return;
}

__regs_t sub_142df96e0(struct class_14637de80 *a1, struct s_142df96e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint128_t xmm1;
    struct s_142df96e0_34 *v1;
    void *v2, *v11, *v16, *v25, *v32;
    float v3, v5, v24, v41, v44, v47, v48, v50, v52;
    uint32_t v4, v8, v9, v12, v14, v15, v18, v19, v20, v21, v22, v23, v26, v27, v28, v30, v31, v34, v35,
        v36, v37, v53, v57;
    struct s_142df96e0_32 *v6;
    struct s_142df96e0_33 *v7;
    uint128_t v10, v13, v17, v29, v33, v39, v40, v45, v46, v49, v51;
    uint64_t v38, v54, v55;
    int32_t v42, v43, v56;

    v1 = (struct s_142df96e0_34 *)a6;
    v2 = (void *)a5;
    v3 = (float)(int32_t)(uint32_t)a1->f0x122_8;
    v4 = a1->f0xf8_32;
    v5 = (float)(int32_t)(uint32_t)a1->f0x121_8 * 0.0001f * v3;
    if (v4 == 0) {
        v6 = (struct s_142df96e0_32 *)a1->vt->vf71(a1, insert128(xmm1, as_u32(v3), 0, 32));
        if (v6 != NULL) {
            v7 = (struct s_142df96e0_33 *)sub_140d23460(v6->f0x9c_32);
            if (v7 != NULL && (v7->f0x298_8 & 0x20) != 0) {
                if (v5 != 1.0f) {
                    return __regs(  (uint64_t)v7,   insert128(xmm0, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
                }
                return __regs(  (uint64_t)v7,   0);
            }
        }
        v8 = a2->f0x18_32;
        if (v8 == 0) {
            v9 = a3;
            v7 = (struct s_142df96e0_33 *)(uint64_t)a4;
            v10 = 0x3f800000;
        } else {
            v11 = (void *)a2->f0x20_64;
            v9 = a3;
            v12 = *(uint32_u *)v2;
            v7 = (struct s_142df96e0_33 *)(uint64_t)a4;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v12 >> 7;
            for (;;) {
                v15 = v14 & (v8 - 1);
                v16 = ((char *)(v11)) + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v12) goto continue_142df97c6;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            v10 = 0x3f800000;
                            goto break_b19;
                        }
                        v10 = *(uint32_u *)(((char *)(v11)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                        goto break_b19;
                    continue_142df97c6:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v10 = 0x3f800000;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    break_b19:
        v23 = a2->f0x8_32;
        if (v23 == 0) {
            v24 = as_f32(as_u32(v5) ^ 0x80000000);
            return __regs(  (uint64_t)v7,   insert128(v10, as_u32(as_f32((uint32_t)v10) * v24), 0, 32));
        }
        v25 = (void *)a2->f0x10_64;
        v26 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = (uint8_t)v28 & 0x7f;
        v30 = v28 >> 7;
        for (;;) {
            v31 = v30 & (v23 - 1);
            v32 = ((char *)(v25)) + (uint64_t)v31 * 1296;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = (uint16_t)v34;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(((char *)(v32)) + 16 + v36 * 80) != v9) goto continue_142df98bd;
                    v37 = (v31 << 4) | v36;
                    if (v37 == -1) {
                        v24 = as_f32(as_u32(v5) ^ 0x80000000);
                        return __regs(  (uint64_t)v7,   insert128(v10, as_u32(as_f32((uint32_t)v10) * v24), 0, 32));
                    }
                    v38 = (v36 & 0xf) * 80 + ((uint64_t)v25 + (uint64_t)(v37 >> 4) * 1296);
                    v39 = *(uint128_t *)(v38 + 32);
                    v40 = v_fmul32x4(v39, v39);
                    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                    if (v41 != 0.0f) {
                        v42 = f32_to_i32_trunc(as_f32((uint32_t)v39));
                        v43 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)));
                    } else {
                        v44 = *(float_u *)(v38 + 40);
                        if (v44 != 0.0f) {
                            v42 = f32_to_i32_trunc(v44 * (float)(int64_t)(uint64_t)v1->f0x30_32);
                            v43 = v42;
                        } else {
                            v42 = 0;
                            v43 = 0;
                        }
                    }
                    if ((uint32_t)(uint64_t)v7 == 3) {
                        v45 = *(uint128_t *)(v38 + 80);
                        v46 = v_fmul32x4(v45, v45);
                        v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                        if (v47 != 0.0f) goto L_b47;
                        v48 = *(float_u *)(v38 + 88);
                    } else if ((uint32_t)(uint64_t)v7 == 2) {
                        v45 = *(uint128_t *)(v38 + 64);
                        v49 = v_fmul32x4(v45, v45);
                        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                        if (v50 != 0.0f) goto L_b47;
                        v48 = *(float_u *)(v38 + 72);
                    } else {
                        if ((uint32_t)(uint64_t)v7 != 1) goto L_b52;
                        v45 = *(uint128_t *)(v38 + 48);
                        v51 = v_fmul32x4(v45, v45);
                        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                        if (v52 != 0.0f) goto L_b47;
                        v48 = *(float_u *)(v38 + 56);
                    }
                    if (v48 != 0.0f) {
                        v42 = f32_to_i32_trunc(v48 * (float)(int64_t)(uint64_t)v1->f0x30_32);
                        v43 = v42;
                        goto L_b52;
                    L_b47:
                        v42 = f32_to_i32_trunc(as_f32((uint32_t)v45));
                        v43 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3)));
                    }
                L_b52:
                    v53 = v42 | v43;
                    if (v53 == 0) {
                        v7 = (struct s_142df96e0_33 *)(uint64_t)v53;
                        v24 = as_f32(as_u32(v5) ^ 0x80000000);
                        return __regs(  (uint64_t)v7,   insert128(v10, as_u32(as_f32((uint32_t)v10) * v24), 0, 32));
                    }
                    if (v42 >= v43) {
                        v24 = (float)v42;
                        v7 = (struct s_142df96e0_33 *)(uint64_t)v53;
                    } else {
                        v54 = *(uint64_u *)&g_146df5b88;
                        v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
                        *(uint64_u *)&g_146df5b88 = v55;
                        v56 = f32_to_i32_trunc((float)(v43 - v42 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v55 & 0x7fff)) + v42;
                        v24 = (float)v56;
                        v7 = (struct s_142df96e0_33 *)(uint64_t)(uint32_t)v56;
                    }
                    v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) * v5), 0, 32);
                    return __regs(  (uint64_t)v7,   insert128(v10, as_u32(as_f32((uint32_t)v10) * v24), 0, 32));
                continue_142df98bd:
                    v57 = (v35 - 1) & v35;
                    v35 = v57;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
        v24 = as_f32(as_u32(v5) ^ 0x80000000);
        return __regs(  (uint64_t)v7,   insert128(v10, as_u32(as_f32((uint32_t)v10) * v24), 0, 32));
    }
    v7 = (struct s_142df96e0_33 *)(uint64_t)v4;
    return __regs(  (uint64_t)v7,   insert128(xmm0, as_u32(v5 * (float)(int64_t)(uint64_t)v4), 0, 32));
}

void sub_142df9a90(void *a1, struct s_142df9a90_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v6, v8, v9, v17, v24;
    void *v4, *v16, *v22, *v25;
    uint64_t v5, v13, v15, v20, v23;
    uint8_t v7;
    struct s_142df9a90_32 *v10;
    uint16_t v11, v18, v21;
    struct s_142df9a90_33 *v12, *v14;
    struct s_142df9a90_34 *v19;
    uint128_t v26;
    uint8_t local_60[16];

    v1 = a2->f0x308_32;
    v2 = *(uint32_u *)a1;
    if (((v2 == 0) | (v1 == 0)) == 0) {
        v3 = v1 - 1;
        v4 = ((char *)((void *)a2)) + 784;
        v5 = v2 & v3;
        v6 = *(uint32_u *)(((char *)((void *)a2)) + (v5 << 3) + 784);
        v7 = v6 != 0;
        if (((v6 == v2) | (v6 == 0)) == 0) {
            do {
                v5 = (uint32_t)(((uint64_t)a2 + 792 + (v5 << 3) - (uint64_t)v4) >> 3) & v3;
                v8 = *(uint32_u *)(((char *)(v4)) + (v5 << 3));
                v7 = v8 != 0;
            } while (v8 != 0 && v8 != v2);
        }
        if (v7 != 0) {
            return;
        }
    }
    v9 = *(uint32_u *)&g_14ab76b44;
    if (v9 != 0) {
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v2) != 0) goto L_142df9c2c;
        }
        v10 = ((struct s_142df9a90_32 *)(*(ptr_u *)&g_14abb9aa8));
        if (v10 != NULL) {
            v11 = v10->f0x68_16;
            if (v11 != 0) {
                v12 = (struct s_142df9a90_33 *)v10->f0x60_64;
                v13 = v11;
                v14 = v12;
                do {
                    v15 = v13 >> 1;
                    v16 = ((char *)((void *)v14)) + v15 * 40;
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v2 ? v15 : ~v15 + v13;
                    v14 = (struct s_142df9a90_33 *)(v17 < v2 ? (uint64_t)v16 + 40 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 != (uint64_t)v12 + (uint64_t)v11 * 40 && v14->f0x0_32 == v2) {
                    v18 = v14->f0x20_16;
                    if (v18 != 0) {
                        v19 = (struct s_142df9a90_34 *)v14->f0x18_64;
                        v20 = (uint64_t)((uint32_t)v18 << 4) * 3;
                        do {
                            if (v19->f0x0_32 != v9) goto continue_142df9bcf;
                            v21 = v19->f0x18_16;
                            if (v21 == 0) break;
                            v22 = (void *)v19->f0x10_64;
                            v23 = 0;
                            v24 = 0;
                            do {
                                v25 = ((char *)(v22)) + v23;
                                if (*(uint32_u *)v25 == 0x7c407083) {
                                    v24 = v24 + *(uint32_u *)(((char *)(v25)) + 4);
                                }
                                v23 = v23 + 8;
                            } while ((uint32_t)v21 << 3 != v23);
                            if (v24 == 0) break;
                            if (a2->f0x30c_32 != v1 * 75 / 100) {
                                v26 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v24), 0, 32);
                                goto L_b30;
                            }
                            return;
                        continue_142df9bcf:
                            v19 = ((struct s_140997150_36 *)(((char *)((void *)v19)) + 48));
                            v20 = v20 - 48;
                        } while (v20 != 0);
                    }
                }
            }
        }
    }
L_142df9c2c:
    v26 = sub_142dfa660(v2);
    if (!(as_f32((uint32_t)v26) > 0.0f)) {
        return;
    }
    if (a2->f0x30c_32 == v1 * 75 / 100) {
        return;
    }
L_b30:
    sub_142dfa330(((struct s_140005030_32 *)(((char *)((void *)a2)) + 776)), ((struct s_1400155c0_1 *)(local_60)), a1);
    *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4) = v26;
    return;
}

void sub_142df9c90(struct s_142df9c90_0 *a1)
{
    struct s_142df9c90_33 *v1;

    v1 = (struct s_142df9c90_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x1f0_32 = a1->f0x0_32;
    }
    return;
}

void sub_142df9cc0(struct s_142df9cc0_0 *a1, struct s_142df9cc0_1 *a2, void *a3, struct s_142df9cc0_3 *a4)
{
    struct s_142df9cc0_33 *v1;
    uint32_t v2, v3, v4, v7, v9, v14, v15, v20, v22, v23, v25, v26, v28, v30, v31;
    void *v5, *v24;
    uint64_t v6, v10, v11, v16, v19, v27, v29, v32, v33, v34;
    uint8_t v8;
    struct s_140b49020_0 *v12;
    int32_t v13;
    float v17, v18;
    uint128_t v21;
    uint8_t local_1b0[44];
    uint8_t local_180[244];

    v1 = (struct s_142df9cc0_33 *)sub_144fa4e80(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x1f0_32 > 0) goto L_b11;
        if ((uint32_t)sub_1440ce670(((struct s_143c5d610_0 *)(v1->f0x1e0_64))) != 0) goto L_b11;
    }
    v2 = a4->f0x0_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a3;
        if (v3 != 0) {
            v4 = v2 - 1;
            v5 = ((char *)((void *)a4)) + 8;
            v6 = v3 & v4;
            v7 = *(uint32_u *)(((char *)((void *)a4)) + v6 * 12 + 8);
            if (((v7 == v3) | (v7 == 0)) != 0) {
                v8 = v7 != 0;
            } else {
                do {
                    v6 = ((uint32_t)(((uint64_t)a4 + 20 + v6 * 12 - (uint64_t)v5) >> 2) * 0xaaaaaaab) & v4;
                    v9 = *(uint32_u *)(((char *)(v5)) + v6 * 12);
                    v8 = v9 != 0;
                } while (v9 != 0 && v9 != v3);
            }
            if (v8 != 0) {
                a1->f0x0_64 = *(uint64_u *)(((char *)(v5)) + v6 * 12 + 4);
                return;
            }
        }
    }
L_b11:
    *(uint64_u *)local_1b0 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)&local_1b0[8] = 0xffffffff;
    *(uint64_u *)&local_1b0[24] = 9;
    *(uint32_u *)&local_1b0[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        *(uint32_u *)&local_1b0[32] = 0;
    }
    *(uint32_u *)&local_1b0[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_1b0[36] = 0;
    }
    v12 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
    *(uint32_u *)&local_1b0[40] = 0;
    *(ptr_u *)&local_1b0[16] = a2;
    *(uint32_u *)local_180 = 0;
    *(uint128_u *)&local_180[8] = 0;
    *(uint32_u *)&local_180[24] = 0;
    *(uint128_u *)&local_180[32] = 0;
    *(uint32_u *)&local_180[48] = 0;
    *(uint128_u *)&local_180[56] = 0;
    *(uint32_u *)&local_180[72] = 0;
    *(uint128_u *)&local_180[80] = 0;
    *(uint32_u *)&local_180[96] = 0;
    *(uint128_u *)&local_180[104] = 0;
    *(uint32_u *)&local_180[120] = 0;
    *(uint128_u *)&local_180[128] = 0;
    *(uint32_u *)&local_180[144] = 0;
    *(uint128_u *)&local_180[152] = 0;
    *(uint32_u *)&local_180[168] = 0;
    *(uint32_u *)&local_180[192] = 0;
    *(uint128_u *)&local_180[176] = 0;
    *(uint32_u *)&local_180[216] = 0;
    *(uint128_u *)&local_180[200] = 0;
    *(uint32_u *)&local_180[240] = 0;
    *(uint128_u *)&local_180[224] = 0;
    sub_141c0ffa0(v12, ((struct s_1404f4210_35 *)(local_1b0)), *(uint32_u *)a3, ((struct s_140253c20_33 *)(local_180)));
    v13 = *(uint32_u *)&local_180[240];
    if (v13 == 0) {
        v14 = 0;
        v15 = 0;
    } else {
        v16 = (uint64_t)local_180;
        v17 = 0.0f;
        v18 = 0.0f;
        v19 = ((int64_t)v13 << 3) + ((int64_t)v13 << 4);
        do {
            v20 = *(uint32_u *)(v16 + 16);
            if (v20 == 5) {
                ((void (*)(FD_ANYARGS))sub_142df9a90)(v16, a4,   &v21);
                v18 = f32_fma(as_f32((uint32_t)v21), (float)(int64_t)(uint64_t)*(uint32_u *)(v16 + 20), v18);
            } else if (v20 == 8) {
                v17 = v17 + (float)(int64_t)(uint64_t)*(uint32_u *)(v16 + 20);
            }
            v16 = v16 + 24;
            v19 = v19 - 24;
        } while (v19 != 0);
        v14 = as_u32(v18);
        v15 = as_u32(v17);
    }
    a1->f0x4_32 = v14;
    a1->f0x0_32 = v15;
    v22 = a4->f0x0_32;
    v23 = v22 * 75 / 100;
    if (a4->f0x4_32 == v23) {
        return;
    }
    v24 = ((char *)((void *)a4)) + 8;
    if (v22 == 0) {
        __trap("bp");
    }
    v25 = *(uint32_u *)a3;
    v26 = v22 - 1;
    v27 = v25 & v26;
    v28 = *(uint32_u *)(((char *)(v24)) + v27 * 12);
    if (v28 != v25) {
        if (v28 == 0) {
            v29 = v27 * 3;
        } else {
            do {
                v27 = v26 & ((uint32_t)(((uint64_t)a4 + 20 + v27 * 12 - (uint64_t)v24) >> 2) * 0xaaaaaaab);
                v30 = *(uint32_u *)(((char *)(v24)) + v27 * 12);
                if (v30 == v25) goto L_b37;
            } while (v30 != 0);
            v29 = v27 * 3;
        }
        v31 = a4->f0x4_32;
        if (v31 == v23) {
            __trap("bp");
        }
        *(uint32_u *)(((char *)(v24)) + (v29 << 2)) = v25;
        a4->f0x4_32 = v31 + 1;
        for (;;) {
            if (v22 == (uint32_t)v27) {
                v32 = v22;
                break;
            }
            v32 = (uint32_t)v27;
            if (*(uint32_u *)(((char *)(v24)) + v32 * 12) != 0) break;
            v27 = (uint32_t)v27 + 1;
        }
        v33 = (uint32_t)v32;
        *(uint64_u *)(((char *)(v24)) + v33 * 12 + 4) = 0;
        *(uint64_u *)(((char *)(v24)) + v33 * 12 + 4) = a1->f0x0_64;
        return;
    }
    for (;;) {
    L_b37:
        if (v22 == (uint32_t)v27) {
            v34 = v22;
            break;
        }
        v34 = (uint32_t)v27;
        if (*(uint32_u *)(((char *)(v24)) + v34 * 12) != 0) break;
        v27 = (uint32_t)v27 + 1;
    }
    v33 = (uint32_t)v34;
    *(uint64_u *)(((char *)(v24)) + v33 * 12 + 4) = a1->f0x0_64;
    return;
}

void sub_142dfa330(struct s_142dfa330_0 *a1, struct s_142dfa330_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v7, v8;
    uint64_t v5;
    uint8_t v9;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = v3 & v4;
    v6 = *(uint32_u *)(((char *)(v1)) + (v5 << 3));
    if (v6 != v3) {
        if (v6 != 0) {
            do {
                v5 = v4 & (uint32_t)(((uint64_t)a1 + 16 + (v5 << 3) - (uint64_t)v1) >> 3);
                v7 = *(uint32_u *)(((char *)(v1)) + (v5 << 3));
                if (v7 == v3) goto L_b10;
            } while (v7 != 0);
        }
        v8 = a1->f0x4_32;
        if (v8 == v2 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)(((char *)(v1)) + (v5 << 3)) = v3;
        a1->f0x4_32 = v8 + 1;
        v9 = 1;
        for (;;) {
            if (v2 == (uint32_t)v5) {
                v5 = v2;
                goto L_b14;
            }
            if (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v5 << 3)) != 0) goto L_b14;
            v5 = (uint32_t)v5 + 1;
        }
    }
    for (;;) {
    L_b10:
        if (v2 == (uint32_t)v5) break;
        if (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v5 << 3)) != 0) {
            v9 = 0;
            goto L_b14;
        }
        v5 = (uint32_t)v5 + 1;
    }
    v9 = 0;
    v5 = v2;
L_b14:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return;
}

float sub_142dfa660(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v4;
    uint8_t v6;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = *(uint32_u *)&g_14ab76b48;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint64_u *)&g_14ab76b50;
    v3 = v1 - 1;
    v4 = v3 & a1;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a1) | (v5 == 0)) == 0) {
        do {
            v4 = (uint32_t)((v2 + 8 + (v4 << 3) - v2) >> 3) & v3;
            v7 = *(uint32_u *)(v2 + (v4 << 3));
            v6 = v7 != 0;
        } while (v7 != 0 && v7 != a1);
    }
    if (v6 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)(v2 + (v4 << 3) + 4);
    }
    return as_f32(v8);
}

void sub_142dfa6e0(void *a1)
{
    struct s_142dfa6e0_33 *v1;
    uint32_t v2;

    v1 = ((struct class_146208640 *)(*(ptr_u *)(*(uint64_u *)a1 + 56)));
    if (v1 != NULL) {
        v2 = v1->f0x155_8;
        if ((((v2 & 0xfffffffe) != 2) & (v2 - 11 > 5)) == 0 && v1->f0x170_64 != 0) {
            sub_141360630(v1); return;
        }
    }
    return;
}

void sub_142dfa720(struct class_14637de80 *a1, struct s_142dfa720_1 *a2)
{
    struct s_142dfa720_32 *v1;
    bool v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;

    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_142dfa720_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_141910080(a1) == 0;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1->f0x298_32;
        v3 = (v1->f0x428_64 == 0) & (v5 != 1);
        v4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v5 == 1);
    }
    sub_142d5bc20(a2, 1, v2, v4, v3);
    return;
}

void sub_142dfa7a0(struct s_142dfa7a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12;
    struct s_142dfa7a0_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_142dfa7a0_33 *v14;
    uint8_t local_d8[176];

    v1 = a1->f0x14_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x18_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    } else {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_142dfa7a0_33 *)sub_1452cd000(v13, 0x461e92af);
    } else {
        v14 = (struct s_142dfa7a0_33 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0x461e92af);
    }
    if (v14 != NULL) {
        sub_14542ba00(((struct s_14542ba00_0 *)(local_d8)));
        *(uint64_u *)&local_d8[168] = ((uint64_u)(sub_144dd26c0(((struct class_1465fb480 *)(v14->f0x40_64)))));
        *(uint32_u *)&local_d8[88] = 1;
        *(uint32_u *)&local_d8[72] = 0;
        *(uint64_u *)&local_d8[76] = a1->f0x0_64;
        *(uint8_t *)&local_d8[86] = *(uint8_t *)&local_d8[86] | 8;
        *(uint64_u *)&local_d8[148] = a1->f0x8_64;
        *(uint32_u *)&local_d8[156] = a1->f0x10_32;
        sub_140952e10(((struct s_140952e10_0 *)(local_d8)), 0);
    }
    return;
}

void sub_142dfa8f0(struct s_142dfa8f0_0 *a1, struct s_142dfa8f0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_64 = a2->f0x14_64;
    }
    return;
}

void sub_142dfa920(uint32_t a1, struct s_142d5add0_0 *a2)
{
    uint32_t local_4;

    if (((a2 == NULL) | (a1 != 0)) == 0) {
        local_4 = 0xcba253ee;
        sub_142d5adc0(a2, &local_4);
    }
    return;
}

void sub_142dfa950(struct class_14637de80 *a1, void *a2, void *a3)
{
    struct s_142dfa950_32 *v1;
    struct s_142dfa950_33 *v2;
    uint32_t v3, v4;
    uint32_t local_24;

    if ((uint8_t)a1->vt->vf60(a1)   == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    a1->vt->vf73(a1, &local_24);
    if ((uint8_t)sub_142de6770(local_24, a3)   != 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v1 = (struct s_142dfa950_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    if ((uint8_t)VCALL(v1, 1)(v1, 3)   == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = (struct s_142dfa950_33 *)sub_141d40120(local_24);
    if (v2 != NULL && v2->f0x76_8 == 0) {
        v3 = v2->f0x4c_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = v1->f0x90_32;
        }
        *(uint32_u *)a2 = v4;
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

uint64_t sub_142dfa9f0(struct s_142dfa9f0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x123_8;
    if ((v1 & 0xc) == 4) {
        a1->f0x123_8 = v1 | 8;
        return sub_145b80810(a1->f0x38_32);
    }
    return (rax & 0xffffffffffffff00) | v1;
}

void sub_142dfaa20(struct s_142dfaa20_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if ((uint8_t)VCALL(a1, 1)(a1, 3)   == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x8c_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
