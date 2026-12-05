#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed4d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140040580.h"
#include "unsorted/1400406a0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14006d070.h"
#include "unsorted/140071d10.h"
#include "unsorted/140071d40.h"
#include "unsorted/140071d70.h"
#include "unsorted/140071dc0.h"
#include "unsorted/140071eb0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140071fe0.h"
#include "unsorted/140072080.h"
#include "unsorted/140072350.h"
#include "unsorted/140072380.h"
#include "unsorted/140076cb0.h"
#include "unsorted/140077240.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090d20.h"
#include "unsorted/1400bcde0.h"
#include "unsorted/1400bd3c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401899d0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140488640.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/14062f2a0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140b71a50.h"
#include "unsorted/140c8f170.h"
#include "unsorted/140f10590.h"
#include "unsorted/143b669f0.h"
#include "unsorted/143b66fe0.h"
#include "unsorted/143b6a930.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e58c90.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/1452e9080.h"
#include "unsorted/1456a3bd0.h"

void sub_144ed4d10(struct s_144ed4d10_0 *a1)
{
    uint64_t v1, v4, v6, v13;
    int32_t v2, v14, v15;
    void *v3, *v7, *v12, *v17, *v18;
    struct s_144ee63d0_0 *v5;
    uint32_t v8, v11;
    float v9, v10;
    struct s_144ed4d10_32 *v16;

    v1 = sub_144ed4f20(a1);
    v2 = a1->f0x44_32;
    if ((uint8_t)v1 != 0) {
        if (v2 < 1) {
            sub_144ed5210(a1); return;
        }
        if (a1->f0x54_8 == 1) {
            sub_144ed5210(a1); return;
        }
        if (a1->f0x55_8 != 1) {
            return;
        }
        v3 = (void *)a1->f0x48_64;
        v4 = 0;
        do {
            sub_144ed5300(((struct class_14652b870 *)(*(uint64_u *)(((char *)(v3)) + v4))));
            v4 = v4 + 8;
        } while ((uint64_t)(uint32_t)v2 << 3 != v4);
        v5 = (struct s_144ee63d0_0 *)a1->f0x58_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_144ee63d0(v5) == 0) {
                v6 = a1->f0x44_32;
                v7 = (void *)a1->f0x48_64;
                sub_144ed51e0(v6, v7);
                sub_144ed54f0(a1); return;
            }
        }
        if ((uint8_t)sub_144eba940(a1) == 0) {
            v6 = a1->f0x44_32;
            v7 = (void *)a1->f0x48_64;
            sub_144ed51e0(v6, v7);
            sub_144ed54f0(a1); return;
        }
        if (a1->f0x84_32 == 0) {
            v8 = *(uint32_u *)(a1->f0x0_64 + 32);
            if (v8 != a1->f0x3c_32) {
                a1->f0x3c_32 = v8;
                sub_140071ee0(a1);
                sub_144ed51e0(a1->f0x44_32, ((void *)(a1->f0x48_64)));
                sub_140071dc0(a1);
            } else {
                v9 = a1->f0x10_f32;
                v10 = as_f32((uint32_t)sub_144ed4ef0());
                if (f32_lessgreater(v9, v10)) {
                    sub_140071dc0(a1);
                } else if (f32_unordered(v9, v10)) {
                    sub_140071dc0(a1);
                } else if (a1->f0x50_32 != 0) {
                    if ((uint8_t)sub_144ed5550(a1) == 0) {
                        sub_144ed5170(a1->f0x44_32, ((void *)(a1->f0x48_64))); return;
                    }
                }
            }
        }
        a1->f0x9c_8 = 0;
        v11 = a1->f0x44_32;
        v12 = (void *)a1->f0x48_64;
        v13 = sub_140071d10(v11, v12);
        v14 = (uint32_t)sub_140071d40(v11, v12) + (uint32_t)v13;
        v15 = a1->f0x8_32;
        if (v14 == v15) {
            sub_144ed5210(a1); return;
        }
        v16 = (struct s_144ed4d10_32 *)a1->f0x0_64;
        v17 = (void *)v16->f0x0_64;
        if (v14 > v15) {
            v18 = (void *)VTCALL(v17, 10)(v16, v12);
            if (v18 == NULL) {
                v18 = ((char *)((void *)a1)) + 8;
            }
            if (v14 <= *(int32_u *)v18) {
                sub_144ed5210(a1); return;
            }
            sub_1456a3bd0(a1, v14 - a1->f0x8_32);
            sub_144ed5210(a1); return;
        }
        VTCALL(v17, 8)(v16, a1);
        if ((int32_t)a1->f0x90_32 <= (int32_t)a1->f0x94_32) {
            sub_144ed5210(a1); return;
        }
        return;
    }
    v6 = (uint32_t)v2;
    v7 = (void *)a1->f0x48_64;
    sub_144ed51e0(v6, v7);
    sub_144ed54f0(a1); return;
}

float sub_144ed4ef0(void)
{
    return sub_144ed4f00();
}

float sub_144ed4f00(void)
{
    return *(float_u *)&g_146dd5880 * *(float_u *)&g_146dd5870;
}

int32_t sub_144ed4f20(struct s_144ed4f20_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v6, v7;
    struct s_144ed4f20_32 *v5;

    if (*(uint8_t *)&g_149276e50 == 1 && a1->f0x64_32 == 4) {
        return 0;
    }
    v1 = a1->f0x44_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x48_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct class_14652b910 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        v6 = *(uint64_u *)(v5->f0x0_64 + 40);
        if (v6 != (uint64_t)class_14652b910__vf5) {
            if (v6 != (uint64_t)class_14652ba50__vf5) {
                if (v6 != (uint64_t)class_14652baf0__vf5) {
                    v7 = ((fn_t)v6)(v5);
                } else {
                    v7 = class_14652baf0__vf5((struct class_14652baf0 *)v5);
                }
            } else {
                if ((uint8_t)class_14652ba50__vf5((struct class_14652ba50 *)v5) == 0) break;
                v7 = 1;
            }
        } else {
            v7 = class_14652b910__vf5((struct class_14652b910 *)v5);
        }
        if ((uint8_t)v7 == 0) break;
        v4 = v4 + 8;
        if ((uint64_t)v1 << 3 == v4) {
            return v2;
        }
    }
    return 0;
}

int32_t class_14652b910__vf5(struct class_14652b910 *self)
{
    struct s_144ed4fd0_32 *v1;

    if ((uint8_t)((struct class_14652b870 *)((struct class_14652b870 *)self))->vf5() == 0) {
        return 0;
    }
    if (self->f0x70_32 != 4) {
        v1 = ((struct s_1400548c0_40 *)(*(ptr_u *)&g_14927f7a8));
        if ((uint8_t)sub_144ed50f0(v1->f0xcc_32, ((void *)(v1->f0xd0_64))) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_146dd58af == 1) {
        return (uint32_t)*(uint8_t *)&g_146dd58b0;
    }
    return 0;
}

int8_t class_14652b870::vf5()
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144ed5050(this->f0x70_32) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144ed5040();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_144ed5040(void)
{
    return *(uint8_t *)&g_14926abec ^ 1;
}

int8_t sub_144ed5050(uint32_t a1)
{
    uint64_t v1;
    uint128_t v2;

    if (*(uint64_u *)&g_14927f9c8 != 0) {
        v1 = sub_144ed5090(a1);
        if ((uint32_t)v1 == 0) {
            return 1;
        }
    }
    v2 = sub_140076cb0(a1);
    return 0.0f >= as_f32((uint32_t)v2);
}

int32_t sub_144ed5090(int32_t a1)
{
    uint32_t v1;
    int32_t v2, v3, v4;

    if (a1 > 6) {
        v1 = 100;
    } else {
        v2 = *(uint32_u *)(g_14927fa20 + ((uint64_t)(uint32_t)a1 << 2));
        if (a1 != 5 || *(uint8_t *)&g_149276e50 != 1) {
            v1 = v2;
        } else {
            v3 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 164);
            if (v2 < v3) {
                v1 = v2;
            } else {
                v4 = (uint32_t)sub_1452e9d30(5);
                v1 = v4 <= v3 ? v3 : v4;
            }
        }
    }
    return v1;
}

int8_t sub_144ed50f0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    bool v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab45eb8;
    if (!(0.75f > *(float_u *)&g_14ab46198)) {
        v2 = *(uint32_u *)&g_14ab46194;
    } else {
        v2 = *(uint32_u *)&g_14ab46190;
    }
    v3 = *(uint32_u *)(((char *)(v1)) + v2 * 56);
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(a2)) + v4) == v3;
        if (v5) break;
        if (((uint64_t)a1 << 2) - 4 != v4) {
            v4 = v4 + 4;
        } else {
            break;
        }
    }
    return v5;
}

int8_t class_14652baf0__vf5(struct class_14652baf0 *self)
{
    uint64_t v1;

    v1 = ((struct class_14652b870 *)((struct class_14652b870 *)self))->vf5();
    return (uint8_t)v1 & *(uint8_t *)&g_146dd58ae;
}

void sub_144ed5170(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    bool v4;
    uint8_t v5;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + v1);
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 112);
        v4 = v3 == (uint64_t)sub_140004380;
        v5 = (v3 == (uint64_t)sub_144e89130) | v4;
        if (v5 == 0) {
            ((fn_t)v3)(v2, a2, v4, v5);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void sub_144ed51e0(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        do {
            sub_144ed5810(((struct class_14652b870 *)(*(uint64_u *)(((char *)(a2)) + v1))));
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}

void sub_144ed5210(struct s_144ed5210_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v6;
    struct s_144ed5210_32 *v5;

    sub_144ed58b0(a1);
    v1 = a1->f0x98_32;
    if (v1 == a1->f0x50_32) {
        return;
    }
    a1->f0x50_32 = v1;
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x48_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct class_14652b870 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        v6 = *(uint64_u *)(v5->f0x0_64 + 64);
        if (v6 != (uint64_t)class_14652b870__vf8) {
            if (v6 != (uint64_t)class_14652ba50__vf8) {
                ((fn_t)v6)(v5, v1);
            } else {
                class_14652ba50__vf8((struct class_14652ba50 *)v5, v1);
            }
        } else {
            class_14652b870__vf8((struct class_14652b870 *)v5, v1);
        }
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) break;
    }
    return;
}

void class_14652b870__vf8(struct class_14652b870 *self, uint32_t a2)
{
    self->f0x6c_32 = a2;
    self->f0x68_32 = 0;
    return;
}

void class_14652ba50__vf8(struct class_14652ba50 *self, uint32_t a2)
{
    int32_t v1;

    class_14652b870__vf8((struct class_14652b870 *)self, a2);
    self->f0xf0_8 = 0;
    self->f0xfc_32 = 0;
    v1 = self->f0x108_32;
    if (v1 >= 0 && (uint32_t)v1 != *(uint32_u *)&g_14ab5cdd0) {
        self->f0x108_32 = 0xffffffff;
    }
    return;
}

void sub_144ed5300(struct s_144ed5300_0 *a1)
{
    uint32_t v1, v7, v11;
    void *v2, *v3, *v8, *v9, *v12, *v13;
    struct s_144ed5300_32 *v4;
    uint64_t v5, v6;
    struct s_144ed5300_33 *v10;
    struct s_144ed5300_34 *v14;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)v1 << 3) + a1->f0x30_64);
        v3 = v2;
        for (;;) {
            v2 = ((char *)(v2)) - 8;
            v4 = ((struct s_140071fe0_1 *)(*(ptr_u *)v2));
            sub_144ed5760(v4);
            v5 = *(uint64_u *)(v4->f0x0_64 + 8);
            if (v5 != (uint64_t)class_14652c420__vf1) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = class_14652c420__vf1((struct class_14652c420 *)v4);
            }
            if ((uint8_t)v6 == 0 && v4->f0x44_32 == 0) {
                sub_140072350(a1, v3);
                sub_1400bd3c0(v4);
            }
            if ((uint64_t)v2 == a1->f0x30_64) break;
            v3 = ((char *)(v3)) - 8;
        }
    }
    v7 = a1->f0x3c_32;
    if (v7 != 0) {
        v8 = (void *)(((uint64_t)v7 << 3) + a1->f0x40_64);
        v9 = v8;
        for (;;) {
            v8 = ((char *)(v8)) - 8;
            v10 = ((struct s_140071fe0_1 *)(*(ptr_u *)v8));
            sub_144ed5760(v10);
            if (v10->f0x44_32 == 0) {
                if ((uint8_t)VCALL(v10, 5)(v10)   == 0) {
                    sub_140071eb0(a1, v9);
                    if ((uint8_t)sub_140071fe0(((struct s_1400535c0_34 *)(a1)), v10) == 0) {
                        sub_140072380(a1, v10);
                    } else if ((uint8_t)sub_144ee5370(((struct s_140071dc0_0 *)(a1->f0x18_64))) != 0) {
                        sub_14075ad50(v10, 1);
                    }
                }
            }
            if ((uint64_t)v8 == a1->f0x40_64) break;
            v9 = ((char *)(v9)) - 8;
        }
    }
    v11 = a1->f0x4c_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)(((uint64_t)v11 << 3) + a1->f0x50_64);
    v13 = v12;
    for (;;) {
        v12 = ((char *)(v12)) - 8;
        v14 = ((struct s_140071fe0_1 *)(*(ptr_u *)v12));
        sub_144ed5760(v14);
        if (v14->f0x44_32 == 0) {
            sub_140072080(a1, v13);
            sub_1400bd3c0(v14);
        }
        if ((uint64_t)v12 == a1->f0x50_64) break;
        v13 = ((char *)(v13)) - 8;
    }
    return;
}

int8_t class_14652c420__vf1(struct class_14652c420 *self)
{
    uint32_t v1, v3, v4, v5;
    struct s_144ed5490_32 *v2;
    void *v6;

    v1 = self->f0x80_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        return (*(uint8_t *)(((char *)(v6)) + v3 * v2->f0x8_32 + 113) & 4) == 0;
    }
    return 0;
}

void sub_144ed54f0(struct s_144ed54f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144ed54f0_32 *v4;

    sub_144ed58b0(a1);
    a1->f0x50_32 = 0;
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    do {
        v4 = ((struct class_14652b870 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        v5 = *(uint64_u *)(v4->f0x0_64 + 64);
        if (v5 != (uint64_t)class_14652b870__vf8) {
            ((fn_t)v5)(v4, 0);
        } else {
            class_14652b870__vf8((struct class_14652b870 *)v4, 0);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

int8_t sub_144ed5550(struct s_144ed5550_0 *a1)
{
    struct class_14652d3e0 *v1;
    uint64_t v2, v3, v7, v9, v12, v14, v17, v19;
    uint32_t v4, v5, v10;
    void *v6, *v11;
    struct s_144ed5550_33 *v8;
    struct s_144ed5550_38 *v13;
    struct s_144ed5550_34 *v15;
    struct s_144ed5550_35 *v16;
    struct s_144ed5550_36 *v18;

    v1 = ((struct class_14652d3e0 *)(*(ptr_u *)(a1->f0x0_64 + 16)));
    v2 = (uint64_t)v1->vt->vf6;
    if (v2 != (uint64_t)class_14652d3e0__vf6) {
        if (v2 != (uint64_t)class_14652d320__vf6) {
            if (v2 == (uint64_t)sub_140426320) goto L_b10;
            v3 = ((fn_t)v2)(v1, sub_140426320);
        } else {
            v3 = v1->f0x18_8 == 0 ? (uint32_t)0 : 6;
        }
    } else {
        v3 = class_14652d3e0__vf6(v1);
    }
    if ((uint32_t)v3 - 3 <= 2) {
        v4 = a1->f0x50_32;
        if (v4 != 0) {
            if ((uint32_t)sub_144dc06c0(v4) <= 4999) {
                return 0;
            }
        }
    }
L_b10:
    v5 = a1->f0x44_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x48_64;
    v7 = 0;
    for (;;) {
        v8 = ((struct class_14652ba50 *)(*(ptr_u *)(((char *)(v6)) + v7)));
        if (v8->f0x70_32 != 0) goto continue_b15;
        if ((uint8_t)sub_144eba570(v8) == 0) goto continue_b15;
        v9 = sub_144eba780(v8);
        if ((uint8_t)v9 == 0) goto continue_b15;
        return 1;
    continue_b15:
        v7 = v7 + 8;
        if ((uint64_t)v5 << 3 == v7) {
            v10 = a1->f0x44_32;
            if (v10 == 0) {
                return 0;
            }
            v11 = (void *)a1->f0x48_64;
            if (*(uint8_t *)&g_1492def81 == 0) {
                v12 = 0;
                for (;;) {
                    v13 = ((struct s_144ed5550_38 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v11)) + v12) + 8)));
                    if (v13 != NULL && (int32_t)v13->f0xdc_32 > 0) {
                        if (v13->f0x34_f32 >= 1.0f) {
                            return 0;
                        }
                    }
                    v12 = v12 + 8;
                    if ((uint64_t)v10 << 3 == v12) break;
                }
            } else {
                v14 = 0;
                do {
                    v15 = ((struct s_144ed5550_34 *)(*(ptr_u *)(((char *)(v11)) + v14)));
                    v16 = (struct s_144ed5550_35 *)v15->f0x8_64;
                    if (v16 == NULL) {
                        if ((int32_t)v15->f0x64_32 >= 1) {
                            return 0;
                        }
                    } else if ((int32_t)v16->f0xdc_32 > 0) {
                        return 0;
                    }
                    v14 = v14 + 8;
                } while ((uint64_t)v10 << 3 != v14);
            }
            v17 = 0;
            for (;;) {
                v18 = ((struct class_14652ba50 *)(*(ptr_u *)(((char *)(v11)) + v17)));
                v19 = *(uint64_u *)(v18->f0x0_64 + 96);
                if (v19 != (uint64_t)class_14652ba50__vf12) {
                    if (v19 != (uint64_t)class_14652baf0__vf12) {
                        v9 = ((fn_t)v19)(v18);
                    } else {
                        v9 = class_14652baf0__vf12((struct class_14652baf0 *)v18);
                    }
                } else {
                    v9 = class_14652ba50__vf12((struct class_14652ba50 *)v18);
                }
                if ((uint8_t)v9 != 0) {
                    return 1;
                }
                v17 = v17 + 8;
                if ((uint64_t)v10 << 3 == v17) {
                    return 0;
                }
            }
        }
    }
}

int32_t class_14652baf0__vf12(struct class_14652baf0 *self)
{
    uint64_t rsi;
    struct s_144ed5710_32 *v1;
    uint32_t v2, v3, v5;
    struct s_144ed5710_33 *v4;

    v1 = (struct s_144ed5710_32 *)self->f0x18_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x50_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_144ed5710_33 *)self->f0xa0_64;
    if (v4 != NULL) {
        v5 = v4->f0xc4_32;
        if (v5 != 0) {
            if ((uint8_t)sub_144e3f230(v3, v5) == 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_144ed5760(struct s_144ed5760_0 *a1)
{
    uint32_t v1, v5, v7, v8, v10;
    void *v2, *v3, *v4, *v9;
    struct s_144ed5760_32 *v6;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    do {
        v4 = ((char *)(v3)) - 4;
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156);
                    if ((uint8_t)sub_144e58c90(v10) != 0) {
                        if ((uint8_t)sub_144e59120(v10) == 0) goto continue_b8;
                    }
                }
            }
        }
        sub_140189aa0(a1, v3);
        v2 = (void *)a1->f0x48_64;
    continue_b8:
        v3 = v4;
    } while (v3 != v2);
    return;
}

void sub_144ed5810(struct s_144ed5810_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3, *v4, *v6, *v7, *v8;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)v1 << 3) + a1->f0x30_64);
        v3 = v2;
        for (;;) {
            v2 = ((char *)(v2)) - 8;
            v4 = *(ptr_u *)v2;
            sub_140072350(a1, v3);
            sub_140072380(a1, v4);
            if ((uint64_t)v2 == a1->f0x30_64) break;
            v3 = ((char *)(v3)) - 8;
        }
    }
    v5 = a1->f0x3c_32;
    if (v5 != 0) {
        v6 = (void *)(((uint64_t)v5 << 3) + a1->f0x40_64);
        v7 = v6;
        for (;;) {
            v6 = ((char *)(v6)) - 8;
            v8 = *(ptr_u *)v6;
            sub_140071eb0(a1, v7);
            sub_140072380(a1, v8);
            if ((uint64_t)v6 == a1->f0x40_64) break;
            v7 = ((char *)(v7)) - 8;
        }
    }
    return;
}

void sub_144ed58b0(struct s_144ed58b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if (a1->f0x84_32 == 0) {
        a1->f0x98_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x90_64 = 0;
    v1 = a1->f0x80_32;
    if (v1 == 0) {
        a1->f0x84_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x88_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v4)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 80;
        if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) == v3) break;
    }
    a1->f0x84_32 = 0;
    return;
}
