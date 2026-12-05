#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfade0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/140a21470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452f70d0.h"

int8_t sub_143bfade0(struct s_143bfade0_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;
    uint8_t v7;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            if (*(uint8_t *)(((char *)(v2)) + v3 + 4) == 0) {
                return 1;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v4 = a1->f0x14_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)a1->f0x18_64;
    v6 = 0;
    for (;;) {
        v7 = *(uint8_t *)(((char *)(v5)) + v6 + 4);
        if (v7 != 1) break;
        if (((uint64_t)v4 << 3) - 8 != v6) {
            v6 = v6 + 8;
        } else {
            break;
        }
    }
    return v7 ^ 1;
}

int8_t sub_143bfae40(uint32_t a1, struct s_143bfae40_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    do {
        if (a2->f0x0_32 != a3) goto continue_143bfae55;
        if (a2->f0x4_8 == 0) {
            a2->f0x4_8 = 1;
            return 1;
        }
    continue_143bfae55:
        a2 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 8));
        v1 = v1 - 8;
    } while (v1 != 0);
    return 0;
}

struct class_146535f90 *class_146535f90::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146535f90_vtbl *)((void *)&g_146535f90));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 8) + ((uint64_t)v2 << 3);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 264;
            v3 = v3 - 264;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143bfaf10(struct s_143bfaf10_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v14;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v16, v20;
    void *v4, *v13, *v17, *v18;
    struct class_146535fa8 *v9;
    struct s_143bfaf10_32 *v15;
    struct s_1450caf90_0 *v19;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x34_32;
    v2 = a2;
    if (v1 >= a2) {
        if (v1 > a2) {
            v3 = (v2 << 8) + (v2 << 3);
            v4 = (void *)(a1->f0x38_64 + v3);
            v5 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 264;
                v5 = v5 - 264;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x30_32 >= a2) {
            v6 = v1;
        } else {
            sub_143bfb2c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), a2);
            v6 = a1->f0x34_32;
        }
        if (v6 != a2) {
            v7 = v6;
            v8 = (v7 << 8) + (v7 << 3);
            v9 = (struct class_146535fa8 *)(a1->f0x38_64 + v8);
            v10 = (v2 << 8) + (v2 << 3) - v8;
            do {
                if (v9 != NULL) {
                    v9->f0x28_32 = 0;
                    *(v256_u *)(((char *)((void *)v9)) + 8) = v256(0, 0, 0, 0);
                    v9->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
                    *(uint128_u *)(((char *)((void *)v9)) + 48) = 0;
                    v9->f0x40_32 = 0;
                    *(uint128_u *)(((char *)((void *)v9)) + 72) = 0;
                    v9->f0x58_32 = 0;
                    *(uint128_u *)(((char *)((void *)v9)) + 96) = 0;
                    v9->f0x70_8 = 255;
                    *(uint128_u *)(((char *)((void *)v9)) + 120) = 0;
                    v9->f0x88_8 = 255;
                    *(uint128_u *)(((char *)((void *)v9)) + 144) = 0;
                    v9->f0xa0_8 = 255;
                    *(uint128_u *)(((char *)((void *)v9)) + 168) = 0;
                    v9->f0xb8_32 = 0;
                    *(uint128_u *)(((char *)((void *)v9)) + 192) = 0;
                    v9->f0xd0_8 = 0;
                    *(v256_u *)(((char *)((void *)v9)) + 225) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v9)) + 216) = v256(0, 0, 0, 0);
                }
                v9 = ((struct class_146535fa8 *)(((char *)((void *)v9)) + 264));
                v10 = v10 - 264;
            } while (v10 != 0);
        }
    }
    a1->f0x34_32 = a2;
    if (a1->f0x30_32 <= a2) {
        return;
    }
    if (a2 == 0) {
        v11 = a1->f0x38_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x38_64 = 0;
        v2 = 0;
    } else {
        v12 = sub_144d9c140(8, (v2 << 8) + (v2 << 3));
        v13 = (void *)a1->f0x38_64;
        v14 = a1->f0x34_32;
        if (v14 != 0) {
            local_60 = (uint64_t)&a1->f0x30_32;
            local_68 = v12;
            local_70 = v14;
            v15 = (struct s_143bfaf10_32 *)(v12 + 248);
            v16 = 248;
            for (;;) {
                v17 = ((char *)((void *)v15)) - 248;
                if ((uint64_t)v15 == 248) goto continue_b20;
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v17))->ctor();
                *(ptr_u *)v17 = (void *)&g_146535fa8;
                *(uint128_u *)(((char *)((void *)v15)) - 200) = 0;
                v18 = ((char *)(v13)) + v16;
                *(uint32_u *)(((char *)((void *)v15)) - 184) = *(uint32_u *)(((char *)(v18)) - 184);
                *(uint128_u *)(((char *)((void *)v15)) - 176) = 0;
                *(uint32_u *)(((char *)((void *)v15)) - 160) = *(uint32_u *)(((char *)(v18)) - 160);
                *(uint128_u *)(((char *)((void *)v15)) - 152) = 0;
                *(uint8_t *)(((char *)((void *)v15)) - 136) = *(uint8_t *)(((char *)(v18)) - 136);
                *(uint128_u *)(((char *)((void *)v15)) - 128) = 0;
                *(uint8_t *)(((char *)((void *)v15)) - 112) = *(uint8_t *)(((char *)(v18)) - 112);
                *(uint128_u *)(((char *)((void *)v15)) - 104) = 0;
                *(uint8_t *)(((char *)((void *)v15)) - 88) = *(uint8_t *)(((char *)(v18)) - 88);
                *(uint128_u *)(((char *)((void *)v15)) - 80) = 0;
                *(uint32_u *)(((char *)((void *)v15)) - 64) = *(uint32_u *)(((char *)(v18)) - 64);
                *(uint128_u *)(((char *)((void *)v15)) - 56) = 0;
                *(uint8_t *)(((char *)((void *)v15)) - 40) = *(uint8_t *)(((char *)(v18)) - 40);
                *(v256_u *)(((char *)((void *)v15)) - 32) = v256(0, 0, 0, 0);
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                v15->f0x0_64 = (uint64_t)v19;
                if (v19 != NULL) {
                    sub_1450caf90(v19, v15);
                }
                v15->f0x8_8 = *(uint8_t *)(((char *)(v18)) + 8);
            continue_b20:
                if ((uint64_t)v14 * 0xfffffffffffffef8 + v16 != -16) {
                    v15 = ((struct s_140a25a10_32 *)(((char *)((void *)v15)) + 264));
                    v16 = v16 + 264;
                } else {
                    break;
                }
            }
            v20 = ((uint64_t)v14 << 8) + ((uint64_t)v14 << 3);
            do {
                VCALL(v13, 0)(v13, 0);
                v13 = ((char *)(v13)) + 264;
                v20 = v20 - 264;
            } while (v20 != 0);
            v13 = (void *)a1->f0x38_64;
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x38_64 = v12;
    }
    a1->f0x30_32 = v2;
    return;
}

void sub_143bfb250(struct s_143bfb250_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 8) + ((uint64_t)v2 << 3);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 264;
            v3 = v3 - 264;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_143bfb2c0(struct s_143bfb2c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v10, v11;
    uint32_t v3;
    void *v4, *v7, *v8;
    struct s_143bfb2c0_32 *v5;
    struct s_1450caf90_0 *v9;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 8) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        local_64 = a2;
        local_60 = v2;
        v5 = (struct s_143bfb2c0_32 *)(v2 + 248);
        v6 = 248;
        for (;;) {
            v7 = ((char *)((void *)v5)) - 248;
            if ((uint64_t)v5 == 248) goto continue_b6;
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v7))->ctor();
            *(ptr_u *)v7 = (void *)&g_146535fa8;
            *(uint128_u *)(((char *)((void *)v5)) - 200) = 0;
            v8 = ((char *)(v4)) + v6;
            *(uint32_u *)(((char *)((void *)v5)) - 184) = *(uint32_u *)(((char *)(v8)) - 184);
            *(uint128_u *)(((char *)((void *)v5)) - 176) = 0;
            *(uint32_u *)(((char *)((void *)v5)) - 160) = *(uint32_u *)(((char *)(v8)) - 160);
            *(uint128_u *)(((char *)((void *)v5)) - 152) = 0;
            *(uint8_t *)(((char *)((void *)v5)) - 136) = *(uint8_t *)(((char *)(v8)) - 136);
            *(uint128_u *)(((char *)((void *)v5)) - 128) = 0;
            *(uint8_t *)(((char *)((void *)v5)) - 112) = *(uint8_t *)(((char *)(v8)) - 112);
            *(uint128_u *)(((char *)((void *)v5)) - 104) = 0;
            *(uint8_t *)(((char *)((void *)v5)) - 88) = *(uint8_t *)(((char *)(v8)) - 88);
            *(uint128_u *)(((char *)((void *)v5)) - 80) = 0;
            *(uint32_u *)(((char *)((void *)v5)) - 64) = *(uint32_u *)(((char *)(v8)) - 64);
            *(uint128_u *)(((char *)((void *)v5)) - 56) = 0;
            *(uint8_t *)(((char *)((void *)v5)) - 40) = *(uint8_t *)(((char *)(v8)) - 40);
            *(v256_u *)(((char *)((void *)v5)) - 32) = v256(0, 0, 0, 0);
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            v5->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, v5);
            }
            v5->f0x8_8 = *(uint8_t *)(((char *)(v8)) + 8);
        continue_b6:
            if ((uint64_t)v3 * 0xfffffffffffffef8 + v6 != -16) {
                v5 = ((struct s_140a25a10_32 *)(((char *)((void *)v5)) + 264));
                v6 = v6 + 264;
            } else {
                break;
            }
        }
        v10 = ((uint64_t)v3 << 8) + ((uint64_t)v3 << 3);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 264;
            v10 = v10 - 264;
        } while (v10 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void class_146535f90::vf1(uint32_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5, v7, v8, v9, v11;
    void *v4;
    struct class_146535fa8 *v10;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 8) + (v2 << 3);
            v4 = (void *)(this->f0x38_64 + v3);
            v5 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 264;
                v5 = v5 - 264;
            } while (v5 != 0);
        }
    } else {
        if (this->f0x30_32 >= a2) {
            v6 = v1;
        } else {
            sub_143bfb2c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), a2);
            v6 = this->f0x34_32;
        }
        if (v6 == a2) {
            this->f0x34_32 = a2;
            return;
        }
        v7 = v6;
        v8 = a2;
        v9 = (v7 << 8) + (v7 << 3);
        v10 = (struct class_146535fa8 *)(this->f0x38_64 + v9);
        v11 = (v8 << 8) + (v8 << 3) - v9;
        do {
            if (v10 != NULL) {
                v10->f0x28_32 = 0;
                *(v256_u *)(((char *)((void *)v10)) + 8) = v256(0, 0, 0, 0);
                v10->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
                *(uint128_u *)(((char *)((void *)v10)) + 48) = 0;
                v10->f0x40_32 = 0;
                *(uint128_u *)(((char *)((void *)v10)) + 72) = 0;
                v10->f0x58_32 = 0;
                *(uint128_u *)(((char *)((void *)v10)) + 96) = 0;
                v10->f0x70_8 = 255;
                *(uint128_u *)(((char *)((void *)v10)) + 120) = 0;
                v10->f0x88_8 = 255;
                *(uint128_u *)(((char *)((void *)v10)) + 144) = 0;
                v10->f0xa0_8 = 255;
                *(uint128_u *)(((char *)((void *)v10)) + 168) = 0;
                v10->f0xb8_32 = 0;
                *(uint128_u *)(((char *)((void *)v10)) + 192) = 0;
                v10->f0xd0_8 = 0;
                *(v256_u *)(((char *)((void *)v10)) + 225) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v10)) + 216) = v256(0, 0, 0, 0);
            }
            v10 = ((struct class_146535fa8 *)(((char *)((void *)v10)) + 264));
            v11 = v11 - 264;
        } while (v11 != 0);
    }
    this->f0x34_32 = a2;
    return;
}

struct class_146535860 *class_146535860::vf0(uint32_t a2)
{
    struct s_143bfb5c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_14015eaa0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aad4598));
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

void sub_143bfb690(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_143bfb690_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)(v3)) + v4 + 80);
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v3 + 15 + v4) & 0xfffffffffffffff0, a2, a3);
        }
        v4 = v4 + 104;
    } while ((uint64_t)v2 * 104 != v4);
    return;
}

void sub_143bfb6f0(struct s_143bfb6f0_0 *a1, uint32_t a2, uint32_t a3, struct s_143bfb6f0_3 *a4)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    uint32_t v4;

    if ((a1->f0x2c1_8 & 0x10) == 0 || a1->f0x8_64 < 16) {
        return;
    }
    v1 = sub_1452f70d0(a2, a3, 0, 0);
    if ((uint32_t)v1 < 2) {
        return;
    }
    v2 = sub_143bfae40(a1->f0x124_32, ((struct s_1400554e0_0 *)(a1->f0x128_64)), (uint32_t)v1);
    if (((a4 == NULL) | ((uint32_t)v1 != 7)) != 0) {
        v3 = v2;
    } else {
        v4 = a4->f0x78_32;
        if (v4 == -1) {
            v3 = v2;
        } else {
            v3 = (uint8_t)v2 | (uint8_t)sub_143bfae40(a1->f0x134_32, ((struct s_1400554e0_0 *)(a1->f0x138_64)), v4);
        }
    }
    if (v3 != 0) {
        v5 = sub_143bfade0(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 288)));
        a1->f0x2c1_8 = (a1->f0x2c1_8 & 0xef) | ((uint8_t)v5 << 4);
    }
    return;
}
