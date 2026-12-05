#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436308f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005970.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/14053ed60.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140828960.h"
#include "unsorted/1408e1390.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140de7c20.h"
#include "unsorted/1413d8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145301db0.h"
#include "unsorted/1453efb50.h"

void class_146481d30::vf11()
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf11();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x98_64 + 72))); return;
}

int8_t class_146481d30::vf15(uint64_t a2)
{
    return (this->f0x8_64 == a2) | (this->f0x98_64 == a2);
}

uint64_t class_146481d30::vf16()
{
    return this->f0x98_64;
}

void class_146481d30::vf20(struct s_140003fc0_0 *a2)
{
    struct s_143630950_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v14, v15;
    void *v5, *v8, *v13;
    uint64_t v7, v9, v10, v12, v16;

    v1 = (struct s_143630950_32 *)this->f0x98_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143630950_32 *)this->f0x98_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf20(a2); return;
    }
    v8 = (void *)v1->f0x90_64;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(((char *)(v8)) + v9);
        v11 = a2->f0x4_32;
        if (v11 != a2->f0x0_32) {
            v12 = v11;
            v13 = (void *)a2->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a2->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
            }
            v16 = a2->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = a2->f0x4_32;
        }
        v9 = v9 + 8;
        a2->f0x4_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    } while ((uint64_t)v4 << 3 != v9);
    ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf20(a2); return;
}

uint64_t class_146481d30::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_143630a80_32 *v1;
    uint32_t v2, v9, v12, v13;
    void *v3, *v11;
    uint64_t v4, v5, v6, v7, v8, v10, v14;
    struct class_14647c600 *v15;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143630a80_32 *)this->f0x98_64;
    local_70 = (uint64_t)this;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) goto continue_b14;
            v9 = a2->f0x4_32;
            if (v9 != a2->f0x0_32) {
                v10 = v9;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v15 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v15))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

void class_146481d30::vf23(struct s_14006be10_32 *a2)
{
    struct s_143630b90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_143630b90_32 *)this->f0x98_64;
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

void class_14647c600::vf23(struct s_1402432d0_32 *a2)
{
    struct s_143630c50_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v5, v8;

    v1 = (struct s_143630c50_32 *)this->f0x8_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            if ((uint8_t)((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, *(uint64_u *)(((char *)(v3)) + v4))   != 0) goto continue_143630c97;
            v5 = a2->f0x60_64;
            if (v5 == 0) {
                return;
            }
            ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
        continue_143630c97:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v6 = this->f0x3c_32;
    if (v6 == 0) {
        v5 = a2->f0x60_64;
        if (v5 == 0) {
            return;
        }
        ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
    }
    v7 = (void *)this->f0x40_64;
    v8 = 0;
    for (;;) {
        if ((uint8_t)((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, *(uint64_u *)(((char *)(v7)) + v8))   == 0) {
            v5 = a2->f0x60_64;
            if (v5 == 0) {
                return;
            }
            ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
        }
        if (((uint64_t)v6 << 3) - 8 != v8) goto continue_143630cfd;
        v5 = a2->f0x60_64;
        if (v5 == 0) {
            return;
        }
        ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
    continue_143630cfd:
        v8 = v8 + 8;
    }
}

uint64_t class_14647c600::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct class_14647c600 *self = this;
    struct s_143630d10_32 *v1;
    uint32_t v2, v9, v12, v13, v15, v21, v24, v25;
    void *v3, *v11, *v16, *v23;
    uint64_t v4, v5, v6, v7, v8, v10, v14, v17, v18, v19, v20, v22, v26;
    uint64_t local_48;

    v1 = (struct s_143630d10_32 *)self->f0x8_64;
    local_48 = (uint64_t)self;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) goto continue_b14;
            v9 = a2->f0x4_32;
            if (v9 != a2->f0x0_32) {
                v10 = v9;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v15 = self->f0x3c_32;
    if (v15 == 0) {
        return (uint64_t)self;
    }
    v16 = (void *)self->f0x40_64;
    v17 = 0;
    do {
        v18 = *(uint64_u *)(((char *)(v16)) + v17);
        v19 = a3->f0x0_64;
        v20 = a3->f0x8_64;
        if (v19 == 0) {
            self = (struct class_14647c600 *)((fn_t)v20)(v18);
        } else {
            self = (struct class_14647c600 *)((fn_t)v20)(v19, v18);
        }
        if ((uint8_t)(uint64_t)self == 0) goto continue_b29;
        v21 = a2->f0x4_32;
        if (v21 != a2->f0x0_32) {
            v22 = v21;
            v23 = (void *)a2->f0x8_64;
        } else {
            v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
            v25 = a2->f0x4_32;
            if (v25 != 0) {
                memcpy(v23, ((void *)(a2->f0x8_64)), (uint64_t)v25 << 3);
            }
            v26 = a2->f0x8_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a2->f0x8_64 = (uint64_t)v23;
            a2->f0x0_32 = v24;
            v22 = a2->f0x4_32;
        }
        self = (struct class_14647c600 *)(uint64_t)(uint32_t)v22;
        a2->f0x4_32 = v22 + 1;
        *(uint64_u *)(((char *)(v23)) + ((uint64_t)self << 3)) = v18;
    continue_b29:
        v17 = v17 + 8;
    } while ((uint64_t)v15 << 3 != v17);
    return (uint64_t)self;
}

void class_146480a10::vf20(struct s_140003fc0_0 *a2)
{
    void *v1;
    struct s_143630ec0_32 *v2;

    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 20)(v1, a2);
    }
    v2 = (struct s_143630ec0_32 *)this->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    sub_1436310d0(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a2); return;
}

uint64_t class_14647c600::vf20(struct s_140003fc0_0 *a2)
{
    struct class_14647c600 *self = this;
    struct s_143630f10_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v14, v15, v17, v21, v24, v25;
    void *v5, *v8, *v13, *v18, *v23;
    uint64_t v7, v9, v10, v12, v16, v19, v20, v22, v26;
    uint64_t local_48;

    v1 = (struct s_143630f10_32 *)self->f0x8_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2 + self->f0x3c_32;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143630f10_32 *)self->f0x8_64;
        v4 = v1->f0x8c_32;
    }
    local_48 = (uint64_t)self;
    if (v4 != 0) {
        v8 = (void *)v1->f0x90_64;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(((char *)(v8)) + v9);
            v11 = a2->f0x4_32;
            if (v11 != a2->f0x0_32) {
                v12 = v11;
                v13 = (void *)a2->f0x8_64;
            } else {
                v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = a2->f0x4_32;
                if (v15 != 0) {
                    memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
                }
                v16 = a2->f0x8_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                a2->f0x8_64 = (uint64_t)v13;
                a2->f0x0_32 = v14;
                v12 = a2->f0x4_32;
            }
            v9 = v9 + 8;
            a2->f0x4_32 = v12 + 1;
            *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
        } while ((uint64_t)v4 << 3 != v9);
    }
    v17 = self->f0x3c_32;
    if (v17 == 0) {
        return (uint64_t)self;
    }
    v18 = (void *)self->f0x40_64;
    v19 = 0;
    do {
        v20 = *(uint64_u *)(((char *)(v18)) + v19);
        v21 = a2->f0x4_32;
        if (v21 != a2->f0x0_32) {
            v22 = v21;
            v23 = (void *)a2->f0x8_64;
        } else {
            v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
            v25 = a2->f0x4_32;
            if (v25 != 0) {
                memcpy(v23, ((void *)(a2->f0x8_64)), (uint64_t)v25 << 3);
            }
            v26 = a2->f0x8_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a2->f0x8_64 = (uint64_t)v23;
            a2->f0x0_32 = v24;
            v22 = a2->f0x4_32;
        }
        self = (struct class_14647c600 *)(uint64_t)(uint32_t)v22;
        v19 = v19 + 8;
        a2->f0x4_32 = v22 + 1;
        *(uint64_u *)(((char *)(v23)) + ((uint64_t)self << 3)) = v20;
    } while ((uint64_t)v17 << 3 != v19);
    return (uint64_t)self;
}

void sub_1436310d0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + v1);
        if (v2 != NULL) {
            VCALL(v2, 20)(v2, a3);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void sub_143631120(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + v1);
        if (v2 != NULL) {
            VCALL(v2, 18)(v2, a3);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void class_14647c600::vf11()
{
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x8_64 + 72))); return;
}

void sub_143631180(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + v1);
        if (v2 != NULL) {
            VCALL(v2, 10)(v2);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void sub_1436311c0(struct s_1436311c0_0 *a1)
{
    uint32_t v1, v16, v18;
    uint64_t v2, v3, v9, v10, v11;
    void *v4, *v5, *v6, *v7, *v8, *v12, *v13, *v14, *v15, *v17;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 << 3;
        v3 = a1->f0x20_64 + v2;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b14;
        VCALL(v4, 7)(v4);
        v5 = *(ptr_u *)v3;
        if ((uint8_t)VCALL(v5, 13)(v5)   != 0) goto continue_b14;
        v6 = *(ptr_u *)v3;
        VCALL(v6, 10)(v6);
        v7 = *(ptr_u *)v3;
        VCALL(v7, 6)(v7);
        v8 = (void *)a1->f0x20_64;
        v9 = a1->f0x1c_32;
        v10 = v9 << 3;
        if ((uint64_t)v8 + v2 + 8 != (uint64_t)v8 + v10) {
            v11 = v2 + 8;
            do {
                v12 = ((char *)(v8)) + v11;
                v13 = ((char *)(v12)) - 8;
                v14 = *(ptr_u *)v13;
                v15 = *(ptr_u *)v12;
                if (v14 == v15) goto continue_b9;
                *(uint64_u *)v12 = 0;
                *(ptr_u *)v13 = v15;
                if (v14 != NULL) {
                    VCALL(v14, 3)(v14, 1);
                }
            continue_b9:
                v11 = v11 + 8;
            } while (v10 != v11);
            v9 = a1->f0x1c_32;
            v8 = (void *)a1->f0x20_64;
        }
        v16 = (uint32_t)v9 - 1;
        a1->f0x1c_32 = v16;
        v17 = *(ptr_u *)(((char *)(v8)) + ((uint64_t)v16 << 3));
        if (v17 != NULL) {
            VCALL(v17, 3)(v17, 1);
        }
        v1 = v1 - 1;
    continue_b14:
        v18 = v1 + 1;
        v1 = v18;
    } while (v1 < a1->f0x1c_32);
    return;
}

uint64_t sub_1436312b0(struct s_1436312b0_0 *a1, void *a2)
{
    uint64_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint32_t v3;
    struct s_1413d84d0_0 *v6;
    struct s_1413d84d0_0 *v9;

    v1 = sub_1453efb50(a1->f0x1c_32, ((void *)(a1->f0x20_64)));
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if ((uint8_t)v1 == 0) {
        if (v3 == 0) {
            return v1;
        }
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_1413d84d0_0 *)(*(ptr_u *)v5));
            if (v6 == a2) {
                v1 = ((uint64_t)(sub_1408296c0(v6, ((void *)(*(uint64_u *)(((char *)(v5)) + 8))))));
            }
            v4 = v4 + 16;
        } while ((uint64_t)v3 << 4 != v4);
    } else {
        if (v3 == 0) {
            return v1;
        }
        v7 = 0;
        do {
            v8 = ((char *)(v2)) + v7;
            v9 = ((struct s_1413d84d0_0 *)(*(ptr_u *)v8));
            if (v9 == a2) {
                v1 = ((uint64_t)(sub_14053ed60(v9, ((void *)(*(uint64_u *)(((char *)(v8)) + 8))))));
            }
            v7 = v7 + 16;
        } while ((uint64_t)v3 << 4 != v7);
    }
    return v1;
}

int32_t class_14647c600::sub_143631340()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x50_32 = v1;
    this->f0x4c_32 = v1;
    return v1;
}

void sub_143631350(struct s_143631350_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 6)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    v5 = a1->f0x1c_32;
    if (v5 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)(v6)) + v7);
        if (v8 != NULL) {
            VCALL(v8, 3)(v8, 1);
        }
        v7 = v7 + 8;
    } while ((uint64_t)v5 << 3 != v7);
    a1->f0x1c_32 = 0;
    return;
}

void sub_1436313d0(struct s_1436313d0_0 *a1, void *a2)
{
    struct s_1436313d0_32 *v1;
    uint16_t v2, v3;
    uint64_t v4, v7, v8, v11, v12, v14, v20, v23, v24, v28, v29, v32, v33;
    uint32_t v5, v22, v25, v26;
    void *v6, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v21, *v27, *v30, *v31, *v34;
    struct s_1436313d0_33 *v19;

    v1 = (struct s_1436313d0_32 *)a1->f0x10_64;
    v2 = v1->f0x8_16;
    if (a1->f0x18_32 >= v2) {
        v3 = v2;
    } else {
        v4 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x20_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    v11 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                    *(uint64_u *)v9 = v11;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(((char *)(v6)) + v12);
                if (v13 != NULL) {
                    VCALL(v13, 3)(v13, 1);
                }
                v12 = v12 + 8;
            } while (v7 != v12);
        }
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x20_64 = v4;
        a1->f0x18_32 = v2;
        v1 = (struct s_1436313d0_32 *)a1->f0x10_64;
        v3 = v1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v15 = (void *)v1->f0x0_64;
    v16 = v15;
    do {
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b39;
        v18 = (void *)a1->f0x8_64;
        if ((uint8_t)sub_1408e17d0(((struct s_140005030_32 *)(*(uint64_u *)v18))) != 0) goto continue_b39;
        v19 = (struct s_1436313d0_33 *)VCALL(v17, 14)(v17, v18, a1->f0x0_64);
        if (v19 == NULL) goto continue_b39;
        v20 = VCALL(v19, 0)(v19, 0x20ce4c48);
        v21 = (void *)v19->f0x0_64;
        if ((uint8_t)v20 == 0) {
            VTCALL(v21, 3)(v19, 1);
        } else {
            VTCALL(v21, 5)(v19, a2);
            if ((uint8_t)VCALL(v19, 0)(v19, 0x299c2d7b)   != 0) {
                sub_14055a6c0(((struct class_146480a10 *)(v19)), 0);
            }
            v22 = a1->f0x1c_32;
            if (v22 != a1->f0x18_32) {
                v23 = v22;
                v24 = a1->f0x20_64;
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v24 = sub_144d9c140(8, (uint64_t)v25 << 3);
                v26 = a1->f0x1c_32;
                v27 = (void *)a1->f0x20_64;
                if (v26 != 0) {
                    v28 = (uint64_t)v26 << 3;
                    v29 = 0;
                    do {
                        v30 = (void *)(v24 + v29);
                        if (v30 != NULL) {
                            v31 = ((char *)(v27)) + v29;
                            v32 = *(uint64_u *)v31;
                            *(uint64_u *)v31 = 0;
                            *(uint64_u *)v30 = v32;
                        }
                        v29 = v29 + 8;
                    } while (v28 != v29);
                    v33 = 0;
                    do {
                        v34 = *(ptr_u *)(((char *)(v27)) + v33);
                        if (v34 != NULL) {
                            VCALL(v34, 3)(v34, 1);
                        }
                        v33 = v33 + 8;
                    } while (v28 != v33);
                    v27 = (void *)a1->f0x20_64;
                }
                if (v27 != NULL) {
                    sub_144d9c130(((uint64_t)(v27)));
                }
                a1->f0x20_64 = v24;
                a1->f0x18_32 = v25;
                v23 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v23 + 1;
            if (v24 == 0) {
                VCALL(v19, 3)(v19, 1);
            } else {
                *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v23 << 3)) = v19;
            }
        }
    continue_b39:
        v16 = ((char *)(v16)) + 8;
    } while ((uint64_t)v16 != (uint64_t)v15 + ((uint64_t)v3 << 3));
    return;
}

void sub_143631620(struct s_143631620_0 *a1)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5;
    uint64_t v3, v6, v8;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v1 == NULL) {
        a1->f0x18_32 = 0;
        a1->f0x1c_32 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v1)));
        v5 = a1->f0x1c_32;
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
        if (v5 == 0) {
            a1->f0x1c_32 = 0;
        } else {
            v6 = 0;
            do {
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    VCALL(v7, 3)(v7, 1);
                }
                v6 = v6 + 8;
            } while ((uint64_t)v5 << 3 != v6);
            v8 = a1->f0x20_64;
            a1->f0x1c_32 = 0;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

int8_t class_14647c600__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xbb7ff49;
}

void *sub_143631700(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbb7ff49;
    return a2;
}

struct class_14647c600 *class_14647c600::vf3(uint32_t a2)
{
    struct s_143631710_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void sub_1436317e0(struct s_1436317e0_0 *a1, struct s_1436317e0_1 *a2, uint128_t a3)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x20_32;
        if (v1 != 0) {
            sub_14042fa70(((struct s_1400199d0_0 *)(a2->f0x50_64)), v1, a3); return;
        }
    }
    return;
}

int32_t sub_143631800(struct s_143631800_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v8;
    struct s_143631800_32 *v2;
    struct s_143631800_33 *v3;
    void *v5, *v9;
    uint64_t v6, v10, v11;
    struct s_143631800_34 *v7;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0xa8_8 != 1) {
        return v1;
    }
    v2 = (struct s_143631800_32 *)VCALL(a1, 50)(a1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_143631800_33 *)a1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x9c568a3d)   == 0) goto continue_b7;
            v8 = v2->f0x4_32;
            if (v8 == 0) {
                return v1;
            }
            v9 = (void *)v2->f0x8_64;
            v10 = 0;
            for (;;) {
                v11 = sub_1436318d0(v7->f0x20_32, ((void *)(v7->f0x28_64)), *(uint32_u *)(((char *)(v9)) + v10));
                v1 = v11;
                if ((uint8_t)v11 == 0) {
                    return v1;
                }
                if (((uint64_t)v8 << 2) - 4 == v10) {
                    return v1;
                }
                v10 = v10 + 4;
            }
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = (struct s_143631800_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return v1;
}

int32_t sub_1436318d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v13;
    void *v4;
    uint64_t v10;
    struct s_1436318d0_32 *v11, *v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 656;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (uint64_t)v8 * 40) != a3) goto continue_14363192c;
                v9 = (v3 << 4) | v8;
                v10 = (uint64_t)a2 + (uint64_t)(v9 >> 4) * 656 + (uint64_t)(v8 & 0xf) * 40;
                v11 = (struct s_1436318d0_32 *)(v10 + 16);
                v12 = v9 != -1 ? v11 : NULL;
                if (v9 == -1) {
                    return 0;
                }
                if (*(uint8_t *)(v10 + 48) == 0) {
                    sub_1436319a0(((struct s_1436319a0_0 *)(((char *)((void *)v12)) + 8)));
                    v11 = (struct s_1436318d0_32 *)__clobbered_rcx;
                }
                return sub_140005970(((uint64_t)v11 & 0xffffffffffffff00) | v12->f0x21_8);
            continue_14363192c:
                v13 = (v7 - 1) & v7;
                v7 = v13;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}

void sub_1436319a0(struct s_1436319a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1->f0x18_8 != 0) {
        return;
    }
    a1->f0x19_8 = 1;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        a1->f0x18_8 = 1;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if ((uint8_t)VCALL(v4, 27)(v4)   == 0) break;
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            a1->f0x18_8 = 1;
            return;
        }
    }
    a1->f0x19_8 = 0;
    a1->f0x18_8 = 1;
    return;
}

int8_t class_146482ec0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x19137092) | (a2 == 0x86a5befd);
}

void *class_146482ec0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x86a5befd;
    return a2;
}

struct class_14659e650 *class_146482ec0__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b704a0));
}

uint64_t sub_143631a40(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x86a5befd);
}

uint64_t class_14647c890__vf1(void)
{
    return 0x16c9a1cb;
}

uint64_t class_14647c830::vf3(uint32_t a2)
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 8) + ((uint64_t)a2 << 3));
}

uint128_t class_14647c890::vf8()
{
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    return 0;
}

int8_t class_14647c890::vf11(void *a2)
{
    struct s_143631a90_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = (struct s_143631a90_32 *)this->f0x10_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)a2;
        v5 = 0;
        v3 = 1;
        do {
            if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 72) >> ((uint32_t)v5 & 0x1f)) & 1 && *(uint64_u *)(*(uint64_u *)(v1->f0x8_64 + (v5 << 3)) + 8) == v4) {
                return v3 & 1;
            }
            v5 = v5 + 1;
            v3 = v5 < v2;
        } while (v5 != v2);
    }
    return v3 & 1;
}

void sub_143631ae0(struct s_143631af0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_143631af0(a1, a2); return;
    }
    return;
}

void sub_143631af0(struct s_143631af0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v30, v31,
        v32, v35, v40, v47, v48;
    void *v2, *v8, *v19, *v26, *v28, *v39, *v42, *v43, *v50, *v51, *v52, *v56;
    uint128_t v5, v9, v29, v46;
    uint64_t v17, v18, v25, v27, v34, v36, v38, v41, v44, v45, v49, v53, v54, v55, v57, v58;
    struct s_143631af0_32 *v33;
    uint8_t v37;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x30_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v2)) + (uint64_t)v7 * 1808;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 112) != a2) goto continue_143631b64;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b11;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b11;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v15;
                    }
                continue_143631b64:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v17 = (v4 & 0xf) * 112;
    v18 = (uint64_t)(v4 >> 4) * 1808 + v17;
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        return;
    }
    v19 = ((char *)(v2)) + (v18 + 16);
    ((fn_t)*(uint64_u *)(((char *)(v19)) + 88))(((uint64_t)v19 + 23) & 0xfffffffffffffff0, v17, v18);
    sub_14055bf90(a1, *(uint32_u *)v19);
    if (v4 == v3) {
        local_50 = (uint64_t)a1;
        v20 = v3 >> 4;
        v21 = v20;
        v22 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) goto continue_143631bfc;
            v23 = v4;
            local_50 = (uint64_t)a1;
            v20 = v23 >> 4;
            v21 = v20;
            v22 = v23 & 0xf;
            goto L_b22;
        continue_143631bfc:
            v24 = v4 + 1;
            v4 = v24;
        } while (v3 != v4);
        local_50 = (uint64_t)a1;
        v20 = v3 >> 4;
        v21 = v20;
        v22 = v3 & 0xf;
    }
    for (;;) {
    L_b22:
        v25 = v20;
        v26 = (void *)a1->f0x30_64;
        v27 = v25 * 1808;
        v28 = ((char *)(v26)) + v27;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
        v31 = v30 == 0 ? 16 : ctz32(v30);
        if (v20 != v21) {
            if (v31 == 0) break;
            v32 = a1->f0x28_32;
            v33 = ((struct s_140994370_32 *)(((char *)(v28)) + 16));
            v34 = 0;
            while ((v35 = (v33->f0x0_32 >> 7) & (v32 + 0x1ffffff), v21 - v35 + (v21 < v35 ? v32 : 0) > (v20 < v35 ? v32 : 0) + (v20 - v35))) {
                v34 = v34 + 1;
                if (v31 == v34) {
                    v36 = v31;
                    goto L_b43;
                }
                v33 = ((struct s_140994370_32 *)(((char *)((void *)v33)) + 112));
            }
            v37 = *(uint8_t *)(((char *)(v28)) + v34);
            v38 = v22;
            v39 = ((char *)(v26)) + (uint64_t)v21 * 1808;
            *(uint8_t *)(((char *)(v39)) + v38) = v37;
            v40 = v33->f0x0_32;
            v41 = v38 * 112 + (uint64_t)v39;
            v42 = (void *)(v41 + 16);
            *(uint32_u *)v42 = v40;
            if (v33 != v42) {
                v43 = (void *)(v41 + 120);
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    ((fn_t)v44)((v41 + 39) & 0xfffffffffffffff0, v40, v37, v31);
                }
                v45 = v33->f0x60_64;
                if (v45 != 0) {
                    ((fn_t)v45)((v41 + 39) & 0xfffffffffffffff0, ((uint64_t)v33 + 23) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v41 + 104) = v33->f0x58_64;
                *(uint64_u *)(v41 + 112) = v45;
                *(uint64_u *)v43 = v33->f0x68_64;
            }
            v28 = (void *)(a1->f0x30_64 + v27);
            v46 = *(uint128_t *)v28;
            v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
            v36 = v47 == 0 ? 16 : ctz32(v47);
        } else {
            v36 = v31;
            v34 = v22;
        }
        v48 = v36 - 1;
        if (v48 != (uint32_t)v34) {
            local_44 = v48;
            v49 = (uint32_t)v34;
            *(uint8_t *)(((char *)(v28)) + v49) = *(uint8_t *)(((char *)(v28)) + v48);
            v50 = ((char *)(v28)) + v49 * 112;
            v51 = ((char *)(v28)) + (uint64_t)v48 * 112;
            *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)(((char *)(v51)) + 16);
            v52 = ((char *)(v50)) + 120;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                ((fn_t)v53)(((uint64_t)v50 + 39) & 0xfffffffffffffff0, v49);
            }
            v54 = *(uint64_u *)(((char *)(v51)) + 112);
            if (v54 != 0) {
                ((fn_t)v54)(((uint64_t)v50 + 39) & 0xfffffffffffffff0, ((uint64_t)v51 + 39) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v50)) + 104) = *(uint64_u *)(((char *)(v51)) + 104);
            *(uint64_u *)(((char *)(v50)) + 112) = v54;
            *(uint64_u *)v52 = *(uint64_u *)(((char *)(v51)) + 120);
            v21 = v25;
            v22 = v48;
        } else {
            v21 = v25;
            v22 = v34;
        }
    L_b43:
        if ((uint32_t)v36 != 16) {
            v26 = (void *)a1->f0x30_64;
            break;
        }
        v20 = (v20 + 1) & (a1->f0x28_32 - 1);
    }
    v55 = v22;
    v56 = ((char *)(v26)) + (uint64_t)v21 * 1808;
    *(uint8_t *)(((char *)(v56)) + v55) = 128;
    v57 = v55 * 112 + (uint64_t)v56;
    v58 = *(uint64_u *)(v57 + 120);
    if (v58 != 0) {
        ((fn_t)v58)((v57 + 39) & 0xfffffffffffffff0, v56);
    }
    a1->f0x2c_32 = a1->f0x2c_32 - 1;
    return;
}

int8_t class_14647c830__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0x9dcef8ea;
}

uint64_t class_14647c830__vf1(void)
{
    return 0x9dcef8ea;
}

int8_t class_146480950__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbb7ff49) | (a2 == 0x20ce4c48);
}

void class_1464812d0::vf11()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_146481d30 *)((struct class_146481d30 *)this))->vf11(); return;
}
