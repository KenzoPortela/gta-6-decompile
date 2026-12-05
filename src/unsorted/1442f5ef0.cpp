#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f5ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070340.h"
#include "unsorted/140080df0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140c2e430.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/1414ec640.h"
#include "unsorted/141589d40.h"
#include "unsorted/141a1f610.h"
#include "unsorted/1442f5e90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fdafd0.h"

void class_1465ca790::vf3()
{
    struct class_1465ca610 *v1;

    v1 = (struct class_1465ca610 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465ca610 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465ca610 *class_1465ca610::ctor(struct class_1465ca790 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca610_vtbl *)((void *)&g_1465ca610));
    this->f0x18_64 = 0;
    return this;
}

int8_t class_1465ca610__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0x1698557e);
}

void *class_1465ca610__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1698557e;
    return a2;
}

struct class_1465ca610 *class_1465ca610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1465ca610::vf5(struct s_1442f6300_0 *a2, struct s_1442f5fa0_2 *a3)
{
    void *rbp;
    struct s_144ecff10_0 *v1;
    struct s_1442f5fa0_32 *v2;
    struct s_1442f5fa0_33 *v3;
    struct s_1442f5fa0_34 *v4;
    struct s_1442f5fa0_37 *v5;
    struct s_1442f5fa0_38 *v6;
    uint32_t v7, v11, v13, v15, v18, v22, v23, v27;
    uint64_t v8, v12, v16, v17, v19, v20, v29;
    struct s_1442f5fa0_36 *v9;
    struct s_1442f5fa0_35 *v10;
    struct s_1442f5fa0_39 *v14;
    struct s_1442f5fa0_41 *v21;
    void *v24;
    struct s_1442f5fa0_42 *v25;
    v256_t v26;
    struct s_1442f5fa0_43 *v28;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[31];
    uint8_t local_f8[170];

    if (this->f0x18_64 == 0) {
        this->f0x18_64 = sub_1442f6300(a2);
    }
    v1 = (struct s_144ecff10_0 *)a3->f0x8_64;
    local_160 = (uint64_t)a2;
    v2 = (struct s_1442f5fa0_32 *)sub_144ecff10(v1);
    v3 = (struct s_1442f5fa0_33 *)sub_144e63d10(v2->f0x9c_32);
    v4 = (struct s_1442f5fa0_34 *)a3->f0x40_64;
    if (v4 == NULL) {
        v5 = (struct s_1442f5fa0_37 *)a3->f0x38_64;
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        if (v5 == NULL) {
            return (uint64_t)rbp;
        }
        v6 = (struct s_1442f5fa0_38 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                local_168 = v6->f0x10_64;
                v8 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(local_168 + v8)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b20;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v7 << 3 != v8);
            }
            v6 = (struct s_1442f5fa0_38 *)v6->f0x28_64;
            if (v6 == NULL) {
                return (uint64_t)rbp;
            }
        }
    } else {
        v10 = (struct s_1442f5fa0_35 *)v4->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                rbp = (void *)v10->f0x10_64;
                v12 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(rbp)) + v12)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b20;
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v11 << 3 != v12);
            }
            v10 = (struct s_1442f5fa0_35 *)v10->f0x28_64;
            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
            if (v10 == NULL) {
                return (uint64_t)rbp;
            }
        }
    }
break_b20:
    v13 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    if (v3 == NULL || this->f0x18_64 == 0) {
        rbp = (void *)(uint64_t)v13;
        return (uint64_t)rbp;
    }
    v14 = (struct s_1442f5fa0_39 *)sub_144dd7540(v2->f0x9c_32);
    if (v14 != NULL && (v14->f0x556_8 & 1) != 0) {
        rbp = (void *)(uint64_t)v13;
        return (uint64_t)rbp;
    }
    v15 = v3->f0x688_32;
    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
        v17 = 0;
    } else {
        v17 = *(uint64_u *)v16;
    }
    v18 = v9->f0x48_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        v20 = 0;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v20 = 0;
        } else {
            v22 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
            if (((v22 >> 17) & 0x3ff) != v18 >> 22 || (v23 = v21->f0x30_32, (v22 & v23) != v23)) {
                v20 = 0;
            } else {
                v24 = (void *)v21->f0x0_64;
                if (v24 == NULL) {
                    v20 = 0;
                } else {
                    v20 = *(uint64_u *)(((char *)(v24)) + (uint32_t)v19 * v21->f0x8_32 + 56);
                }
            }
        }
    }
    if (v17 != 0) {
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v17 == v20));
        return (uint64_t)rbp;
    }
    v25 = (struct s_1442f5fa0_42 *)local_160;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0x1ffff;
    *(uint64_u *)&local_118[20] = 0;
    *(uint16_u *)&local_118[28] = 255;
    *(uint8_t *)&local_118[30] = 0;
    *(uint128_t *)&local_f8[80] = 0;
    *(uint64_u *)&local_f8[96] = 0;
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[144] = 0x358637bd;
    *(uint16_u *)&local_f8[148] = 0;
    *(uint64_u *)&local_f8[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_f8[160] = 0xbf800000;
    *(uint8_t *)&local_f8[164] = 1;
    *(uint8_t *)&local_f8[169] = 0;
    *(uint32_u *)&local_f8[165] = 0;
    v26 = *(v256_u *)(((char *)((void *)v25)) + 672);
    *(v256_u *)local_148 = *(v256_u *)(((char *)((void *)v25)) + 656);
    *(v256_u *)&local_148[16] = v26;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_118)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v25)) + 704)));
    v27 = v25->f0x2db_32;
    *(uint32_u *)&local_118[24] = v25->f0x2d8_32;
    *(uint32_u *)&local_118[27] = v27;
    *(ptr_u *)&local_f8[128] = v2;
    sub_144e40a00(v3, &local_158);
    *(uint128_t *)&local_f8[112] = local_158;
    sub_140817720(((struct s_140817720_0 *)(this->f0x18_64)), ((struct s_1408172e0_1 *)(local_148)));
    v28 = (struct s_1442f5fa0_43 *)this->f0x18_64;
    if (v28->f0xc8_32 != 0) {
        v13 = ((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(this->f0x8_64 + 8) >= *(float_u *)(v28->f0x88_64 + 80));
    }
    v29 = *(uint64_u *)&local_f8[96];
    if (v29 == 0) {
        rbp = (void *)(uint64_t)v13;
        return (uint64_t)rbp;
    }
    ((fn_t)v29)(local_f8);
    rbp = (void *)(uint64_t)v13;
    return (uint64_t)rbp;
}

uint64_t sub_1442f6300(struct s_1442f6300_0 *a1)
{
    uint32_t v1;
    struct s_1442f6300_32 *v2;
    struct s_1442f6300_33 *v3;
    struct s_1442f6300_34 *v4;
    uint16_t v5;
    void *v6, *v8;
    uint64_t v7;

    v1 = a1->f0xe4_32;
    if (((v1 == 0) | (a1->f0x114_32 == 0)) == 0) {
        v2 = (struct s_1442f6300_32 *)sub_144f97130(216);
        *(v256_u *)(((char *)((void *)v2)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x80_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 184) = v256(0, 0, 0, 0);
        sub_140817870(((struct s_140813400_34 *)(v2)));
        sub_140817870(((struct s_140813400_34 *)(((char *)((void *)v2)) + 56)));
        v2->f0x70_64 = 0;
        v2->f0x78_32 = 0;
        v2->f0x80_32 = 0;
        v2->f0xc8_32 = 8;
        sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)v2)) + 136)));
        ((struct class_1461ba660 *)((struct class_1461ba660 *)&v2->f0x70_64))->vf9(0);
        sub_141a1f700(((struct s_140817c70_0 *)(((char *)((void *)v2)) + 112)), v1);
        v3 = (struct s_1442f6300_33 *)a1->f0x0_64;
        if (v3 == NULL) {
            return (uint64_t)v2;
        }
        if ((uint8_t)VCALL(v3, 1)(v3, 0xb3b01a2c)   == 0) {
            return (uint64_t)v2;
        }
        v4 = (struct s_1442f6300_34 *)v3->f0x40_64;
        if (v4 == NULL) {
            return (uint64_t)v2;
        }
        v5 = v4->f0x28_16;
        if (v5 == 0) {
            return (uint64_t)v2;
        }
        v6 = (void *)v4->f0x20_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            v7 = v7 + 8;
            *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)*(int32_u *)v8 << 2)) = *(uint32_u *)(((char *)(v8)) + 4);
        } while ((uint32_t)v5 << 3 != v7);
        return (uint64_t)v2;
    }
    return 0;
}

void class_1465ca610::dtor()
{
    struct s_1442f6430_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_1442f6430_33 *v5;
    struct s_1442f6430_34 *v6;
    uint32_t v7, v8;

    this->vt = ((struct class_1465ca610_vtbl *)((void *)&g_1465ca610));
    v1 = (struct s_1442f6430_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0xc8_32 = 0;
    v2 = v1->f0x7a_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x70_64;
        v4 = 0;
        do {
            v5 = ((struct s_1442f6430_33 *)(*(ptr_u *)(((char *)(v3)) + v4 + 88)));
            if (v5 == NULL) goto continue_b4;
            v6 = (struct s_1442f6430_34 *)v5->f0x18_64;
            v7 = v5->f0x10_32;
            v5->f0x10_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v6 == NULL) goto continue_b4;
            v8 = v6->f0x10_32;
            v6->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        continue_b4:
            v4 = v4 + 96;
        } while ((uint64_t)((uint32_t)v2 << 5) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    sub_144d9c130(((uint64_t)(v1)));
    this->f0x18_64 = 0;
    return;
}
