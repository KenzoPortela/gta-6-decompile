#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429a0ba0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007b80.h"
#include "unsorted/140032130.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/14131c000.h"
#include "unsorted/141d9acc0.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630d610::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630d610_vtbl *)((void *)&g_14630d610));
    sub_14299ed80(((struct class_14630d6e0 *)(this)));
    this->f0x40_64 = (uint64_t)&g_14630bae0;
    sub_14299eda0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            this->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->vt = ((struct class_14630d610_vtbl *)((void *)&g_1461d20e0));
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    if (v7 != 0) {
        v8 = ((char *)(v6)) + 24;
        v9 = v7;
        do {
            v10 = ((char *)(v8)) - 24;
            if (*(uint64_u *)v10 != 0) {
                *(uint64_u *)v10 = 0;
                sub_14131d9d0(v8);
                v11 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v11;
                v9 = v11;
            }
            v8 = ((char *)(v8)) + 32;
        } while (v9 != 0);
        v6 = (void *)this->f0x30_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v12 = this->f0x1c_32;
    v13 = (void *)(this->f0x20_64 + 28);
    v14 = v12;
    while (v14 != 0) {
        v15 = ((char *)(v13)) - 28;
        if (*(uint64_u *)v15 != 0) {
            *(uint64_u *)v15 = 0;
            sub_14131d9d0(((char *)(v13)) + 4);
            sub_14131d9d0(v13);
            v16 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v16;
            v14 = v16;
        }
        v13 = ((char *)(v13)) + 40;
    }
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v18 = (void *)this->f0x10_64;
    v19 = this->f0xc_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint64_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint64_u *)v20 = 0;
            this->f0xc_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 16;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

uint64_t sub_1429a0d20(struct s_1429a0d20_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    struct class_14630d650 *v6;
    void *v7;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = 0xa0168aaf49bca45f;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x49bca45f;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xa0168aaf49bca45f) {
            if (v5 != 0) {
                do {
                    v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xa0168aaf49bca45f);
            }
        }
        if (v5 != 0) {
            return 0xa0168aaf49bca45f;
        }
    }
    v6 = (struct class_14630d650 *)sub_144f97130(32);
    if (v6 != NULL) {
        v6->vt = ((struct class_14630d650_vtbl *)((void *)&g_14630d650));
        v6->f0x8_64 = (uint64_t)sub_1429a0e10;
        v6->f0x10_64 = (uint64_t)sub_1429a1020;
        v6->f0x18_8 = 1;
    }
    v7 = (void *)sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    if (*(uint8_t *)&local_30[16] != 1) {
        return (uint64_t)v7;
    }
    v7 = *(ptr_u *)local_30;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v6;
    return (uint64_t)v7;
}

void sub_1429a0e10(void *a1, uint64_t a2, struct s_1429a0e10_2 *a3)
{
    uint64_t v1, v2, v3, v5, v8, v10, v11, v12, v14, v17;
    void *v4, *v6, *v13, *v15, *v16, *v19;
    uint16_t v7, v9;
    uint128_t v18;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = v2 * 9 + v2 * 18 + v2;
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        if (v6 != NULL) {
            sub_1429a1210(((struct s_1429a1210_0 *)(v6)));
        }
        v5 = v5 + 28;
    } while (v3 != v5);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 + 16;
            v13 = (void *)sub_144d9c140(4, v11 + (v12 * 9 + v12 * 18) + 16);
            v14 = v11 * 9 + v11 * 18 + v11;
            memcpy(v13, v4, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_1429a1210(((struct s_1429a1210_0 *)(v15)));
            }
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 28)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 56)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 84)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 112)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 140)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 168)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 196)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 224)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 252)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 280)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 308)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 336)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 364)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 392)));
            sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v15)) + 420)));
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0xa_16 = v12;
            a3->f0x0_64 = (uint64_t)v13;
            v10 = a3->f0x8_16;
            v4 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        v17 = (uint16_t)v10;
        a3->f0x8_16 = v10 + 1;
        v18 = *(uint128_u *)v16;
        v19 = ((char *)(v4)) + (v17 * 9 + v17 * 18 + v17);
        *(uint128_u *)(((char *)(v19)) + 12) = *(uint128_u *)(((char *)(v16)) + 12);
        *(uint128_u *)v19 = v18;
        if (v3 - 28 == v8) break;
        v7 = a3->f0xa_16;
        v4 = (void *)a3->f0x0_64;
        v8 = v8 + 28;
    }
    return;
}

void sub_1429a1020(uint64_t a1, struct s_1429a1020_1 *a2, struct s_1429a1020_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630d680 *v11;
    uint16_t v12;
    void *v14, *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630d680 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630d680_vtbl *)((void *)&g_14630d680));
        v11->f0x8_16 = 0;
        v12 = a2->f0x8_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = (uint64_t)v12 * 9 + (uint64_t)v12 * 18 + v12;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                v15 = 0;
                do {
                    sub_1429a1210(((struct s_1429a1210_0 *)(((char *)(v14)) + v15)));
                    v15 = v15 + 28;
                } while (v13 != v15);
                v16 = (void *)local_68;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(*(uint64_u *)v16)), v13);
                a3 = (struct s_1429a1020_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

struct s_1429a1210_0 *sub_1429a1210(struct s_1429a1210_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    a1->f0xc_64 = 0;
    a1->f0x12_64 = 0;
    return a1;
}

void class_14630d680::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429a1210_0 *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v6 = (struct s_1429a1210_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429a1210(v7);
                v7 = ((struct s_1429a1210_0 *)(((char *)((void *)v7)) + 28));
                v8 = v8 - 28;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630d680::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429a1210_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v5 = (struct s_1429a1210_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429a1210(v6);
                v6 = ((struct s_1429a1210_0 *)(((char *)((void *)v6)) + 28));
                v7 = v7 - 28;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630d680 *class_14630d680::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630d680_vtbl *)((void *)&g_14630d680));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630d650__vf1(uint64_t a1, uint64_t a2, struct s_1429a13e0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630d680 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630d680 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630d680_vtbl *)((void *)&g_14630d680));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

struct class_14630d610 *class_14630d610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
