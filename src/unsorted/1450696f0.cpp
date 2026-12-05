#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450696f0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14014ca00.h"
#include "unsorted/1401a19d0.h"
#include "unsorted/1401a1a30.h"
#include "unsorted/1401a1a90.h"
#include "unsorted/1401a1ac0.h"
#include "unsorted/1401a1b00.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/140d9cf50.h"
#include "unsorted/140ddd0c0.h"
#include "unsorted/144167400.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145073c10.h"
#include "unsorted/145dede90.h"

void class_1465ae1d0::vf10()
{
    struct class_1465ae1d0 *self = this;
    uint64_t rbp;
    uint64_t v1, v2, v4, v7, v12, v13, v16, v17;
    uint8_t v3, v8, v9, v15, v18, v20;
    struct s_1450696f0_32 *v5;
    uint32_t v6, v10;
    void *v11;
    struct s_1450696f0_33 *v14, *v19;

    if (*(uint8_t *)&g_1499fd464 != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_145073c10()));
    v2 = sub_144e6be10(((void *)(v1)));
    self->f0x3f8_8 = (self->f0x3f8_8 & 0xfb) | ((uint8_t)v2 << 2);
    v3 = self->f0x3f6_8;
    v4 = sub_1401a19d0(v3, self->f0x3f7_8);
    v5 = (struct s_1450696f0_32 *)self->f0x288_64;
    if (v5 != NULL && (v3 & 1) == 0) {
        v6 = self->f0x258_32 - 5;
        if (v6 < 0xfffffffe) {
            v7 = v6;
        } else {
            ((void (*)(FD_ANYARGS))sub_145dede90)(v5->f0x18_64, __noarg, __noarg,   &v5);
            self->f0x288_64 = 0;
            self->f0x3f9_8 = self->f0x3f9_8 & 0xbf;
            v7 = __clobbered_rcx;
        }
    } else {
        v7 = __clobbered_rcx;
    }
    v8 = 8;
    if (self->f0x2c0_64 != 0) {
        v7 = self->f0x2c8_64;
        if (v7 != 0) {
            v8 = *(uint8_t *)v7 << 3;
        }
    }
    v9 = (self->f0x3f7_8 & 0xf7) | v8;
    self->f0x3f7_8 = v9;
    self->f0x290_64 = self->f0x298_64;
    *(uint128_u *)&self->f0x298_64 = 0;
    v10 = self->f0x27c_32;
    if (v10 != 0) {
        v11 = (void *)self->f0x280_64;
        v12 = 0;
        v13 = (v7 & 0xffffffffffffff00) | v9;
        do {
            v14 = ((struct s_1450696f0_33 *)(*(ptr_u *)(((char *)(v11)) + v12)));
            v15 = self->f0x3f6_8;
            v16 = sub_144da4370((v13 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x0_64 + 38));
            v17 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v16 != 0 && ((v15 & 4) == 0 || (self->f0x3f7_8 & 8) == 0)) {
                v17 = (uint32_t)v4;
            }
            rbp = (rbp & 0xffffffffffffff00) | ((((v15 & 4) >> 2) | ((uint8_t)v4 | v15)) & 1);
            sub_145069930(v14, (uint32_t)rbp, v17);
            v18 = v14->f0x34_8;
            if ((v18 & 1) != 0) {
                self->f0x2a0_64 = self->f0x298_64;
                self->f0x298_64 = (uint64_t)v14;
            } else if ((v18 & 8) != 0 && self->f0x290_64 == (uint64_t)v14) {
                self->f0x298_64 = 0;
                self->f0x3f6_8 = self->f0x3f6_8 & 0xfb;
                goto L_b18;
            }
            v12 = v12 + 8;
            v13 = __clobbered_rcx;
        } while ((uint64_t)v10 << 3 != v12);
        v19 = (struct s_1450696f0_33 *)self->f0x298_64;
        if (v19 != NULL && (v19->f0x34_8 & 8) == 0 && (v20 = self->f0x3f7_8, ((uint8_t)v4 | ((v20 & 8) >> 3) | (((self->f0x3f6_8 & 0x60) != 0) & v20)) == 0)) {
            self->f0x3c4_32 = 0;
            self->f0x298_64 = 0;
            sub_1401a1ca0(self);
            sub_1401a1b00(self); return;
        }
    }
L_b18:
    self->f0x3c4_32 = (uint32_t)sub_1401a1ac0(self);
    sub_1401a1ca0(self);
    sub_1401a1b00(self); return;
}

uint64_t sub_145069930(struct s_145069930_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v2, v4, v5, v7, v24, v25, v26, v28, v36, v38, v39, v40, v42, v44, v45, v46, v47, v48;
    uint32_t v3, v41;
    uint64_t v6, v9, v23, v30, v32, v35, v37, v43;
    struct s_145069930_32 *v8, *v10, *v12, *v14, *v18, *v20;
    struct s_145069930_33 *v11, *v13, *v15, *v17, *v19, *v21, *v29, *v33, *v49;
    void *v16, *v22, *v27, *v34;
    bool v31;

    v1 = a1->f0x34_8;
    v2 = a2;
    v3 = (((uint64_t)a1 & 0xffffffffffffff00) | v1) << 2;
    v4 = (uint8_t)v3 & 4;
    v5 = (v1 & 0xfa) | v4;
    a1->f0x34_8 = v5;
    if (a1->f0x18_64 == 0) {
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | v5;
        v7 = 0;
        v8 = (struct s_145069930_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    } else {
        a1->f0x34_8 = v5 | 1;
        v9 = sub_145069c80(a1->f0xc_32, ((void *)(a1->f0x10_64)));
        v10 = (struct s_145069930_32 *)a1->f0x0_64;
        v7 = v9;
        if (v10->f0x11_8 == 1) {
            v11 = (struct s_145069930_33 *)a1->f0x18_64;
            if (VCALL(v11, 16)(v11)   == 0) {
                v12 = (struct s_145069930_32 *)__clobbered_rcx;
                v6 = ((uint64_t)v12 & 0xffffffffffffff00) | a1->f0x34_8;
            } else {
                v13 = (struct s_145069930_33 *)a1->f0x18_64;
                if (*(uint64_u *)(VCALL(v13, 16)(v13)   + 24) == 0) {
                    v14 = (struct s_145069930_32 *)__clobbered_rcx;
                    v6 = ((uint64_t)v14 & 0xffffffffffffff00) | a1->f0x34_8;
                } else {
                    v15 = (struct s_145069930_33 *)a1->f0x18_64;
                    v16 = (void *)VCALL(v15, 16)(v15);
                    if ((uint8_t)VCALL(v16, 16)(v16)   != 0) {
                        v17 = (struct s_145069930_33 *)a1->f0x18_64;
                        if ((uint8_t)VCALL(v17, 10)(v17)   == 0) {
                            v18 = (struct s_145069930_32 *)__clobbered_rcx;
                            v6 = ((uint64_t)v18 & 0xffffffffffffff00) | a1->f0x34_8;
                            goto L_b3;
                        }
                        v19 = (struct s_145069930_33 *)a1->f0x18_64;
                        if ((uint8_t)sub_1441682e0(((struct s_14014ca00_0 *)(VCALL(v19, 16)(v19)))) == 0) {
                            v20 = (struct s_145069930_32 *)__clobbered_rcx;
                            v6 = ((uint64_t)v20 & 0xffffffffffffff00) | a1->f0x34_8;
                            goto L_b3;
                        }
                    }
                    v21 = (struct s_145069930_33 *)a1->f0x18_64;
                    v22 = (void *)VCALL(v21, 16)(v21);
                    v23 = VCALL(v22, 12)(v22);
                    v24 = a1->f0x34_8;
                    v6 = (__clobbered_rcx & 0xffffffffffffff00) | v24;
                    if ((uint8_t)v23 == 0) {
                        v25 = v24 & 4;
                        if (v25 != 0) {
                            return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v25;
                        }
                    }
                }
            }
        } else {
            v6 = ((uint64_t)v10 & 0xffffffffffffff00) | a1->f0x34_8;
        }
    L_b3:
        v8 = (struct s_145069930_32 *)a1->f0x0_64;
        if (v8->f0x8_64 != 0) {
            if (a1->f0x20_64 == 0) {
                a1->f0x34_8 = (uint8_t)v6 | 1;
                v26 = 0;
            } else {
                v27 = (void *)a1->f0x28_64;
                if (v27 == NULL) {
                    a1->f0x34_8 = (uint8_t)v6 | 1;
                    v26 = 0;
                } else {
                    v28 = *(uint8_t *)v27;
                    a1->f0x34_8 = ((uint8_t)v6 & 0xfe) | v28;
                    if (v28 != 0) {
                        v26 = 0;
                    } else {
                        v29 = (struct s_145069930_33 *)a1->f0x18_64;
                        v30 = *(uint64_u *)(v29->f0x0_64 + 128);
                        if (v30 != (uint64_t)class_1465b2120__vf16) {
                            v31 = v30 != (uint64_t)sub_1401a1a30;
                            if (v31) {
                                if (v31) {
                                    v32 = ((fn_t)v30)(v29, sub_1401a1a30);
                                } else {
                                    v32 = sub_1401a1a30(v29);
                                }
                            } else {
                                v32 = sub_1401a1a30(v29);
                            }
                        } else {
                            v32 = class_1465b2120__vf16((struct class_1465b2120 *)v29);
                        }
                        if (v32 != 0) {
                            v33 = (struct s_145069930_33 *)a1->f0x18_64;
                            v34 = (void *)VCALL(v33, 16)(v33);
                            v35 = VCALL(v34, 12)(v34);
                            v26 = (uint8_t)v35 << 1;
                        } else {
                            v26 = 0;
                        }
                    }
                }
            }
            v36 = a1->f0x34_8;
            v37 = (uint32_t)((__clobbered_rdx & 0xffffffffffffff00) | v36);
            v38 = (v36 & 0xfd) | v26;
            v6 = (v37 & 0xffffffffffffff00) | v38;
            a1->f0x34_8 = v38;
            v8 = (struct s_145069930_32 *)a1->f0x0_64;
            if (v8->f0x10_8 == 1) {
                v39 = (v36 >> 4) ^ v36;
                v40 = (v36 >> 3) ^ v36;
                if (((v39 | v40) & 1) != 0) {
                    if ((v39 & 1) != 0) {
                        a1->f0x30_32 = *(uint32_u *)&g_14a958358;
                    }
                    if ((v40 & 1) != 0) {
                        v41 = *(uint32_u *)&g_14a958358 - a1->f0x30_32;
                        if ((v36 & 1) != 0 && v41 >= v8->f0x14_32) {
                            v42 = v38 | 8;
                            a1->f0x34_8 = v42;
                            v6 = (v37 & 0xffffffffffffff00) | v42;
                        }
                        if (((uint8_t)v6 & 1) == 0) {
                            v6 = v41 < v8->f0x18_32 ? (uint32_t)(uint8_t)v6 : (uint32_t)((uint8_t)v6 & 0xf7);
                        }
                    }
                }
                v43 = (uint32_t)v6;
                v44 = (uint8_t)v6 >> 3;
                v45 = ((uint8_t)v6 & 0xee) | (((uint8_t)v6 << 4) & 0x10);
                v46 = (v44 & 1) | v45;
                a1->f0x34_8 = v46;
                v6 = (v43 & 0xffffffffffffff00) | v46;
                v2 = v44;
                v8 = (struct s_145069930_32 *)((v43 & 0xffffffffffffff00) | v45);
            }
        }
    }
    if (((uint8_t)v6 & 1) != 0 && (v2 & 1) != 0) {
        v47 = ((uint8_t)v6 & 0xfe) | v7;
        a1->f0x34_8 = v47;
        v6 = (v6 & 0xffffffffffffff00) | v47;
    }
    if ((uint8_t)a3 == 0) {
        return (uint64_t)v8;
    }
    v48 = (uint8_t)v6 & 4;
    v8 = (struct s_145069930_32 *)(((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v48);
    if (v48 != 0 && ((uint8_t)v6 & 1) == 0) {
        v49 = (struct s_145069930_33 *)a1->f0x18_64;
        return VCALL(v49, 1)(v49, 1, 1);
    }
    return (uint64_t)v8;
}

uint64_t class_1465b2120__vf16(struct class_1465b2120 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf15;
    if (v1 != (uint64_t)class_1465b2120__vf15) {
        return ((fn_t)v1)(self, class_1465b2120__vf15);
    }
    return class_1465b2120__vf15(self);
}

uint64_t class_1465b2120__vf15(struct class_1465b2120 *self)
{
    uint64_t v1;

    v1 = self->f0xe8_64;
    if (v1 == 0) {
        if ((self->f0xf0_8 & 1) == 0) {
            return sub_145069c70(self->f0x44_32, ((void *)(self->f0x48_64)), self->f0xd0_32);
        }
        v1 = self->f0xe0_64;
    }
    return v1;
}

uint64_t sub_145069c70(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 > a3) {
        return *(uint64_u *)(((char *)(a2)) + ((uint64_t)a3 << 3));
    }
    return 0;
}

int32_t sub_145069c80(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_145069c80_32 *v3;
    uint8_t v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = ((struct s_145069c80_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            sub_145069ce0(v3);
            if (v3->f0x39_8 != 0) {
                v4 = 1;
            } else {
                v4 = v3->f0x3b_8;
            }
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v4);
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_145069ce0(struct s_145069ce0_0 *a1)
{
    uint8_t v1, v7, v8, v15;
    void *v2, *v4, *v6, *v10;
    uint32_t v3, v9;
    uint64_t v5, v11, v13, v14;
    struct s_145069ce0_32 *v12;

    a1->f0x3a_8 = a1->f0x39_8;
    if (a1->f0x28_64 == 0) {
        v1 = 1;
    } else {
        v2 = (void *)a1->f0x30_64;
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = *(uint8_t *)v2;
        }
    }
    a1->f0x39_8 = v1;
    a1->f0x3b_8 = 0;
    v3 = a1->f0x1c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x20_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            sub_145069ce0(((struct s_145069c80_32 *)(v6)));
            if (*(uint8_t *)(((char *)(v6)) + 57) != 0) {
                v7 = 1;
            } else {
                v7 = *(uint8_t *)(((char *)(v6)) + 59);
            }
            v8 = v7 | a1->f0x3b_8;
            v1 = v8;
            v5 = v5 + 8;
            a1->f0x3b_8 = v8;
        } while ((uint64_t)v3 << 3 != v5);
        if (v8 != 0) {
            return v1;
        }
    }
    v9 = a1->f0xc_32;
    if (v9 == 0) {
        return v1;
    }
    v10 = (void *)a1->f0x10_64;
    v11 = 0;
    for (;;) {
        v12 = ((struct class_1465b0700 *)(*(ptr_u *)(((char *)(v10)) + v11)));
        v13 = *(uint64_u *)(v12->f0x0_64 + 128);
        if (v13 != (uint64_t)class_1465b0700__vf16) {
            v14 = ((fn_t)v13)(v12);
        } else {
            v14 = class_1465b0700__vf16((struct class_1465b0700 *)v12);
        }
        v15 = (uint8_t)v14 ^ 1;
        v11 = v11 + 8;
        a1->f0x3b_8 = a1->f0x3b_8 | v15;
        if ((uint64_t)v9 << 3 == v11) {
            return v15;
        }
    }
}

int32_t class_1465b0700__vf16(struct class_1465b0700 *self)
{
    uint64_t rax;
    uint32_t v1, v2;

    if (self->f0x30_8 == 1) {
        rax = sub_14014ca00(((struct s_14014ca00_0 *)(self)));
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)rax > self->f0x24_32);
    } else {
        v1 = 0;
    }
    if (self->f0x18_64 != 0) {
        v2 = v1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}
