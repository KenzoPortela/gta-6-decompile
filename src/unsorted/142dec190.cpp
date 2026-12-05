#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dec190.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057970.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/140114490.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140301860.h"
#include "unsorted/1403d6fa0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/14061d090.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140844220.h"
#include "unsorted/1408c7210.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140e52d10.h"
#include "unsorted/14117a410.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141551c20.h"
#include "unsorted/14167f190.h"
#include "unsorted/1418595c0.h"
#include "unsorted/1418d57b0.h"
#include "unsorted/141a2a680.h"
#include "unsorted/141d561c0.h"
#include "unsorted/141d6e4e0.h"
#include "unsorted/141ee3400.h"
#include "unsorted/1427e0d90.h"
#include "unsorted/142a536a0.h"
#include "unsorted/142cc56b0.h"
#include "unsorted/14343ae30.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3af40.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/145072400.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145203960.h"
#include "unsorted/145430d40.h"
#include "unsorted/1455db8cc.h"

struct class_14637d600 *class_14637d600::ctor(struct class_14637e0e0 *a2, float a3)
{
    uint8_t local_78[16];
    uint8_t local_68[64];

    VCALL(a2, 16)(a2, local_78);
    sub_145430d40(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(VCALL(a2, 71)(a2))), local_78, 0);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14637d600_vtbl *)((void *)&g_14652e540));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)), ((struct s_1404e9720_34 *)(local_68)));
    this->vt = ((struct class_14637d600_vtbl *)((void *)&g_14637d600));
    sub_141a2a7c0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 96)), a2);
    this->f0x70_64 = 0x3f000000;
    this->f0x78_32 = as_u32(a3);
    this->f0x7c_32 = 0xfffcffff;
    this->f0x80_8 = 0;
    sub_144e3af40(((char *)((void *)this)) + 124);
    return this;
}

struct class_1466c7160 *sub_142dec2a0(struct class_1466c7160 *a1, uint32_t a2)
{
    ((struct class_1466c7160 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_14637d600__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x80cbd12f) | (a2 == 0x342907fd);
}

void *class_14637d600__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x342907fd;
    return a2;
}

int32_t class_14637d600::vf8()
{
    uint16_t v1;
    struct s_142dec300_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    struct s_142dec300_33 *v10;
    struct s_142dec300_34 *v11;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_142dec300_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = this->f0x60_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142dec300_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        v9 = 1;
    } else {
        v10 = (struct s_142dec300_33 *)v5->f0x8_64;
        if (v10 == NULL) {
            v9 = 1;
        } else {
            v11 = (struct s_142dec300_34 *)v10->f0x268_64;
            if (v11 == NULL) {
                v9 = 1;
            } else {
                v9 = v11->f0x39_8;
            }
        }
    }
    return v9;
}

int32_t class_14637d600::vf9()
{
    uint16_t v1;
    struct s_142dec380_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    struct s_142dec380_33 *v10;
    struct s_142dec380_34 *v11;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_142dec380_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = this->f0x60_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142dec380_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        v9 = 1;
    } else {
        v10 = (struct s_142dec380_33 *)v5->f0x8_64;
        if (v10 == NULL) {
            v9 = 1;
        } else {
            v11 = (struct s_142dec380_34 *)v10->f0x268_64;
            if (v11 == NULL) {
                v9 = 1;
            } else {
                v9 = v11->f0x38_8;
            }
        }
    }
    return v9;
}

uint64_t class_14637d600::vf10()
{
    uint32_t v1;
    void *v2, *v10, *v21, *v28;
    struct s_142dec400_35 *v3;
    struct s_142dec400_36 *v4;
    uint64_t v5, v6, v7, v9, v12, v13, v16, v17, v18, v20, v23, v24, v25, v27;
    bool v8, v19, v26;
    struct class_146405550 *v11;
    struct s_142dec400_33 *v14;
    struct s_142dec400_34 *v15;
    struct s_142dec400_32 *v22;

    v1 = this->f0x64_32;
    v2 = ((char *)((void *)this)) + 96;
    if (v1 == 2) {
        v3 = (struct s_142dec400_35 *)sub_14055a9a0(((struct s_14055a920_0 *)(v2)));
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)VCALL(v3, 0)(v3, 2)   == 0 || v3->f0x228_32 == 0) {
            return 0;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) {
                __trap("bp");
            }
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v4->f0x20_64;
            v8 = v5 == v7;
            v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 != v7) {
                v5 = v8 ? v5 : v7;
            } else {
                break;
            }
        }
        v4->f0x10_32 = v4->f0x10_32 + 1;
        v9 = v4->f0x28_64 + v6;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146405550 *)(((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5));
        if (v4->f0x18_64 != 0) {
            sub_14004c030(v4, v11);
        }
        ((struct class_146405550 *)(v11))->ctor(((struct s_1400f8e20_33 *)(v2)), 0, 1);
        v12 = 0xb92d1d82;
        v13 = (uint64_t)v11;
    } else if (v1 == 5) {
        v14 = (struct s_142dec400_33 *)sub_14055a9a0(((struct s_14055a920_0 *)(v2)));
        if (v14 == NULL) {
            return 0;
        }
        if ((uint8_t)VCALL(v14, 0)(v14, 5)   == 0 || v14->f0x118_8 != 0 || (v14->f0xcc_8 & 0x12) == 0) {
            return 0;
        }
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) {
                __trap("bp");
            }
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = v15->f0x20_64;
            v19 = v16 == v18;
            v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        v15->f0x10_32 = v15->f0x10_32 + 1;
        v20 = v15->f0x28_64 + v17;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
        v21 = (void *)v15->f0x0_64;
        if (v21 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146405550 *)(((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16));
        if (v15->f0x18_64 != 0) {
            sub_14004c030(v15, v11);
        }
        ((struct class_146405550 *)(v11))->ctor(((struct s_1400f8e20_33 *)(v2)), 0, 1);
        v12 = 0x3fb3dde1;
        v13 = (uint64_t)v11;
    } else {
        if (v1 != 7) {
            return 0;
        }
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) {
                __trap("bp");
            }
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = v22->f0x20_64;
            v26 = v23 == v25;
            v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
            if (v23 != v25) {
                v23 = v26 ? v23 : v25;
            } else {
                break;
            }
        }
        v22->f0x10_32 = v22->f0x10_32 + 1;
        v27 = v22->f0x28_64 + v24;
        *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
        v28 = (void *)v22->f0x0_64;
        if (v28 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146405550 *)(((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23));
        if (v22->f0x18_64 != 0) {
            sub_14004c030(v22, v11);
        }
        ((struct class_146405550 *)(v11))->ctor(((struct s_1400f8e20_33 *)(v2)), 0, 1);
        v12 = 0x17324912;
        v13 = (uint64_t)v11;
    }
    sub_143444450(v11, v12);
    return v13;
}

int32_t class_14637d600::vf12()
{
    return sub_144d9d7a0(this->f0x7c_16, this->f0x7e_16);
}

int32_t class_14637d670::vf2(uint64_t a2)
{
    uint32_t local_c;

    local_c = 0;
    sub_142ded480(this, a2, &local_c);
    return local_c;
}

int32_t class_14637d670::vf5(struct s_140051d40_34 *a2)
{
    uint16_t v1;
    struct s_142dec6b0_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    struct s_142dec6b0_34 *v10;
    struct s_142dec6b0_33 *v11;
    struct s_142dec6b0_35 *v12;
    uint32_t local_1c;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = this->f0x40_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142dec6b0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3 || v5->f0x8_64 == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    v9 = (v6 & 0xffffffffffffff00) | 1;
    if (this->f0x4c_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v9;
    }
    if (this->f0x20_16 == 0) {
        v9 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v9;
    }
    if (a2 == NULL) {
        v10 = NULL;
    } else if (a2->f0x30_8 != 3) {
        v10 = NULL;
    } else {
        v11 = (struct s_142dec6b0_33 *)sub_144da10f0(a2->f0x9c_32);
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_142dec6b0_34 *)sub_145203960(((void *)(v11->f0x650_64)), ((void *)(v11->f0x660_64)), 442, 1);
            if (v10 != NULL) {
                if ((v10->f0xd0_32 & 0x1fc0000) == 0x440000) {
                    v9 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
                    return v9;
                }
            }
        }
    }
    if (*(uint8_t *)&g_149298b10 != 1 || (this->f0x4d_8 == 0 && (v10 == NULL || (v10->f0xd0_32 & 0x1fc0000) != 0x40000))) {
        local_1c = 0;
        if ((uint8_t)sub_142ded480(this, ((uint64_t)(a2)), &local_1c) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v9;
        }
        v12 = (struct s_142dec6b0_35 *)this->vt->vf15(this, local_1c);
        if (v12 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v9;
        }
        v9 = (v6 & 0xffffffffffffff00) | ((v12->f0x24_8 & 2) >> 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v9;
    }
    v9 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
    return v9;
}

void class_14637d670::vf6(struct s_14003d350_38 *a2)
{
    uint64_t v1, v3, v6, v14, v18, v24, v35;
    uint16_t v2;
    void *v4, *v5, *v7, *v8, *v21, *v26, *v33, *v36;
    uint8_t v9, v15;
    struct s_142dec830_32 *v10;
    struct s_142dec830_33 *v11;
    uint32_t v12, v13, v16, v17, v19, v20, v22, v25, v27, v29, v30, v31, v32, v34, v37;
    bool v23, v28;
    struct s_144fdb1c0_1 *v38;
    uint8_t local_b0[32];
    uint8_t local_90[17];
    uint128_t local_78;
    uint128_t local_68;

    v1 = this->vt->vf14(this);
    if (((a2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    *(uint64_u *)&local_b0[24] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    if (this->f0x4c_8 == 0) {
        sub_142ded740(this);
        this->f0x4c_8 = 1;
    }
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    v2 = this->f0x20_16;
    if (v2 == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_142dedaa0(&local_78, ((struct s_140040120_33 *)(local_b0)));
        this->sub_142ded180(((uint64_t)(a2)), 0);
        sub_142ded0d0(this);
    } else {
        v3 = (uint64_t)v2 << 3;
        *(uint16_u *)&local_b0[8] = v2;
        *(uint16_u *)&local_b0[10] = v2;
        v4 = (void *)sub_144d9c140(8, v3);
        *(ptr_u *)local_b0 = v4;
        v5 = (void *)this->f0x18_64;
        v6 = 0;
        do {
            *(uint64_u *)(((char *)(v4)) + v6) = *(uint64_u *)(((char *)(v5)) + v6);
            v6 = v6 + 8;
        } while (v3 != v6);
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_142dedaa0(&local_68, ((struct s_140040120_33 *)(local_b0)));
        v7 = ((char *)(v4)) + v3;
        v8 = v4;
        v9 = 1;
        for (;;) {
            v10 = ((struct s_140e54490_1 *)(*(ptr_u *)v8));
            if (0.0f >= v10->f0x74_f32) {
                v8 = ((char *)(v8)) + 8;
                if (v8 != v7) continue;
                this->sub_142ded180(((uint64_t)(a2)), 0);
                if ((v9 & 1) == 0) break;
                sub_142ded0d0(this);
                break;
            }
            sub_14117cc90(((struct s_1402ab5e0_0 *)(local_90)), v10);
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v11 = ((struct s_141551c20_33 *)(*(ptr_u *)&local_b0[24]));
            v12 = *(uint32_u *)&g_14abbef40;
            *(ptr_u *)&local_b0[16] = a2;
            v13 = v11->f0xc_32;
            if (v12 == 0) {
                v14 = *(uint64_u *)local_90;
                if (v13 == 0) {
                    v15 = 1;
                    v16 = 0;
                    v17 = 0;
                } else {
                    v15 = 0;
                    v16 = 1;
                    v17 = v11->f0x0_64 == v14;
                }
                v18 = 68;
                v19 = 0;
                v20 = 1;
                do {
                    v21 = ((char *)((void *)v11)) + v18;
                    v22 = *(uint32_u *)v21;
                    if (v22 == -1) {
                        v16 = v16 + 1;
                        v17 = v17 + (*(uint64_u *)(((char *)(v21)) - 12) == v14);
                    } else {
                        if (v22 != 0) {
                            if (v22 > *(uint32_u *)&g_14abbef40) {
                                v16 = v16 + 1;
                                v17 = v17 + (*(uint64_u *)(((char *)(v21)) - 12) == v14);
                                goto continue_b27;
                            }
                            *(uint32_u *)v21 = 0;
                            *(uint64_u *)(((char *)(v21)) - 12) = 0;
                        }
                        v23 = (v15 & 1) == 0;
                        v15 = v23 ? 1 : (uint32_t)v15;
                        v19 = v23 ? v20 : v19;
                    }
                continue_b27:
                    v18 = v18 + 56;
                    v20 = v20 + 1;
                } while (v18 != 1804);
            } else {
                if (v13 == -1) {
                    v15 = 0;
                    v16 = 1;
                    v17 = v11->f0x0_64 == *(uint64_u *)local_90;
                } else {
                    v15 = 1;
                    if (v13 != 0) {
                        if (v13 <= v12) {
                            v11->f0xc_32 = 0;
                            v11->f0x0_64 = 0;
                            v16 = 0;
                            v17 = 0;
                        } else {
                            v15 = 0;
                            v16 = 1;
                            v17 = v11->f0x0_64 == *(uint64_u *)local_90;
                        }
                    } else {
                        v16 = v13;
                        v17 = v13;
                    }
                }
                v14 = *(uint64_u *)local_90;
                v24 = 68;
                v19 = 0;
                v25 = 1;
                do {
                    v26 = ((char *)((void *)v11)) + v24;
                    v27 = *(uint32_u *)v26;
                    if (v27 == -1) {
                        v16 = v16 + 1;
                        v17 = v17 + (*(uint64_u *)(((char *)(v26)) - 12) == v14);
                    } else {
                        if (v27 != 0) {
                            if (v27 > v12) {
                                v16 = v16 + 1;
                                v17 = v17 + (*(uint64_u *)(((char *)(v26)) - 12) == v14);
                                goto continue_b37;
                            }
                            *(uint32_u *)v26 = 0;
                            *(uint64_u *)(((char *)(v26)) - 12) = 0;
                        }
                        v28 = (v15 & 1) == 0;
                        v15 = v28 ? 1 : (uint32_t)v15;
                        v19 = v28 ? v25 : v19;
                    }
                continue_b37:
                    v24 = v24 + 56;
                    v25 = v25 + 1;
                } while (v24 != 1804);
            }
            if ((v15 & 1) == 0 || (*(uint8_t *)&local_90[16] == 0 && (*(uint32_u *)&local_90[8] <= v17 || *(uint32_u *)&local_90[12] <= v16))) {
                v29 = 0;
            } else {
                v30 = v11->f0x700_32;
                v31 = v30 + 1 + (v30 == -1);
                v11->f0x700_32 = v31;
                v32 = (v31 << 22) | v19;
                v33 = ((char *)((void *)v11)) + (uint64_t)v19 * 56;
                *(uint32_u *)(((char *)(v33)) + 12) = 0xffffffff;
                *(uint64_u *)v33 = v14;
                *(uint32_u *)(((char *)(v33)) + 8) = v32;
                v29 = v32;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v34 = v29 & 0x3fffff;
            if (v34 <= 31) {
                v35 = *(uint64_u *)&local_b0[24] + (uint64_t)v34 * 56;
                v36 = (void *)(v35 + 12);
                v37 = *(uint32_u *)v36;
                if (v37 != -1) {
                    if (v37 == 0) goto L_142decb7b;
                    if (v37 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v36 = 0;
                        *(uint64_u *)v35 = 0;
                        goto L_142decb7b;
                    }
                }
                if (*(uint32_u *)(v35 + 8) == v29) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    *(ptr_u *)(v35 + 24) = v10;
                    *(uint8_t *)(v35 + 53) = 0;
                    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b0[16]));
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(v35 + 32)), v38);
                    sub_142ded5a0(this, ((uint64_t)(v38)), v29);
                    break;
                }
            }
        L_142decb7b:
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            a2 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_b0[16]));
            v8 = ((char *)(v8)) + 8;
            if (v8 == v7) {
                this->sub_142ded180(((uint64_t)(a2)), 0);
                break;
            }
            v9 = 0;
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
    return;
}

int8_t class_14637d670::vf7(uint64_t a2)
{
    struct s_142decc70_32 *v1;
    uint32_t local_14;

    local_14 = 0;
    if (a2 != 0) {
        if ((uint8_t)sub_142ded480(this, a2, &local_14) != 0) {
            v1 = (struct s_142decc70_32 *)this->vt->vf15(this, local_14);
            if (v1 != NULL) {
                return v1->f0x18_64 == a2;
            }
        }
    }
    return 0;
}

int8_t class_14637d670::vf8()
{
    uint64_t rdx;
    uint8_t v1;

    v1 = (uint8_t)this->vt->vf7(this, rdx)   ^ 1;
    return v1;
}

int8_t class_14637d670::vf10(uint64_t a2, uint64_t a3)
{
    struct s_142decce0_32 *v1;
    uint32_t local_c;

    local_c = 0;
    if (a3 != 0) {
        if ((uint8_t)sub_142ded480(this, a3, &local_c) != 0) {
            v1 = (struct s_142decce0_32 *)this->vt->vf15(this, local_c);
            if (v1 != NULL) {
                v1->f0x24_8 = v1->f0x24_8 | 1;
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_14637d670::vf11(void *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_142decd30_32 *v2;
    struct s_142decd30_33 *v3, *v4;
    uint32_t local_1c;

    local_1c = 0;
    if (a3 == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_142ded480(this, a3, &local_1c) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142decd30_32 *)this->vt->vf15(this, local_1c);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v2->f0x24_8 = v2->f0x24_8 | 2;
            v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            v3 = (struct s_142decd30_33 *)v2->f0x8_64;
            if (v3 != NULL) {
                if ((uint8_t)VCALL(v3, 1)(v3, 0x342907fd)   != 0) {
                    v4 = (struct s_142decd30_33 *)v2->f0x8_64;
                    if (v4 == a2) {
                        v4->f0x80_8 = 1;
                    }
                }
            }
        }
    }
    return v1;
}

int8_t class_14637d670::vf12(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_1c[4];

    if (a3 != 0) {
        if ((uint8_t)sub_142ded480(this, a3, local_1c) != 0) {
            this->sub_142ded180(a3, a4);
            return 1;
        }
    }
    return 0;
}

int32_t class_14637d670::vf16(uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2, v4, v7;
    struct s_144d9dab0_0 *v3;
    void *v5, *v6;

    v1 = this->vt->vf14(this);
    if (v1 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
        v2 = a3 & 0x3fffff;
        if (v2 > 31) {
            v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
            v4 = 0;
            sub_144d9dab0(v3);
            return v4;
        }
        v5 = (void *)(v1 + (uint64_t)v2 * 56);
        v6 = ((char *)(v5)) + 12;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            if (v7 == 0) {
                v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
                v4 = 0;
                sub_144d9dab0(v3);
                return v4;
            }
            if (v7 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v5 = 0;
                v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
                v4 = 0;
                sub_144d9dab0(v3);
                return v4;
            }
        }
        if (*(uint32_u *)(((char *)(v5)) + 8) == a3) {
            *(uint32_u *)v6 = 0xffffffff;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v4 = (rbp & 0xffffffffffffff00) | 1;
            if (*(uint8_t *)&g_149298b10 != 1) {
                return v4;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
            sub_142ded5a0(this, a2, a3);
            v3 = (struct s_144d9dab0_0 *)&g_147c36248;
            sub_144d9dab0(v3);
            return v4;
        }
        v3 = (struct s_144d9dab0_0 *)&g_14abcdd38;
        v4 = 0;
        sub_144d9dab0(v3);
        return v4;
    }
    return 0;
}

void class_14637d670::vf20()
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t local_34;
    uint8_t local_30[32];

    if (*(int32_u *)&g_147c342b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c342b8);
        if (*(uint32_u *)&g_147c342b8 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c34280))->ctor(0x463b4473);
            *(ptr_u *)&g_147c34280 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147c342b0 = 1;
            v1 = *(uint32_u *)&g_147c3428c;
            if ((*(uint64_u *)&g_147c342a0 | *(uint64_u *)&g_147c34290) == 0) {
                v2 = *(uint32_u *)&g_147c34288;
            } else {
                v2 = (uint32_t)((fn_t)*(uint64_u *)&g_147c342a8)(&g_147c34290);
            }
            *(uint8_t *)&g_147c342b0 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142ded040);
            sub_1455db934(&g_147c342b8);
        }
    }
    if (*(uint8_t *)&g_147c342b0 != 1) {
        return;
    }
    if (this->f0x38_16 == 0) {
        v3 = this->f0x44_32;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        this->f0x44_32 = v4;
        v3 = v4;
    }
    if (v3 != 0) {
        if ((uint32_t)sub_144dc06c0(v3) >= 0x2710) {
            this->f0x44_32 = 0;
            if (this->f0x4d_8 == 0) {
                v5 = this->f0x40_32;
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_142ded050;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                local_34 = v5;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

void sub_142ded040(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c34280))->dtor(); return;
}

void sub_142ded050(void *a1)
{
    uint16_t v1;
    struct s_142ded050_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_142ded050_33 *v9;
    struct s_142ded0d0_0 *v10;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ded050_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = *(uint32_u *)a1;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142ded050_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        v9 = (struct s_142ded050_33 *)v5->f0x8_64;
        if (v9 != NULL) {
            v10 = (struct s_142ded0d0_0 *)v9->f0x420_64;
            if (v10 != NULL) {
                sub_142ded0d0(v10); return;
            }
        }
    }
    return;
}

void sub_142ded0d0(struct s_142ded0d0_0 *a1)
{
    uint16_t v1;
    struct s_142ded0d0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_1418d57b0_0 *v9;

    if (a1->f0x4d_8 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        a1->f0x4d_8 = 1;
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = a1->f0x40_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142ded0d0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        v9 = (struct s_1418d57b0_0 *)v5->f0x8_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_141d6e4e0(v9, 0xffffffff, 1) != 0) {
                sub_1418d57b0(v9);
            }
        }
    }
    a1->f0x4d_8 = 1;
    return;
}

void class_14637d670::sub_142ded180(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v15, v16, v17, v18, v20, v22, v23, v24, v25, v27, v33, v35;
    uint32_t v2, v3, v6, v7, v8, v9, v10, v28;
    void *v4, *v5, *v11, *v14, *v19, *v21, *v26;
    uint16_t v12, v31;
    bool v13;
    int32_t v29, v30, v32, v34, v36;
    uint32_t local_3c;

    if (a2 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    local_3c = 0;
    if ((uint8_t)sub_142ded480(this, a2, &local_3c) != 0) {
        v1 = this->vt->vf14(this);
        if (v1 != 0) {
            if (a3 == 0 || (*(uint8_t *)&g_149298b10 & 1) == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                v2 = local_3c;
                v3 = v2 & 0x3fffff;
                if (v3 > 31) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    goto L_b18;
                }
                v4 = (void *)(v1 + (uint64_t)v3 * 56);
                v5 = ((char *)(v4)) + 12;
                v6 = *(uint32_u *)v5;
                if (v6 != -1) {
                    if (v6 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        goto L_b18;
                    }
                    if (v6 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v5 = 0;
                        *(uint64_u *)v4 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        goto L_b18;
                    }
                }
                if (*(uint32_u *)(((char *)(v4)) + 8) != v2) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    goto L_b18;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                sub_141680be0(((struct s_141680be0_0 *)(((char *)(v4)) + 16)));
                v7 = v2;
                v8 = v3;
            } else {
                v9 = local_3c;
                v10 = v9 & 0x3fffff;
                if (v10 > 31) goto L_b18;
                v7 = v9;
                v8 = v10;
            }
            if (v7 != 0) {
                v11 = (void *)(v1 + (uint64_t)v8 * 56);
                if (*(uint32_u *)(((char *)(v11)) + 8) == v7) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    *(uint32_u *)(((char *)(v11)) + 12) = a3 + *(uint32_u *)&g_14abbef40;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                }
            }
        }
    }
L_b18:
    v12 = this->f0x38_16;
    v13 = this->f0x28_8 == 0;
    if (v13) {
        if (v12 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v14 = (void *)this->f0x30_64;
        v15 = 0;
        while (*(uint64_u *)(((char *)(v14)) + v15) != a2) {
            v15 = v15 + 16;
            if ((uint32_t)v12 << 4 == v15) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
            }
        }
    } else {
        if (v12 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v14 = (void *)this->f0x30_64;
        v16 = v12;
        v17 = (uint64_t)v14;
        do {
            v18 = v16 >> 1;
            v19 = (void *)(v17 + (v18 << 4));
            v20 = *(uint64_u *)v19;
            v16 = v20 >= a2 ? v18 : ~v18 + v16;
            v17 = v20 < a2 ? (uint64_t)v19 + 16 : v17;
        } while ((int64_t)v16 > 0);
        if (v17 == ((uint32_t)v12 << 4) + (uint64_t)v14 || *(uint64_u *)v17 != a2) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
    }
    if (v13) {
        if (v12 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v21 = v14;
        v22 = 0;
        while (*(uint64_u *)v21 != a2) {
            v22 = v22 + 1;
            if (v12 == v22) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
            }
            v21 = ((char *)(v21)) + 16;
        }
    } else {
        if (v12 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v23 = v12;
        v24 = (uint64_t)v14;
        do {
            v25 = v23 >> 1;
            v26 = (void *)(v24 + (v25 << 4));
            v27 = *(uint64_u *)v26;
            v23 = v27 >= a2 ? v25 : ~v25 + v23;
            v24 = v27 < a2 ? (uint64_t)v26 + 16 : v24;
        } while ((int64_t)v23 > 0);
        if (v24 == ((uint32_t)v12 << 4) + (uint64_t)v14 || *(uint64_u *)v24 != a2) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
        v22 = (v24 - (uint64_t)v14) >> 4;
    }
    if ((int32_t)v22 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
    }
    if (v13) {
        v28 = (uint32_t)v12 - 1;
        this->f0x38_16 = v28;
        *(uint128_u *)(((char *)(v14)) + (((uint32_t)v22 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v14)) + ((v28 & 0xffff) << 4));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
    }
    v29 = (uint16_t)v22;
    v30 = (uint32_t)v12 - 1;
    if (v30 <= v29) {
        v31 = v30;
    } else {
        v32 = (uint16_t)v22;
        v33 = (uint64_t)(uint32_t)(v29 << 4) + 16;
        do {
            v34 = v32 + 1;
            v35 = this->f0x30_64 + v33;
            *(uint128_u *)(v35 - 16) = *(uint128_u *)v35;
            v36 = (uint32_t)this->f0x38_16 - 1;
            v32 = v34;
            v33 = v33 + 16;
        } while (v36 > v32);
        v31 = v36;
    }
    this->f0x38_16 = v31;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
}

int32_t sub_142ded480(struct class_14637d670 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint16_t v2;
    struct s_142ded480_32 *v3, *v6, *v11;
    uint64_t v4, v5, v7, v9, v10, v12, v14;
    void *v8, *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    if (a2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v1;
    }
    v2 = a1->f0x38_16;
    if (a1->f0x28_8 == 0) {
        if (v2 == 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v1;
        }
        v3 = (struct s_142ded480_32 *)a1->f0x30_64;
        v4 = 0;
        while (*(uint64_u *)(((char *)((void *)v3)) + v4) != a2) {
            v4 = v4 + 16;
            if ((uint32_t)v2 << 4 == v4) {
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
                return v1;
            }
        }
    } else {
        if (v2 == 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v1;
        }
        v3 = (struct s_142ded480_32 *)a1->f0x30_64;
        v5 = v2;
        v6 = v3;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint64_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_142ded480_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v6->f0x0_64 != a2) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
            return v1;
        }
    }
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v1;
    }
    v10 = v2;
    v11 = v3;
    do {
        v12 = v10 >> 1;
        v13 = ((char *)((void *)v11)) + (v12 << 4);
        v14 = *(uint64_u *)v13;
        v10 = v14 >= a2 ? v12 : ~v12 + v10;
        v11 = (struct s_142ded480_32 *)(v14 < a2 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v11->f0x0_64 == a2) {
        *(uint32_u *)a3 = v11->f0x8_32;
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)));
    return v1;
}

void sub_142ded5a0(struct class_14637d670 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1, v14, v18;
    struct s_142ded5a0_32 *v2, *v6, *v13, *v16;
    uint64_t v3, v4, v5, v7, v9, v10, v12;
    void *v8, *v11, *v15, *v20;
    uint32_t v17;
    uint8_t v19;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    v1 = a1->f0x38_16;
    if (a1->f0x28_8 == 0) {
        if (v1 == 0) goto L_b12;
        v2 = (struct s_142ded5a0_32 *)a1->f0x30_64;
        v3 = 0;
        while (*(uint64_u *)(((char *)((void *)v2)) + v3) != a2) {
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) goto L_b12;
        }
        v4 = v1;
    } else {
        if (v1 == 0) goto L_b12;
        v2 = (struct s_142ded5a0_32 *)a1->f0x30_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint64_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_142ded5a0_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v6->f0x0_64 != a2) goto L_b12;
        v4 = v1;
    }
    do {
        v10 = v4 >> 1;
        v11 = ((char *)((void *)v2)) + (v10 << 4);
        v12 = *(uint64_u *)v11;
        v4 = v12 >= a2 ? v10 : ~v10 + v4;
        v2 = (struct s_142ded5a0_32 *)(v12 < a2 ? (uint64_t)v11 + 16 : (uint64_t)v2);
    } while ((int64_t)v4 > 0);
    v2->f0x8_32 = a3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
L_b12:
    a1->f0x28_8 = 0;
    v13 = (struct s_142ded5a0_32 *)a1->f0x30_64;
    if (v1 != a1->f0x3a_16) {
        v14 = (uint64_t)v1 + 1;
        a1->f0x38_16 = v14;
        v15 = ((char *)((void *)v13)) + ((uint32_t)v1 << 4);
        *(uint64_u *)v15 = a2;
        *(uint32_u *)(((char *)(v15)) + 8) = a3;
        v16 = v13;
    } else {
        v17 = (uint64_t)v1 + 16;
        v16 = (struct s_142ded5a0_32 *)sub_144d9c140(8, v17 << 4);
        memcpy(v16, v13, (uint32_t)v1 << 4);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x3a_16 = v17;
        a1->f0x30_64 = (uint64_t)v16;
        v18 = a1->f0x38_16;
        v14 = (uint64_t)v18 + 1;
        a1->f0x38_16 = v14;
        v19 = a1->f0x28_8 & 1;
        v20 = ((char *)((void *)v16)) + ((uint32_t)v18 << 4);
        *(uint64_u *)v20 = a2;
        *(uint32_u *)(((char *)(v20)) + 8) = a3;
        if (v19 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
        }
    }
    if (v14 != 0) {
        sub_1403d6fa0(v16, ((char *)((void *)v16)) + ((uint32_t)v14 << 4), v14);
    }
    a1->f0x28_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
}

void sub_142ded740(struct class_14637d670 *a1)
{
    uint16_t v1, v11, v14, v17, v22, v26, v29, v33, v37;
    struct s_142ded740_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6, v13, v16, v19, v24, v28, v31, v35, v39;
    void *v7, *v12, *v15, *v18, *v23, *v27, *v30, *v34, *v38;
    struct s_142ded740_33 *v9;
    bool v10;
    struct s_142ded740_34 *v20;
    struct s_142ded740_35 *v21;
    struct s_142ded740_36 *v25;
    struct s_142ded740_37 *v32;
    struct s_142ded740_38 *v36;
    struct s_142ded740_39 *v40;

    sub_141680c30(a1);
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = a1->f0x40_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142ded740_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        return;
    }
    v9 = (struct s_142ded740_33 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (uint8_t)sub_141d6e4e0(v9, 0xffffffff, 1) == 0;
    if (!v10) {
        v11 = v9->f0xa8_16;
        if (v11 != 0) {
            v12 = (void *)v9->f0xa0_64;
            v13 = 0;
            do {
                sub_142dee480(a1, ((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(v12)) + v13))), 200.0f);
                v13 = v13 + 8;
            } while ((uint32_t)v11 << 3 != v13);
        }
    }
    if ((a1->f0x48_8 & 2) != 0) {
        v14 = v9->f0x68_16;
        if (v14 != 0) {
            v15 = (void *)v9->f0x60_64;
            v16 = 0;
            do {
                sub_142dee480(a1, ((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(v15)) + v16))), 300.0f);
                v16 = v16 + 8;
            } while ((uint32_t)v14 << 3 != v16);
        }
    }
    v17 = v9->f0x58_16;
    if (v17 != 0) {
        v18 = (void *)v9->f0x50_64;
        v19 = 0;
        do {
            v20 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v18)) + v19)));
            v21 = (struct s_142ded740_35 *)v20->f0x18_64;
            if (v21 == NULL) goto continue_b21;
            if ((uint8_t)VCALL(v21, 1)(v21, 3)   != 0 && v21->f0xb0_32 == 2) {
                sub_142dee480(a1, v20, 400.0f);
            }
        continue_b21:
            v19 = v19 + 8;
        } while ((uint32_t)v17 << 3 != v19);
    }
    v22 = v9->f0x48_16;
    if (v22 != 0) {
        v23 = (void *)v9->f0x40_64;
        v24 = 0;
        do {
            v25 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v23)) + v24)));
            if (v25->f0x228_32 != 0) {
                sub_142dee480(a1, v25, 250.0f);
            }
            v24 = v24 + 8;
        } while ((uint32_t)v22 << 3 != v24);
    }
    v26 = v9->f0xe8_16;
    if (v26 != 0) {
        v27 = (void *)v9->f0xe0_64;
        v28 = 0;
        do {
            sub_142dee480(a1, ((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(v27)) + v28))), 100.0f);
            v28 = v28 + 8;
        } while ((uint32_t)v26 << 3 != v28);
    }
    v29 = v9->f0x98_16;
    if (v29 != 0) {
        v30 = (void *)v9->f0x90_64;
        v31 = 0;
        do {
            v32 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v30)) + v31)));
            if (!v10 && (v32->f0xcc_8 & 0x7e) != 0) {
                sub_142dee480(a1, v32, 250.0f);
            }
            if ((a1->f0x48_8 & 1) != 0) {
                if ((*(uint8_t *)VCALL(&v32->f0xf0_64, 1)(((char *)((void *)v32)) + 240)   & 4) != 0) {
                    sub_142dee480(a1, v32, 50.0f);
                }
            }
            if ((*(uint8_t *)VCALL(&v32->f0xf0_64, 1)(((char *)((void *)v32)) + 240)   & 1) != 0) {
                sub_142dee480(a1, v32, 150.0f);
            }
            v31 = v31 + 8;
        } while ((uint32_t)v29 << 3 != v31);
    }
    if (v10) {
        return;
    }
    v33 = v9->f0x48_16;
    if (v33 != 0) {
        v34 = (void *)v9->f0x40_64;
        v35 = 0;
        do {
            v36 = ((struct s_1408c98b0_36 *)(*(ptr_u *)(((char *)(v34)) + v35)));
            if (v36->f0xdd_8 == 1) {
                sub_142dee480(a1, ((struct class_14637e0e0 *)(v36)), 250.0f);
            }
            v35 = v35 + 8;
        } while ((uint32_t)v33 << 3 != v35);
    }
    v37 = v9->f0x38_16;
    if (v37 == 0) {
        return;
    }
    v38 = (void *)v9->f0x30_64;
    v39 = 0;
    do {
        v40 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v38)) + v39)));
        if (v40->f0xe0_32 == 1) {
            sub_142dee480(a1, v40, 100.0f);
        }
        v39 = v39 + 8;
    } while ((uint32_t)v37 << 3 != v39);
    return;
}

void sub_142dedaa0(void *a1, struct s_142dedaa0_1 *a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v5;
    uint128_t v4, v12, v13;
    uint32_t v6, v7, v8, v10;
    struct s_142dedaa0_32 *v9;
    float v11, v14, v15, v16;
    struct s_142dedaa0_33 *v17;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_a8 = *(uint128_t *)a1;
    sub_144dc3790(&local_a8, &local_b8);
    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
        sub_142dedc60(v1, ((char *)(v1)) + (v3 << 3), v3); return;
    }
    v4 = local_b8;
    local_d0 = (uint64_t)a2;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((struct s_142dedaa0_32 *)(*(ptr_u *)(((char *)(v1)) + v5)));
        v10 = v9->f0x64_32;
        if (v9->f0x80_8 != 1) {
            v11 = as_f32(v9->f0x78_32);
            if (v10 == 1) {
                if (v8 != 0) {
                    v11 = 0.0f;
                }
            } else if (v10 == 11) {
                if (v7 != 0) {
                    v11 = 0.0f;
                }
            } else if (v10 == 7) {
                if (v6 != 0) {
                    v11 = 0.0f;
                }
            }
            sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v9, 4)(v9))), &local_c8);
            v12 = v_fsub32x4(local_c8, v4);
            v13 = v_fmul32x4(v12, v12);
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v16 = v11 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14));
        } else if (v10 == 1) {
            v16 = 0.0f;
            v8 = v8 + 1;
        } else if (v10 == 11) {
            v16 = 0.0f;
            v7 = v7 + 1;
        } else if (v10 != 7) {
            v16 = 0.0f;
        } else {
            v16 = 0.0f;
            v6 = v6 + 1;
        }
        v5 = v5 + 8;
        v9->f0x74_32 = as_u32(v16);
    } while ((uint32_t)v2 << 3 != v5);
    v17 = (struct s_142dedaa0_33 *)local_d0;
    v1 = (void *)v17->f0x0_64;
    v3 = v17->f0x8_16;
    sub_142dedc60(v1, ((char *)(v1)) + (v3 << 3), v3); return;
}

void sub_142dedc60(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v15, v17, v19, v22, v24, v25, v31, v40, v66, v72, v73, v75, v76, v77, v78, v82, v91,
        v98, v106;
    void *v2, *v3, *v5, *v13, *v16, *v26, *v35, *v38, *v41, *v48, *v55, *v58, *v61, *v62, *v67, *v71,
        *v74, *v85, *v96, *v101, *v102, *v107, *v108;
    int64_t v6, v79, v80, v83, v84, v87, v90, v92, v93, v94, v95, v99;
    struct s_142dedc60_32 *v7, *v8, *v11, *v14, *v18, *v20, *v27, *v29, *v42, *v46, *v63, *v68, *v89,
        *v103, *v105;
    uint32_t v9, v12, v21, v28, v33, v37, v44, v47, v52, v54, v56, v57, v59, v60, v64, v65, v69, v70,
        v86, v97, v104;
    uint128_t v10, v23, v34, v45, v53;
    struct s_142dedc60_33 *v30;
    struct s_142dedc60_34 *v32;
    struct s_142dedc60_35 *v36;
    struct s_142dedc60_36 *v39;
    struct s_142dedc60_37 *v43;
    struct s_142dedc60_38 *v49;
    struct s_142dedc60_39 *v50;
    struct s_142dedc60_40 *v51;
    struct s_142dedc60_41 *v81;
    struct s_142dedc60_44 *v88;
    struct s_142dedc60_47 *v100;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_88 = (uint64_t)a2;
                v3 = ((char *)(v2)) - 8;
                local_90 = (uint64_t)v2;
                local_80 = a3;
                v4 = (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 4;
                v5 = ((char *)(a1)) + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                local_70 = v4;
                if (v6 < 41) {
                    v7 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                    v8 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                    v9 = v7->f0x74_32;
                    if ((uint8_t)sub_141859a40(v9, v8->f0x74_32) == 0) {
                        v10 = v9;
                    } else {
                        *(ptr_u *)v5 = v8;
                        *(ptr_u *)a1 = v7;
                        v7 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                        v10 = v7->f0x74_32;
                    }
                    v11 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v3));
                    v12 = v11->f0x74_32;
                    if ((uint8_t)sub_141859a40(v12, v10) == 0) {
                        v13 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v3 = v7;
                    *(ptr_u *)v5 = v11;
                    v14 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                    v15 = sub_141859a40(v12, v14->f0x74_32);
                    local_98 = (uint64_t)a1;
                    v16 = a1;
                } else {
                    v17 = v6 + 1;
                    v18 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                    v19 = v17 & 0xfffffffffffffff8;
                    v16 = ((char *)(a1)) + v19;
                    v20 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                    v21 = v20->f0x74_32;
                    v22 = sub_141859a40(v21, v18->f0x74_32);
                    local_98 = (uint64_t)v16;
                    local_78 = (uint64_t)v3;
                    if ((uint8_t)v22 == 0) {
                        v23 = v21;
                    } else {
                        *(ptr_u *)v16 = v18;
                        *(ptr_u *)a1 = v20;
                        v20 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                        v23 = v20->f0x74_32;
                    }
                    v24 = v17 >> 3;
                    v25 = v24 << 4;
                    v26 = ((char *)(a1)) + v25;
                    v27 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v26));
                    v28 = v27->f0x74_32;
                    if ((uint8_t)sub_141859a40(v28, v23) != 0) {
                        *(ptr_u *)v26 = v20;
                        *(ptr_u *)v16 = v27;
                        v29 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a1));
                        if ((uint8_t)sub_141859a40(v28, v29->f0x74_32) != 0) {
                            *(ptr_u *)v16 = v29;
                            *(ptr_u *)a1 = v27;
                        }
                    }
                    v30 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                    v31 = -v24;
                    v32 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v5)) - v19)));
                    v33 = v30->f0x74_32;
                    if ((uint8_t)sub_141859a40(v33, v32->f0x74_32) == 0) {
                        v34 = v33;
                    } else {
                        *(ptr_u *)v5 = v32;
                        *(ptr_u *)(((char *)(v5)) + (v31 << 3)) = v30;
                        v30 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                        v34 = v30->f0x74_32;
                    }
                    v35 = ((char *)(v5)) + v19;
                    v36 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v35));
                    v37 = v36->f0x74_32;
                    if ((uint8_t)sub_141859a40(v37, v34) != 0) {
                        *(ptr_u *)v35 = v30;
                        *(ptr_u *)v5 = v36;
                        v38 = ((char *)(v5)) + (v31 << 3);
                        v39 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v38));
                        if ((uint8_t)sub_141859a40(v37, v39->f0x74_32) != 0) {
                            *(ptr_u *)v5 = v39;
                            *(ptr_u *)v38 = v36;
                        }
                    }
                    v40 = -(v24 << 1);
                    v41 = ((char *)(v3)) + (v31 << 3);
                    v42 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v41));
                    v43 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v3)) - v25)));
                    v44 = v42->f0x74_32;
                    if ((uint8_t)sub_141859a40(v44, v43->f0x74_32) == 0) {
                        v45 = v44;
                    } else {
                        *(ptr_u *)v41 = v43;
                        *(ptr_u *)(((char *)(v3)) + (v40 << 3)) = v42;
                        v42 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v41));
                        v45 = v42->f0x74_32;
                    }
                    v46 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v3));
                    v47 = v46->f0x74_32;
                    if ((uint8_t)sub_141859a40(v47, v45) != 0) {
                        *(ptr_u *)v3 = v42;
                        *(ptr_u *)v41 = v46;
                        v48 = ((char *)(v3)) + (v40 << 3);
                        v49 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v48));
                        if ((uint8_t)sub_141859a40(v47, v49->f0x74_32) != 0) {
                            *(ptr_u *)v41 = v49;
                            *(ptr_u *)v48 = v46;
                        }
                    }
                    v50 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                    v51 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                    v52 = v50->f0x74_32;
                    if ((uint8_t)sub_141859a40(v52, v51->f0x74_32) == 0) {
                        v53 = v52;
                    } else {
                        *(ptr_u *)v5 = v51;
                        *(ptr_u *)v16 = v50;
                        v50 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v5));
                        v53 = v50->f0x74_32;
                    }
                    v11 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v41));
                    v54 = v11->f0x74_32;
                    if ((uint8_t)sub_141859a40(v54, v53) == 0) {
                        v13 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v41 = v50;
                    *(ptr_u *)v5 = v11;
                    v14 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v16));
                    v15 = sub_141859a40(v54, v14->f0x74_32);
                }
                if ((uint8_t)v15 == 0) {
                    v13 = v5;
                } else {
                    *(ptr_u *)v5 = v14;
                    *(ptr_u *)v16 = v11;
                    v13 = v5;
                }
            L_b39:
                while ((uint64_t)v13 > (uint64_t)a1) {
                    v55 = ((char *)(v13)) - 8;
                    v56 = *(uint32_u *)(*(uint64_u *)v55 + 116);
                    v57 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                    if ((uint8_t)sub_141859a40(v56, v57) != 0) break;
                    if ((uint8_t)sub_141859a40(v57, v56) != 0) break;
                    v13 = v55;
                }
                v58 = ((char *)(v5)) + 8;
                while ((uint64_t)v58 < (uint64_t)v2) {
                    v59 = *(uint32_u *)(*(uint64_u *)v58 + 116);
                    v60 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                    if ((uint8_t)sub_141859a40(v59, v60) != 0) break;
                    if ((uint8_t)sub_141859a40(v60, v59) != 0) break;
                    v58 = ((char *)(v58)) + 8;
                }
                v61 = v58;
                v62 = v13;
                for (;;) {
                    if ((uint64_t)v58 < (uint64_t)v2) {
                        v63 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v58));
                        v64 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                        v65 = v63->f0x74_32;
                        if ((uint8_t)sub_141859a40(v64, v65) == 0) {
                            if ((uint8_t)sub_141859a40(v65, v64) != 0) goto L_b54;
                            if (v58 != v61) {
                                v66 = *(uint64_u *)v61;
                                *(ptr_u *)v61 = v63;
                                *(uint64_u *)v58 = v66;
                            }
                            v61 = ((char *)(v61)) + 8;
                        }
                        v58 = ((char *)(v58)) + 8;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v62 <= (uint64_t)a1) {
                        v67 = v62;
                    } else {
                        do {
                            v67 = ((char *)(v62)) - 8;
                            v68 = ((struct s_14013ffb0_0 *)(*(ptr_u *)v67));
                            v69 = *(uint32_u *)(*(uint64_u *)v13 + 116);
                            v70 = v68->f0x74_32;
                            if ((uint8_t)sub_141859a40(v70, v69) == 0) {
                                if ((uint8_t)sub_141859a40(v69, v70) != 0) {
                                    v67 = v62;
                                    goto L_b64;
                                }
                                v71 = ((char *)(v13)) - 8;
                                if (v62 == v13) {
                                    v13 = v71;
                                } else {
                                    v72 = *(uint64_u *)v71;
                                    *(ptr_u *)v71 = v68;
                                    *(uint64_u *)v67 = v72;
                                    v13 = v71;
                                }
                            }
                            v62 = v67;
                        } while ((uint64_t)v62 > (uint64_t)a1);
                    }
                L_b64:
                    if (v58 == v2 && v67 == a1) break;
                    if (v67 == a1) {
                        v73 = *(uint64_u *)v13;
                        if (v61 != v58) {
                            *(uint64_u *)v13 = *(uint64_u *)v61;
                            *(uint64_u *)v61 = v73;
                            v73 = *(uint64_u *)v13;
                        }
                        *(uint64_u *)v13 = *(uint64_u *)v58;
                        *(uint64_u *)v58 = v73;
                        v58 = ((char *)(v58)) + 8;
                        v13 = ((char *)(v13)) + 8;
                        v61 = ((char *)(v61)) + 8;
                        v62 = a1;
                    } else {
                        v62 = ((char *)(v67)) - 8;
                        if (v58 == v2) {
                            v74 = ((char *)(v13)) - 8;
                            v75 = *(uint64_u *)v74;
                            if (v67 != v13) {
                                v76 = *(uint64_u *)v62;
                                *(uint64_u *)v62 = v75;
                                *(uint64_u *)v74 = v76;
                                v75 = v76;
                            }
                            v61 = ((char *)(v61)) - 8;
                            *(uint64_u *)v74 = *(uint64_u *)v61;
                            *(uint64_u *)v61 = v75;
                            v13 = v74;
                        } else {
                            v77 = *(uint64_u *)v58;
                            *(uint64_u *)v58 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = v77;
                            v58 = ((char *)(v58)) + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v13 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v61)) {
                    sub_142dedc60(v61, v2, a3);
                    a2 = v13;
                    v2 = v13;
                } else {
                    sub_142dedc60(a1, v13, a3);
                    a2 = v2;
                    a1 = v61;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v78 = (v1 >> 3) - 1;
        v79 = v78 >> 1;
        v80 = v1 >> 4;
        for (;;) {
            v81 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(a1)) + (v80 << 3) - 8)));
            v82 = v80 - 1;
            if (v80 > v79) {
                v83 = v82;
            } else {
                v84 = v82;
                do {
                    v85 = ((char *)(a1)) + (v84 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(*(uint64_u *)(((char *)(v85)) + 16) + 116), *(uint32_u *)(*(uint64_u *)(((char *)(v85)) + 8) + 116)) != 0) {
                        v83 = (v84 << 1) + 1;
                    } else {
                        v83 = (v84 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v84 << 3)) = *(uint64_u *)(((char *)(a1)) + (v83 << 3));
                    v84 = v83;
                } while (v84 < v79);
            }
            local_98 = v82;
            if (((uint8_t)v1 & 8) == 0 && v83 == v79) {
                *(uint64_u *)(((char *)(a1)) + (v79 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v83 = v78;
            }
            if (v83 >= v80) {
                v86 = v81->f0x74_32;
                for (;;) {
                    v87 = (v83 - 1) >> 1;
                    v88 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(a1)) + (v87 << 3))));
                    if ((uint8_t)sub_141859a40(v88->f0x74_32, v86) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v83 << 3)) = v88;
                    if (v87 < v80) {
                        v83 = v87;
                        break;
                    }
                    v83 = v87;
                }
            }
            *(ptr_u *)(((char *)(a1)) + (v83 << 3)) = v81;
            if (v80 > 1) {
                v80 = v82;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 8;
            v89 = ((struct s_14013ffb0_0 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            local_98 = (uint64_t)v89;
            v90 = (uint64_t)a2 - (uint64_t)a1;
            v91 = v90 >> 3;
            v92 = v91 - 1;
            v93 = v92 >> 1;
            if (v93 < 1) {
                v94 = 0;
            } else {
                v95 = 0;
                do {
                    v96 = ((char *)(a1)) + (v95 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(*(uint64_u *)(((char *)(v96)) + 16) + 116), *(uint32_u *)(*(uint64_u *)(((char *)(v96)) + 8) + 116)) != 0) {
                        v94 = (v95 << 1) + 1;
                    } else {
                        v94 = (v95 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v95 << 3)) = *(uint64_u *)(((char *)(a1)) + (v94 << 3));
                    v95 = v94;
                } while (v95 < v93);
            }
            if (((uint8_t)v90 & 8) == 0 && v94 == v93) {
                *(uint64_u *)(((char *)(a1)) + (v93 << 3)) = *(uint64_u *)(((char *)(a1)) + (v91 << 3) - 8);
                v94 = v92;
            }
            if (v94 >= 1) {
                v97 = v89->f0x74_32;
                for (;;) {
                    v98 = v94 - 1;
                    v99 = v98 >> 1;
                    v100 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(a1)) + (v99 << 3))));
                    if ((uint8_t)sub_141859a40(v100->f0x74_32, v97) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v94 << 3)) = v100;
                    if (v98 <= 1) {
                        v94 = 0;
                        break;
                    }
                    v94 = v99;
                }
            }
            *(ptr_u *)(((char *)(a1)) + (v94 << 3)) = v89;
            if (v90 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v101 = ((char *)(a1)) + 8;
    if (v101 == a2) {
        return;
    }
    v102 = a1;
    do {
        v103 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v102)) + 8)));
        v104 = v103->f0x74_32;
        if ((uint8_t)sub_141859a40(v104, *(uint32_u *)(*(uint64_u *)a1 + 116)) == 0) {
            v105 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v101)) - 8)));
            v106 = sub_141859a40(v104, v105->f0x74_32);
            v107 = v101;
            while ((uint8_t)v106 != 0) {
                *(ptr_u *)v107 = v105;
                v105 = ((struct s_14013ffb0_0 *)(*(ptr_u *)(((char *)(v107)) - 16)));
                v106 = sub_141859a40(v104, v105->f0x74_32);
                v107 = ((char *)(v107)) - 8;
            }
        } else {
            sub_140301860(a1, v101, ((char *)(v102)) + 16);
            v107 = a1;
        }
        v108 = ((char *)(v101)) + 8;
        *(ptr_u *)v107 = v103;
        v102 = v101;
        v101 = v108;
    } while (v101 != a2);
    return;
}

void sub_142dee480(struct class_14637d670 *a1, struct s_142dec190_1 *a2, uint128_t a3)
{
    struct class_14637d600 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    v1 = (struct class_14637d600 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_14637d600 *)(v1))->ctor(a2, a3);
    }
    v2 = a1->f0x20_16;
    v3 = (void *)a1->f0x18_64;
    if (v2 != a1->f0x22_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x22_16 = v2 + 16;
        a1->f0x18_64 = (uint64_t)v5;
        v4 = a1->f0x20_16;
    }
    a1->f0x20_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
}
