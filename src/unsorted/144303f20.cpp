#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144303f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400699b0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140073030.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14030bd00.h"
#include "unsorted/14031c540.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140437110.h"
#include "unsorted/140560450.h"
#include "unsorted/14086dc80.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a53010.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1412854e0.h"
#include "unsorted/1412f13b0.h"
#include "unsorted/142252320.h"
#include "unsorted/144303ef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/14519f120.h"
#include "unsorted/14523f890.h"
#include "unsorted/1456d02e0.h"

uint64_t class_1465c9880::vf1(void *a2)
{
    struct s_144303f20_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1465c84a0 *)((struct class_1465c84a0 *)v8))->ctor(this, a2);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_1465c9880__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xd631d99);
}

void *class_1465c9880__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd631d99;
    return a2;
}

struct class_1465c84a0 *class_1465c84a0::ctor(struct class_1465c9880 *a2, void *a3)
{
    struct class_1465c84a0 *self = this;
    uint16_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    ((struct class_14647da00 *)((struct class_14647da00 *)self))->ctor(a2, a3);
    self->vt = ((struct class_1465c84a0_vtbl *)((void *)&g_1465c84a0));
    self->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)&self->f0x30_32 = 0;
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 64)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 88)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 112)));
    self->f0x88_16 = 0;
    self->f0x8a_8 = 0;
    v1 = *(uint16_u *)(self->f0x8_64 + 24);
    if (self->f0x30_32 >= v1) {
        return self;
    }
    v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    v3 = self->f0x34_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(self->f0x38_64)), (uint64_t)v3 << 3);
    }
    v4 = self->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x38_64 = (uint64_t)v2;
    self->f0x30_32 = v1;
    return self;
}

int8_t class_1465c84a0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6d42f943) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c84a0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6d42f943;
    return a2;
}

struct class_1465c84a0 *class_1465c84a0::vf3(uint32_t a2)
{
    struct s_1443040f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

void class_1465c84a0::vf4()
{
    struct s_1443041c0_32 *v1;
    struct s_1443041c0_33 *v2;
    uint32_t v3, v13, v16, v17, v28;
    void *v4, *v15, *v29;
    uint64_t v5, v7, v9, v10, v14, v18, v21, v24, v27, v30;
    struct s_1443041c0_34 *v6;
    struct s_1443041c0_35 *v8;
    struct class_146600350 *v11;
    struct s_1443041c0_36 *v12;
    struct s_1443041c0_37 *v19;
    uint128_t v20, v23, v26;
    struct s_1443041c0_38 *v22;
    struct s_1443041c0_39 *v25;
    uint64_t local_f0;
    uint8_t local_e8[12];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1443041c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1443041c0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b6;
            v7 = sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), ((struct s_14111a9c0_0 *)(v6)));
            v8 = (struct s_1443041c0_35 *)this->f0x8_64;
            local_f0 = v7;
            if (v8->f0x18_16 != 0) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = ((struct class_146600350 *)(*(ptr_u *)(v8->f0x10_64 + v9)));
                    if (v11 != NULL) {
                        if ((uint8_t)sub_14519fae0(v11, ((struct s_1400704c0_1 *)(local_f0))) == 0) goto continue_b21;
                    }
                    v12 = (struct s_1443041c0_36 *)sub_144f97130(24);
                    v12->f0x10_64 = 0;
                    v12->f0x8_64 = 0xffffffff0001ffff;
                    v12->f0x0_64 = v8->f0x10_64 + v9;
                    v13 = this->f0x34_32;
                    if (v13 != this->f0x30_32) {
                        v14 = v13;
                        v15 = (void *)this->f0x38_64;
                    } else {
                        v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                        v17 = this->f0x34_32;
                        if (v17 != 0) {
                            memcpy(v15, ((void *)(this->f0x38_64)), (uint64_t)v17 << 3);
                        }
                        v18 = this->f0x38_64;
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                        this->f0x38_64 = (uint64_t)v15;
                        this->f0x30_32 = v16;
                        v14 = this->f0x34_32;
                    }
                    this->f0x34_32 = v14 + 1;
                    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
                continue_b21:
                    v10 = v10 + 1;
                    v9 = v9 + 64;
                } while (v10 < v8->f0x18_16);
            }
            if (this->f0x34_32 == 0) {
                return;
            }
            local_d0 = 0;
            local_d8 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_d0)));
            sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_d8);
            v19 = (struct s_1443041c0_37 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_e8 = (void *)sub_1443048d0;
            *(uint32_u *)&local_e8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), this, 0, local_e8, 16);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
            v20 = *(uint128_u *)local_c8;
            v21 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_68[16] = *(uint64_u *)&local_c8[16];
            *(uint64_u *)&local_68[24] = v21;
            *(uint128_u *)local_68 = v20;
            sub_140a53010(((struct s_1400199d0_0 *)(v19->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)), 0x4601c4d7, local_68, 1);
            v22 = (struct s_1443041c0_38 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_e8 = (void *)sub_1443048e0;
            *(uint32_u *)&local_e8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), this, 0, local_e8, 16);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
            v23 = *(uint128_u *)local_c8;
            v24 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c8[16];
            *(uint64_u *)&local_88[24] = v24;
            *(uint128_u *)local_88 = v23;
            sub_140a53010(((struct s_1400199d0_0 *)(v22->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 88)), 0x9123cb21, local_88, 1);
            v25 = (struct s_1443041c0_39 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_e8 = (void *)sub_1443048f0;
            *(uint32_u *)&local_e8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), this, 0, local_e8, 16);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
            v26 = *(uint128_u *)local_c8;
            v27 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_c8[16];
            *(uint64_u *)&local_a8[24] = v27;
            *(uint128_u *)local_a8 = v26;
            sub_140a53010(((struct s_1400199d0_0 *)(v25->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 112)), 0x95bae8ca, local_a8, 1);
            v28 = this->f0x34_32;
            if (v28 == 0) {
                return;
            }
            v29 = (void *)this->f0x38_64;
            v30 = 0;
            for (;;) {
                sub_144304900(this, ((struct s_144304900_1 *)(*(uint64_u *)(((char *)(v29)) + v30))));
                v30 = v30 + 8;
                if ((uint64_t)v28 << 3 == v30) {
                    return;
                }
            }
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_1443041c0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void class_1465c84a0::vf6()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5, v7;
    struct s_144304800_0 *v4;
    struct s_144304780_0 *v6;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        if (*(uint8_t *)(this->f0x8_64 + 33) == 0) {
            v3 = 0;
            do {
                v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
                if (v4 != NULL) {
                    sub_144304800(v4);
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
        } else {
            v5 = 0;
            do {
                v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + v5)));
                if (v6 != NULL) {
                    sub_144304780(v6);
                    sub_144d9c130(((uint64_t)(v6)));
                }
                v5 = v5 + 8;
            } while ((uint64_t)v1 << 3 != v5);
        }
    }
    this->f0x34_32 = 0;
    v7 = this->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 88)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 112))); return;
}

int32_t class_1465c84a0::vf13()
{
    uint64_t rsi;
    uint32_t v1, v4, v7, v11, v13, v14;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9, v15;
    struct s_1443045f0_33 *v10;
    struct s_1443045f0_34 *v12;
    uint64_t local_68;
    uint8_t local_60[32];

    if (*(uint8_t *)(this->f0x8_64 + 32) == 1) {
        if (this->f0x89_8 == 1) {
            v1 = this->f0x34_32;
            if (v1 == 0) {
                rsi = 0;
                return rsi;
            }
            v2 = (void *)this->f0x38_64;
            v3 = 0;
            do {
                sub_144304780(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v2)) + v3))));
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
            rsi = 0;
            return rsi;
        }
        if (this->f0x8a_8 == 1) {
            v4 = this->f0x34_32;
            if (v4 == 0) {
                rsi = 0;
                return rsi;
            }
            v5 = (void *)this->f0x38_64;
            v6 = 0;
            for (;;) {
                sub_144304800(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v5)) + v6))));
                v6 = v6 + 8;
                if ((uint64_t)v4 << 3 == v6) {
                    rsi = 0;
                    return rsi;
                }
            }
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (this->f0x88_8 != 1) {
            return rsi;
        }
    }
    v7 = this->f0x34_32;
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v7 == 0) {
        return rsi;
    }
    v8 = (void *)this->f0x38_64;
    v9 = 0;
    for (;;) {
        v10 = ((struct s_1402ab5e0_0 *)(*(ptr_u *)(((char *)(v8)) + v9)));
        if (v10 == NULL || v10->f0x0_64 == 0) goto continue_b24;
        v11 = v10->f0x8_32;
        if (v11 == 0x1ffff || v10->f0xc_32 == -1) goto continue_b24;
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
        if (v10->f0x10_8 == 0) {
            local_68 = v15;
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_144304880;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v10->f0x10_8 = v15 != 0;
        }
    continue_b24:
        v9 = v9 + 8;
        if ((uint64_t)v7 << 3 == v9) {
            return rsi;
        }
    }
}

void sub_144304780(struct s_144304780_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144304780_32 *v2;
    void *v5, *v6;

    if (a1 == NULL) {
        return;
    }
    sub_1443048a0(((struct s_140006c10_32 *)(a1)));
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if ((*(uint8_t *)(((char *)(v6)) + 55) & 1) == 0) {
            class_14633e180__vf79_off1((struct class_1462e6510 *)v6);
        }
        a1->f0x8_32 = 0x1ffff;
    }
    return;
}

void sub_144304800(struct s_144304800_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144304800_32 *v2;
    void *v5;

    if (a1 == NULL) {
        return;
    }
    sub_1443048a0(((struct s_140006c10_32 *)(a1)));
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_14031ebd0(((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 46); return;
            }
        }
    }
    return;
}

void sub_144304880(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1462e6510 *v1;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462e6510 *)(v1))->class_14633e180__vf60_off1(4, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1); return;
}

void sub_1443048a0(struct s_1443048a0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    if (v1 != -1) {
        sub_1456d02e0(v1);
        a1->f0xc_32 = 0xffffffff;
    }
    return;
}

void sub_1443048d0(struct s_1443048d0_0 *a1)
{
    a1->f0x88_8 = 1;
    return;
}

void sub_1443048e0(struct s_1443048e0_0 *a1)
{
    a1->f0x89_8 = 1;
    return;
}

void sub_1443048f0(struct s_1443048f0_0 *a1)
{
    a1->f0x8a_8 = 1;
    return;
}

void sub_144304900(struct class_1465c84a0 *a1, struct s_144304900_1 *a2)
{
    uint64_t v1, v3;
    struct s_144304900_32 *v2;
    struct s_144304900_33 *v4;
    uint32_t v5, v6;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    if (((a2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    if (a2->f0x8_32 == 0x1ffff) {
        v2 = (struct s_144304900_32 *)a2->f0x0_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            if (v3 != 0) {
                sub_14086e840(((struct s_14068de80_0 *)(local_c8)), v3, 2);
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                *(uint32_u *)local_c8 = 0x3f800000;
                *(uint128_u *)&local_c8[4] = 0;
                *(uint32_u *)&local_c8[20] = 0x3f800000;
                *(uint128_u *)&local_c8[24] = 0;
                *(uint32_u *)&local_c8[40] = 0x3f800000;
                *(uint128_u *)&local_c8[44] = 0;
                *(uint32_u *)&local_c8[60] = 0;
                v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                local_160 = (uint64_t)a1;
                *(ptr_u *)local_e8 = &local_160;
                *(ptr_u *)&local_e8[8] = (void *)sub_144304a70;
                *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                *(uint32_u *)local_158 = v6 | v5;
                *(ptr_u *)&local_158[8] = a1;
                *(ptr_u *)local_108 = local_158;
                *(ptr_u *)&local_108[8] = (void *)sub_144304a90;
                *(ptr_u *)&local_108[16] = (void *)sub_142254ff0;
                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                a2->f0xc_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_c8)), local_108, local_e8, local_148, ((uint64_t)(local_128)));
            }
        }
    }
    return;
}

void sub_144304a70(void *a1, uint32_t a2)
{
    struct s_144304a70_32 *v1;

    v1 = ((struct s_14031c590_0 *)(*(ptr_u *)a1));
    sub_144304ef0(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2); return;
}

void sub_144304a90(struct s_144304a90_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5;
    struct s_144304a90_32 *v2;
    struct s_144304a90_33 *v3;
    struct s_144304b00_2 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = (struct s_144304a90_32 *)a1->f0x8_64;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v6 = NULL;
    } else {
        v6 = (struct s_144304b00_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
    }
    sub_144304b00(v2->f0x34_32, ((void *)(v2->f0x38_64)), v6, a2, a3);
    return;
}

uint64_t sub_144304b00(uint32_t a1, void *a2, struct s_144304b00_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rax;
    struct class_1462e6510 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    uint32_t v4, v9;
    struct s_144304b00_32 *v7;
    struct s_144304b00_33 *v8;
    struct s_144304b00_34 *v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct class_1462e6510 *)a5;
    v2 = v1 == NULL;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (((a3 == NULL) | v2) != 0) {
        return v3;
    }
    if (a1 == 0) {
        return v3;
    }
    v4 = a3->f0xa0_32;
    v5 = 0;
    v6 = a4;
    do {
        v7 = ((struct s_144304b00_32 *)(*(ptr_u *)(((char *)(a2)) + v5)));
        if (v7 != NULL && v7->f0x0_64 != 0 && v7->f0xc_32 == (uint32_t)a4) {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7->f0x8_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            ((struct class_1462e6510 *)(v1))->class_14633e180__vf60_off1(4, 0, (v6 & 0xffffffffffffff00) | 1);
            v10 = (struct s_144304b00_34 *)v7->f0x0_64;
            local_58 = *(uint128_t *)(((char *)((void *)v10)) + 32);
            local_68 = *(uint128_t *)(((char *)((void *)v10)) + 48);
            sub_144304c20(v1, a3, v10->f0x10_32, &local_68, ((uint64_t)(&local_58)));
            v3 = sub_14509c0b0(v1, v4, 0, 0);
            v6 = __clobbered_r9;
        }
        v5 = v5 + 8;
    } while ((uint64_t)a1 << 3 != v5);
    return v3;
}

void sub_144304c20(struct class_1462e6510 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_f0[8];
    uint8_t local_e8[107];

    *(uint32_u *)&local_e8[100] = 0;
    *(uint8_t *)&local_e8[106] = 0;
    *(ptr_u *)local_e8 = a2;
    v1 = (void *)a5;
    *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_e8[64] = 0;
    *(uint64_u *)&local_e8[80] = 0;
    *(uint64_u *)&local_e8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_e8[104] = 0;
    *(uint32_u *)&local_e8[20] = 0xffffffff;
    if ((uint8_t)VCALL(a2, 81)(a2)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_f0)), a3);
        if (*(uint8_t *)local_f0 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_f0[4];
        }
    }
    *(uint32_u *)&local_e8[16] = v2;
    *(uint32_u *)&local_e8[96] = 8;
    *(uint128_t *)&local_e8[32] = *(uint128_t *)a4;
    v3 = *(uint128_t *)v1;
    v4 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = (uint32_t)v15;
    v18 = (uint32_t)v16;
    v19 = v_shuffle32x4(v16, v15, 2, 2, 6, 6);
    v20 = v_shuffle32x4(v15, v16, 2, 2, 6, 6);
    *(uint128_t *)&local_e8[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    a1->vt->vf41(a1, 0, 1, 6);
    sub_1412854e0(((uint64_t)(a1)), local_e8);
    return;
}

void sub_144304ef0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144304ef0_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_144304ef0_32 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (v2 != NULL && v2->f0xc_32 == a3) {
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0xffffffff0001ffff;
            v2->f0x10_8 = 0;
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void class_1465c84a0::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1465c84a0_vtbl *)((void *)&g_1465c84a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->vf6();
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 112)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 88)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
