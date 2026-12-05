#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363c4d0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006be10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402169a0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047c7b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140c2f8d0.h"
#include "unsorted/140da9860.h"
#include "unsorted/14135a670.h"
#include "unsorted/14203b870.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1436308f0.h"
#include "unsorted/143632e50.h"
#include "unsorted/14363ae40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450e0480.h"
#include "unsorted/14519f120.h"
#include "unsorted/145301db0.h"

uint64_t class_1464842f0::vf15(struct s_14363c520_0 *a2, uint64_t a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)VCALL(a4, 0)(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_14363c520(a2, this, a3, v1);
}

uint64_t sub_14363c520(struct s_14363c520_0 *a1, struct class_1464842f0 *a2, uint64_t a3, void *a4)
{
    struct s_14363c520_32 *v1;
    struct s_14363c520_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v15;
    bool v6, v14;
    void *v8, *v9, *v16;
    struct s_14363c520_34 *v10;

    if ((uint8_t)VCALL(a1, 5)(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_14363c520_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x10_8 == 1) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0x1fffe) {
                        __trap("bp");
                    }
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = v2->f0x20_64;
                    v6 = v3 == v5;
                    v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
                    if (v3 != v5) {
                        v3 = v6 ? v3 : v5;
                    } else {
                        break;
                    }
                }
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) {
                    __trap("bp");
                }
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_146482390 *)((struct class_146482390 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
                return (uint64_t)v9;
            }
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) {
            __trap("bp");
        }
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    v10->f0x10_32 = v10->f0x10_32 + 1;
    v15 = v10->f0x28_64 + v12;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
    v16 = (void *)v10->f0x0_64;
    if (v16 == NULL) {
        __trap("bp");
    }
    v9 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
    if (v10->f0x18_64 != 0) {
        sub_14004c030(v10, v9);
    }
    ((struct class_1464821f0 *)((struct class_1464821f0 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
    return (uint64_t)v9;
}

struct class_146482390 *class_146482390::ctor(void *a2, struct class_1464842f0 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1464821f0 *)((struct class_1464821f0 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146482390_vtbl *)((void *)&g_146482390));
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_8 = 0;
    return this;
}

struct class_1464821f0 *class_1464821f0::ctor(void *a2, struct class_1464842f0 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146481390 *)((struct class_146481390 *)this))->ctor(((uint64_t)(a2)), a3, a4, a5);
    this->vt = ((struct class_1464821f0_vtbl *)((void *)&g_1464821f0));
    this->f0xd0_64 = 0;
    return this;
}

struct class_146481390 *class_146481390::ctor(uint64_t a2, struct class_1464842f0 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor_3(a3, a4, ((void *)(a5)));
    this->vt = ((struct class_146481390_vtbl *)((void *)&g_146481390));
    this->f0xc8_64 = a2;
    return this;
}

struct class_1464821f0 *class_1464821f0::vf3(uint32_t a2)
{
    void *v1;
    struct s_14363c750_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    this->vt = ((struct class_1464821f0_vtbl *)((void *)&g_1464821f0));
    v1 = (void *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_146481390::vf4(struct s_140003fc0_0 *a2)
{
    struct s_14363c850_32 *v1, *v2;

    v1 = (struct s_14363c850_32 *)this->f0xc8_64;
    sub_14363b8a0(((struct class_1464801c0 *)(this)), v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
    v2 = (struct s_14363c850_32 *)this->f0xc8_64;
    sub_1408e1b00(this, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0xc8_64 + 56))); return;
}

int8_t class_146481390::vf15(uint64_t a2)
{
    return (this->f0x8_64 == a2) | (this->f0xc8_64 == a2);
}

uint64_t class_146481390::vf22(struct s_140007b80_0 *a2)
{
    struct s_14363c8d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t local_58[32];

    v1 = (struct s_14363c8d0_32 *)this->f0xc8_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 != 0) {
                return v5;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    v5 = ((uint64_t)(class_14647c600__vf22((struct class_14647c600 *)this, ((struct s_140007b80_0 *)(local_58)))));
    return v5;
}

void class_146481390::vf23(struct s_14006be10_32 *a2)
{
    struct s_14363c960_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_14363c960_32 *)this->f0xc8_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            if ((uint8_t)((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, *(uint64_u *)(((char *)(v3)) + v4))   != 0) goto L_b7;
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v5 = a2->f0x58_64;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a2->f0x50_64;
    *(uint64_u *)&local_89[73] = v5;
    *(uint64_u *)&local_89[81] = a2->f0x60_64;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf23(((struct s_1402432d0_32 *)(local_98)));
L_b7:
    v6 = a2->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int8_t class_1464821f0::vf27()
{
    uint64_t v1, v5;
    struct s_14363ca20_32 *v2;
    uint32_t v3;
    void *v4, *v6;
    struct s_14363ca20_33 *v7;
    uint8_t local_40[16];

    v1 = ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf27();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (this->f0xd0_64 == 0) {
        return 1;
    }
    v2 = (struct s_14363ca20_32 *)this->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b7;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_40)), 0, 0);
            v7 = (struct s_14363ca20_33 *)this->f0xd0_64;
            if ((uint8_t)VCALL(v7, 4)(v7, v6)   == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
                return 0;
            }
            *(uint8_t *)(this->f0xd0_64 + 16) = 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
            return 1;
        continue_b7:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b8:
        v2 = (struct s_14363ca20_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

struct class_146482390 *class_146482390::vf3(uint32_t a2)
{
    uint64_t v1, v7, v8, v9;
    void *v2;
    struct s_14363caf0_32 *v3;
    uint32_t v4, v5, v6;
    bool v10;

    this->vt = ((struct class_146482390_vtbl *)((void *)&g_146482390));
    this->f0xdc_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->vt = ((struct class_146482390_vtbl *)((void *)&g_1464821f0));
    v2 = (void *)this->f0xd0_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

void class_146482390::vf5(struct s_140558c40_1 *a2)
{
    struct s_14363cc20_32 *v1, *v6;
    uint32_t v2, v7, v12, v13, v15;
    void *v3, *v5, *v8, *v14, *v16;
    uint64_t v4, v9, v17;
    struct s_14363cc20_33 *v10;
    struct s_14363cc20_34 *v11, *v19;
    struct s_14363cc20_35 *v18;
    v256_t v20;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_14363cc20_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_14363cc20_32 *)this->f0x20_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 == NULL) goto continue_b13;
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf18(a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0xc8_64 + 56)));
                    v11 = (struct s_14363cc20_34 *)this->f0xc8_64;
                    v12 = v11->f0x1c_32;
                    if (this->f0xd8_32 >= v12) {
                        v13 = v12;
                    } else {
                        v14 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                        v15 = this->f0xdc_32;
                        if (v15 != 0) {
                            v16 = (void *)this->f0xe0_64;
                            if (v15 != 1) {
                                memcpy(v14, v16, (uint64_t)v15 << 3);
                            } else {
                                *(uint64_u *)v14 = *(uint64_u *)v16;
                            }
                        }
                        v17 = this->f0xe0_64;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        this->f0xe0_64 = (uint64_t)v14;
                        this->f0xd8_32 = v12;
                        v11 = (struct s_14363cc20_34 *)this->f0xc8_64;
                        v13 = v11->f0x1c_32;
                    }
                    sub_14363b8a0(((struct class_1464801c0 *)(this)), v13, ((void *)(v11->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 216)));
                    v18 = (struct s_14363cc20_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v18->f0x8c_32, ((void *)(v18->f0x90_64)));
                    v19 = (struct s_14363cc20_34 *)this->f0xc8_64;
                    sub_1408e1b00(this, v19->f0x8c_32, ((void *)(v19->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v20 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_14363cf00;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v20;
                    sub_143637d40(((struct s_14016e410_0 *)(v10)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                    return;
                continue_b13:
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b14:
                v6 = (struct s_14363cc20_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    sub_14203b870(((struct class_14647f600 *)(this)), a2); return;
                }
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363cc20_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_14203b870(((struct class_14647f600 *)(this)), a2); return;
}

int8_t class_146482390::vf27()
{
    struct s_14363ce50_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v9;
    struct s_14363ce50_33 *v5;
    uint8_t v8;

    v1 = (struct s_14363ce50_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            if ((uint8_t)sub_143636d80(v6, v7, ((struct class_14647fdc0 *)(this))) == 0) {
                v8 = 0;
            } else {
                v9 = sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(this->f0x8_64)));
                if ((uint8_t)v9 == 0) {
                    return ((struct class_1464821f0 *)((struct class_1464821f0 *)this))->vf27();
                }
                v8 = 1;
            }
            return v8;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363ce50_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_1464821f0 *)((struct class_1464821f0 *)this))->vf27();
}

void sub_14363cf00(void *a1)
{
    sub_14363cf10(((struct class_14647fdc0 *)(*(uint64_u *)a1)), ((struct s_140558c40_1 *)(((char *)(a1)) + 8))); return;
}

int8_t sub_14363cf10(struct s_14363cf10_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_14363cf10_32 *v1, *v10;
    uint32_t v2, v11;
    void *v3, *v12;
    uint64_t v4, v7, v8, v13;
    struct s_14363cf10_33 *v5;
    struct s_14363cf10_34 *v6;
    struct s_14363cf10_35 *v9;
    struct s_14363cf10_36 *v14;
    uint64_t local_48;

    v1 = (struct s_14363cf10_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_14363cf10_34 *)a1->f0xc8_64;
            v7 = VCALL(v6, 5)(v6, 0xacbda95a);
            v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                v9 = (struct s_14363cf10_35 *)v6->f0xb0_64;
                if (v9 != NULL) {
                    if (v9->f0x18_64 != 0) {
                        v10 = (struct s_14363cf10_32 *)a1->f0x20_64;
                        do {
                            v11 = v10->f0xc_32;
                            if (v11 == 0) goto continue_b17;
                            v12 = (void *)v10->f0x10_64;
                            local_48 = (uint64_t)v12;
                            v13 = 0;
                            do {
                                v14 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                                if (v14 == NULL) goto continue_b16;
                                if ((uint8_t)VCALL(v14, 0)(v14, 0x24e7293a)   != 0) {
                                    v8 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v6->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v14->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v13 = v13 + 8;
                            } while ((uint64_t)v11 << 3 != v13);
                        continue_b17:
                            v10 = (struct s_14363cf10_32 *)v10->f0x28_64;
                        } while (v10 != NULL);
                        v8 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v5, a1, v8);
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(a1->f0x8_64))) == 0) {
                ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf5(a2);
                return ((struct class_1464821f0 *)((struct class_1464821f0 *)a1))->vf27();
            }
            return 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363cf10_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf5(a2);
    return ((struct class_1464821f0 *)((struct class_1464821f0 *)a1))->vf27();
}
