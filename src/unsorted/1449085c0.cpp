#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449085c0.h"
#include "unsorted/140003340.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14014b910.h"
#include "unsorted/140168500.h"
#include "unsorted/1401881b0.h"
#include "unsorted/1401938d0.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1402af490.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407ffe40.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140b97d60.h"
#include "unsorted/140f9db30.h"
#include "unsorted/141011a90.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1411b2910.h"
#include "unsorted/141266040.h"
#include "unsorted/141346f70.h"
#include "unsorted/141371a30.h"
#include "unsorted/141436f60.h"
#include "unsorted/1414897c0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/14166b310.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/1418de520.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/141bea5b0.h"
#include "unsorted/1448d76f0.h"
#include "unsorted/1448dbf30.h"
#include "unsorted/144da54f0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145010070.h"
#include "unsorted/145162950.h"
#include "unsorted/1451e8ce0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b190.h"
#include "unsorted/14536b740.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"

void class_14669d700::vf3()
{
    struct s_1410eb190_16 *v1;
    void *v2, *v4, *v5, *v6;
    struct s_1449085c0_35 *v3;
    uint64_t v7, v8;
    struct s_1449085c0_38 *v9;
    uint128_t v10;
    uint8_t local_3b88[29];
    uint8_t local_3b68[12];
    uint8_t local_3b58[15144];

    __chkstk();
    this->f0xac_32 = 3;
    *(uint64_u *)local_3b88 = 0;
    *(uint32_u *)&local_3b88[8] = 6;
    *(uint32_u *)&local_3b88[24] = 0;
    *(uint8_t *)&local_3b88[28] = 0;
    *(uint64_u *)&local_3b88[16] = 0xffffffff00000000;
    v1 = (struct s_1410eb190_16 *)sub_141beae30(((struct s_1410eb190_0 *)(this)), ((struct s_140034e90_1 *)(sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))));
    this->f0x88_64 = (uint64_t)v1;
    sub_144ffb190(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64))))), 0xccd0518d, v1, 1);
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v3 = (struct s_1449085c0_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v3->f0x90_8 & 1) != 0) {
        *(uint32_u *)local_3b68 = 3;
        *(uint64_u *)&local_3b68[4] = 0x3f40000000000000;
        if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b68)), ((struct s_140077fc0_33 *)(local_3b88)), 0) != 0) {
            sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x1272f098, 7);
            sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x3ca7b603, 7);
            this->f0xb4_8 = this->f0xb4_8 & 0xcf;
            v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(this->f0x88_64)));
            if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) == 0) {
                if ((uint8_t)sub_14490ab00(this, this->f0xb0_32) == 0) {
                    if ((uint8_t)sub_14490ab00(this, this->f0xac_32) == 0) {
                        v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                        v6 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
                        v7 = sub_144909550(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))), ((struct class_146699460 *)(local_3b68)));
                        v8 = VCALL(v6, 21)(v6);
                        if ((uint8_t)v7 == 0) {
                            if ((uint8_t)v8 == 0) {
                                this->f0x61_8 = 5;
                                this->f0x62_8 = this->f0x62_8 & 0xfd;
                            } else {
                                this->f0x61_8 = 2;
                                this->f0x62_8 = this->f0x62_8 & 0xfd;
                            }
                        } else {
                            if ((uint8_t)v8 != 0) {
                                v9 = (struct s_1449085c0_38 *)this->f0x20_64;
                                v10 = sub_14490ab40(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))), local_3b68);
                                if (v9->f0x9c_f32 > as_f32((uint32_t)v10)) {
                                    this->f0x61_8 = 2;
                                    this->f0x62_8 = this->f0x62_8 & 0xfd;
                                    goto L_b8;
                                }
                            }
                            this->f0x61_8 = 1;
                            this->f0x62_8 = this->f0x62_8 & 0xfd;
                        }
                    }
                }
            } else {
                this->f0x61_8 = 3;
                this->f0x62_8 = this->f0x62_8 & 0xfd;
            }
        L_b8:
            *(ptr_u *)local_3b68 = (void *)&g_146696f80;
            sub_144e2aa90(local_3b58);
            return;
        }
    }
    this->f0x61_8 = 4;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}

void class_14669d700::vf4()
{
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x88_64)));
    this->f0x88_64 = 0;
    return;
}

void class_14669d700::vf9(struct s_144908870_1 *a2)
{
    uint64_t rbp;
    int32_t v1, v8, v28;
    struct s_144f62a80_2 *v2;
    void *v3, *v19, *v22, *v25, *v34;
    uint64_t v4, v9, v20, v29, v30, v32, v35, v36;
    struct s_144908870_36 *v5, *v13, *v23, *v27;
    struct s_144908870_38 *v6;
    uint128_t v7;
    struct s_144908870_42 *v10;
    uint32_t v11, v12, v15, v33, v38, v39;
    uint8_t v14, v16, v24, v37;
    struct s_144908870_44 *v17;
    struct s_144908870_43 *v18;
    struct s_144f62a80_2 *v21;
    struct s_144908870_37 *v26;
    struct s_144908870_39 *v31;
    struct s_144908870_41 *v40;
    struct s_144908870_40 *v41;
    uint8_t local_3bd8[12];
    uint64_t local_3bc8;
    uint8_t local_3bb8[15176];

    __chkstk();
    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 > 2) {
        if (v1 == 11) {
            *(uint64_u *)&local_3bb8[15168] = 0;
            v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            sub_144f626a0(((struct s_144f626a0_0 *)(&local_3bc8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2, 0);
            v4 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v4 == 0 || v4 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
                v5 = (struct s_144908870_36 *)a2->f0x38_64;
                if (v5 != NULL) {
                    v6 = (struct s_144908870_38 *)a2->f0x40_64;
                    for (;;) {
                        v7 = *(uint128_t *)(((char *)((void *)v6)) + 64);
                        v8 = a2->f0x8_32;
                        if (v8 != 0) {
                            v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (lshr32(v5->f0x8c_32, (uint32_t)(v8 != 0)) & 1) {
                            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                        } else {
                            rbp = *(uint16_u *)(((char *)((void *)v6)) + ((int64_t)v8 << 1) + 240);
                        }
                        v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v8 << 3) + 40))), *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v8 << 1) + 40));
                        v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                        if (v10 == NULL) {
                            v11 = 0;
                        } else {
                            v12 = v10->f0x10_32;
                            v11 = v12 + (v12 == 0);
                        }
                        if ((uint8_t)sub_141436f60(v11 | (((uint64_t)(uint16_t)v9 << 32) | ((uint64_t)(uint16_t)rbp << 48)), v_shuffle64x2(v7, v7, 1, 2), 0.7f) != 0) {
                            this->f0xb5_8 = this->f0xb5_8 | 1;
                            break;
                        }
                        v13 = (struct s_144908870_36 *)a2->f0x38_64;
                        if (v13 == NULL) break;
                        v5 = (struct s_144908870_36 *)v13->f0x20_64;
                        a2->f0x38_64 = (uint64_t)v5;
                        if (v5 == NULL) break;
                        a2->f0x10_32 = 0;
                        v14 = v5->f0x8b_8;
                        a2->f0x14_32 = v14;
                        if (v14 == 0) {
                            v15 = 1;
                            for (;;) {
                                v16 = v5->f0x8b_8;
                                if (v15 < v16) break;
                                v5 = (struct s_144908870_36 *)v5->f0x20_64;
                                if (v5 == NULL || a2->f0x18_8 == 0) goto continue_b61;
                                do {
                                    if (v5->f0x8b_8 != 0 && v5->f0x4c_8 != 1) goto continue_b61;
                                    v5 = (struct s_144908870_36 *)v5->f0x20_64;
                                } while (v5 != NULL);
                            L_144908d4e:
                                a2->f0x10_32 = v14;
                                a2->f0x38_64 = 0;
                                goto break_b66;
                            continue_b61:
                                if (v5 == NULL) goto L_144908d4e;
                                v15 = 0;
                            }
                            a2->f0x10_32 = v15;
                            v17 = (struct s_144908870_44 *)sub_145165400();
                            v6 = (struct s_144908870_38 *)(*(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)v15 << 1) + 112) * v17->f0x14_32 + v17->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v6;
                            a2->f0x14_32 = v16;
                            a2->f0x38_64 = (uint64_t)v5;
                            rbp = v16;
                        } else {
                            v18 = (struct s_144908870_43 *)sub_145165400();
                            v6 = (struct s_144908870_38 *)(v5->f0x70_16 * v18->f0x14_32 + v18->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v6;
                        }
                    }
                }
            }
        break_b66:
            v19 = *(ptr_u *)&local_3bb8[15168];
            if (v19 == NULL) {
                return;
            }
            VCALL(v19, 0)(v19, 0);
            return;
        }
        if (v1 != 3) {
            return;
        }
        if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
    } else {
        if (v1 == 0) {
            v20 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v20 != 0 && v20 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                return;
            }
            v21 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v22 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)&local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)*(uint8_t *)(((char *)(v22)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v21);
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v23 = (struct s_144908870_36 *)a2->f0x38_64;
            if (v23 != NULL) {
                v24 = (int32_t)a2->f0x14_32 > 0;
                for (;;) {
                    a2->f0x10_32 = 0;
                    if ((v24 & 1) != 0) {
                        v25 = ((char *)((void *)v23)) + 112;
                        for (;;) {
                            v26 = (struct s_144908870_37 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)v25 * v26->f0x14_32 + v26->f0x8_64;
                            v27 = (struct s_144908870_36 *)a2->f0x38_64;
                            v28 = a2->f0x8_32;
                            if (lshr32(v27->f0x8c_32, (uint32_t)(v28 != 0)) & 1) {
                                v29 = 0xffff000000000000;
                            } else {
                                v29 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v28 << 1) + 240) << 48;
                            }
                            v30 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v28 << 3) + 40))), *(uint16_u *)(((char *)((void *)v27)) + ((uint64_t)(uint32_t)v28 << 1) + 40));
                            v31 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                            if (v31 == NULL) {
                                v32 = 0;
                            } else {
                                v33 = v31->f0x10_32;
                                v32 = v33 + (v33 == 0);
                            }
                            sub_140193c00(((uint64_t)(local_3bd8)), ((struct s_140193c00_1 *)(&local_3bc8)), ((uint64_t)(uint16_t)v30 << 32) | (v32 | v29));
                            v34 = *(ptr_u *)local_3bd8;
                            VCALL(v34, 52)(v34, *(uint32_u *)&local_3bd8[8]);
                            v35 = a2->f0x40_64 + 44;
                            *(float_u *)v35 = f32_min_x86(*(float_u *)v35, 0.05f);
                            v36 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                            a2->f0x10_32 = v36;
                            v23 = (struct s_144908870_36 *)a2->f0x38_64;
                            if ((int32_t)v36 >= (int32_t)a2->f0x14_32) break;
                            v25 = ((char *)((void *)v23)) + (v36 << 1) + 112;
                        }
                        if (v23 == NULL) break;
                    }
                    v23 = (struct s_144908870_36 *)v23->f0x20_64;
                    a2->f0x38_64 = (uint64_t)v23;
                    if (v23 == NULL) break;
                    a2->f0x10_32 = 0;
                    v37 = v23->f0x8b_8;
                    a2->f0x14_32 = v37;
                    if (v37 == 0) {
                        v38 = 1;
                        for (;;) {
                            v39 = v23->f0x8b_8;
                            if (v38 < v39) break;
                            v23 = (struct s_144908870_36 *)v23->f0x20_64;
                            if (v23 == NULL || a2->f0x18_8 == 0) goto continue_b35;
                            do {
                                if (v23->f0x8b_8 != 0 && v23->f0x4c_8 != 1) goto continue_b35;
                                v23 = (struct s_144908870_36 *)v23->f0x20_64;
                            } while (v23 != NULL);
                        L_144908d2c:
                            a2->f0x10_32 = v37;
                            a2->f0x38_64 = 0;
                            goto break_b64;
                        continue_b35:
                            if (v23 == NULL) goto L_144908d2c;
                            v38 = 0;
                        }
                        a2->f0x10_32 = v38;
                        v40 = (struct s_144908870_41 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v23)) + ((uint64_t)v38 << 1) + 112) * v40->f0x14_32 + v40->f0x8_64;
                        a2->f0x14_32 = v39;
                        a2->f0x38_64 = (uint64_t)v23;
                        v24 = 1;
                    } else {
                        v41 = (struct s_144908870_40 *)sub_145165400();
                        a2->f0x40_64 = v23->f0x70_16 * v41->f0x14_32 + v41->f0x8_64;
                        v24 = 1;
                    }
                }
            }
        break_b64:
            local_3bc8 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3bb8);
            return;
        }
        if (v1 != 2) {
            return;
        }
    }
    this->f0x61_8 = 4;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}

uint64_t class_14669d700__vf16(void)
{
    return (uint64_t)&g_149fecdd0;
}

void class_14669d700::vf17(uint32_t a2, void *a3)
{
    if (a2 > 5) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_144908e10(this, *(uint32_u *)a3); return;
    case 1:
        sub_144908fd0(((struct class_14670e970 *)(this)), *(uint32_u *)a3); return;
    case 2:
        sub_144909020(this, *(uint32_u *)a3); return;
    case 3:
        sub_144909080(this, *(uint32_u *)a3); return;
    case 4:
        sub_144909140(this, *(uint32_u *)a3); return;
    case 5:
        sub_1449092b0(this, *(uint32_u *)a3); return;
    default:
        __unreachable();
    }
}

void sub_144908e10(struct class_14669d700 *a1, uint32_t a2)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint128_t v3;
    struct s_144f62a80_2 *v4;
    struct s_144ff7ca0_0 *v8;
    struct s_144da54f0_0 *v9;
    uint64_t local_3b78;
    uint8_t local_3b68[15168];

    __chkstk();
    if (a2 == 6) {
        a1->f0xb4_8 = a1->f0xb4_8 & 0xbf;
    } else if (a2 == 1) {
        sub_144909dd0(a1);
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v3 = VCALL(v2, 24)(v2);
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        if (!(as_f32((uint32_t)v3) >= 0.7f)) {
            if ((uint8_t)sub_14490b760(((struct class_146699460 *)(&local_3b78))) != 0) goto L_b7;
        }
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v7 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        a1->f0x61_8 = (uint8_t)VCALL(v7, 21)(v7)   + 1;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    L_b7:
        sub_14490a570(a1);
        local_3b78 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b68);
    } else if (a2 == 0) {
        v8 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v9 = (struct s_144da54f0_0 *)a1->f0x88_64;
        sub_144da54f0(v9, ((struct s_140034e90_1 *)(sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
        sub_144ffb190(v8, 0xccd0518d, ((struct s_140034e90_1 *)(a1->f0x88_64)), 1);
        sub_144ff7ca0(v8, 0x28e9b010);
        a1->f0xb4_8 = a1->f0xb4_8 | 0x40;
    }
    return;
}

void sub_144908fd0(struct class_14670e970 *a1, uint32_t a2)
{
    if (a2 == 6) {
        ((struct class_14670e970 *)(a1))->vf42(); return;
    }
    if (a2 == 1) {
        sub_144909dd0(((struct class_14669d700 *)(a1)));
        sub_14490b180(((struct class_14669d700 *)(a1)));
        sub_14490a570(((struct class_14669d700 *)(a1))); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_14490afd0(((struct s_14490afd0_0 *)(a1))); return;
}

void sub_144909020(struct class_14669d700 *a1, uint32_t a2)
{
    if (a2 == 1) {
        sub_144909dd0(a1);
        sub_14490a1c0(a1);
        sub_14490a570(a1); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x32ad07a8);
    sub_144909c30(a1); return;
}

uint64_t sub_144909080(struct class_14669d700 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144f62a80_2 *v2;
    void *v3;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    if (a2 == 1) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144909bf0)(a1)));
    }
    if (a2 != 0) {
        v1 = 0x3b78;
    } else {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x32ad07a8);
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        sub_144909b10(a1, ((struct class_146699460 *)(&local_3b68)));
        local_3b68 = (uint64_t)&g_146696f80;
        v1 = sub_144e2aa90(local_3b58);
    }
    return v1;
}

uint64_t sub_144909140(struct class_14669d700 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint64_t v6;
    struct s_14003bdc0_0 *v7;
    uint32_t local_3bac;
    uint128_t local_3ba8;
    uint128_t local_3b98;
    uint64_t local_3b88;
    uint8_t local_3b78[15168];

    __chkstk();
    if (a2 == 2) {
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b88))->vf22(&local_3b98);
        sub_1415d4170(((struct class_146699020 *)(&local_3b88)), &local_3ba8);
        v3 = v_fmul32x4(local_3ba8, local_3b98);
        local_3bac = 0;
        v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        sub_141266040(((struct s_14036ed20_0 *)(sub_14036ec40(((struct class_146695010 *)(a1))))), 0x98f5fde0, &local_3bac);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.1f || local_3bac == 0xcdd95bc1) {
            a1->f0x61_8 = 5;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        local_3b88 = (uint64_t)&g_146696f80;
        v6 = sub_144e2aa90(local_3b78);
    } else {
        if (a2 == 0) {
            v7 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            sub_144ff7ca0(v7, 0x5e04d6d8);
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14003bd80)(v7, 0x61e34840, ((struct class_14667eb80 *)(sub_141ae9450(0x3612ee1e, 0x5fa2ceac))))));
        }
        v6 = 0x3bb8;
    }
    return v6;
}

void sub_1449092b0(struct class_14669d700 *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v6;
    struct s_1449092b0_35 *v2;
    struct s_144f62a80_2 *v3;
    uint8_t v7;
    uint8_t local_3b74[12];
    uint8_t local_3b68[12];
    uint8_t local_3b58[15144];

    __chkstk();
    if (a2 == 6) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    }
    if (a2 != 1) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_1449092b0_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) == 0) {
        return;
    }
    *(uint64_u *)local_3b68 = 0;
    *(uint32_u *)&local_3b68[8] = 0;
    *(uint64_u *)local_3b58 = 0xffffffff00000000;
    *(uint32_u *)&local_3b58[8] = 0;
    *(uint32_u *)local_3b74 = 3;
    *(uint8_t *)&local_3b58[12] = 0;
    *(uint64_u *)&local_3b74[4] = 0x3f40000000000000;
    if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3b74)), ((struct s_140077fc0_33 *)(local_3b68)), 0) == 0) {
        return;
    }
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) == 0) {
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v6 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if ((uint8_t)sub_144909460(((struct s_14036ec40_0 *)(a1)), ((struct s_1400535c0_34 *)(local_3b68))) != 0) {
            v7 = 1;
        } else {
            if ((uint8_t)VCALL(v6, 21)(v6)   == 0) goto L_b8;
            v7 = 2;
        }
        a1->f0x61_8 = v7;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    }
L_b8:
    *(ptr_u *)local_3b68 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

uint64_t sub_144909460(struct s_144909460_0 *a1, struct s_144909460_1 *a2)
{
    void *v1, *v2;
    struct s_144909460_35 *v3;
    uint64_t v4, v5, v6;
    float v7;
    uint8_t local_28[12];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if ((uint8_t)VCALL(v2, 16)(v2)   == 0) {
        return 0;
    }
    v3 = (struct s_144909460_35 *)a1->f0x20_64;
    if (((uint32_t)a1->f0x60_8 | 4) == 5) {
        if (a1->f0x94_f32 > v3->f0x88_f32) {
            return 0;
        }
    }
    v4 = sub_144909550(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))), ((struct class_146699460 *)(a2)));
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    if (a1->f0x60_8 != 1) {
        v5 = VCALL(a2, 22)(a2, local_28);
        v6 = (v5 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_28[8] >= 0.0f);
    } else {
        v7 = a1->f0x98_f32;
        if (v7 != 0.0f) {
            v6 = (v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x94_f32 - v7 > v3->f0x94_f32);
        } else {
            v6 = 0;
        }
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
}

uint64_t sub_144909550(void *a1, struct s_144909550_1 *a2)
{
    void *v1, *v47, *v56;
    uint8_t v2;
    struct class_146696f80 *v3;
    uint32_t v4, v5, v7, v10, v20, v26, v28, v31, v41;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v27, v32, v33, v34,
        v35, v36, v37, v38, v40, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v57,
        v59, v60, v61, v62, v63, v64, v65;
    struct s_144909550_35 *v8;
    uint64_t v9, v18, v30, v39, v58;
    struct s_144909550_36 *v29;
    uint8_t local_188[20];
    uint8_t local_170[20];
    uint8_t local_158[64];
    uint8_t local_118[40];
    uint8_t local_f0[17];
    uint8_t local_d8[12];

    v1 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
    *(ptr_u *)local_f0 = (void *)&g_1462feb60;
    *(ptr_u *)&local_f0[8] = a2;
    *(uint8_t *)&local_f0[16] = v2;
    if ((uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(local_f0))) == 0) {
        return VCALL(v1, 18)(v1);
    }
    *(ptr_u *)&local_118[24] = v1;
    *(ptr_u *)&local_118[32] = a2;
    sub_1406a0ed0(((struct class_14669edf0 *)(local_f0)), ((struct s_14001b020_1 *)(local_d8)), 0);
    v3 = ((struct class_146696f80 *)(*(ptr_u *)local_d8));
    v4 = *(uint32_u *)&local_d8[8];
    v5 = (uint32_t)sub_14536b190(v3, v4);
    if (v5 == 0) {
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v7 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_188)), v7);
            v8 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_188));
            v9 = *(uint64_u *)&local_188[8];
            v10 = *(uint32_u *)&local_188[16];
            *(ptr_u *)local_170 = v8;
            *(uint64_u *)&local_170[8] = v9;
            *(uint32_u *)&local_170[16] = v10;
            sub_1418dfe60(((struct s_140045f20_0 *)(local_170)), local_118);
            v11 = *(uint128_t *)local_118;
            sub_14536b740(v8, v9, ((struct s_14029a420_1 *)(local_158)));
            v12 = *(uint128_t *)local_158;
            v13 = *(uint128_t *)&local_158[16];
            v14 = *(uint128_t *)&local_158[32];
            v15 = *(uint128_t *)&local_158[48];
            if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
                v16 = u128(0x3f80000000000000, 0x0);
                v17 = 0;
            } else {
                v18 = VCALL(v8, 30)(v8, v10);
                VCALL(v8, 33)(v8, (uint32_t)v18, local_158);
                v16 = *(uint128_t *)local_158;
                v17 = *(uint128_t *)&local_158[16];
            }
            v19 = (uint32_t)v11;
            v20 = v7 + 1;
            v21 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v13, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12, v15)));
            v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v23 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
            v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
            v25 = v_fadd32x4(v24, v24);
            v6 = v_fmin_x86_32x4(v6, v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_fadd32x4(v21, v17)), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22))));
            v7 = v20;
        } while (v5 != v7);
    }
    v26 = (uint32_t)sub_14536b190(v3, v4);
    if (v26 == 0) {
        v27 = u128(0x80000000800000, 0x80000000800000);
    } else {
        v28 = 0;
        v27 = u128(0x80000000800000, 0x80000000800000);
        do {
            sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_188)), v28);
            v29 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_188));
            v30 = *(uint64_u *)&local_188[8];
            v31 = *(uint32_u *)&local_188[16];
            *(ptr_u *)local_170 = v29;
            *(uint64_u *)&local_170[8] = v30;
            *(uint32_u *)&local_170[16] = v31;
            sub_1418dfe60(((struct s_140045f20_0 *)(local_170)), local_118);
            v32 = *(uint128_t *)local_118;
            sub_14536b740(v29, v30, ((struct s_14029a420_1 *)(local_158)));
            v33 = *(uint128_t *)local_158;
            v34 = *(uint128_t *)&local_158[16];
            v35 = *(uint128_t *)&local_158[32];
            v36 = *(uint128_t *)&local_158[48];
            if (v31 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v29->f0x8_64)))) {
                v37 = u128(0x3f80000000000000, 0x0);
                v38 = 0;
            } else {
                v39 = VCALL(v29, 30)(v29, v31);
                VCALL(v29, 33)(v29, (uint32_t)v39, local_158);
                v37 = *(uint128_t *)local_158;
                v38 = *(uint128_t *)&local_158[16];
            }
            v40 = (uint32_t)v32;
            v41 = v28 + 1;
            v42 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v35, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v34, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v33, v36)));
            v43 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v44 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
            v45 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v42, v42, 2, 0, 5, 7)));
            v46 = v_fadd32x4(v45, v45);
            v27 = v_fmin_x86_32x4(v27, v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fadd32x4(v42, v38)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43))));
            v28 = v41;
        } while (v26 != v28);
    }
    v47 = *(ptr_u *)&local_118[32];
    v48 = v_fsub32x4(v27, v6);
    v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v27, v6));
    VCALL(v47, 17)(v47, local_158);
    v51 = *(uint128_u *)&local_158[16];
    VCALL(v47, 17)(v47, local_158);
    v52 = (uint32_t)v50;
    v53 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
    v54 = v_fmuladd32x4(v53, *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)local_158)));
    VCALL(v47, 17)(v47, local_158, v53);
    v55 = *(uint32_u *)&local_158[56];
    v56 = *(ptr_u *)&local_118[24];
    v57 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 0, 0, 0, 0));
    v58 = VCALL(v56, 22)(v56,   &v59);
    v60 = v_fadd32x4(v57, v49);
    v61 = v_fsub32x4(v57, v49);
    v62 = (uint32_t)v59;
    if ((v_fcmp_uge32x4(v60, v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v63 = v61;
        v61 = v60;
        v60 = v63;
    }
    v64 = v_fsub32x4(v60, v61);
    v65 = rcpps(v64);
    return (v58 & 0xffffffffffffff00) | (uint8_t)(v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v_fsub32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))) != 0);
}

void sub_144909b10(struct class_14669d700 *a1, struct class_146699460 *a2)
{
    struct s_144909b10_32 *v1;
    struct s_144ff7ca0_0 *v2;
    struct s_144da54f0_0 *v3;
    uint64_t v4;
    uint8_t local_58[40];

    v1 = (struct s_144909b10_32 *)a1->f0x20_64;
    v2 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v3 = (struct s_144da54f0_0 *)a1->f0x88_64;
    sub_144da54f0(v3, ((struct s_140034e90_1 *)(sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
    sub_144ffb190(v2, 0xccd0518d, ((struct s_140034e90_1 *)(a1->f0x88_64)), 1);
    sub_144ff7ca0(v2, 0x28e9b010);
    v4 = sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v4 == 0) {
        v4 = ((uint64_t)(sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0)));
    }
    *(ptr_u *)local_58 = (void *)&g_14669b6a0;
    *(uint128_t *)&local_58[16] = *(uint128_t *)(((char *)((void *)v1)) + 48);
    *(uint64_u *)&local_58[32] = v1->f0x40_64;
    sub_141373140(((void *)(v4)), ((struct class_146696f80 *)(a2)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_58)));
    return;
}

void sub_144909bf0(struct class_14669d700 *a1)
{
    sub_144e4df00(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xc08e9b96, 0.0);
    if (a1->f0x48_f32 > 1.0f) {
        a1->f0x61_8 = 5;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    }
    return;
}

void sub_144909c30(struct class_14669d700 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    struct s_144909c30_34 *v3;
    struct s_144e4df70_0 *v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint8_t local_3ba8[40];
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_144909c30_34 *)a1->f0x20_64;
    v4 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x3ca7b603, 7);
    sub_144ff7ca0(v4, 0x9e4073f9);
    v5 = a1->f0xb4_32;
    if (((uint8_t)v5 & 0x20) != 0) {
        sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x83e277a4, 0x3ca7b603);
        sub_144e4df00(v4, 0xc88f6644, a1->f0xa4_f32 * v3->f0x8c_f32);
        v6 = 0x2d13aa5c;
    } else {
        a1->f0xb4_32 = v5 | 8;
        v6 = 0x28e9b010;
    }
    sub_144ff7ca0(v4, v6);
    v7 = sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v7 == 0) {
        v7 = ((uint64_t)(sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0)));
    }
    *(ptr_u *)local_3ba8 = (void *)&g_14669b6a0;
    *(uint128_t *)&local_3ba8[16] = *(uint128_t *)(((char *)((void *)v3)) + 96);
    *(uint64_u *)&local_3ba8[32] = v3->f0x70_64;
    sub_141373140(((void *)(v7)), ((struct class_146696f80 *)(&local_3b78)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_3ba8)));
    a1->f0xb4_8 = a1->f0xb4_8 & 0xfb;
    a1->f0x9c_32 = 0;
    a1->f0x94_32 = 0;
    local_3b78 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b68);
    return;
}

void sub_144909dd0(struct s_144909dd0_0 *a1)
{
    uint64_t v1, v2, v9;
    struct s_144f62a80_2 *v3;
    void *v4, *v17, *v18;
    uint32_t v5, v19, v25;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15;
    float v16, v23, v24;
    uint8_t v20;
    struct s_144e4df70_0 *v21;
    struct s_144e4df70_0 *v22;
    uint128_t local_3c08;
    uint8_t local_3bf0[16];
    uint8_t local_3bd8[48];
    uint8_t local_3b98[16];
    uint8_t local_3b88[15144];

    __chkstk();
    v1 = sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x3ca7b603);
    a1->f0xb4_32 = (a1->f0xb4_32 & 0xffffffdf) | ((uint32_t)(uint8_t)v1 << 5);
    v2 = sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x1272f098);
    a1->f0xb4_32 = (a1->f0xb4_32 & 0xffffffef) | ((uint32_t)(uint8_t)v2 << 4);
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    v5 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 56);
    sub_1451e9330(((struct class_146696f80 *)(local_3b98)), v5, ((struct s_14031f560_33 *)(local_3bf0)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3bf0)), *(uint64_u *)&local_3bf0[8], ((struct s_14029a420_1 *)(local_3bd8)));
    v6 = *(uint128_t *)&local_3bd8[32];
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3b98[8])))) {
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = VCALL(local_3b98, 30)(local_3b98, v5);
        VCALL(local_3b98, 33)(local_3b98, (uint32_t)v9, local_3bd8);
        v8 = *(uint128_t *)local_3bd8;
    }
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v13 = v_fadd32x4(v12, v12);
    sub_1415d4170(((struct class_146699020 *)(local_3b98)), &local_3c08);
    v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fneg32x4(v6))), local_3c08), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 10.0f, 0.5f);
    a1->f0xa4_32 = v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v16), 2.0f, -1.0f)), 0, 32));
    v17 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v18 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint8_t *)(((char *)(v17)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if ((uint8_t)VCALL(v18, 16)(v18)   != 0) {
        a1->f0xa0_32 = 0;
    } else if ((uint8_t)VCALL(v18, 21)(v18)   == 0) {
        a1->f0xa0_f32 = a1->f0xa0_f32 + a1->f0x40_f32;
    } else {
        a1->f0xa0_32 = 0;
    }
    v19 = a1->f0xb4_32;
    if (((uint8_t)v19 & 0x20) == 0) {
        v20 = v19;
    } else {
        sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x83e277a4, 0x3ca7b603);
        v21 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144e4df00(v21, 0xc88f6644, a1->f0xa4_f32 * *(float_u *)(a1->f0x20_64 + 140));
        v20 = a1->f0xb4_32;
    }
    if ((v20 & 0x10) != 0) {
        sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x6de0dafb, 0x1272f098);
        v22 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144e4df00(v22, 0xc88f6644, a1->f0xa4_f32 * *(float_u *)(a1->f0x20_64 + 140));
    }
    if ((uint8_t)VCALL(v18, 20)(v18)   == 0) {
        v23 = a1->f0x90_f32;
        if (!(v23 >= a1->f0xa8_f32 + 0.5f)) {
            v24 = v23;
        } else {
            a1->f0xb4_8 = a1->f0xb4_8 & 0x7f;
            v24 = v23;
        }
    } else {
        a1->f0xb4_8 = a1->f0xb4_8 | 0x80;
        v25 = a1->f0x90_32;
        a1->f0xa8_32 = v25;
        v24 = as_f32(v25);
    }
    a1->f0x90_f32 = v24 + a1->f0x40_f32;
    sub_14490ad30(a1, ((struct class_146699460 *)(local_3b98)), ((struct class_146703e10 *)(a1->f0x20_64)), (uint32_t)(int8_t)a1->f0x60_8);
    *(ptr_u *)local_3b98 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b88);
    return;
}

void sub_14490a1c0(struct class_14669d700 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v22, *v23;
    struct s_14490a1c0_34 *v3;
    struct s_144e4df70_0 *v4;
    uint32_t v5, v6, v21;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v8;
    float v24;
    uint8_t local_3bd8[64];
    uint8_t local_3b98[16];
    uint8_t local_3b88[15144];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_14490a1c0_34 *)a1->f0x20_64;
    v4 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) == 0) {
        sub_14490a580(a1, ((struct class_146699460 *)(local_3b98)), ((struct s_14490a580_2 *)(v3)), 2);
        a1->f0x94_f32 = a1->f0x94_f32 + a1->f0x40_f32;
        if ((a1->f0xb4_8 & 8) != 0) {
            sub_144e4df00(v4, 0xc08e9b96, 0.0);
            v5 = a1->f0xb4_32;
            if (((uint8_t)v5 & 0x20) != 0) {
                a1->f0xb4_32 = v5 & 0xfffffff7;
                sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x83e277a4, 0x3ca7b603);
                sub_144e4df00(v4, 0xc88f6644, a1->f0xa4_f32 * v3->f0x8c_f32);
                sub_144ff7ca0(v4, 0x2d13aa5c);
            }
        } else {
            v6 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 56);
            if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3b98[8])))) {
                v7 = 0;
            } else {
                v8 = VCALL(local_3b98, 30)(local_3b98, v6);
                VCALL(local_3b98, 33)(local_3b98, (uint32_t)v8, local_3bd8);
                v7 = *(uint128_t *)&local_3bd8[16];
            }
            VCALL(local_3b98, 17)(local_3b98, local_3bd8);
            v9 = *(uint128_t *)&local_3bd8[16];
            v10 = *(uint128_t *)&local_3bd8[32];
            v11 = *(uint128_t *)&local_3bd8[48];
            v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
            v13 = (uint32_t)v12;
            v14 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_3bd8, v11)));
            v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_3bd8 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19), u128(0x40000000, 0x0));
            sub_144fe4690(v4, 0xbdb95962, local_3bd8);
            sub_144e4df00(v4, 0xc08e9b96, 1.0f);
        }
        v21 = a1->f0xb0_32;
        if ((v21 & 0xfffffffd) != 0) {
            sub_14490ab00(a1, v21);
        } else if ((a1->f0xb4_8 & 2) != 0) {
            v22 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v23 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)*(uint8_t *)(((char *)(v22)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            if ((uint8_t)VCALL(v23, 21)(v23)   == 0) {
                v24 = a1->f0x9c_f32 + a1->f0x40_f32;
                a1->f0x9c_f32 = v24;
            } else {
                a1->f0x9c_32 = 0;
                v24 = 0.0f;
            }
            if (a1->f0x94_f32 >= v3->f0xa0_f32) {
                if (a1->f0xa0_f32 > 0.1f) {
                    if ((uint8_t)sub_14490ab30(a1->f0xb4_32) != 0) {
                        a1->f0x61_8 = 5;
                        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                        goto L_b21;
                    }
                }
                if (v24 > v3->f0x84_f32) {
                    a1->f0x61_8 = 1;
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                }
            }
        }
    } else {
        a1->f0x61_8 = 3;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    }
L_b21:
    *(ptr_u *)local_3b98 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b88);
    return;
}

void sub_14490a570(struct s_14490a570_0 *a1)
{
    a1->f0xb5_8 = a1->f0xb5_8 & 0xfe;
    return;
}

void sub_14490a580(struct s_14490a580_0 *a1, struct class_146699460 *a2, struct s_14490a580_2 *a3, uint32_t a4)
{
    uint128_t v1, v4, v9, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v38, v43;
    float v2, v36;
    void *v3, *v5, *v44;
    uint8_t v6, v41;
    bool v7;
    struct s_14490a580_35 *v8;
    uint32_t v10, v13, v39, v45;
    uint64_t v11, v15, v40;
    struct s_14490a580_38 *v37;
    struct s_14490a580_41 *v42;
    uint64_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_c8[48];

    v1 = sub_14490ab40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))), a2);
    v2 = a3->f0x98_f32;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v4 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v2), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v6 = (uint8_t)sub_144909550(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))), a2);
    v7 = ((a4 == 1) & v6) == 0;
    if (v7) {
        if (a4 != 2) {
            return;
        }
        if ((uint8_t)VCALL(v5, 21)(v5)   == 0) goto L_b19;
    }
    local_e0 = (uint64_t)a1;
    v8 = (struct s_14490a580_35 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 1, 0);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v4) * a3->f0xa4_f32);
    v10 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_c8 = a2;
    *(uint32_u *)&local_c8[8] = v10;
    *(uint128_t *)(((char *)((void *)v8)) + 32) = 0;
    *(uint128_t *)(((char *)((void *)v8)) + 48) = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v8->f0x48_16 = 0;
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_c8))) < 0) {
        v11 = 26;
    } else {
        v11 = a2->vt->vf52(a2, v10);
    }
    v8->f0x44_32 = v11;
    v8->f0x40_8 = 1;
    if (!v7) {
        sub_14490abf0(local_c8, a2);
        v12 = *(uint128_t *)local_c8;
        a1 = (struct s_14490a580_0 *)local_e0;
        goto L_b5;
    }
    if (a4 != 2) {
        return;
    }
    a1 = (struct s_14490a580_0 *)local_e0;
L_b19:
    if ((uint8_t)VCALL(v5, 21)(v5)   == 0) {
        return;
    }
    if (v6 == 0) {
        v13 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v14 = u128(0x3f80000000000000, 0x0);
        } else {
            v15 = a2->vt->vf30(a2, v13);
            a2->vt->vf33(a2, (uint32_t)v15, local_c8);
            v14 = *(uint128_t *)local_c8;
        }
        v16 = v_fadd32x4(v14, v14);
        v17 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
        v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v22 = v_fmuladd32x4(v19, v16, v_fmul32x4(v20, v17));
        v23 = v_fmuladd32x4(v_fneg32x4(v17), v21, v_fmul32x4(v18, v16));
        v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v25 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        a2->vt->vf17(a2, local_c8, v17, v23);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
        v31 = rcpps(v30);
        v32 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3), v_select32x4(v_fcmp_oeq32x4(v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31)));
        v33 = (uint32_t)v32;
        v12 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_c8))), v_fadd32x4(v30, 0xbf800000), 0, 1, 2, 4);
    } else {
        sub_14490abf0(local_c8, a2);
        v12 = *(uint128_t *)local_c8;
    }
L_b5:
    v34 = v_shuffle32x4(v_fmul32x4(v12, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    if (a3->f0xac_f32 > v36) {
        v37 = (struct s_14490a580_38 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 2, 0);
        v38 = (uint128_t)as_u32(f32_fma(-v36, 0.5f, 0.5f) * a3->f0xa8_f32);
        v39 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        *(ptr_u *)local_c8 = a2;
        *(uint32_u *)&local_c8[8] = v39;
        *(uint128_t *)(((char *)((void *)v37)) + 32) = 0;
        *(uint128_t *)(((char *)((void *)v37)) + 48) = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
        v37->f0x48_16 = 1;
        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_c8))) < 0) {
            v40 = 26;
        } else {
            v40 = a2->vt->vf52(a2, v39);
        }
        v37->f0x44_32 = v40;
    }
    if (v7) {
        return;
    }
    v41 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
    *(ptr_u *)local_c8 = (void *)&g_1462feb60;
    *(ptr_u *)&local_c8[8] = a2;
    *(uint8_t *)&local_c8[16] = v41;
    if ((uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(local_c8))) == 0) {
        return;
    }
    v42 = (struct s_14490a580_41 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 3, 0);
    v43 = (uint128_t)as_u32(as_f32((uint32_t)v4) * a3->f0xb0_f32);
    sub_1406a0ed0(((struct class_14669edf0 *)(local_c8)), ((struct s_14001b020_1 *)(local_d8)), 0);
    *(uint128_t *)(((char *)((void *)v42)) + 32) = 0;
    *(uint128_t *)(((char *)((void *)v42)) + 48) = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v42->f0x48_16 = 0;
    v44 = *(ptr_u *)local_d8;
    if (v44 == NULL) {
        v45 = 26;
    } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_d8))) < 0) {
        v45 = 26;
    } else {
        v45 = (uint32_t)VCALL(v44, 52)(v44, *(uint32_u *)&local_d8[8]);
    }
    v42->f0x44_32 = v45;
    v42->f0x40_8 = 1;
    return;
}

void sub_14490aac0(struct s_14490aac0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1463ce850 *v1;
    uint8_t local_4[4];

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v1->vt->vf27(v1, local_4, a2, *(uint64_u *)(a1->f0x8_64 + 1776), a3, a4);
    return;
}

int8_t sub_14490ab00(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2 - 1;
    if (v1 <= 2) {
        *(uint8_t *)(((char *)(a1)) + 97) = (uint32_t)513 >> ((uint8_t)(v1 << 3) & 0x1f);
        v2 = ((char *)(a1)) + 98;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    }
    return v1 < 3;
}

int8_t sub_14490ab30(uint32_t a1)
{
    return (a1 & 0x180) != 128;
}

float sub_14490ab40(void *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6;
    uint8_t local_68[64];

    v1 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if ((uint8_t)VCALL(v1, 18)(v1)   == 0) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 22)(v1);
        VCALL(a2, 17)(a2, local_68);
        v4 = *(uint128_t *)&local_68[48];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v2 = as_u32(f32_max_x86(as_f32((uint32_t)v3) - as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)), 0.0f));
    }
    return as_f32(v2);
}

void sub_14490abf0(void *a1, struct class_146699460 *a2)
{
    uint32_t v1, v4;
    uint128_t v2, v5, v7, v8, v9, v10, v11;
    uint64_t v3, v6;
    uint8_t local_78[48];

    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v2 = 0;
    } else {
        v3 = a2->vt->vf30(a2, v1);
        a2->vt->vf33(a2, (uint32_t)v3, local_78);
        v2 = *(uint128_t *)&local_78[16];
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v4 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 136);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = a2->vt->vf30(a2, v4);
        a2->vt->vf33(a2, (uint32_t)v6, local_78);
        v5 = *(uint128_t *)&local_78[16];
    }
    v7 = v_fsub32x4(v5, v2);
    a2->vt->vf17(a2, local_78);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_78)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v9);
    return;
}

void sub_14490ad30(struct s_14490ad30_0 *a1, struct class_146699460 *a2, struct class_146703e10 *a3, uint32_t a4)
{
    void *v1, *v2, *v8, *v15;
    struct s_14490ad30_35 *v3;
    uint128_t v4, v5, v11, v12, v18, v19;
    uint8_t v6, v13;
    uint64_t v7, v10, v14, v21;
    uint32_t v9, v16, v17, v20;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint8_t local_88[28];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    VCALL(v2, 25)(v2, &local_98);
    v3 = (struct s_14490ad30_35 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 4, 0);
    if (a4 == 0) {
        v4 = (uint128_t)as_u32(a3->f0xb8_f32 * 0.5f);
        v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_98);
        v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(a2, v6, 0);
        *(ptr_u *)local_88 = (void *)&g_14669b150;
        v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_88[8] + 0x3b30) + 8))));
        v8 = *(ptr_u *)&local_88[8];
        v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_88[24] << 2) + 68);
        *(ptr_u *)local_a8 = v8;
        *(uint32_u *)&local_a8[8] = v9;
        *(uint128_t *)(((char *)((void *)v3)) + 32) = 0;
        *(uint128_t *)(((char *)((void *)v3)) + 48) = v5;
        v3->f0x48_16 = 0;
        if (v8 == NULL) {
            v10 = 26;
        } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_a8))) < 0) {
            v10 = 26;
        } else {
            v10 = VCALL(v8, 52)(v8, v9);
        }
        v3->f0x44_32 = v10;
        v3->f0x40_8 = 1;
        v3 = (struct s_14490ad30_35 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 4, 0);
        v11 = (uint128_t)as_u32(a3->f0xb8_f32 * 0.5f);
        v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), local_98);
        v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(a2, v13, 1);
        *(ptr_u *)local_88 = (void *)&g_14669b150;
        v14 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_88[8] + 0x3b30) + 8))));
        v15 = *(ptr_u *)&local_88[8];
        v16 = *(uint32_u *)(v14 + ((int64_t)*(int32_u *)&local_88[24] << 2) + 68);
        *(ptr_u *)local_a8 = v15;
        *(uint32_u *)&local_a8[8] = v16;
        *(uint128_t *)(((char *)((void *)v3)) + 32) = 0;
        *(uint128_t *)(((char *)((void *)v3)) + 48) = v12;
        v3->f0x48_16 = 0;
        if (v15 == NULL) {
            v17 = 26;
        } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_a8))) < 0) {
            v17 = 26;
        } else {
            v17 = (uint32_t)VCALL(v15, 52)(v15, v16);
        }
        v3->f0x44_32 = v17;
    } else {
        v18 = a3->f0xb4_32;
        v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), local_98);
        v20 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        *(ptr_u *)local_88 = a2;
        *(uint32_u *)&local_88[8] = v20;
        *(uint128_t *)(((char *)((void *)v3)) + 32) = 0;
        *(uint128_t *)(((char *)((void *)v3)) + 48) = v19;
        v3->f0x48_16 = 0;
        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_88))) < 0) {
            v21 = 26;
        } else {
            v21 = a2->vt->vf52(a2, v20);
        }
        v3->f0x44_32 = v21;
    }
    v3->f0x40_8 = 1;
    return;
}

void sub_14490afd0(struct s_14490afd0_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v7;
    struct s_14490afd0_34 *v3;
    struct s_144e4df70_0 *v4;
    uint64_t v5, v6, v8;
    uint8_t local_3ba8[40];
    uint64_t local_3b78;
    uint8_t local_3b68[15168];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_14490afd0_34 *)a1->f0x20_64;
    v4 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v4, 0x32ad07a8);
    *(ptr_u *)local_3ba8 = (void *)&g_14669b6a0;
    sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x1272f098, 7);
    sub_144ff7ca0(v4, 0x4f3be639);
    if ((a1->f0xb4_32 & 0x14) != 16) {
        v5 = 0x28e9b010;
        v6 = 48;
    } else {
        sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x6de0dafb, 0x1272f098);
        sub_144e4df00(v4, 0xc88f6644, a1->f0xa4_f32 * v3->f0x8c_f32);
        v5 = 0x2d13aa5c;
        v6 = 96;
    }
    sub_144ff7ca0(v4, v5);
    v7 = ((char *)((void *)v3)) + v6;
    *(uint64_u *)&local_3ba8[32] = *(uint64_u *)(((char *)(v7)) + 16);
    *(uint128_t *)&local_3ba8[16] = *(uint128_t *)v7;
    v8 = sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v8 == 0) {
        v8 = ((uint64_t)(sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0)));
    }
    sub_141373140(((void *)(v8)), ((struct class_146696f80 *)(&local_3b78)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_3ba8)));
    a1->f0x94_32 = 0;
    local_3b78 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b68);
    return;
}

void sub_14490b180(struct s_14490b180_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v10, *v11;
    struct s_14490b180_34 *v3;
    struct s_144e4df70_0 *v4;
    uint64_t v5, v8, v14, v19;
    float v6, v9;
    uint32_t v7, v12, v15, v37;
    uint128_t v13, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36;
    uint8_t local_3c18[64];
    uint8_t local_3bd8[16];
    uint8_t local_3bb8[16];
    uint8_t local_3ba8[15144];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_14490b180_34 *)a1->f0x20_64;
    v4 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v5 = sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x1272f098);
    a1->f0xb4_32 = (a1->f0xb4_32 & 0xffffffef) | ((uint32_t)(uint8_t)v5 << 4);
    if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) == 0) {
        if (a1->f0xa0_f32 > 0.2f) {
            if ((uint8_t)sub_14490ab30(a1->f0xb4_32) != 0) {
                a1->f0x61_8 = 5;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        sub_14490a580(a1, ((struct class_146699460 *)(local_3bb8)), ((struct s_14490a580_2 *)(v3)), 1);
        v6 = a1->f0x94_f32 + a1->f0x40_f32;
        a1->f0x94_f32 = v6;
        v7 = a1->f0xb4_32;
        if (((uint8_t)v7 & 4) != 0) {
            if (v6 >= v3->f0x80_f32) {
                a1->f0xb4_32 = v7 & 0xfffffffb;
                if (((uint8_t)v7 & 0x10) != 0) {
                    a1->f0x94_32 = 0;
                    sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x6de0dafb, 0x1272f098);
                    sub_144e4df00(v4, 0xc88f6644, a1->f0xa4_f32 * v3->f0x8c_f32);
                    sub_144ff7ca0(v4, 0x2d13aa5c);
                    v8 = sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
                    if (v8 == 0) {
                        v8 = ((uint64_t)(sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0)));
                    }
                    *(ptr_u *)local_3c18 = (void *)&g_14669b6a0;
                    *(uint128_t *)&local_3c18[16] = *(uint128_t *)(((char *)((void *)v3)) + 96);
                    *(uint64_u *)&local_3c18[32] = v3->f0x70_64;
                    sub_141373140(((void *)(v8)), ((struct class_146696f80 *)(local_3bb8)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_3c18)));
                }
            }
            sub_144e4df00(v4, 0xc08e9b96, 0.0);
        } else {
            v9 = a1->f0x98_f32;
            if (v9 == 0.0f) {
                ((struct class_146699e40 *)((struct class_146699e40 *)local_3bb8))->vf22(local_3c18);
                if (*(float_u *)&local_3c18[8] >= v3->f0x90_f32) {
                    a1->f0x98_32 = a1->f0x94_32;
                }
            }
            v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v11 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v12 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 56);
            if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bb8[8])))) {
                v13 = 0;
            } else {
                v14 = VCALL(local_3bb8, 30)(local_3bb8, v12);
                VCALL(local_3bb8, 33)(local_3bb8, (uint32_t)v14, local_3c18);
                v13 = *(uint128_t *)&local_3c18[16];
            }
            v15 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 56);
            sub_1451e9330(((struct class_146696f80 *)(local_3bb8)), v15, ((struct s_14031f560_33 *)(local_3bd8)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3bd8)), *(uint64_u *)&local_3bd8[8], ((struct s_14029a420_1 *)(local_3c18)));
            v16 = *(uint128_t *)&local_3c18[32];
            v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bb8[8])))) {
                v18 = u128(0x3f80000000000000, 0x0);
            } else {
                v19 = VCALL(local_3bb8, 30)(local_3bb8, v15);
                VCALL(local_3bb8, 33)(local_3bb8, (uint32_t)v19, local_3c18);
                v18 = *(uint128_t *)local_3c18;
            }
            v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v22 = v_fneg32x4(v21);
            v23 = v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
            v24 = v_fadd32x4(v23, v23);
            VCALL(local_3bb8, 17)(local_3bb8, local_3c18, v21, v24);
            v25 = *(uint128_t *)&local_3c18[16];
            v26 = *(uint128_t *)&local_3c18[32];
            v27 = *(uint128_t *)&local_3c18[48];
            v28 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v20)), v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_fneg32x4(v16))), u128(0x4040000040400000, 0x4040000040400000), v13));
            v29 = (uint32_t)v28;
            v30 = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_3c18, v27)));
            v31 = v_shuffle32x4(v30, v27, 0, 1, 2, 7);
            v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v33 = v_fround_rtz32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
            v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            v35 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_3bd8 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
            sub_144fe4690(v4, 0xbdb95962, local_3bd8);
            sub_144e4df00(v4, 0xc08e9b96, 1.0f);
            v37 = a1->f0xb0_32;
            if (v37 > 1) {
                sub_14490ab00(a1, v37);
            } else if ((a1->f0xb4_8 & 2) != 0) {
                if (a1->f0x94_f32 >= v3->f0x84_f32) {
                    if ((uint8_t)sub_144909460(((struct s_14036ec40_0 *)(a1)), ((struct s_1400535c0_34 *)(local_3bb8))) == 0) {
                        if ((uint8_t)VCALL(v11, 21)(v11)   == 0) {
                            if ((uint8_t)sub_14490ab30(a1->f0xb4_32) != 0) {
                                a1->f0x61_8 = 5;
                                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                            }
                        } else {
                            a1->f0x61_8 = 2;
                            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x61_8 = 3;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    }
    *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
    sub_144e2aa90(local_3ba8);
    return;
}

void class_14670e970::vf42()
{
    this->f0x98_32 = 0;
    return;
}

int8_t sub_14490b760(struct class_146699460 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[17];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_30[8] = a1;
    *(uint8_t *)&local_30[16] = v1;
    *(ptr_u *)local_30 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_30))->vf1(&local_48);
    sub_1415d4170(((struct class_146699020 *)(a1)), &local_58);
    v2 = v_shuffle32x4(v_fmul32x4(local_48, local_58), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.5f;
}
