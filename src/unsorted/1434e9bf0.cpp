#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e9bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/140253860.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140901c60.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14147bab0.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/1414e6ab0.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/1443b9b90.h"
#include "unsorted/1443b9c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546c910.h"

struct class_146413bc0 *class_146413bc0::ctor(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146413bc0_vtbl *)((void *)&g_146413bc0));
    this->f0x1d4_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_16 = 0;
    this->f0x1d8_64 = 0xffffffff;
    this->f0x1e0_8 = this->f0x1e0_8 | 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf4;
    if ((*(uint8_t *)&g_14a95502e & 0x10) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x10000000000000;
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x10000000000000) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x10000000000000;
    }
    return this;
}

struct class_146413bc0 *class_146413bc0::deleting_dtor(uint32_t a2)
{
    struct s_1434e9c90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1434ea580(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146413bc0 *class_146413bc0::vf4()
{
    struct s_1434e9d60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146413bc0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146413bc0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146413bc0 *)(v8))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_146413bc0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1434ea1a0_2 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_1434ea1a0_2 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1434e9ef0(this, v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1434e9fc0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434e9fb0(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1434ea0d0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434ea0c0(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1434ea110(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434e9fb0(this, v1);
            return 0;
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

void class_146413bc0::vf33()
{
    if (this->f0x1dc_32 != 0) {
        sub_140255b70(); return;
    }
    return;
}

int8_t class_146413bc0::vf141()
{
    return (this->f0xd0_32 & 0x1f80000) == 0x80000;
}

void sub_1434e9ef0(struct class_146413bc0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint64_t v5;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (void *)sub_1443b9c00(a1);
    VCALL(v1, 6)(v1, &local_38);
    v2 = a1->f0x1e0_32;
    v3 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7;
    if (((uint8_t)v2 & 1) != 0) {
        if (v3 != 7) {
            v4 = v2;
        } else {
            local_58 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_58, local_48);
            VCALL(v1, 10)(v1, local_48);
            v4 = a1->f0x1e0_32;
        }
        a1->f0x1e0_32 = v4 & 0xfffffffe;
    }
    if (v3 != 7) {
        v5 = 2;
    } else if (a1->f0x1dc_32 == 0) {
        v5 = 1;
    } else {
        sub_140255b70();
        v5 = 1;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v5);
    return;
}

void sub_1434e9fb0(struct class_146413bc0 *a1, struct s_1434ea1a0_2 *a2)
{
    sub_1434ea1a0(a1, 46, a2); return;
}

int32_t sub_1434e9fc0(struct class_146413bc0 *a1, struct s_1434ea1a0_2 *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v7;
    void *v4, *v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x1dc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_140255b50(v1);
        if (v3 == 2) {
            a1->f0x1dc_32 = 0;
            v2 = 0;
        } else if (v3 != 1) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x20_64;
            v2 = VCALL(v4, 6)(v4, 0, 0, &local_38);
        }
    }
    if ((uint8_t)v2 == 0 && ((uint32_t)a1->f0xca_16 & 1) == 0) {
        return 0;
    }
    v5 = a1->f0x1dc_32;
    if (v5 == 0) {
        return 1;
    }
    v6 = (uint32_t)sub_140255b50(v5);
    if (v6 != 2) {
        if (v6 == 1) {
            sub_1434ea1a0(a1, 46, a2);
            return 0;
        }
        v7 = sub_14147bcf0(a1->f0x1dc_32, &local_38);
        v8 = (void *)sub_1443b9c00(a1);
        local_28 = local_38;
        VCALL(v8, 10)(v8, &local_28);
        a1->f0x1dc_32 = 0;
        if ((uint32_t)v7 != 0) {
            return 1;
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
        return 0;
    }
    a1->f0x1dc_32 = 0;
    return 1;
}

void sub_1434ea0c0(struct class_146413bc0 *a1, struct s_1434ea1a0_2 *a2)
{
    sub_1434ea1a0(a1, 238, a2); return;
}

void sub_1434ea0d0(struct class_146413bc0 *a1, struct s_1434ea1a0_2 *a2)
{
    if ((a1->f0xca_8 & 1) == 0) {
        return;
    }
    if ((*(uint32_u *)(a1->f0x20_64 + 208) & 0x7ff) != 238) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    sub_1434ea1a0(a1, 201, a2); return;
}

int32_t sub_1434ea110(struct class_146413bc0 *a1, struct s_1434ea1a0_2 *a2)
{
    uint32_t v1, v3;
    int32_t v2;

    if ((a1->f0xca_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x1d0_8 == 0) {
        if ((uint8_t)sub_140903d60() == 0) {
            return 1;
        }
    } else {
        if (a1->f0x1d1_8 == 0) {
            v1 = a1->f0x1c8_32;
            v2 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x1c8_32 = v3;
            a1->f0x1d1_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + a1->f0x1cc_32) <= v2) {
            return 1;
        }
    }
    sub_1434ea1a0(a1, 46, a2);
    return 0;
}

void sub_1434ea1a0(struct class_146413bc0 *a1, int32_t a2, struct s_1434ea1a0_2 *a3)
{
    uint32_t v1, v3, v17;
    uint128_t v2, v15, v18;
    uint64_t v4, v5, v9, v14, v20;
    void *v6, *v8, *v10;
    uint16_t v7;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1434ea1a0_32 *v16;
    float v19;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[16];
    uint8_t local_5a8[16];
    uint8_t local_598[20];
    uint8_t local_578[164];
    uint8_t local_4c8[868];
    uint64_t local_118;
    uint8_t local_110[20];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 1) {
        if (a2 == 46) {
            v2 = a1->f0x1d4_32;
            local_5c8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_5c8, local_5a8);
            a1->f0x1dc_32 = (uint32_t)sub_143a8eb20(local_5a8, v2, a3);
            sub_1411e61f0(((struct class_1465f5630 *)(a1)), 4000); return;
        }
    } else {
        if (v1 != 3) {
            if (a2 > 237) {
                if (a2 == 238) goto L_1434ea309;
                if (a2 != 371) {
                    return;
                }
                if (a1->f0x1dc_32 == 0) {
                    return;
                }
                sub_140255b70(); return;
            }
            if (a2 != 46) {
                if (a2 == 201) goto L_1434ea250;
                return;
            }
            if (a1->f0x1dc_32 == 0) {
                return;
            }
            sub_140255b70(); return;
        }
        if (a2 == 46) {
            v3 = a1->f0x1d8_32;
            if (v3 == -1) {
                a1->f0x1d0_8 = 0;
                v4 = *(uint64_u *)&g_146df5b88;
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_146df5b88 = v5;
                sub_1411e61f0(((struct class_1465f5630 *)(a1)), f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.24414063f) + 8000); return;
            }
            if (a1->f0x1d0_8 != 0) {
                sub_1411e61f0(((struct class_1465f5630 *)(a1)), v3); return;
            }
            a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x1cc_32 = v3;
            a1->f0x1d0_8 = 1;
            sub_1411e61f0(((struct class_1465f5630 *)(a1)), v3); return;
        }
    }
    if (a2 != 201) {
        if (a2 != 238) {
            return;
        }
    L_1434ea309:
        v6 = (void *)sub_1443b9b90(a1);
        VCALL(v6, 6)(v6, local_5b8);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4c8))->ctor(((struct s_140007b80_0 *)(((char *)(v6)) + 96)), local_5b8);
        *(uint32_u *)&local_4c8[756] = 0x3f800000;
        *(uint32_u *)&local_4c8[864] = 0x40800000;
        sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4c8)), 0);
        *(ptr_u *)local_4c8 = (void *)&g_1466e1680;
        v7 = *(uint16_u *)&local_110[18];
        if (v7 != 0) {
            v8 = *(ptr_u *)&local_110[8];
            v9 = 0;
            do {
                v10 = ((char *)(v8)) + v9;
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
                if (v11 != NULL) {
                    sub_1450cb0e0(v11, v10);
                }
                v9 = v9 + 8;
                *(uint64_u *)v10 = 0;
            } while ((uint32_t)v7 << 3 != v9);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
        }
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
        if (v12 != NULL) {
            sub_1450cb0e0(v12, local_110);
        }
        *(uint64_u *)local_110 = 0;
        v13 = (struct s_1450cb0e0_0 *)local_118;
        if (v13 == NULL) {
            return;
        }
        sub_1450cb0e0(v13, &local_118);
        return;
    }
L_1434ea250:
    v14 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = (struct s_1434ea1a0_32 *)sub_144ecfea0(((void *)(v14)));
        v17 = v16->f0x10_32;
        local_5d8 = *(uint128_t *)v16;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5d8, v17, 1,   &v18);
        v19 = as_f32((uint32_t)v18) + 3.1415927f;
        v15 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + 6.2831855f), insert128(v18, as_u32(v19), 0, 32), insert128(v18, as_u32(as_f32((uint32_t)v18) + 9.424778f), 0, 32)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -3.1415927f), 0, 32));
    }
    *(ptr_u *)local_598 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_578)));
    *(ptr_u *)local_598 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_598[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_578)));
    v20 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_578[112] = 0;
    *(uint64_u *)&local_578[136] = v20;
    *(uint64_u *)&local_578[120] = 0;
    *(uint32_u *)&local_578[160] = 0xbf800000;
    *(uint32_u *)&local_578[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_598)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_598)), v15);
    sub_14087ac80(((struct class_1466e16d8 *)(local_598)), 0);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_4c8))->ctor(((struct s_140003340_34 *)(local_598)), 0xffffffff);
    sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_4c8)));
    return;
}

void sub_1434ea580(struct class_146413bc0 *a1)
{
    if (a1->f0x1dc_32 != 0) {
        sub_140255b70();
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
