#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450dfb70.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040480.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401880c0.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/140828960.h"
#include "unsorted/14203b160.h"
#include "unsorted/1436308f0.h"
#include "unsorted/1450e02a0.h"
#include "unsorted/14519f070.h"
#include "unsorted/145301db0.h"
#include "unsorted/145304c50.h"
#include "unsorted/145304c60.h"

void sub_1450dfb70(struct s_1450dfb70_0 *a1)
{
    struct s_1450dfb70_0 *v1, *v2, *v4, *v8;
    uint64_t v3;
    void *v5, *v6;
    uint8_t v7;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0xe0_64 == 0) {
        if ((uint8_t)VCALL(a1, 27)(a1)   == 0) {
            return;
        }
    }
    v1 = a1;
    v2 = NULL;
    for (;;) {
        v3 = *(uint64_u *)(v1->f0x0_64 + 56);
        if (v3 != (uint64_t)sub_1450dfc80) {
            if (v3 != (uint64_t)class_14647c600__vf7) {
                ((fn_t)v3)(v1);
            } else {
                class_14647c600__vf7((struct class_14647c600 *)v1);
            }
        } else {
            sub_1450dfc80(((struct class_14647c600 *)(v1)));
        }
        if ((uint8_t)VCALL(v1, 0)(v1, 0x64156488)   == 0) break;
        v4 = (struct s_1450dfb70_0 *)v1->f0xe0_64;
        if (v4 == NULL) {
            v2 = v1;
            break;
        }
        v2 = v1;
        v1 = v4;
    }
    if (v2 == NULL || v2 == a1) {
        v5 = (void *)a1->f0xf8_64;
        if (v5 == NULL) {
            return;
        }
        VCALL(v5, 7)(v5); return;
    }
    do {
        v6 = (void *)v2->f0xf8_64;
        if (v6 != NULL) {
            VCALL(v6, 7)(v6);
        }
        v2 = (struct s_1450dfb70_0 *)v2->f0x18_64;
        if (v2 == NULL) break;
        v7 = (uint8_t)VCALL(v2, 0)(v2, 0x64156488);
        if (v7 != 0) {
            v8 = v2;
        } else {
            v8 = NULL;
        }
    } while ((v7 & (v8 != a1)) != 0);
    v5 = (void *)a1->f0xf8_64;
    if (v5 != NULL) {
        VCALL(v5, 7)(v5); return;
    }
    return;
}

void sub_1450dfc80(struct class_14647c600 *a1)
{
    class_14647c600__vf7(a1);
    sub_1450dfe00(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208))); return;
}

void class_14647c600__vf7(struct class_14647c600 *self)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)(uint64_t)self->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 112);
    if (v2 != (uint64_t)sub_1450dfd50) {
        v3 = ((fn_t)v2)(self);
        v1 = (void *)(uint64_t)self->vt;
    } else {
        v3 = sub_1450dfd50(self);
    }
    if ((uint8_t)v3 == 0) {
        ((fn_t)*(uint64_u *)(((char *)(v1)) + 64))();
        v1 = (void *)(uint64_t)self->vt;
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 72);
    if (v4 == (uint64_t)class_14647f7a0__vf9) {
        class_14647f7a0__vf9((struct class_14647f7a0 *)self);
    } else if (v4 == (uint64_t)class_146480360__vf9) {
        class_146480360__vf9((struct class_146480360 *)self);
    } else if (v4 == (uint64_t)class_14647f600__vf9) {
        class_14647f600__vf9((struct class_14647f600 *)self);
    } else {
        ((fn_t)v4)();
    }
    ((struct class_14647c600 *)(self))->sub_1450dfd60(); return;
}

int8_t sub_1450dfd50(struct class_14647c600 *a1)
{
    return a1->f0x4c_32 != 0;
}

void class_14647c600::sub_1450dfd60()
{
    this->f0x50_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void class_14647f7a0__vf9(struct class_14647f7a0 *self)
{
    uint64_t v1;

    class_14647f600__vf9((struct class_14647f600 *)self);
    v1 = (uint64_t)self->vt->vf60__purecall;
    if (v1 == (uint64_t)sub_1450e0120) {
        sub_1450e0120(self); return;
    }
    if (v1 != (uint64_t)sub_14020c9c0) {
        ((fn_t)v1)(self, sub_14020c9c0); return;
    }
    sub_14020c9c0(self); return;
}

void class_14647f600__vf9(struct class_14647f600 *self)
{
    struct s_1450dff70_0 *v1;

    class_14647c600__vf9((struct class_14647c600 *)self);
    v1 = (struct s_1450dff70_0 *)self->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    sub_1450dff70(v1, self); return;
}

void sub_1450dfe00(struct s_1450dfe00_0 *a1)
{
    int32_t v1;
    int64_t v2, v3;
    uint64_t v4, v6, v9, v12, v13, v14;
    void *v5, *v7, *v8, *v11, *v15, *v16, *v17, *v18, *v20;
    struct s_1450dfe00_32 *v10;
    uint32_t v19;

    v1 = a1->f0x4_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (uint32_t)(v1 - 1);
    v3 = v2;
    v4 = v2 << 4;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = v3 << 4;
        v7 = ((char *)(v5)) + v6;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            if ((uint8_t)VCALL(v8, 30)(v8)   == 0) {
                v9 = a1->f0x8_64 + v6;
                v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    *(uint32_u *)(v9 + 8) = v10->f0x48_32;
                    VCALL(v10, 6)(v10);
                    v11 = *(ptr_u *)v9;
                    if (v11 != NULL) {
                        VCALL(v11, 3)(v11, 1);
                    }
                    *(uint64_u *)v9 = 0;
                }
            } else {
                VCALL(v8, 25)(v8);
            }
        } else if (v3 != v2) {
            v12 = a1->f0x4_32;
            v13 = v12 << 4;
            if ((uint64_t)v7 + 16 != (uint64_t)v5 + v13) {
                v14 = v4;
                do {
                    v15 = ((char *)(v5)) + v14;
                    v16 = *(ptr_u *)v15;
                    v17 = ((char *)(v15)) + 16;
                    v18 = *(ptr_u *)v17;
                    if (v16 == v18) goto continue_b18;
                    *(uint64_u *)v17 = 0;
                    *(ptr_u *)v15 = v18;
                    if (v16 != NULL) {
                        VCALL(v16, 3)(v16, 1);
                    }
                continue_b18:
                    *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)(((char *)(v15)) + 24);
                    v14 = v14 + 16;
                } while (v13 - 16 != v14);
                v12 = a1->f0x4_32;
                v5 = (void *)a1->f0x8_64;
            }
            v19 = (uint32_t)v12 - 1;
            a1->f0x4_32 = v19;
            v20 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)v19 << 4));
            if (v20 != NULL) {
                VCALL(v20, 3)(v20, 1);
            }
        }
        if (v3 < 1) break;
        v3 = v3 - 1;
        v4 = v4 - 16;
    }
    return;
}

void sub_1450dff70(struct s_1450dff70_0 *a1, struct class_14647f600 *a2)
{
    struct s_1450dff70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1450dff70_33 *v5;

    v1 = (struct s_1450dff70_32 *)a2->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b12;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b11;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   != 0) {
                sub_145304c50(v5, a2);
                sub_145304c60(v5, ((void *)(a2->f0x18_64)));
                sub_1450e0060(((struct s_1450e0060_0 *)(((char *)((void *)a1)) + 128)), ((void *)(v5->f0x40_64)));
                goto break_b6;
            }
        continue_b11:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b12:
        v1 = (struct s_1450dff70_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b6:
    if (a1->f0x3b8_64 != 0 && a1->f0x3d4_32 == 0) {
        sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 944)));
    }
    if (a1->f0x400_64 == 0 || a1->f0x41c_32 != 0) {
        return;
    }
    sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 1016))); return;
}

uint64_t sub_1450e0060(struct s_1450e0060_0 *a1, void *a2)
{
    struct s_1450e0060_32 *v1;
    struct s_1450e0060_33 *v2;
    uint128_t v3;
    uint32_t v4;
    void *v5, *v7;
    uint64_t v6;

    v1 = (struct s_1450e0060_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x24_32 == 0 || a2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1450e0060_32 *)VCALL(a2, 0)(a2, 0xa2e57123);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1450e0060_33 *)VCALL(a2, 31)(a2);
    v3 = ((float (*)(FD_ANYARGS))sub_1401880c0)(v2->f0x50_64, *(uint32_u *)(a1->f0x0_64 + 36), 0,   &v1);
    if (!(as_f32((uint32_t)v3) >= 0.0f)) {
        return (uint64_t)v1;
    }
    a1->f0x300_32 = v3;
    v4 = a1->f0x314_32;
    if (v4 == 0) {
        v1 = (struct s_1450e0060_32 *)a1;
    } else {
        v5 = (void *)a1->f0x318_64;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            sub_1436317e0(((struct s_14003aff0_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + 8) + 16))), ((struct s_1402018a0_1 *)(*(uint64_u *)(((char *)(v7)) + 688))), a1->f0x300_32);
            v6 = v6 + 704;
        } while ((uint64_t)v4 * 704 != v6);
        v1 = (struct s_1450e0060_32 *)a1;
    }
    return (uint64_t)v1;
}

void sub_1450e0120(struct class_14647f7a0 *a1)
{
    struct s_1450e0120_32 *v1;
    struct s_1402d6e20_0 *v2;
    struct s_1450e0120_34 *v3, *v11;
    struct s_1450e0120_35 *v4;
    uint32_t v5;
    void *v6, *v10;
    uint64_t v7, v9;
    struct s_1450e0120_36 *v8;

    if (a1->f0x110_64 == 0) {
        v1 = (struct s_1450e0120_32 *)a1->f0xe0_64;
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)sub_1450e02a0(((struct s_1401bcff0_0 *)(v1))) == 0) {
            return;
        }
        if ((uint8_t)a1->vt->vf52__purecall(a1)   == 0) {
            return;
        }
        if (VCALL(v1, 47)(v1)   != 0) {
            v2 = ((struct s_1402d6e20_0 *)(*(ptr_u *)(VCALL(v1, 47)(v1)   + 16)));
            if (v2 != NULL) {
                v3 = (struct s_1450e0120_34 *)a1->f0xe8_64;
                if (v3 != NULL) {
                    if (VCALL(v3, 47)(v3)   != 0) {
                        sub_1402d6e20(v2, v3, v1, 1);
                    }
                }
            }
        }
    }
    v4 = (struct s_1450e0120_35 *)a1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b21;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b20;
            if ((uint8_t)VCALL(v8, 0)(v8, 0x24e7293a)   != 0) {
                v9 = v8->f0x20_64;
                goto break_b15;
            }
        continue_b20:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b21:
        v4 = (struct s_1450e0120_35 *)v4->f0x28_64;
        if (v4 == NULL) {
            v9 = 0;
            break;
        }
    }
break_b15:
    v10 = (void *)a1->f0x110_64;
    if ((uint8_t)VCALL(v10, 9)(v10, v9)   != 0) {
        a1->vt->vf61(a1); return;
    }
    v11 = (struct s_1450e0120_34 *)a1->f0xe8_64;
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v11, 13)(v11)   == 0) {
        sub_140828e10(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208))); return;
    }
    if ((uint8_t)sub_14519f070(v11) == 0) {
        return;
    }
    a1->vt->vf61(a1); return;
}
