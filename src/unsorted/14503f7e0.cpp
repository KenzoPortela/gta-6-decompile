#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005420.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e940.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014b910.h"
#include "unsorted/14014ba90.h"
#include "unsorted/1401880c0.h"
#include "unsorted/140188120.h"
#include "unsorted/140188170.h"
#include "unsorted/1401881b0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/140638420.h"
#include "unsorted/140e28840.h"
#include "unsorted/142dbe1a0.h"
#include "unsorted/144c71b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145102dd0.h"
#include "unsorted/145102de0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452ff150.h"
#include "unsorted/1453587f0.h"
#include "unsorted/1455c2b30.h"
#include "unsorted/145f36580.h"

void class_146703e10::sub_14503f7e0(struct s_14023cbc0_0 *a2)
{
    struct s_14503f7e0_32 *v1;
    struct s_14503f7e0_33 *v2;
    float v3;
    int32_t v4;
    uint32_t v5;
    void *v6, *v7;
    uint64_t v8, v9, v12;
    uint8_t v10, v14;
    struct s_145100c20_0 *v11;
    struct s_14503f7e0_34 *v13;
    struct s_14503f7e0_35 *v15;
    uint8_t local_49[1];
    uint64_t local_48;

    v1 = (struct s_14503f7e0_32 *)sub_14503fa20(this);
    if ((this->f0x1d4_8 & 0x10) != 0) {
        if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) == 0) {
            v2 = (struct s_14503f7e0_33 *)sub_1455c2b30(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x3c_32 = this->f0x1e0_32;
                v2->f0x10_8 = v2->f0x10_8 | 2;
                sub_142dbe1a0(v2);
                v2->f0x10_8 = v2->f0x10_8 | 4;
                sub_142dbe1a0(v2);
            }
        }
        this->f0x1d0_16 = 6;
    } else {
        v3 = f32_max_x86(as_f32((uint32_t)sub_14503fb60((uint8_t)this->f0x150_32, ((struct class_1466cb1e0 *)(this->f0x160_64)), a2, 1)), 0.0f);
        this->sub_14503fc10(a2, v3);
        if (this->f0x1e0_f32 > 4.0f) {
            return;
        }
        this->sub_14503fc80();
        v4 = this->f0x278_32;
        if (v4 == 0) {
            return;
        }
        v5 = this->f0x274_32;
        v6 = ((char *)((void *)this)) + (int64_t)(int32_t)(v5 != 1 ? v5 + 1 : 0) * 24;
        if (*(uint64_u *)(((char *)(v6)) + 584) != 0 || (*(uint8_t *)(((char *)(v6)) + 592) & 1) != 0) {
            if (v4 < 1) {
                this->f0x1d0_16 = 4;
                return;
            }
            v7 = ((char *)((void *)this)) + 576;
            v8 = v5;
            v9 = 1;
            v10 = 0;
            for (;;) {
                v11 = (struct s_145100c20_0 *)this->f0x48_64;
                if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v11) == 0) {
                    v12 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else if ((this->f0x88_8 & 4) == 0) {
                    sub_145227d40(v11, &local_48);
                    v13 = (struct s_14503f7e0_34 *)local_48;
                    if (v13 == NULL) {
                        v12 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    } else if ((v13->f0x68_32 >> 27) & 1) {
                        v12 = 0;
                    } else {
                        v12 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v12 = 0;
                }
                sub_1401881b0(((struct s_140188170_0 *)(((char *)(v7)) + (int64_t)((int32_t)((uint32_t)v8 + (uint32_t)v9) % 2) * 24)), local_49, v12);
                v8 = this->f0x274_32;
                v14 = (v10 & 1) | *(uint8_t *)(((char *)(v7)) + (int64_t)((int32_t)(v9 + v8) % 2) * 24 + 16);
                if ((int32_t)v9 < (int32_t)this->f0x278_32) goto continue_14503f93b;
                if (v14 == 0) break;
                v15 = (struct s_14503f7e0_35 *)sub_1455c2b30(v1->f0x9c_32);
                if (v15 == NULL) break;
                v15->f0x10_8 = v15->f0x10_8 | 2;
                sub_142dbe1a0(v15);
                break;
            continue_14503f93b:
                v9 = (uint32_t)(v9 + 1);
                v10 = v14;
            }
            this->f0x1d0_16 = 4;
        } else {
            this->f0x1d0_16 = 0;
        }
    }
    return;
}

uint64_t sub_14503fa20(void *a1)
{
    return sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a1)) + 80)));
}

uint64_t sub_14503fa30(struct s_145100600_0 *a1)
{
    if ((uint8_t)sub_14503fa60(a1, 2) == 0) {
        return 0;
    }
    return ((uint64_t)(sub_14503fab0(a1)));
}

int8_t sub_14503fa60(struct s_145100600_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_145100600(a1, &local_10);
    v1 = (void *)local_10;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 48);
        if (v3 != (uint64_t)sub_1452ff150) {
            v4 = ((fn_t)v3)(v1, v3, sub_1452ff150);
        } else {
            v4 = 2;
        }
        v2 = (uint32_t)v4 == a2;
    }
    return v2;
}

void *sub_14503fab0(struct s_145100600_0 *a1)
{
    struct s_14503fab0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v7;
    struct s_14503fab0_33 *v5;
    uint8_t v8;
    uint64_t local_10;

    sub_145100600(a1, &local_10);
    v1 = (struct s_14503fab0_32 *)local_10;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 136);
    if (v2 != (uint64_t)sub_144f6f700) {
        if ((uint8_t)((fn_t)v2)(v1)   == 0) {
            return NULL;
        }
    }
    v3 = v1->f0x110_32;
    v4 = v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = ~v6 & v5->f0x30_32;
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        v8 = 0;
    } else {
        v8 = v7 == 0;
    }
    if (v8 != 0) {
        return (void *)(v4 * v5->f0x8_32 + v5->f0x0_64);
    }
    return NULL;
}

float sub_14503fb60(uint8_t a1, struct s_145227ef0_0 *a2, struct s_14503fb60_2 *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_14503fbb0_0 *v2;
    uint128_t v3;

    if ((a1 & 8) == 0) {
        v1 = a3->f0x468_32;
    } else {
        if (a4 != 0) {
            v2 = (struct s_14503fbb0_0 *)sub_145227ef0(a2);
            if (v2 != NULL) {
                ((void (*)(FD_ANYARGS))sub_14503fbb0)(v2,   &v3);
                return as_f32((uint32_t)v3) * *(float_u *)&g_14abbef4c;
            }
        }
        v1 = *(uint32_u *)&g_14abbef4c;
    }
    return as_f32(v1);
}

void sub_14503fbb0(struct s_14503fbb0_0 *a1)
{
    struct s_14503fbb0_32 *v1;
    struct s_14503fbb0_33 *v2;

    v1 = (struct s_14503fbb0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 != NULL) {
        v2 = (struct s_14503fbb0_33 *)v1->f0x50_64;
        if (v2 != NULL && (v2->f0x22c_8 & 2) != 0) {
            sub_1401880c0(((struct s_1400199d0_0 *)(v2)), 0xc9dceb75, 0); return;
        }
    }
    return;
}

float class_146703e10::sub_14503fc10(struct s_14023cbc0_0 *a2, float a3)
{
    uint32_t v1, v3;
    float v2;

    if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) != 0) {
        v1 = 0;
    } else {
        v2 = this->f0x1e0_f32;
        if (!(v2 >= 0.0f)) {
            return v2;
        }
        v3 = a2->f0x43c_32;
        if (v3 == 7) {
            return v2;
        }
        if (v3 - 6 > 3) {
            return v2;
        }
        v1 = as_u32(v2 - a3);
    }
    this->f0x1e0_32 = v1;
    return as_f32(v1);
}

void class_146703e10::sub_14503fc80()
{
    uint32_t v1, v2, v10, v12;
    int32_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_145100c20_0 *v6;
    struct s_14503fc80_32 *v8;
    struct s_14503fc80_33 *v9;
    struct s_14503fc80_34 *v11;
    uint8_t local_71[9];
    uint64_t local_68;
    uint8_t local_60[17];

    v1 = (uint32_t)sub_14503fdf0(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64)));
    if (this->f0x278_32 >= v1) {
        return;
    }
    do {
        sub_14503fe10(this, ((struct class_146334660 *)(local_60)));
        if (*(uint64_u *)&local_60[8] == 0 && (*(uint8_t *)&local_60[16] & 1) == 0) {
            return;
        }
        v2 = this->f0x270_32;
        v3 = v2 == 1 ? 0 : v2 + 1;
        this->f0x270_32 = v3;
        this->f0x278_32 = this->f0x278_32 + 1;
        v4 = ((char *)((void *)this)) + 576 + (int64_t)v3 * 24;
        sub_140188170(((struct s_140188170_0 *)(v4)));
        v5 = *(uint64_u *)&local_60[8];
        *(ptr_u *)&local_71[1] = v4;
        *(uint64_u *)(((char *)(v4)) + 8) = v5;
        *(uint8_t *)(((char *)(v4)) + 16) = *(uint8_t *)&local_60[16];
        *(uint8_t *)local_71 = 0;
        v6 = (struct s_145100c20_0 *)this->f0x48_64;
        if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), v6) == 0) {
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else if ((this->f0x88_8 & 4) != 0) {
            v7 = 0;
        } else {
            sub_145227d40(v6, &local_68);
            v8 = (struct s_14503fc80_32 *)local_68;
            if (v8 == NULL) {
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else if ((v8->f0x68_32 >> 27) & 1) {
                v7 = 0;
            } else {
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = ((struct s_140188170_0 *)(*(ptr_u *)&local_71[1]));
        sub_1401881b0(v9, local_71, v7);
        if (*(uint8_t *)local_71 == 1) {
            sub_140188170(v9);
            this->f0x278_32 = this->f0x278_32 - 1;
            v10 = this->f0x270_32;
            this->f0x270_32 = v10 != 0 ? v10 - 1 : 1;
            return;
        }
        v11 = (struct s_14503fc80_34 *)v9->f0x8_64;
        if (v11 == NULL) continue;
        v12 = *(uint32_u *)(v11->f0x8_64 + 8);
        if (v12 != 0) {
            this->sub_140188230(v12);
        }
    } while (this->f0x278_32 < v1);
    return;
}

int32_t sub_14503fdf0(struct s_140188120_0 *a1, struct s_1453588a0_0 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_140188120(a1, a2) + 1;
    return v1;
}

void sub_14503fe10(struct class_146703e10 *a1, struct class_146334660 *a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_14503fe10_32 *v3, *v5;
    bool v4;
    uint64_t v6, v8, v9;
    float v7;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint8_t local_228[512];

    *(ptr_u *)&local_238[8] = local_228;
    *(uint64_u *)local_238 = 16;
    local_23c = 0;
    ((struct class_146703e10 *)(a1))->sub_14503ff90(((struct s_140003fc0_0 *)(local_238)), &local_23c);
    v1 = sub_14503ff50(0.0, local_23c);
    v2 = *(uint32_u *)&local_238[4];
    v3 = ((struct s_14503fe10_32 *)(*(ptr_u *)&local_238[8]));
    v4 = v2 != 0;
    if (v4) {
        v5 = v3;
        v6 = v2;
        for (;;) {
            v7 = v5->f0x18_f32;
            if (v7 >= as_f32((uint32_t)v1)) break;
            if (v6 == 1) {
                v8 = v2;
                goto L_b2;
            }
            v5 = ((struct s_14503fe10_32 *)(((char *)((void *)v5)) + 32));
            v6 = v6 - 1;
        }
        a2->f0x10_8 = v5->f0x10_8;
        a2->f0x8_64 = v5->f0x8_64;
        a2->vt = ((struct class_146334660_vtbl *)((void *)&g_146334660));
        a2->f0x18_f32 = v7;
        v8 = v2;
        goto L_b3;
    }
    v8 = 0;
L_b2:
    a2->f0x18_64 = 0;
    *(uint128_u *)&a2->f0x8_64 = 0;
    ((struct class_1462feb60 *)((struct class_1462feb60 *)a2))->ctor_3();
    a2->vt = ((struct class_146334660_vtbl *)((void *)&g_146334660));
L_b3:
    if (v4) {
        v9 = v8 << 5;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((struct s_14503fe10_32 *)(((char *)((void *)v3)) + 32));
            v9 = v9 - 32;
        } while (v9 != 0);
        v3 = ((struct s_14503fe10_32 *)(*(ptr_u *)&local_238[8]));
    }
    *(uint32_u *)&local_238[4] = 0;
    if ((void *)local_228 != v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

struct class_1462feb60 *class_1462feb60::ctor_3()
{
    this->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}

float sub_14503ff50(float a1, float a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), (a2 - a1) * 3.051851e-5f, a1);
}

void class_146703e10::sub_14503ff90(struct s_140003fc0_0 *a2, void *a3)
{
    uint64_t r9;
    uint32_t v1, v12, v13, v18, v22, v23, v28;
    uint8_t v2;
    uint128_t v3, v25;
    uint64_t v4, v5, v6, v14, v15, v19;
    struct s_14503ff90_33 *v7;
    struct s_14503ff90_34 *v8;
    int32_t v9, v16;
    float v10, v11, v17, v24, v26, v27;
    void *v20, *v21;
    uint8_t local_c8[32];
    uint8_t local_a8[40];
    uint64_t local_80;
    uint8_t local_78[54];

    v1 = this->f0x1d4_32;
    if (((uint8_t)v1 & 0x10) != 0) {
        v2 = v1;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_80);
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_78))->ctor_4(((struct s_14023cbc0_0 *)(local_80)), __noarg, ((void *)(r9)));
        *(ptr_u *)local_a8 = local_78;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_c8[24] = (void *)sub_14014ba90;
        v3 = *(uint128_u *)local_c8;
        v4 = *(uint64_u *)&local_c8[24];
        *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_c8[16];
        *(uint64_u *)&local_a8[32] = v4;
        *(uint128_u *)&local_a8[8] = v3;
        if (this->f0x204_32 != 0) {
            v5 = 0;
            do {
                v6 = v5 << 3;
                if ((uint8_t)sub_145040290(((struct s_145040290_0 *)(*(uint64_u *)(*(uint64_u *)(this->f0x208_64 + v6) + 8))), ((struct s_145040290_1 *)(local_a8))) == 0) goto continue_b4;
                ((struct class_1462feb60 *)((struct class_1462feb60 *)local_c8))->ctor_3();
                *(ptr_u *)local_c8 = (void *)&g_146334660;
                v7 = ((struct s_14503ff90_33 *)(*(ptr_u *)(this->f0x208_64 + v6)));
                *(ptr_u *)&local_c8[8] = v7;
                v8 = (struct s_14503ff90_34 *)v7->f0x8_64;
                v9 = this->f0x290_32;
                v10 = v8->f0x18_f32;
                if (v9 < 1) {
                    v11 = v10;
                } else {
                    v12 = this->f0x28c_32;
                    v13 = v8->f0x8_32;
                    v14 = (int32_t)(v12 + (uint64_t)-((uint32_t)(v12 + (uint64_t)((v12 + 1) >> 31) + 1) & 0xfffffffe) + 1);
                    if (*(uint32_u *)(((char *)((void *)this)) + (v14 << 2) + 640) == v13) {
                        v11 = v10 * 0.1f;
                    } else {
                        v15 = 0;
                        for (;;) {
                            if ((uint32_t)(v9 - 1) == (uint32_t)v15) {
                                v11 = v10;
                                break;
                            }
                            v16 = (uint32_t)v15 + 1;
                            if (*(uint32_u *)(((char *)((void *)this)) + ((int64_t)((int32_t)(v12 + 2 + v15) % 2) << 2) + 640) == v13) {
                                if (v16 >= v9) {
                                    v11 = v10;
                                    break;
                                }
                                v11 = v10 * 0.1f;
                                break;
                            }
                            v15 = (uint32_t)v16;
                        }
                    }
                }
                v17 = v11 + *(float_u *)a3;
                *(float_u *)a3 = v17;
                *(float_u *)&local_c8[24] = v17;
                v18 = a2->f0x4_32;
                if (v18 == a2->f0x0_32) {
                    sub_144c72d00(a2, (v18 > 1 ? v18 >> 1 : 1) + v18);
                    v19 = a2->f0x4_32;
                } else {
                    v19 = v18;
                }
                v20 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v19 + 1;
                if (v20 != NULL) {
                    v21 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 5);
                    *(ptr_u *)v21 = (void *)&g_1462feb60;
                    *(uint64_u *)(((char *)(v21)) + 8) = *(uint64_u *)&local_c8[8];
                    *(uint8_t *)(((char *)(v21)) + 16) = *(uint8_t *)&local_c8[16];
                    *(ptr_u *)v21 = (void *)&g_146334660;
                    *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)&local_c8[24];
                }
            continue_b4:
                v5 = v5 + 1;
            } while (v5 < this->f0x204_32);
        }
        v22 = this->f0x1d4_32;
        if (*(uint8_t *)&local_78[53] != 0) {
            v23 = v22 | 0x200;
            this->f0x1d4_32 = v23;
            v2 = v23;
        } else {
            v2 = v22;
        }
    }
    if ((v2 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_144c729e0(this) != 0) {
        return;
    }
    ((struct class_1462feb60 *)((struct class_1462feb60 *)local_78))->ctor_3();
    *(ptr_u *)local_78 = (void *)&g_146334660;
    *(uint8_t *)&local_78[16] = 1;
    v24 = *(float_u *)a3;
    if (v24 != 0.0f) {
        v25 = sub_14503ff50(0.01f, 0.99f);
        v26 = *(float_u *)a3;
        v27 = v26 * as_f32((uint32_t)v25) / (1.0f - as_f32((uint32_t)v25)) + v26;
        *(float_u *)a3 = v27;
        v28 = as_u32(v27);
    } else {
        v28 = 0x3f800000;
    }
    *(uint32_u *)&local_78[24] = v28;
    sub_145f36580(a2, ((struct s_14019da30_1 *)(local_78)));
    return;
}

uint64_t sub_145040290(struct s_145040290_0 *a1, struct s_145040290_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v5, v7, v8, v11, v12, v13, v14;
    struct s_145040290_32 *v2;
    void *v3, *v6;
    uint32_t v4;
    struct class_14671a240 *v9;
    struct s_145102de0_1 *v10;

    if (a1->f0x8_32 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_145040290_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            v3 = (void *)v2->f0x8_64;
            v4 = v2->f0x4_32;
            if (v4 == 0) {
                v5 = 0;
                v6 = v3;
            } else {
                v7 = (uint64_t)v4 << 3;
                v6 = v3;
                v8 = v7;
                for (;;) {
                    v9 = ((struct class_14671a240 *)(*(ptr_u *)v6));
                    if (v9 == NULL) goto continue_b12;
                    v10 = (struct s_145102de0_1 *)a2->f0x0_64;
                    v11 = a2->f0x20_64;
                    if (v11 != (uint64_t)sub_14014ba90) {
                        v12 = ((fn_t)v11)(((char *)((void *)a2)) + 8, v9, v10);
                    } else {
                        v13 = a2->f0x8_64;
                        if (v13 != (uint64_t)sub_145102dd0) {
                            v12 = ((fn_t)v13)(v9, v10);
                        } else {
                            v12 = sub_145102dd0(v9, v10);
                        }
                    }
                    if ((uint8_t)v12 == 0) break;
                continue_b12:
                    if (v8 == 8) {
                        v6 = ((char *)(v3)) + v7;
                        break;
                    }
                    v6 = ((char *)(v6)) + 8;
                    v8 = v8 - 8;
                }
                v3 = (void *)v2->f0x8_64;
                v5 = v2->f0x4_32;
            }
            v14 = ~((uint64_t)v6 - (uint64_t)v3);
            v1 = ((v14 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v14 >> 3) == 0) | ((uint64_t)v6 == (uint64_t)v3 + (v5 << 3)));
        }
    }
    return v1;
}
