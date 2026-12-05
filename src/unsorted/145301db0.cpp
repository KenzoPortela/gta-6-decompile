#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145301db0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003b570.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1402169a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140558190.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/1436308f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f040.h"
#include "unsorted/14519f120.h"
#include "unsorted/14519fd90.h"
#include "unsorted/145304c50.h"
#include "unsorted/145304c60.h"

uint64_t class_146480a10__vf9(struct class_146480a10 *self)
{
    struct s_145301db0_32 *v1, *v5;
    uint64_t v2, v4;
    struct s_1436311c0_0 *v3;
    struct s_145301db0_33 *v6, *v7;

    class_14647c600__vf9((struct class_14647c600 *)self);
    self->f0x90_32 = 0;
    v1 = (struct s_145301db0_32 *)self->f0x68_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 72);
        if (v2 == (uint64_t)class_146480a10__vf9) {
            class_146480a10__vf9((struct class_146480a10 *)v1);
        } else if (v2 != (uint64_t)class_14647c600__vf9) {
            if (v2 != (uint64_t)class_146481d30__vf9) {
                ((fn_t)v2)(v1, class_146481d30__vf9);
            } else {
                class_146481d30__vf9((struct class_146481d30 *)v1);
            }
        } else {
            class_14647c600__vf9((struct class_14647c600 *)v1);
        }
    }
    v3 = (struct s_1436311c0_0 *)self->f0x60_64;
    if (v3 != NULL) {
        sub_1436311c0(v3);
    }
    for (;;) {
        v4 = sub_1453021d0(self);
        if ((uint8_t)v4 == 0) break;
        sub_140558c90(self);
        v5 = (struct s_145301db0_32 *)self->f0x68_64;
        if (v5 != NULL) {
            VCALL(v5, 9)(v5);
        }
    }
    v6 = (struct s_145301db0_33 *)self->f0x78_64;
    if (v6 != NULL) {
        self->f0x80_32 = v6->f0x48_32;
        v4 = VCALL(v6, 6)(v6);
        v7 = (struct s_145301db0_33 *)self->f0x78_64;
        if (v7 != NULL) {
            v4 = VCALL(v7, 3)(v7, 1);
        }
        self->f0x78_64 = 0;
    }
    return v4;
}

void class_14647c600__vf9(struct class_14647c600 *self)
{
    ((struct class_14647c600 *)(self))->sub_145301ec0(((struct s_1400095e0_32 *)(((char *)((void *)self)) + 40)));
    sub_145301fc0(((struct class_146481ad0 *)(self)), ((struct s_1400095e0_32 *)(self->f0x8_64 + 104))); return;
}

void class_14647c600::sub_145301ec0(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_145301ec0_32 *v4;

    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_145301f30(((struct class_146481ad0 *)(this)));
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = ((struct class_14647da00 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b6;
        v5 = *(uint64_u *)(v4->f0x0_64 + 40);
        if (v5 == (uint64_t)class_14647da00__vf5) {
            class_14647da00__vf5((struct class_14647da00 *)v4);
        } else {
            ((fn_t)v5)(v4);
        }
    continue_b6:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

__regs_t sub_145301f30(struct s_145301f30_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_145301f30_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_145301f30_33 *v5;

    v1 = (struct s_145301f30_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b6;
            rax = VCALL(v5, 0)(v5, 0x24e7293a,   &xmm0);
            if ((uint8_t)rax != 0) {
                sub_145304c60(v5, ((void *)(a1->f0x18_64)));
                return __tailcall(sub_145304c50(v5, a1));
            }
        continue_b6:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b7:
        v1 = (struct s_145301f30_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return __regs(  rax,   xmm0);
}

void sub_145301fc0(struct s_145301fc0_0 *a1, struct s_145301fc0_1 *a2)
{
    struct s_145301fc0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8, v11;
    struct s_145301fc0_33 *v5;
    struct class_14647bd90 *v9;
    struct s_144e6e530_1 *v10;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (struct s_145301fc0_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b18;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b17;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b17;
            sub_145304c60(v5, ((void *)(a1->f0x18_64)));
            sub_145304c50(v5, a1);
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                return;
            }
            v7 = (void *)a2->f0x8_64;
            v8 = 0;
            do {
                v9 = ((struct class_14647bd90 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v9 == NULL) goto continue_b12;
                v10 = (struct s_144e6e530_1 *)v5->f0x20_64;
                v11 = (uint64_t)v9->vt->vf1;
                if (v11 != (uint64_t)class_14647bd90__vf1) {
                    if (v11 == (uint64_t)class_146483420__vf1) {
                        class_146483420__vf1((struct class_146483420 *)v9, v10);
                    } else {
                        ((fn_t)v11)(v9, v10);
                    }
                } else {
                    class_14647bd90__vf1(v9, v10);
                }
            continue_b12:
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
            return;
        continue_b17:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b18:
        v1 = (struct s_145301fc0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

void class_14647bd90__vf1(struct class_14647bd90 *self, struct s_144e6e530_1 *a2)
{
    void *v1;

    if ((uint8_t)sub_145302100(((struct class_146600350 *)(self->f0x10_64)), self->f0x18_64, a2) != 0) {
        v1 = (void *)self->f0x18_64;
        VCALL(v1, 1)(v1, a2); return;
    }
    return;
}

int32_t sub_145302100(struct class_146600350 *a1, uint64_t a2, struct s_144e6e530_1 *a3)
{
    return sub_145302110(a1, a2, a3);
}

int32_t sub_145302110(struct class_146600350 *a1, uint64_t a2, struct s_144e6e530_1 *a3)
{
    uint64_t rsi;
    uint32_t v1;

    if (a2 != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1 == NULL) {
            return v1;
        }
        if ((uint8_t)sub_14519fae0(a1, a3) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t class_14647da00__vf5(struct class_14647da00 *self)
{
    uint32_t v1, v2, v3, v12, v13;
    uint64_t v4, v5, v7, v8, v10, v11;
    struct s_145302140_32 *v6;
    void *v9;

    v1 = self->f0x24_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = self->f0x28_64;
        v5 = (uint64_t)v2 << 4;
        v6 = (struct s_145302140_32 *)(v4 + v5);
        v7 = v6->f0x8_64;
        if (v7 == 0) {
            v8 = (uint64_t)v3 << 4;
            v9 = ((char *)((void *)v6)) + 16;
        } else {
            v10 = v6->f0x0_64;
            if (v10 == 0) {
                v11 = ((fn_t)v7)(v10, v7, v4);
            } else {
                v11 = ((fn_t)v7)(v10, v7, v4);
            }
            if ((uint8_t)v11 != 0) goto continue_b6;
            v8 = self->f0x28_64;
            v6 = (struct s_145302140_32 *)(v8 + v5);
            v4 = (uint64_t)self->f0x24_32 << 4;
            v9 = ((char *)((void *)v6)) + 16;
        }
        memmove(v6, v9, v4 + v8 - (uint64_t)v9);
        self->f0x24_32 = self->f0x24_32 - 1;
        v2 = v2 - 1;
    continue_b6:
        v12 = self->f0x24_32;
        v13 = v2 + 1;
        v2 = v13;
        v3 = v12;
    } while (v2 < v3);
    return 1;
}

int8_t sub_1453021d0(struct class_146480a10 *a1)
{
    struct class_14647c890 *v1;
    uint64_t v2;
    struct class_14647c950 *v3;
    float v4;
    uint64_t local_18;

    if ((uint8_t)sub_145302290(a1->f0x90_32) == 0) {
        return 0;
    }
    if (a1->f0x68_64 == 0) {
        return 0;
    }
    sub_1453022d0(a1);
    v1 = (struct class_14647c890 *)a1->f0x58_64;
    v2 = (uint64_t)v1->vt->vf4__purecall;
    if (v2 != (uint64_t)class_14647c890__vf4) {
        ((fn_t)v2)(v1, &local_18);
    } else {
        class_14647c890__vf4(v1, ((struct s_14519f7c0_1 *)(&local_18)));
    }
    v3 = (struct class_14647c950 *)local_18;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)v3->vt->vf13(v3)   == 0 && *(uint32_u *)(local_18 + 24) == a1->f0x88_32) {
        v4 = as_f32((uint32_t)sub_1406d1ee0(a1->f0x4c_32));
        if (v4 == 0.0f) {
            return 0;
        }
    }
    if ((uint8_t)sub_1405588f0(a1, ((struct s_1405588f0_1 *)(&local_18))) != 0) {
        sub_1405583d0(a1, ((struct class_14647c950 *)(local_18)));
        return 1;
    }
    return 0;
}

int8_t sub_145302290(int32_t a1)
{
    return a1 < 11;
}

struct s_1453023e0_1 *class_14647c890__vf4(struct class_14647c890 *self, struct s_1453023e0_1 *a2)
{
    struct s_1453023e0_2 *v1;

    v1 = (struct s_1453023e0_2 *)self->f0x40_64;
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
    } else {
        sub_1453023e0(self, a2, v1);
    }
    return a2;
}

void sub_1453022d0(struct s_1453022d0_0 *a1)
{
    struct s_1453022d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6, v7;
    struct s_1453022d0_33 *v5;

    v1 = (struct s_1453022d0_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b8;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct class_1465d2220 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b7;
            v6 = a1->f0x68_64;
            v7 = *(uint64_u *)(v5->f0x0_64 + 56);
            if (v7 != (uint64_t)class_1465d2220__vf7) {
                ((fn_t)v7)(v5, a1, v6); return;
            }
            class_1465d2220__vf7((struct class_1465d2220 *)v5, a1, ((void *)(v6))); return;
        continue_b7:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b8:
        v1 = (struct s_1453022d0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

void class_146483420__vf1(struct class_146483420 *self, struct s_144e6e530_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = self->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)self->f0x10_64;
    v3 = (uint32_t)v1 << 5;
    for (;;) {
        v4 = ((char *)(v2)) + 24;
        if ((uint8_t)sub_145302100(((struct class_146600350 *)(*(uint64_u *)(((char *)(v2)) + 16))), *(uint64_u *)v4, a2) != 0) break;
        if (v3 == 32) {
            return;
        }
        v2 = ((char *)(v2)) + 32;
        v3 = v3 - 32;
    }
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5, a2); return;
    }
    return;
}

void sub_1453023e0(struct class_14647c890 *a1, struct s_1453023e0_1 *a2, struct s_1453023e0_2 *a3)
{
    struct s_1453023e0_32 *v1, *v6, *v11, *v17;
    uint32_t v2, v7, v12, v16, v18, v22, v23, v27;
    void *v3, *v8, *v13, *v19, *v24, *v28;
    uint64_t v4, v9, v14, v20, v25;
    struct s_1453023e0_33 *v5;
    struct s_1453023e0_34 *v10;
    struct s_1453023e0_35 *v15;
    struct s_1453023e0_36 *v21;
    struct class_14647c950 *v26;
    uint32_t local_5c;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_1453023e0_32 *)a1->f0x8_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b40;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b39;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b39;
            v6 = (struct s_1453023e0_32 *)a1->f0x8_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b11;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                for (;;) {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0xa89cbb7d)   != 0) break;
                    }
                    v9 = v9 + 8;
                    if ((uint64_t)v7 << 3 == v9) goto continue_b11;
                }
            L_b13:
                v11 = (struct s_1453023e0_32 *)a1->f0x8_64;
                for (;;) {
                    v12 = v11->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v11->f0x10_64;
                        v14 = 0;
                        do {
                            v15 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                            if (v15 == NULL) goto continue_b18;
                            if ((uint8_t)VCALL(v15, 0)(v15, 0x645ca269)   != 0) {
                                v16 = v15->f0x20_32;
                                goto break_b22;
                            }
                        continue_b18:
                            v14 = v14 + 8;
                        } while ((uint64_t)v12 << 3 != v14);
                    }
                    v11 = (struct s_1453023e0_32 *)v11->f0x28_64;
                    local_5c = 0;
                    if (v11 == NULL) {
                        v16 = 0;
                        break;
                    }
                }
            break_b22:
                v17 = (struct s_1453023e0_32 *)a1->f0x8_64;
                for (;;) {
                    v18 = v17->f0xc_32;
                    if (v18 != 0) {
                        v19 = (void *)v17->f0x10_64;
                        v20 = 0;
                        do {
                            v21 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v19)) + v20)));
                            if (v21 == NULL) goto continue_b27;
                            if ((uint8_t)VCALL(v21, 0)(v21, 0x40b0f13b)   != 0) {
                                v22 = v21->f0x20_32;
                                goto break_b31;
                            }
                        continue_b27:
                            v20 = v20 + 8;
                        } while ((uint64_t)v18 << 3 != v20);
                    }
                    v17 = (struct s_1453023e0_32 *)v17->f0x28_64;
                    if (v17 == NULL) {
                        v22 = 0;
                        break;
                    }
                }
            break_b31:
                v23 = a3->f0x4_32;
                if (v23 == 0) {
                    return;
                }
                v24 = (void *)a3->f0x8_64;
                v25 = 0;
                for (;;) {
                    v26 = ((struct class_14647c950 *)(*(ptr_u *)(((char *)(v24)) + v25 + 16)));
                    if (v26 == NULL) goto continue_b37;
                    v27 = (uint32_t)sub_14519fa20(((struct s_1400095e0_32 *)(a1->f0x10_64)), v26);
                    if (v27 == -1) goto continue_b37;
                    if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v27 >> 5) << 2) + 72) >> (v27 & 0x1f)) & 1)) goto continue_b37;
                    if ((uint8_t)sub_14519fa60(v26, ((struct s_1400704c0_1 *)(v5->f0x20_64)), v16, v22) == 0) goto continue_b37;
                    v28 = (void *)v26->vt->vf4(v26);
                    if (v28 == NULL) {
                        if ((uint8_t)v26->vt->vf9(v26)   != 0) {
                            v28 = NULL;
                            break;
                        }
                    } else {
                        if (v10 == NULL) break;
                        if ((uint8_t)sub_14519fd90(((struct s_14519fd90_0 *)(v10)), v28) == 0) break;
                    }
                continue_b37:
                    v25 = v25 + 32;
                    if ((uint64_t)v23 << 5 == v25) {
                        return;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_64 = (uint64_t)v28;
                return;
            continue_b11:
                v6 = (struct s_1453023e0_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    v10 = NULL;
                    goto L_b13;
                }
            }
        continue_b39:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b40:
        v1 = (struct s_1453023e0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}
