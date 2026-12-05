#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448fef20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140057650.h"
#include "unsorted/140075a70.h"
#include "unsorted/140076200.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14010ab40.h"
#include "unsorted/140193c00.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1401a1510.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140269d30.h"
#include "unsorted/14031a940.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1403714a0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/140473180.h"
#include "unsorted/14049e200.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407f4f10.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140cba630.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/140f55980.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1411b26d0.h"
#include "unsorted/1411b2910.h"
#include "unsorted/141266040.h"
#include "unsorted/141371a30.h"
#include "unsorted/14139c410.h"
#include "unsorted/1414508c0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/14166b310.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/141a4ff60.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/141b26270.h"
#include "unsorted/141b2e3d0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141ccc850.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/1443668b0.h"
#include "unsorted/144787000.h"
#include "unsorted/1448d76f0.h"
#include "unsorted/1448dc280.h"
#include "unsorted/1448e6bc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e52400.h"
#include "unsorted/144ea5b80.h"
#include "unsorted/144efb860.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f99290.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145162950.h"
#include "unsorted/1451e8ce0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/14536b740.h"
#include "unsorted/145464ab0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1458f4f90.h"
#include "unsorted/145bde4f0.h"

struct class_146698050 *class_146698050::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 368);
    }
    return this;
}

void class_146698050::vf1()
{
    uint64_t v1, v2, v3;

    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xebdc7757);
    this->f0x130_64 = 0;
    sub_1415dd880(((struct class_14618dfd0 *)(((char *)((void *)this)) + 136)), 8, 16);
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd0_64 = 0x800000001;
    v2 = sub_144f97130(4);
    this->f0xc8_64 = v2;
    *(uint32_u *)v2 = 0;
    this->f0x154_32 = 0;
    v3 = rand();
    sub_144e52400(((char *)((void *)this)) + 320, (uint32_t)v3);
    this->f0x158_64 = 0;
    this->f0x150_32 = 0;
    this->f0x148_64 = 0x3f800000;
    this->f0x164_16 = 0;
    this->f0x168_32 = (uint32_t)sub_144e4ba80();
    this->f0x16c_32 = 0;
    return;
}

void class_146698050::vf3()
{
    void *v1;
    struct s_1448ff030_35 *v2;
    uint8_t v3;
    uint8_t local_3c[12];
    uint8_t local_30[29];

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_1448ff030_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) == 0) {
        v3 = 2;
    } else {
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[8] = 0;
        *(uint64_u *)&local_30[16] = 0xffffffff00000000;
        *(uint32_u *)&local_30[24] = 0;
        *(uint32_u *)local_3c = 3;
        *(uint8_t *)&local_30[28] = 0;
        *(uint64_u *)&local_3c[4] = 0x3f40000000000000;
        if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c)), ((struct s_140077fc0_33 *)(local_30)), 0) != 0) {
            v3 = 0;
        } else {
            v3 = 2;
        }
    }
    this->f0x61_8 = v3;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}

void class_146698050::vf4()
{
    struct s_1448ff0d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1448ff0d0_32 *)this->f0x130_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x130_64 = 0;
    }
    return;
}

void class_146698050::vf9(struct s_1448ff110_1 *a2)
{
    uint32_t v1, v17, v23, v24, v27, v31, v43, v44;
    struct s_144f62a80_2 *v2;
    void *v3, *v8, *v28, *v29, *v32, *v34, *v47;
    float v4;
    uint64_t v5, v12, v14, v16, v21, v25, v30, v33, v36, v37, v38, v41;
    struct s_1448ff110_36 *v6, *v10, *v18;
    uint8_t v7, v42;
    struct s_1448ff110_37 *v9;
    int32_t v11, v19;
    struct s_140193c00_1 *v13;
    struct s_1448ff110_38 *v15;
    uint16_t v20;
    struct s_1448ff110_39 *v22;
    struct class_1466228f0 *v26;
    struct class_1463ce850 *v35;
    struct class_1463ce850 *v39;
    struct class_1463ce850 *v40;
    struct s_1448ff110_43 *v45;
    struct s_1448ff110_42 *v46;
    uint64_t local_3be0;
    uint8_t local_3bd8[12];
    uint8_t local_3bc8[15192];

    __chkstk();
    local_3be0 = this->f0x20_64;
    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 == 3) {
        if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
    } else if (v1 != 2) {
        if (v1 != 0) {
            return;
        }
        *(uint64_u *)&local_3bc8[15184] = 0;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3bc8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2, 0);
        if (this->f0x60_8 == 0) {
            v4 = this->f0x48_f32;
            v5 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v5 == 0 || v5 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
                v6 = (struct s_1448ff110_36 *)a2->f0x38_64;
                if (v6 != NULL) {
                    v7 = (int32_t)a2->f0x14_32 > 0;
                    for (;;) {
                        a2->f0x10_32 = 0;
                        if ((v7 & 1) != 0) {
                            v8 = ((char *)((void *)v6)) + 112;
                            for (;;) {
                                v9 = (struct s_1448ff110_37 *)sub_145165400();
                                a2->f0x40_64 = *(uint16_u *)v8 * v9->f0x14_32 + v9->f0x8_64;
                                v10 = (struct s_1448ff110_36 *)a2->f0x38_64;
                                v11 = a2->f0x8_32;
                                if (lshr32(v10->f0x8c_32, (uint32_t)(v11 != 0)) & 1) {
                                    v12 = 0xffff000000000000;
                                } else {
                                    v12 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v11 << 1) + 240) << 48;
                                }
                                v13 = ((struct s_140193c00_1 *)(*(ptr_u *)&local_3bc8[15184]));
                                v14 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v11 << 3) + 40))), *(uint16_u *)(((char *)((void *)v10)) + ((uint64_t)(uint32_t)v11 << 1) + 40));
                                v15 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                                if (v15 == NULL) {
                                    v16 = 0;
                                } else {
                                    v17 = v15->f0x10_32;
                                    v16 = v17 + (v17 == 0);
                                }
                                sub_140193c00(((uint64_t)(local_3bd8)), v13, ((uint64_t)(uint16_t)v14 << 32) | (v16 | v12));
                                v18 = (struct s_1448ff110_36 *)a2->f0x38_64;
                                v19 = a2->f0xc_32;
                                if (lshr32(v18->f0x8c_32, (uint32_t)(v19 != 0)) & 1) {
                                    v20 = 0xffff;
                                } else {
                                    v20 = *(uint16_u *)(a2->f0x40_64 + ((int64_t)v19 << 1) + 240);
                                }
                                v21 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v19 << 3) + 40))), *(uint16_u *)(((char *)((void *)v18)) + ((uint64_t)(uint32_t)v19 << 1) + 40));
                                v22 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                                if (v22 == NULL) {
                                    v23 = 0;
                                } else {
                                    v24 = v22->f0x10_32;
                                    v23 = v24 + (v24 == 0);
                                }
                                v25 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3bc8[15184])))));
                                v26 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                v27 = this->f0x128_32;
                                v28 = (void *)v26->f0x28_64;
                                v29 = ((char *)(v28)) + ((uint32_t)(uint16_t)v27 << 4);
                                if (*(uint16_u *)(((char *)(v29)) + 8) != (uint16_t)(v27 >> 16)) {
                                    v30 = 0;
                                } else {
                                    v30 = *(uint64_u *)v29;
                                }
                                v31 = this->f0x12c_32;
                                v32 = ((char *)(v28)) + ((uint32_t)(uint16_t)v31 << 4);
                                if (*(uint16_u *)(((char *)(v32)) + 8) != (uint16_t)(v31 >> 16)) {
                                    v33 = 0;
                                } else {
                                    v33 = *(uint64_u *)v32;
                                }
                                if (v4 >= *(float_u *)(local_3be0 + 64)) {
                                    v34 = *(ptr_u *)local_3bd8;
                                    if (((uint32_t)((uint64_t)1 << ((uint8_t)VCALL(v34, 52)(v34, *(uint32_u *)&local_3bd8[8], v26)   & 0x3f)) & ((uint8_t)v25 != 0 ? (uint32_t)0x4fff81 : 0x7f8000)) != 0) {
                                        if (0.0f >= this->f0x150_f32 && this->f0x61_8 != 1) {
                                            v35 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                            if ((uint8_t)v35->vt->vf43(v35, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4)), 0xffffffff00000000)   == 0) {
                                                v36 = v20;
                                                v37 = (uint16_t)v21;
                                                v38 = v23;
                                                if (v30 != 0) {
                                                    v39 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                                    if ((uint8_t)v39->vt->vf55(v39, v30, v38 + ((v37 << 32) | (v36 << 48)))   != 0) goto L_b38;
                                                }
                                                if (v33 == 0) {
                                                    this->f0x150_32 = *(uint32_u *)(local_3be0 + 68);
                                                } else {
                                                    v40 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                                    if ((uint8_t)v40->vt->vf55(v40, v33, v38 | ((v37 << 32) | (v36 << 48)))   == 0) {
                                                        this->f0x150_32 = *(uint32_u *)(local_3be0 + 68);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            L_b38:
                                v41 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                                a2->f0x10_32 = v41;
                                v6 = (struct s_1448ff110_36 *)a2->f0x38_64;
                                if ((int32_t)v41 >= (int32_t)a2->f0x14_32) break;
                                v8 = ((char *)((void *)v6)) + (v41 << 1) + 112;
                            }
                            if (v6 == NULL) break;
                        }
                        v6 = (struct s_1448ff110_36 *)v6->f0x20_64;
                        a2->f0x38_64 = (uint64_t)v6;
                        if (v6 == NULL) break;
                        a2->f0x10_32 = 0;
                        v42 = v6->f0x8b_8;
                        a2->f0x14_32 = v42;
                        if (v42 == 0) {
                            v43 = 1;
                            for (;;) {
                                v44 = v6->f0x8b_8;
                                if (v43 < v44) break;
                                v6 = (struct s_1448ff110_36 *)v6->f0x20_64;
                                if (v6 == NULL || a2->f0x18_8 == 0) goto continue_b51;
                                do {
                                    if (v6->f0x8b_8 != 0 && v6->f0x4c_8 != 1) goto continue_b51;
                                    v6 = (struct s_1448ff110_36 *)v6->f0x20_64;
                                } while (v6 != NULL);
                            L_1448ff588:
                                a2->f0x10_32 = v42;
                                a2->f0x38_64 = 0;
                                goto break_b58;
                            continue_b51:
                                if (v6 == NULL) goto L_1448ff588;
                                v43 = 0;
                            }
                            a2->f0x10_32 = v43;
                            v45 = (struct s_1448ff110_43 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)v43 << 1) + 112) * v45->f0x14_32 + v45->f0x8_64;
                            a2->f0x14_32 = v44;
                            a2->f0x38_64 = (uint64_t)v6;
                            v7 = 1;
                        } else {
                            v46 = (struct s_1448ff110_42 *)sub_145165400();
                            a2->f0x40_64 = v6->f0x70_16 * v46->f0x14_32 + v46->f0x8_64;
                            v7 = 1;
                        }
                    }
                }
            }
        }
    break_b58:
        v47 = *(ptr_u *)&local_3bc8[15184];
        if (v47 == NULL) {
            return;
        }
        VCALL(v47, 0)(v47, 0);
        return;
    }
    this->f0x61_8 = 2;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}

uint64_t class_146698050__vf16(void)
{
    return (uint64_t)&g_149fecf08;
}

void class_146698050::vf17(uint32_t a2, void *a3)
{
    if (a2 > 3) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1448ff620(this, *(uint32_u *)a3); return;
    case 1:
        sub_1448ffd60(this, *(uint32_u *)a3); return;
    case 2:
        sub_1448fff10(this, *(uint32_u *)a3); return;
    case 3:
        sub_1448fffa0(this, *(uint32_u *)a3); return;
    default:
        __unreachable();
    }
}

void sub_1448ff620(struct class_146698050 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v3, *v10, *v11, *v25, *v30, *v43;
    struct s_14003be70_0 *v4;
    uint32_t v5, v12, v13, v14, v19, v22;
    uint64_t v6, v18, v20, v21, v31, v36, v37;
    struct s_1448ff620_40 *v7;
    struct s_1448ff620_41 *v8;
    struct s_1448ff620_42 *v9;
    struct s_144f992b0_0 *v15;
    struct s_1448ff620_43 *v16;
    uint128_t v17, v39, v40;
    struct s_144e4df70_0 *v23;
    struct s_144f62a80_2 *v24;
    float v26, v27, v33, v41, v42;
    struct s_141266040_0 *v28;
    struct s_144f62a80_2 *v29;
    struct s_1448ff620_34 *v32;
    struct s_1448ff620_37 *v34;
    uint8_t v35, v38;
    uint8_t local_3bf8[16];
    uint64_t local_3be8;
    uint8_t local_3be0[17];
    uint8_t local_3bc8[16];
    uint8_t local_3bb8[16];
    uint128_t local_3ba8;
    uint8_t local_3b98[15192];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        *(uint64_u *)&local_3b98[15184] = 0;
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        v3 = *(ptr_u *)&local_3b98[15184];
        v4 = (struct s_14003be70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v5 = a1->f0x12c_32;
        if (v5 != 0) {
            v6 = 0x22a7b0ec;
        } else {
            v6 = (uint8_t)VCALL(v3, 63)(v3, 0x22a7b0ec)   != 0 ? (uint32_t)0x22a7b0ec : 0x15dbed80;
        }
        sub_144ff7ca0(v4, v6);
        if ((uint8_t)sub_140026c90(((void *)(*(uint64_u *)&local_3b98[15184]))) == 0) {
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15184]))) == 0) {
                sub_144ff7ca0(v4, 0x2be33cd0);
                sub_144e4df00(v4, 0x6ae9dd8a, 0.7f);
            } else {
                if (v5 != 0) {
                    sub_144ff7ca0(v4, 0x3c48fede);
                    sub_14031bc70(((struct s_14031bc70_0 *)(&local_3be8)), a1->f0x12c_32);
                    sub_14003bda0(v4, 0xb83fbec9, local_3be8);
                    sub_144787020(v4, 0x2e7de1c3, a1->f0x128_32);
                    sub_144901e90(a1, ((void *)(*(uint64_u *)&local_3b98[15184])));
                    sub_144902570(a1);
                }
                v7 = (struct s_1448ff620_40 *)sub_144f97130(72);
                if (v7 != NULL) {
                    sub_144f92480(v7);
                }
                sub_1403706f0(v7, 0xc68a48f6, 0xf7f7c27b, 0);
                sub_1403706f0(v7, 0xc68a48f6, 0x8fe483ab, 4);
                sub_1403706f0(v7, 0xc68a48f6, 0x755279f8, 4);
                sub_1403706f0(v7, 0xc68a48f6, 0x327785df, 4);
                sub_1403706f0(v7, 0xc68a48f6, 0x7c283247, 4);
                v8 = (struct s_1448ff620_41 *)sub_144f97130(64);
                if (v8 == NULL) {
                    v9 = (struct s_1448ff620_42 *)a1->f0x138_64;
                    if (v9 == NULL) {
                        v8 = NULL;
                        goto L_b47;
                    }
                    v10 = ((char *)((void *)a1)) + 312;
                } else {
                    sub_14521d3d0(v8, v7, 0, 0, 1);
                    v9 = (struct s_1448ff620_42 *)a1->f0x138_64;
                    if ((void *)v9 == v8) goto L_b47;
                    v8->f0x30_32 = v8->f0x30_32 + 1;
                    if (v9 == NULL) {
                        v11 = ((char *)((void *)a1)) + 312;
                        *(ptr_u *)v11 = v8;
                        goto L_b47;
                    }
                    v10 = ((char *)((void *)a1)) + 312;
                }
                v12 = v9->f0x30_32;
                v9->f0x30_32 = v12 - 1;
                if (v12 == 1) {
                    sub_144e3f350(v9);
                    sub_144d9c130(((uint64_t)(v9)));
                    *(ptr_u *)v10 = v8;
                } else {
                    *(ptr_u *)v10 = v8;
                }
            L_b47:
                v13 = v8->f0x30_32;
                v8->f0x30_32 = v13 - 1;
                if (v13 == 1) {
                    sub_144e3f350(v8);
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v14 = v7->f0x20_32;
                v7->f0x20_32 = v14 - 1;
                if (v14 == 1) {
                    sub_14521d280(((struct s_140b0ad20_0 *)(v7)));
                    sub_144d9c130(((uint64_t)(v7)));
                }
                v15 = (struct s_144f992b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                v16 = (struct s_1448ff620_43 *)a1->f0x20_64;
                v17 = (uint128_t)as_u32(v16->f0x3c_f32 * 0.017453292f);
                local_3ba8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v18 = VCALL(v3, 64)(v3, &local_3ba8);
                v19 = (a1->f0x16c_32 & 0xffffffd7) + ((uint64_t)(uint8_t)v18 << 3);
                v20 = a1->f0x140_64;
                v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                a1->f0x140_64 = v21;
                a1->f0x16c_32 = ((uint32_t)((float)(int32_t)((uint32_t)v21 & 0x7fffff) * 1.1920929e-7f > 1.0f - v16->f0x18_f32) << 5) | v19;
                sub_144901970(a1, v15);
                sub_144ff7ca0(v15, 0x32ad07a8);
            }
        } else {
            sub_144ff7ca0(v4, 0xa226edd6);
            sub_144901b40(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            if ((a1->f0x16c_8 & 1) != 0) {
                sub_144901b80(a1, ((void *)(*(uint64_u *)&local_3b98[15184])));
            }
        }
        break;
    case 1:
        v22 = a1->f0x16c_32;
        if ((v22 & 6) == 2) {
            a1->f0x16c_32 = v22 | 4;
            v23 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            sub_144ff7ca0(v23, 0x22a7b0ec);
            sub_144e4df00(v23, 0x818b5604, 0.1f);
        }
        *(uint64_u *)&local_3b98[15184] = 0;
        v24 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v25 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint8_t *)(((char *)(v25)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v24, 0);
        if ((a1->f0x16c_8 & 1) != 0) {
            sub_144900780(a1, ((struct s_1411b26d0_32 *)(local_3b98)));
            if ((uint8_t)sub_140026c90(((void *)(*(uint64_u *)&local_3b98[15184]))) != 0) {
                sub_144901b80(a1, ((void *)(*(uint64_u *)&local_3b98[15184])));
            }
        }
        if ((a1->f0x16c_8 & 0x40) != 0) {
            sub_144902570(a1);
        }
        sub_1448ffff0(a1);
        sub_1449000b0(a1, ((struct s_1411b26d0_32 *)(local_3b98)));
        v26 = a1->f0x150_f32;
        if (v26 > 0.0f) {
            v27 = v26 - a1->f0x40_f32;
            a1->f0x150_f32 = v27;
            if (0.0f >= v27) {
                a1->f0x61_8 = 1;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        if (a1->f0x48_f32 > 1.5f) {
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        break;
    case 2:
        if ((a1->f0x16c_8 & 2) == 0) {
            v28 = (struct s_141266040_0 *)sub_14036ec40(((struct class_146695010 *)(a1)));
            *(uint32_u *)local_3b98 = 0;
            sub_141266040(v28, 0x68a9300d, local_3b98);
            if (*(uint32_u *)local_3b98 == 0x6623ad27) {
                a1->f0x16c_8 = a1->f0x16c_8 | 2;
            }
        }
        *(uint64_u *)&local_3b98[15184] = 0;
        v29 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v30 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint8_t *)(((char *)(v30)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v29, 0);
        sub_144900f80(a1, ((struct s_144900f80_1 *)(local_3b98)));
        sub_144900040(a1);
        v31 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15184])))));
        v32 = ((struct s_1448ff620_34 *)(*(ptr_u *)&local_3b98[15184]));
        if ((uint8_t)v31 == 0) {
            if ((uint8_t)sub_140026c90(v32) == 0) {
                v33 = a1->f0x40_f32;
                a1->f0x14c_f32 = v33 + a1->f0x14c_f32;
                break;
            }
            v34 = ((struct s_1448ff620_37 *)(*(ptr_u *)&local_3b98[15184]));
            VCALL(v34, 23)(v34, local_3bf8);
            v35 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v34->f0x3b30_64 + 8)))) + 73);
            *(ptr_u *)&local_3be0[8] = v34;
            *(uint8_t *)&local_3be0[16] = v35;
            *(ptr_u *)local_3be0 = (void *)&g_14669db98;
            sub_141b30740(((struct class_14669edf0 *)(local_3be0)), local_3bc8);
            v36 = (uint64_t)local_3bf8;
            v37 = (uint64_t)local_3bc8;
        } else {
            VCALL(v32, 23)(v32, local_3bf8);
            v38 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v32->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_3be0[8] = v32;
            *(uint8_t *)&local_3be0[16] = v38;
            *(ptr_u *)local_3be0 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3be0))->vf1(local_3bb8);
            v36 = (uint64_t)local_3bf8;
            v37 = (uint64_t)local_3bb8;
        }
        v39 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v36, *(uint128_u *)v37), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = a1->f0x40_f32;
        a1->f0x15c_f32 = f32_fma(v41, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), a1->f0x15c_f32);
        v42 = v41;
        a1->f0x14c_f32 = v42 + a1->f0x14c_f32;
        break;
    case 3: case 4: case 5:
        return;
    case 6:
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x3278e9af); return;
    default:
        __unreachable();
    }
    v43 = *(ptr_u *)&local_3b98[15184];
    if (v43 != NULL) {
        VCALL(v43, 0)(v43, 0);
    }
    return;
}

void sub_1448ffd60(struct class_146698050 *a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v8;
    struct s_144f62a80_2 *v2;
    uint64_t v4, v5;
    struct s_144f62a80_2 *v6;
    uint8_t local_3b78[15192];

    __chkstk();
    if (a2 == 6) {
        sub_144901150(a1); return;
    }
    if (a2 == 2) {
        v1 = (void *)a1->f0x20_64;
        *(uint64_u *)&local_3b78[15184] = 0;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2, 0);
        sub_144900f80(a1, ((struct s_144900f80_1 *)(local_3b78)));
        sub_144900040(a1);
        v4 = *(uint64_u *)&local_3b78[15184] + 0x3b30;
        if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)v4 + 8)))) != 0) {
            v5 = sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)v4 + 8))));
            if (a1->f0x48_f32 >= *(float_u *)(((char *)(v1)) + ((uint64_t)(uint8_t)v5 << 2) + 72)) {
                a1->f0x61_8 = 3;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        a1->f0x14c_f32 = a1->f0x14c_f32 + a1->f0x40_f32;
    } else {
        if (a2 != 1) {
            return;
        }
        *(uint64_u *)&local_3b78[15184] = 0;
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6, 0);
        sub_1449000b0(a1, ((struct s_1411b26d0_32 *)(local_3b78)));
        if ((a1->f0x16c_8 & 1) != 0) {
            sub_144900780(a1, ((struct s_1411b26d0_32 *)(local_3b78)));
        }
        sub_1448ffff0(a1);
    }
    v8 = *(ptr_u *)&local_3b78[15184];
    if (v8 == NULL) {
        return;
    }
    VCALL(v8, 0)(v8, 0);
    return;
}

void sub_1448fff10(struct class_146698050 *a1, uint32_t a2)
{
    uint32_t local_1c;

    if (a2 == 2) {
        sub_144900040(a1);
        local_1c = 0;
        sub_141266040(((struct s_14036ed20_0 *)(sub_14036ec40(((struct class_146695010 *)(a1))))), 0x98f5fde0, &local_1c);
        if (local_1c == 0xcdd95bc1) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    } else {
        if (a2 == 1) {
            sub_1448ffff0(a1); return;
        }
        if (a2 == 0) {
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x5e04d6d8); return;
        }
    }
    return;
}

void sub_1448fffa0(struct class_146698050 *a1, uint32_t a2)
{
    struct s_1448fffa0_32 *v1;
    uint32_t v2;

    if (a2 != 0) {
        return;
    }
    v1 = (struct s_1448fffa0_32 *)a1->f0x138_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x138_64 = 0;
    }
    return;
}

void sub_1448ffff0(struct class_146698050 *a1)
{
    struct s_144ff7ca0_0 *v1;

    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if (a1->f0x164_8 == 0) {
        sub_144ff7ca0(v1, 0x526cf33d);
    }
    if (a1->f0x165_8 == 0) {
        sub_144ff7ca0(v1, 0x3278e9af); return;
    }
    return;
}

void sub_144900040(struct class_146698050 *a1)
{
    struct s_141266040_0 *v1;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_141266040_0 *)sub_14036ec40(((struct class_146695010 *)(a1)));
    local_24 = 0;
    sub_141266040(v1, 0x71149376, &local_24);
    a1->f0x164_8 = local_24 == 0x27eb33d7;
    local_28 = 0;
    sub_141266040(v1, 0x86cc81b3, &local_28);
    a1->f0x165_8 = local_28 != 0xcdd95bc1;
    return;
}

void sub_1449000b0(struct class_146698050 *a1, struct s_1449000b0_1 *a2)
{
    uint128_t xmm9;
    struct s_144e4df70_0 *v1;
    struct class_146696f80 *v2;
    uint32_t v3;
    uint8_t v4, v22;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint64_t v7;
    bool v14;
    float v27, v29;
    struct s_1449000b0_35 *v30, *v50, *v52, *v54, *v56;
    struct s_1449000b0_36 *v49, *v51, *v53, *v55, *v57;
    uint128_t local_188;
    uint8_t local_170[17];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_c0[16];

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144901970(a1, v1);
    if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) != 0) {
        v2 = (struct class_146696f80 *)a2->f0x3b50_64;
        v3 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 56);
        v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_170[8] = v2;
        *(uint8_t *)&local_170[16] = v4;
        *(ptr_u *)local_170 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_170))->vf1(&local_188);
        sub_1451e9330(v2, v3, ((struct s_14031f560_33 *)(local_c0)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_c0)), *(uint64_u *)&local_c0[8], ((struct s_14029a420_1 *)(&local_108)));
        v5 = local_108;
        if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
            v6 = u128(0x3f80000000000000, 0x0);
        } else {
            v7 = v2->vt->vf30(v2, v3);
            v2->vt->vf33(v2, (uint32_t)v7, &local_108);
            v6 = local_108;
        }
        v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v10 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
        v11 = v_fadd32x4(v10, v10);
        v12 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8))), v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v6, v6, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v5, local_188))));
        sub_1415d4170(((struct class_146699020 *)(v2)), &local_118);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), local_118), v12), 0, 0, 1, 2, 7);
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_170))->vf1(&local_108);
        sub_1415d4170(((struct class_146699020 *)(v2)), &local_128);
        v14 = (a1->f0x16c_8 & 0x20) == 0;
        v15 = v_shuffle32x4(v_fmul32x4(local_108, local_128), 0, 0, 1, 2, 7);
        v16 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), 0x3f8000003ecccccd);
        v17 = v_fadd32x4(v_shuffle32x4(v13, v15, 0, 2, 4, 6), v_shuffle32x4(v13, v15, 1, 3, 5, 7));
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
        v19 = v_fadd32x4(v_shuffle32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), (uint128_t)*(uint32_u *)(g_146181e40 + ((uint64_t)v14 << 2)), 0, 4, 2, 3), v_fadd32x4(v_shuffle32x4(v17, 0, 0, 2, 4, 6), v_shuffle32x4(v17, 0, 1, 3, 5, 7)));
        v20 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v19, v18), v18, v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19)), v18), v16);
        v21 = v_fcmp_olt32x4(v20, 0);
        v22 = movemask64x2(v_shuffle32x4(v21, v21, 0, 0, 5, 5));
        if ((v22 & 2) != 0) {
            v23 = 0;
        } else {
            v23 = insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)))), 0, 32);
        }
        if ((v22 & 1) != 0) {
            v24 = 0;
        } else {
            v24 = insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, as_f32((uint32_t)v20))), 0, 32);
        }
        sub_144e4df00(v1, 0xcace6737, v23);
        sub_144e4df00(v1, 0x5f04061e, v24);
        v25 = (uint128_t)as_u32(a1->f0x14c_f32 * 0.4f);
        v26 = insert128(xmm9, as_u32((float)(int64_t)(uint64_t)a1->f0x168_32), 0, 32);
        local_148 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v25, 0, 4, 2, 3), 0x41300000, 0, 1, 4, 3), v26, 0, 1, 2, 4);
        v27 = 0.5f + as_f32((uint32_t)sub_140f56460(&local_148));
        v28 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), 0x80000000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27) * -0.4f), 0, 32));
        local_158 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x40000000, v26, 0, 4, 2, 3), v25, 0, 1, 4, 3), 0x40000000, 0, 1, 2, 4);
        v29 = 0.5f + as_f32((uint32_t)sub_140f56460(&local_158));
        v30 = (struct s_1449000b0_35 *)a1->f0x138_64;
        v31 = v_shuffle32x4(v_shuffle32x4(v28, v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), 0xbf4ccccd, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v29), 1.6f, -0.8f)), 0, 32)), 0, 4, 1, 5), v28, 0, 1, -1, 4);
        v32 = v_fmul32x4(v31, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v33 = (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v34 = v_ftosi_rtz32x4(v_fadd32x4(v32, v33));
        v35 = v_sitof32x4(v34);
        v36 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
        v40 = v34 & u128(0x100000001, 0x100000001);
        v41 = v_select32x4(v_eq32x4(v40, 0), v39, v38);
        v42 = v_select32x4(v_sub32x4(0, v40), v39, v38);
        v43 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = (uint32_t)v43;
        v46 = (uint32_t)v44;
        v47 = v_shuffle32x4(v44, v43, 2, 2, 6, 6);
        v48 = v_shuffle32x4(v43, v44, 2, 2, 6, 6);
        local_138 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v44, v43, 1, 1, 5, 5), v_shuffle32x4(v45, v45, 0, 0, 0, 0)), v_shuffle32x4(v47, v47, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v43, v44, 1, 1, 5, 5)), v_shuffle32x4(v48, v48, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v49 = (struct s_1449000b0_36 *)v30->f0x8_64;
        sub_140473180(((void *)(v30->f0x0_64)), ((void *)(v49->f0x0_64)), v49->f0x30_32, 0xc68a48f6, 0xf7f7c27b, ((uint64_t)(&local_138)));
        v50 = (struct s_1449000b0_35 *)a1->f0x138_64;
        v51 = (struct s_1449000b0_36 *)v50->f0x8_64;
        sub_1400f9df0(((void *)(v50->f0x0_64)), ((void *)(v51->f0x0_64)), v51->f0x30_32, 0xc68a48f6, 0x8fe483ab, 0x3f800000);
        v52 = (struct s_1449000b0_35 *)a1->f0x138_64;
        v53 = (struct s_1449000b0_36 *)v52->f0x8_64;
        sub_1400f9df0(((void *)(v52->f0x0_64)), ((void *)(v53->f0x0_64)), v53->f0x30_32, 0xc68a48f6, 0x755279f8, 0x3f800000);
        v54 = (struct s_1449000b0_35 *)a1->f0x138_64;
        v55 = (struct s_1449000b0_36 *)v54->f0x8_64;
        sub_1400f9df0(((void *)(v54->f0x0_64)), ((void *)(v55->f0x0_64)), v55->f0x30_32, 0xc68a48f6, 0x327785df, 0x3f800000);
        v56 = (struct s_1449000b0_35 *)a1->f0x138_64;
        v57 = (struct s_1449000b0_36 *)v56->f0x8_64;
        sub_1400f9df0(((void *)(v56->f0x0_64)), ((void *)(v57->f0x0_64)), v57->f0x30_32, 0xc68a48f6, 0x7c283247, 0x3f800000);
        sub_144ffb190(v1, 0x5aafce56, ((struct s_140034e90_1 *)(a1->f0x138_64)), 1);
    }
    if ((a1->f0x16c_8 & 1) != 0) {
        sub_144fe4690(v1, 0x95d8c4, ((char *)((void *)a1)) + 256);
    }
    if (a1->f0x60_8 == 0) {
        sub_144e4df00(v1, 0xc08e9b96, 1.0f);
        sub_1449019f0(a1, &local_108, a2);
        sub_144fe4690(v1, 0xbdb95962, &local_108);
    } else {
        sub_144e4df00(v1, 0xc08e9b96, 0.0);
    }
    return;
}

void sub_144900780(struct class_146698050 *a1, struct s_144900780_1 *a2)
{
    struct class_146696f80 *v1, *v3, *v68;
    uint64_t v2, v10, v20, v26, v33, v42, v70, v71, v72, v76;
    struct s_144efb860_0 *v4;
    uint32_t v5, v7, v15, v17, v29, v38, v49, v50, v69, v75;
    struct s_144900780_37 *v6;
    uint128_t v8, v9, v11, v12, v13, v14, v18, v19, v21, v22, v23, v24, v27, v28, v30, v31, v32, v34,
        v35, v36, v37, v39, v40, v41, v43, v44, v45, v46, v48, v52, v54, v55, v56, v57, v58, v64, v65,
        v66;
    struct s_144900780_39 *v16;
    uint8_t v25, v47;
    float v51, v59, v61, v62, v63;
    void *v53, *v73, *v74;
    struct s_144900780_41 *v60;
    struct s_144900780_42 *v67;
    uint8_t local_f8[20];
    uint8_t local_d8[48];

    v1 = (struct class_146696f80 *)a2->f0x3b50_64;
    if ((uint8_t)sub_14526cbc0(v1) == 0) {
        if ((uint8_t)sub_140026c90(((void *)(a2->f0x3b50_64))) == 0) goto L_b30;
    }
    v2 = ((uint64_t)(sub_14526cbc0(((void *)(a2->f0x3b50_64)))));
    v3 = (struct class_146696f80 *)a2->f0x3b50_64;
    v4 = ((struct class_146696f80 *)(*(ptr_u *)(v3->f0x3b30_64 + 8)));
    if ((uint8_t)v2 == 0) {
        v5 = *(uint32_u *)(sub_141b2ec10(v4) + 520);
        sub_1451e9330(v3, v5, ((struct s_14031f560_33 *)(local_f8)), 0);
        v6 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_f8));
        v7 = *(uint32_u *)&local_f8[16];
        sub_14536b740(v6, *(uint64_u *)&local_f8[8], ((struct s_14029a420_1 *)(local_d8)));
        v8 = *(uint128_t *)&local_d8[32];
        if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = VCALL(v6, 30)(v6, v7);
            VCALL(v6, 33)(v6, (uint32_t)v10, local_d8);
            v9 = *(uint128_t *)local_d8;
        }
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
        v13 = v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v14 = v_fadd32x4(v13, v13);
        v15 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 520);
        sub_1451e9330(v3, v15, ((struct s_14031f560_33 *)(local_f8)), 0);
        v16 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_f8));
        v17 = *(uint32_u *)&local_f8[16];
        sub_14536b740(v16, *(uint64_u *)&local_f8[8], ((struct s_14029a420_1 *)(local_d8)));
        v18 = *(uint128_t *)&local_d8[16];
        if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
            v19 = u128(0x3f80000000000000, 0x0);
        } else {
            v20 = VCALL(v16, 30)(v16, v17);
            VCALL(v16, 33)(v16, (uint32_t)v20, local_d8);
            v19 = *(uint128_t *)local_d8;
        }
        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
        v24 = v_fadd32x4(v23, v23);
        v25 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 73);
        *(ptr_u *)&local_d8[8] = v3;
        *(uint8_t *)&local_d8[16] = v25;
        *(ptr_u *)local_d8 = (void *)&g_14669db98;
        sub_141b30740(((struct class_14669edf0 *)(local_d8)), local_f8);
        v26 = (uint64_t)local_f8;
        v27 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v8), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
        v28 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21))), v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_fneg32x4(v18)));
    } else {
        v29 = *(uint32_u *)(sub_144f62e80(v4) + 56);
        sub_1451e9330(v3, v29, ((struct s_14031f560_33 *)(local_f8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_f8)), *(uint64_u *)&local_f8[8], ((struct s_14029a420_1 *)(local_d8)));
        v30 = *(uint128_t *)&local_d8[16];
        v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v29 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v32 = u128(0x3f80000000000000, 0x0);
        } else {
            v33 = v3->vt->vf30(v3, v29);
            v3->vt->vf33(v3, (uint32_t)v33, local_d8);
            v32 = *(uint128_t *)local_d8;
        }
        v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v35 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
        v36 = v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
        v37 = v_fadd32x4(v36, v36);
        v38 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 56);
        sub_1451e9330(v3, v38, ((struct s_14031f560_33 *)(local_f8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_f8)), *(uint64_u *)&local_f8[8], ((struct s_14029a420_1 *)(local_d8)));
        v39 = *(uint128_t *)&local_d8[32];
        v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v41 = u128(0x3f80000000000000, 0x0);
        } else {
            v42 = v3->vt->vf30(v3, v38);
            v3->vt->vf33(v3, (uint32_t)v42, local_d8);
            v41 = *(uint128_t *)local_d8;
        }
        v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v44 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
        v45 = v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
        v46 = v_fadd32x4(v45, v45);
        v47 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_d8[8] = v3;
        *(uint8_t *)&local_d8[16] = v47;
        *(ptr_u *)local_d8 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_d8))->vf1(local_f8);
        v26 = (uint64_t)local_f8;
        v27 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)), v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_fneg32x4(v30)));
        v28 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)), v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_fneg32x4(v39)));
    }
    v48 = *(uint128_t *)v26;
    v49 = a1->f0x16c_32;
    if (((uint8_t)v49 & 1) == 0) {
        v50 = v49;
    } else {
        v51 = a1->f0x154_f32;
        if (v51 != 0.0f) {
            v50 = v49;
        } else {
            v1->vt->vf17(v1, local_d8);
            v52 = (uint32_t)v27;
            v53 = ((char *)((void *)a1)) + 256;
            v54 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)local_d8))), *(uint128_u *)v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            a1->f0x154_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v1->vt->vf17(v1, local_d8);
            v56 = (uint32_t)v28;
            v57 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)local_d8))), *(uint128_u *)v53), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            v50 = (a1->f0x16c_32 & 0xffffffef) | ((uint32_t)(0.0f > v59) << 4);
            a1->f0x158_f32 = f32_fma(as_f32(as_u32(v59) & 0x7fffffff), 1.4000001f, 1.3f) * a1->f0x148_f32;
        }
    }
    if (((uint8_t)v50 & 0x10) == 0) {
        a1->f0x16c_32 = v50 & 0xffffffef;
    } else {
        v60 = (struct s_144900780_41 *)a1->f0x20_64;
        v61 = a1->f0x14c_f32;
        v62 = v60->f0x34_f32;
        if (!(v62 >= v61)) {
            a1->f0x16c_32 = v50 & 0xffffffef;
        } else if (!(a1->f0x158_f32 > as_f32(a1->f0x15c_32 & 0x7fffffff))) {
            a1->f0x16c_32 = v50 & 0xffffffef;
        } else {
            a1->f0x16c_32 = v50;
            if (!(0.0001f > v62)) {
                v63 = as_f32((uint32_t)sub_1448e70f0(v62, v61, v61 + a1->f0x40_f32));
            } else {
                v63 = 1.0f;
            }
            v1->vt->vf17(v1, local_d8);
            v64 = (uint32_t)v48;
            v65 = (uint128_t)as_u32(v63 * v60->f0x38_f32 * a1->f0x154_f32);
            v66 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)local_d8))));
            v67 = (struct s_144900780_42 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
            if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0) {
                v68 = (struct class_146696f80 *)a2->f0x3b50_64;
                v69 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(v68->f0x3b30_64 + 8)))) + 520);
            } else {
                v68 = (struct class_146696f80 *)a2->f0x3b50_64;
                v69 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v68->f0x3b30_64 + 8)))) + 56);
            }
            *(ptr_u *)local_d8 = v68;
            *(uint32_u *)&local_d8[8] = v69;
            *(uint128_t *)(((char *)((void *)v67)) + 32) = 0;
            *(uint128_t *)(((char *)((void *)v67)) + 48) = v66;
            v67->f0x48_16 = 1;
            if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_d8))) < 0) {
                v70 = 26;
            } else {
                v70 = v68->vt->vf52(v68, v69);
            }
            v67->f0x44_32 = v70;
        }
    }
L_b30:
    if ((a1->f0x16c_8 & 1) != 0) {
        sub_144901160(a1, a2, ((struct s_144901160_2 *)(((char *)((void *)a1)) + 224)));
    }
    v71 = a1->f0xa0_64;
    if (v71 == 0) {
        return;
    }
    if (v71 == a1->f0xa8_64) {
        return;
    }
    v72 = 0;
    do {
        if ((int32_t)v72 >= (int32_t)v71) goto continue_b40;
        if (!((*(uint32_u *)(a1->f0xc8_64 + ((uint64_t)((uint32_t)v72 >> 5) << 2)) >> ((uint32_t)v72 & 0x1f)) & 1)) goto continue_b40;
        v73 = (void *)a1->f0x98_64;
        if (v73 == NULL) goto continue_b40;
        v74 = ((char *)(v73)) + (int32_t)v72 * a1->f0xb0_64;
        if ((uint8_t)sub_144901160(a1, a2, ((struct s_144901160_2 *)(v74))) != 0) {
            v75 = ((uint64_t)v74 - a1->f0x98_64) / a1->f0xb0_64;
            sub_144ea5b80(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 136)), v74);
            v76 = a1->f0xc8_64 + ((uint64_t)(v75 >> 5) << 2);
            *(uint32_u *)v76 = *(uint32_u *)v76 & rol32(0xfffffffe, (uint8_t)v75 & 0x1f);
        }
    continue_b40:
        v71 = a1->f0xa0_64;
        v72 = (uint32_t)v72 + 1;
    } while (v71 > v72 && v71 != a1->f0xa8_64);
    return;
}

void sub_144900f80(struct class_146698050 *a1, struct s_144900f80_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v10;
    struct s_144900f80_32 *v3;
    struct s_144900f80_33 *v8;
    struct s_1443668b0_1 *v9;
    uint8_t v11;
    float v12, v13;
    uint8_t local_78[16];

    if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0) {
        return;
    }
    v1 = a1->f0x14c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (struct s_144900f80_32 *)a1->f0x20_64;
    v4 = v3->f0x1c_64;
    v5 = v3->f0x24_64;
    if (a1->f0x12c_32 != 0 && a1->f0x60_8 == 0) {
        sub_144901150(a1); return;
    }
    v6 = 0.0f > as_f32((uint32_t)v2);
    v7 = v_fmuladd32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(~v_ashr32x4(v_shl32x4(v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmin_x86_32x4(v4, v2), v4)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5), v5);
    v8 = (struct s_144900f80_33 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v8 == NULL) {
        v8 = (struct s_144900f80_33 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
        v8->f0x2a4_32 = 2;
        v8->f0x18_32 = 7;
        v8->f0x2c_32 = 0x3c23d70a;
        v8->f0x30_32 = (uint32_t)sub_1407f4f10(v8);
    }
    v9 = (struct s_1443668b0_1 *)a2->f0x3b50_64;
    v10 = v_fcmp_olt32x4(0, v7);
    v11 = movemask64x2(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
    if ((v11 & 1) != 0) {
        v12 = as_f32((uint32_t)v7);
    } else {
        v12 = 0.0f;
    }
    *(float_u *)local_78 = f32_min_x86(v12, 1.0f);
    *(uint64_u *)&local_78[4] = 0x4080000042c80000;
    *(uint32_u *)&local_78[12] = 0x447a0000;
    sub_1443668b0(v8, v9, 0x4fff81, local_78);
    if ((v11 & 2) == 0) {
        v13 = 0.0f;
    } else {
        v13 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    }
    *(float_u *)local_78 = f32_min_x86(v13, 1.0f);
    *(uint64_u *)&local_78[4] = 0x4080000042c80000;
    *(uint32_u *)&local_78[12] = 0x447a0000;
    sub_1443668b0(v8, v9, 126, local_78);
    return;
}

void sub_144901150(struct class_146698050 *a1)
{
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
}

int8_t sub_144901160(struct class_146698050 *a1, struct s_144901160_1 *a2, struct s_144901160_2 *a3)
{
    float v1, v2, v6, v39;
    void *v3, *v38, *v40;
    struct s_144901160_32 *v4;
    uint128_t v5, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v42;
    struct s_144901160_33 *v8;
    uint32_t v9, v41;
    uint64_t v16;
    uint8_t local_158[16];
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b0[20];

    v1 = a3->f0x34_f32;
    v2 = a3->f0x38_f32;
    if (v2 > v1) {
        return v2 > v1;
    }
    if (!(v1 >= 0.0f)) {
        return v2 > v1;
    }
    v3 = (void *)a2->f0x3b50_64;
    v4 = (struct s_144901160_32 *)a1->f0x20_64;
    if (!(1e-6f > v1)) {
        v5 = sub_1448e70f0(v1, v2, v2 + a1->f0x40_f32);
    } else {
        v5 = 0x3f800000;
    }
    v6 = as_f32((uint32_t)v5) * a3->f0x30_f32 * v4->f0x30_f32;
    VCALL(v3, 7)(v3, local_158, a3->f0x40_64);
    if (*(uint64_u *)local_158 != 0) {
        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_158))) > -1) goto L_b8;
    }
    VCALL(v3, 6)(v3, local_f8, 0);
    *(uint128_t *)local_158 = *(uint128_u *)local_f8;
L_b8:
    if (*(uint64_u *)local_158 == 0) {
        v2 = a3->f0x38_f32;
        return v2 > a3->f0x34_f32;
    }
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_158))) < 0) {
        v2 = a3->f0x38_f32;
        return v2 > a3->f0x34_f32;
    }
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_158)), *(uint32_u *)&local_158[8], ((struct s_14031f560_33 *)(local_b0)), 0);
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v8 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_b0));
    v9 = *(uint32_u *)&local_b0[16];
    sub_14536b740(v8, *(uint64_u *)&local_b0[8], ((struct s_14029a420_1 *)(local_f8)));
    v10 = *(uint128_t *)local_f8;
    v11 = *(uint128_t *)&local_f8[16];
    v12 = *(uint128_t *)&local_f8[32];
    v13 = *(uint128_t *)&local_f8[48];
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v14 = u128(0x3f80000000000000, 0x0);
        v15 = 0;
    } else {
        v16 = VCALL(v8, 30)(v8, v9);
        VCALL(v8, 33)(v8, (uint32_t)v16, local_f8);
        v14 = *(uint128_t *)local_f8;
        v15 = *(uint128_t *)&local_f8[16];
    }
    v17 = (uint32_t)v7;
    v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v12, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10, v13)));
    v20 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v21 = v_fneg32x4(v18);
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
    v23 = v_fadd32x4(v22, v22);
    v24 = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20));
    VCALL(v3, 17)(v3, local_f8, v24, v18);
    v25 = *(uint128_t *)&local_f8[16];
    v26 = *(uint128_t *)&local_f8[32];
    v27 = *(uint128_t *)&local_f8[48];
    v28 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_fadd32x4(v15, v19)), v24));
    v29 = (uint32_t)v28;
    v30 = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_f8, v27)));
    v31 = v_shuffle32x4(v30, v27, 0, 1, 2, 7);
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fround_rtz32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    v38 = ((char *)((void *)a3)) + 32;
    local_108 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)v38);
    local_118 = v37;
    sub_144901560(a1, ((struct s_14001cf40_32 *)(local_158)), &local_118, &local_108, ((uint64_t)(a2)));
    v39 = a3->f0x38_f32;
    if (v39 == 0.0f) {
        if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) != 0) {
            v40 = *(ptr_u *)local_158;
            v41 = *(uint32_u *)&local_158[8];
            v42 = *(uint128_t *)v38;
            local_138 = v37;
            local_128 = v42;
            sub_1401a1510(v40, v41, ((uint64_t)(&local_13c)));
            sub_144901860(a1, local_13c, &local_138, &local_128);
        }
    }
    a3->f0x38_f32 = a3->f0x38_f32 + a1->f0x40_f32;
    v2 = a3->f0x38_f32;
    return v2 > a3->f0x34_f32;
}

void sub_144901560(struct class_146698050 *a1, struct s_144901560_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144901560_32 *v1;
    struct s_144901560_33 *v2;
    uint128_t v3, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t v4, v7, v12;
    void *v5;
    struct class_146696f80 *v6;
    uint64_t v8, v14, v26;
    struct s_144901560_36 *v10;
    struct s_144901560_37 *v11;
    uint8_t local_f8[12];
    uint8_t local_e8[48];
    uint8_t local_a8[64];

    v1 = (struct s_144901560_32 *)a5;
    v2 = (struct s_144901560_33 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
    v3 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)v2)) + 48) = v3;
    v2->f0x48_16 = 0;
    if (a2->f0x0_64 == 0) {
        v4 = 26;
    } else if ((int16_t)sub_1451e8ce0(a2) < 0) {
        v4 = 26;
    } else {
        v5 = (void *)a2->f0x0_64;
        v4 = (uint32_t)VCALL(v5, 52)(v5, a2->f0x8_32);
    }
    v2->f0x44_32 = v4;
    v2->f0x40_8 = 0;
    if ((uint8_t)sub_14526cbc0(((void *)(v1->f0x3b50_64))) == 0 || a1->f0x12c_32 == 0) {
        return;
    }
    v6 = (struct class_146696f80 *)v1->f0x3b50_64;
    v7 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_a8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_a8)), *(uint64_u *)&local_a8[8], ((struct s_14029a420_1 *)(local_e8)));
    if (v7 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v8 = v6->vt->vf30(v6, v7);
        v6->vt->vf33(v6, (uint32_t)v8, local_e8);
    }
    v6->vt->vf17(v6, local_e8);
    v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a4);
    v10 = (struct s_144901560_36 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
    sub_1406a0dc0(((struct class_146696f80 *)(v1->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_f8)), 17);
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_f8));
    v12 = *(uint32_u *)&local_f8[8];
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v13 = 0;
    } else {
        v14 = VCALL(v11, 30)(v11, v12);
        VCALL(v11, 33)(v11, (uint32_t)v14, local_e8);
        v13 = *(uint128_t *)&local_e8[16];
    }
    VCALL(v11, 17)(v11, local_e8);
    v15 = *(uint128_t *)&local_e8[16];
    v16 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v15, v_shuffle32x4(v15, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v13);
    VCALL(v11, 17)(v11, local_a8);
    v17 = *(uint128_t *)&local_a8[48];
    v18 = (uint32_t)v16;
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_a8, v17)));
    v21 = v_shuffle32x4(v20, v17, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v21));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)v10)) + 32) = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    *(uint128_t *)(((char *)((void *)v10)) + 48) = v9;
    v10->f0x48_16 = 0;
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_f8))) < 0) {
        v26 = 26;
    } else {
        v26 = VCALL(v11, 52)(v11, v12);
    }
    v10->f0x44_32 = v26;
    v10->f0x40_8 = 0;
    return;
}

void sub_144901860(struct class_146698050 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14003bdc0_0 *v1;
    struct s_14003bdc0_3 *v2;
    struct class_14669c4a8 *v3;
    uint32_t v4;

    v1 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v1, 0x574d7489);
    sub_144e4e150(v1, 0x79a7f5d3, 1);
    sub_141b2fb80(v1, 0xd92b2a87, a2);
    sub_144fe4690(v1, 0x912f5b75, a3);
    sub_144fe4690(v1, 0xd835ea5, a4);
    v2 = (struct s_14003bdc0_3 *)sub_141ae9450(0x8abae99d, 0x1d4390b8);
    if (a1->f0x164_8 != 1) {
        sub_14003bd80(v1, 0x53cfe1a9, v2); return;
    }
    v3 = (struct class_14669c4a8 *)sub_144f97130(32);
    ((struct class_1466950a0 *)((struct class_1466950a0 *)v3))->ctor();
    v3->vt = ((struct class_14669c4a8_vtbl *)((void *)&g_14669c4a8));
    v3->f0x18_64 = (uint64_t)v2 + 40;
    sub_14003bd80(v1, 0xa1158333, ((struct class_14667eb80 *)(v3)));
    v4 = v3->f0x10_32;
    v3->f0x10_32 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    v3->vt->vf0_deleting_dtor(v3, 1); return;
}

void sub_144901970(struct class_146698050 *a1, struct s_144f992b0_0 *a2)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x16c_32;
    sub_144f99290(a2, 0x44f24985, (uint32_t)(((uint32_t)(a1->f0x14c_f32 >= *(float_u *)(a1->f0x20_64 + 44)) << 4) + (uint64_t)(((v1 << 6) & 0x40) | ((v1 & 8) >> 3 << 15)) + 0x12020)); return;
}

void sub_1449019f0(struct class_146698050 *a1, void *a2, struct s_1449019f0_2 *a3)
{
    uint64_t v1, v4;
    struct s_1449019f0_32 *v2;
    uint8_t v3, v5;
    uint128_t v6, v7, v8;
    uint8_t local_d0[17];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[48];

    *(uint128_t *)a2 = 0;
    v1 = ((uint64_t)(sub_14526cbc0(((void *)(a3->f0x3b50_64)))));
    v2 = (struct s_1449019f0_32 *)a3->f0x3b50_64;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_140026c90(v2) == 0) goto L_b5;
        v2 = (struct s_1449019f0_32 *)a3->f0x3b50_64;
        v3 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 73);
        *(ptr_u *)&local_d0[8] = v2;
        *(uint8_t *)&local_d0[16] = v3;
        *(ptr_u *)local_d0 = (void *)&g_14669db98;
        sub_141a4ff60(((struct class_14669edf0 *)(local_d0)), local_b8);
        v4 = (uint64_t)local_b8;
    } else {
        v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_d0[8] = v2;
        *(uint8_t *)&local_d0[16] = v5;
        *(ptr_u *)local_d0 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_d0))->vf2(local_a8);
        v4 = (uint64_t)local_a8;
    }
    v6 = *(uint32_u *)v4;
    v7 = *(uint32_u *)(v4 + 4);
    v8 = *(uint32_u *)(v4 + 8);
    VCALL(v2, 17)(v2, local_98);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_98)));
L_b5:
    if ((a1->f0x16c_8 & 1) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    }
    return;
}

void sub_144901b40(struct s_14036ec00_0 *a1)
{
    struct s_14003bdc0_0 *v1;

    v1 = (struct s_14003bdc0_0 *)sub_14036ec00(a1);
    sub_14003bd80(v1, 0xf829a7e4, ((struct class_14667eb80 *)(sub_141ae9450(0x1a260e24, 0xe435bf6c)))); return;
}

void sub_144901b80(struct class_146698050 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    struct s_144901b80_32 *v2;
    uint32_t v3;
    uint64_t v10;
    struct s_14003be70_0 *v29;
    uint8_t local_118[16];
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[20];

    VCALL(a2, 7)(a2, local_118, a1->f0x120_64);
    if (*(uint64_u *)local_118 != 0) {
        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_118))) > -1) goto L_b3;
    }
    VCALL(a2, 6)(a2, local_108, 0);
    *(uint128_t *)local_118 = *(uint128_u *)local_108;
L_b3:
    if (*(uint64_u *)local_118 == 0) {
        return;
    }
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_118))) < 0) {
        return;
    }
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_118)), *(uint32_u *)&local_118[8], ((struct s_14031f560_33 *)(local_a0)), 0);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    v2 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_a0));
    v3 = *(uint32_u *)&local_a0[16];
    sub_14536b740(v2, *(uint64_u *)&local_a0[8], ((struct s_14029a420_1 *)(local_108)));
    v4 = *(uint128_t *)local_108;
    v5 = *(uint128_t *)&local_108[16];
    v6 = *(uint128_t *)&local_108[32];
    v7 = *(uint128_t *)&local_108[48];
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v10, local_108);
        v8 = *(uint128_t *)local_108;
        v9 = *(uint128_t *)&local_108[16];
    }
    v11 = (uint32_t)v1;
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v6, v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v5, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4, v7)));
    v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v15 = v_fneg32x4(v12);
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14));
    local_b8 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fadd32x4(v9, v13)), v18);
    v19 = a1->f0x100_32;
    v20 = a1->f0x104_32;
    v21 = a1->f0x108_32;
    VCALL(a2, 17)(a2, local_108, v18, v12);
    v22 = *(uint128_t *)&local_108[16];
    v23 = *(uint128_t *)local_108;
    v24 = *(uint128_t *)&local_108[32];
    v25 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v27 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v28 = a1->f0x110_32;
    *(uint128_t *)local_108 = v_fmul32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    v29 = (struct s_14003be70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144f99290(v29, 0xf3d067cf, 1);
    sub_144fe4690(v29, 0x1b4fbce3, &local_b8);
    local_c8 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144fe4690(v29, 0x2ad63818, &local_c8);
    sub_144fe4690(v29, 0x4adc6ec7, local_108);
    sub_14003bda0(v29, 0xcd62b113, a1->f0x120_64);
    return;
}

void sub_144901e90(struct class_146698050 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v40, v41;
    uint64_t v11, v43, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64;
    uint32_t v16, v21, v22, v23, v27, v28, v34, v35, v42, v45, v46;
    struct class_1466d09d0 *v18;
    struct class_14633d7c0 *v19;
    struct s_144901e90_39 *v20;
    struct class_1466d09d0 *v24;
    struct class_14633d7c0 *v25;
    struct s_144901e90_40 *v26;
    struct s_144901e90_33 *v29;
    struct s_144901e90_34 *v30;
    struct class_1466d09d0 *v31;
    struct class_14633d7c0 *v32;
    struct s_144901e90_41 *v33;
    struct s_1415c49f0_0 *v36;
    struct s_144d9f880_0 *v37;
    struct s_144901e90_37 *v38;
    struct s_144e4df70_0 *v39;
    struct s_144901e90_38 *v44;
    uint8_t local_268[60];
    uint32_t local_22c;
    uint8_t local_228[276];
    uint8_t local_e0[20];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[20];

    VCALL(a2, 6)(a2, local_228, 0);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_228)), *(uint32_u *)&local_228[8], ((struct s_14031f560_33 *)(local_e0)), 0);
    v1 = a1->f0x108_32;
    v2 = a1->f0x104_32;
    v3 = a1->f0x100_32;
    VCALL(a2, 17)(a2, local_228);
    v4 = *(uint128_t *)local_228;
    v5 = *(uint128_t *)&local_228[32];
    v6 = *(uint128_t *)&local_228[16];
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    v10 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    VCALL(a2, 61)(a2, &local_a8, v9, v10);
    v11 = *(uint64_u *)(*(uint64_u *)a2 + 488);
    v12 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v10, v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v9, v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v8, 0, 4, 1, 5)))), local_a8), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f)) {
        ((fn_t)v11)(a2, local_228);
        v14 = *(uint128_u *)local_228 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        ((fn_t)v11)(a2, local_228);
        v14 = *(uint128_t *)local_228;
    }
    VCALL(a2, 17)(a2, local_228);
    v15 = (uint32_t)v14;
    v16 = *(uint32_u *)&local_e0[16];
    v17 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_228)));
    *(uint128_u *)local_90 = *(uint128_u *)local_e0;
    *(uint32_u *)&local_90[16] = v16;
    local_b8 = v17;
    sub_141ccc850(((struct s_1408bbbd0_0 *)(local_228)), ((struct s_141ccc850_1 *)(local_90)), ((struct s_140005a50_0 *)(&local_b8)), 0, 0, 0, 0);
    *(uint16_u *)&local_228[272] = (*(uint32_u *)&local_228[272] & 0xfffffffc) | 2;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v18 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v18 != NULL) {
                ((struct class_1466d09d0 *)(v18))->ctor();
                v19 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v19 != NULL) {
                    v19->f0x8_64 = 0x100000001;
                    v19->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v19->f0x10_64 = (uint64_t)v18;
                }
            } else {
                v19 = NULL;
            }
            v20 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v20 != NULL) {
                v21 = v20->f0x8_32;
                v20->f0x8_32 = v21 - 1;
                if (v21 == 1) {
                    VCALL(v20, 1)(v20);
                    v22 = v20->f0xc_32;
                    v20->f0xc_32 = v22 - 1;
                    if (v22 == 1) {
                        VCALL(v20, 2)(v20);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v18;
            *(ptr_u *)&g_14abcdcb0 = v19;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), &local_22c, 0xdcecf5ee, ((struct s_1414d2980_1 *)(local_228)));
    v23 = local_22c;
    if (v23 != 0) {
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v24 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v24 != NULL) {
                    ((struct class_1466d09d0 *)(v24))->ctor();
                    v25 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v25 != NULL) {
                        v25->f0x8_64 = 0x100000001;
                        v25->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v25->f0x10_64 = (uint64_t)v24;
                    }
                } else {
                    v25 = NULL;
                }
                v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v26 != NULL) {
                    v27 = v26->f0x8_32;
                    v26->f0x8_32 = v27 - 1;
                    if (v27 == 1) {
                        VCALL(v26, 1)(v26);
                        v28 = v26->f0xc_32;
                        v26->f0xc_32 = v28 - 1;
                        if (v28 == 1) {
                            VCALL(v26, 2)(v26);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v24;
                *(ptr_u *)&g_14abcdcb0 = v25;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v29 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        v30 = (struct s_144901e90_34 *)sub_1400ff260(((struct s_1400ff260_0 *)(v29->f0x10_64)), v29->f0x18_16, v23);
        if (v30 != NULL) {
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v31 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (v31 != NULL) {
                        ((struct class_1466d09d0 *)(v31))->ctor();
                        v32 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v32 != NULL) {
                            v32->f0x8_64 = 0x100000001;
                            v32->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v32->f0x10_64 = (uint64_t)v31;
                        }
                    } else {
                        v32 = NULL;
                    }
                    v33 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v33 != NULL) {
                        v34 = v33->f0x8_32;
                        v33->f0x8_32 = v34 - 1;
                        if (v34 == 1) {
                            VCALL(v33, 1)(v33);
                            v35 = v33->f0xc_32;
                            v33->f0xc_32 = v35 - 1;
                            if (v35 == 1) {
                                VCALL(v33, 2)(v33);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v31;
                    *(ptr_u *)&g_14abcdcb0 = v32;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v36 = ((struct s_1415c49f0_0 *)(*(ptr_u *)&g_14abcdca8));
            local_c8 = *(uint128_t *)&local_228[224];
            sub_1415c49f0(v36, v23, ((uint64_t)(&local_c8)));
            v37 = (struct s_144d9f880_0 *)VCALL(v30, 7)(v30);
            if ((uint8_t)sub_144d9f880(v37, ((void *)(*(uint64_u *)&g_146da6f90))) != 0) {
                v38 = (struct s_144901e90_37 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), v30->f0x14_32, v30->f0x18_32);
                if (v38 != NULL) {
                    a1->f0x160_f32 = f32_min_x86(0.5f, as_f32((uint32_t)VCALL(v38, 4)(v38)));
                    v39 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                    sub_144ff7ca0(v39, 0x9fd05725);
                    sub_144e4e170(v39, 0xa903d222, v38);
                    v40 = sub_141b26270(v30->f0x35_8);
                    sub_144e4df00(v39, 0x8b772c49, v40);
                    v41 = sub_1403714a0(v30->f0x37_8);
                    sub_144e4df00(v39, 0xfee45be9, v41);
                    a1->f0x16c_8 = a1->f0x16c_8 | 0x40;
                }
            }
        }
    }
    *(uint64_u *)&local_228[200] = 2;
    v42 = *(uint32_u *)&local_228[180];
    if (v42 != 0) {
        v43 = 0;
        for (;;) {
            v44 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_268 + v43 + 248)));
            if (v44 != NULL) {
                v45 = v44->f0x30_32;
                v44->f0x30_32 = v45 - 1;
                if (v45 == 1) {
                    sub_144e3f350(v44);
                    sub_144d9c130(((uint64_t)(v44)));
                }
            }
            v43 = v43 + 8;
            if ((uint64_t)v42 << 3 == v43) break;
        }
    }
    *(uint64_u *)&local_228[176] = 2;
    v46 = *(uint32_u *)local_228;
    if (v46 == 0) {
        return;
    }
    v47 = 0;
    do {
        v48 = (uint64_t)local_268 + v47;
        v49 = v48 + 80;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v48 + 81;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v48 + 82;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v48 + 83;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v48 + 84;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v48 + 85;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v48 + 86;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v48 + 87;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v48 + 88;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v48 + 89;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v48 + 90;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v48 + 91;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v48 + 92;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v48 + 93;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v48 + 94;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v48 + 95;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v47 = v47 + 80;
    } while (((uint64_t)v46 << 4) + ((uint64_t)v46 << 6) != v47);
    return;
}

uint128_t sub_144902570(struct class_146698050 *a1)
{
    float v1;

    v1 = a1->f0x160_f32;
    if (!(v1 > a1->f0x14c_f32)) {
        a1->f0x16c_8 = a1->f0x16c_8 & 0xbf;
        return (uint128_t)as_u32(v1);
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144ff7ca0)(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x9fd05725)));
}

void class_146698050::dtor()
{
    struct class_146698050 *self = this;
    struct s_1449025b0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    self->vt = ((struct class_146698050_vtbl *)((void *)&g_146698050));
    v1 = (struct s_1449025b0_32 *)self->f0x138_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    self->f0x88_64 = (uint64_t)&g_14618dfd0;
    v3 = self->f0xc8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)&self->f0xc8_64 = 0;
    self->f0x88_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)self)) + 136)));
    ((struct class_146695010 *)((struct class_146695010 *)self))->dtor(); return;
}
