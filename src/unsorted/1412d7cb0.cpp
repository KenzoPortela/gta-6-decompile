#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d7cb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140434cb0.h"
#include "unsorted/1412d8280.h"
#include "unsorted/142a99240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144f12bf0.h"
#include "unsorted/145026720.h"

int32_t class_14631ed10::vf33(struct s_1412d7cb0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4;
    struct s_1412d7cb0_32 *v2;
    uint64_t v5;
    float v6;
    void *v7;
    uint8_t local_2c[4];
    uint32_t local_28;
    uint8_t local_24[4];

    if ((this->f0xa8d_8 & 8) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)local_2c = 0xffffffff;
        if ((uint8_t)sub_140200bd0(this, ((struct s_14006eb50_1 *)(local_2c))) == 0) {
            v1 = 0;
        } else {
            v2 = (struct s_1412d7cb0_32 *)sub_144f13090(((struct s_14006eb50_1 *)(local_2c)), local_24);
            if (v2 == NULL) {
                v1 = 0;
            } else {
                this->f0xa78_32 = v2->f0x8_16;
                this->f0xa8c_8 = v2->f0x1d_8;
                this->sub_1412d7f00(((struct s_14006eb50_1 *)(local_2c)));
                this->sub_1412d80a0(((struct s_14006eb50_1 *)(local_2c)), a2);
                if (a2->f0x1f4_32 != 7 && a2->f0x210_32 == 13 && this->f0xa48_64 == 0) {
                    this->sub_1412d7e90(((struct s_14006eb50_1 *)(local_2c)));
                }
                this->sub_1412d7e50(a2->f0x254_32);
                if (*(uint16_u *)local_2c == 0xffff || *(uint16_u *)&local_2c[2] == 0xffff) {
                    this->f0x210_64 = 0;
                    this->f0xa18_32 = 0;
                } else {
                    local_28 = 0;
                    a2 = (struct s_1412d7cb0_1 *)sub_144f13100(((struct s_14006eb50_1 *)(local_2c)), 54, &local_28);
                    this->f0x210_64 = (uint64_t)a2;
                    v3 = local_28;
                    v4 = v3 >> 1;
                    this->f0xa18_32 = v4;
                    memset(((char *)((void *)this)) + 536, 0, 2048);
                    if (v3 - 2 <= 509) {
                        v5 = 0;
                        do {
                            v6 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v5 << 1));
                            v7 = ((char *)((void *)this)) + (v5 << 2);
                            *(float_u *)(((char *)(v7)) + 536) = v6 * 1.5259022e-5f;
                            *(float_u *)(((char *)(v7)) + 1560) = f32_fma(-1.5259022e-5f, v6, -0.0f);
                            v5 = v5 + 1;
                        } while (v4 != v5);
                    }
                }
                v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
        }
        this->f0xa8d_8 = this->f0xa8d_8 | 8;
        sub_1450267e0(((struct s_14006eb50_1 *)(local_2c)));
    }
    return v1;
}

void class_14631ed10::sub_1412d7e50(int32_t a2)
{
    uint32_t v1, v2, v3, v4;

    if (a2 >= 0) {
        return;
    }
    if ((this->f0xa8d_8 & 0x20) != 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = this->f0xa64_32;
        v2 = this->f0xa68_32;
    }
    v3 = this->f0xa70_32;
    v4 = v1 > v2 ? v1 : v2;
    this->f0xa6c_32 = v4 >= v3 ? v3 : v4;
    return;
}

void class_14631ed10::sub_1412d7e90(struct s_14006eb50_1 *a2)
{
    uint32_t v1;
    void *v2;
    float v3, v5;
    uint64_t v4, v6, v7;

    this->f0x84_32 = 0;
    sub_1412d7fb0(a2, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)));
    v1 = this->f0x84_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x88_64;
    v3 = -100.0f;
    v4 = 0;
    do {
        v5 = f32_max_x86(v3, *(float_u *)(((char *)(v2)) + (v4 << 3) + 4));
        v4 = v4 + 1;
        v3 = v5;
    } while (v1 != v4);
    v6 = 0;
    do {
        v7 = (uint64_t)v2 + (v6 << 3) + 4;
        *(float_u *)v7 = *(float_u *)v7 - v5;
        v6 = v6 + 1;
    } while (v1 != v6);
    return;
}

void class_14631ed10::sub_1412d7f00(struct s_14006eb50_1 *a2)
{
    struct s_1412d7f00_32 *v1;
    struct s_1412d7f00_33 *v2;
    uint64_t v3, v4, v6;
    struct s_1412d7f00_34 *v5;
    struct s_1412d7f00_35 *v7;
    int32_t v8;
    uint64_t local_18;

    local_18 = 0;
    sub_1402017b0(this, &local_18, a2);
    v1 = (struct s_1412d7f00_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412d7f00_33 *)v1->f0x48_64;
    v3 = v2->f0x20_64;
    v4 = (uint64_t)v2->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1412d7f00_34 *)(v3 != 1 ? v3 + (uint64_t)v2 + 32 : 0);
    v6 = (v4 << 3) + (v4 << 6);
    while (v5->f0x40_32 != 0xaaa6af06) {
        if (v6 == 72) {
            return;
        }
        v5 = ((struct s_1400525e0_35 *)(((char *)((void *)v5)) + 72));
        v6 = v6 - 72;
    }
    v7 = (struct s_1412d7f00_35 *)sub_144d9e2f0(v5, 0xaaa6af06);
    if (v7 != NULL && v7->f0x4_8 == 1) {
        v8 = f32_to_i32_trunc(v7->f0x8_f32 * 1000.0f);
        this->f0xa64_32 = ~(v8 >> 31) & v8;
    }
    return;
}

void sub_1412d7fb0(struct s_144f13100_0 *a1, struct s_1412d7fb0_1 *a2)
{
    uint64_t v1, v7, v10;
    uint32_t v2, v3, v5, v8;
    void *v4, *v6, *v9;
    uint32_t local_2c;

    local_2c = 0;
    v1 = ((uint64_t)(sub_144f13100(a1, 178, &local_2c)));
    v2 = local_2c;
    if (((uint8_t)v2 & 7) != 0) {
        return;
    }
    v3 = v2 >> 3;
    if (a2->f0x0_32 < v3) {
        if (v2 < 257) {
            v4 = ((char *)((void *)a2)) + 16;
        } else {
            v4 = (void *)sub_144d9c140(4, v2);
        }
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 3);
        }
        v6 = (void *)a2->f0x8_64;
        if (((v6 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a2->f0x8_64 = (uint64_t)v4;
        a2->f0x0_32 = v3;
    }
    if (v2 != 0) {
        v7 = 0;
        do {
            v8 = a2->f0x4_32;
            v9 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v8 + 1;
            v10 = v7 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)v8 << 3)) = *(uint64_u *)(v1 + (v7 << 3));
            v7 = v10;
        } while (v3 + (v3 == 0) != v7);
    }
    return;
}

void class_14631ed10::sub_1412d80a0(struct s_14006eb50_1 *a2, struct s_1412d7cb0_1 *a3)
{
    void *v1, *v5, *v6, *v9, *v10;
    uint32_t v2, v3, v11;
    uint16_t v4, v8;
    uint64_t v7;
    int32_t v12;
    int64_t v13;
    uint8_t local_48[16];

    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_1412d8280(a2, ((struct s_140057970_32 *)(local_48)));
    v1 = *(ptr_u *)&local_48[8];
    v2 = *(uint32_u *)local_48;
    v3 = v1 != NULL ? v2 : 0;
    if (v3 > this->f0x7a_16) {
        v4 = this->f0x78_16;
        v5 = (void *)this->f0x70_64;
        v6 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v3 << 4);
        if (v4 != 0) {
            memcpy(v6, v5, (uint32_t)v4 << 4);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        this->f0x7a_16 = v3;
        this->f0x70_64 = (uint64_t)v6;
    }
    if (v1 != NULL && v2 != 0) {
        v7 = 0;
        for (;;) {
            v8 = this->f0x78_16;
            v9 = (void *)this->f0x70_64;
            this->f0x78_16 = v8 + 1;
            v10 = ((char *)(v1)) + v7;
            *(uint128_u *)(((char *)(v9)) + ((uint32_t)v8 << 4)) = *(uint128_u *)v10;
            v11 = *(uint32_u *)v10;
            if (v11 == 0xdbedd43c) {
                this->f0xa68_32 = f32_to_i64_trunc(*(float_u *)(((char *)(v10)) + 4));
            }
            if ((this->f0xa8e_8 & 0x40) != 0) {
                if (v11 == 0xe5c74063) {
                    if (this->f0xa24_32 == 7) {
                        this->f0xa24_32 = *(uint32_u *)(((char *)(v10)) + 12);
                        goto L_b13;
                    }
                }
                if (v11 == 0x3085c5f5) {
                    this->f0xa7c_32 = (uint128_t)*(uint32_u *)(((char *)(v10)) + 4) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        L_b13:
            v7 = v7 + 16;
            if ((uint64_t)v2 << 4 == v7) break;
        }
    }
    v12 = a3->f0x254_32;
    if (v12 >= 0 && v12 < this->f0x78_16) {
        v13 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)(this->f0x70_64 + ((int64_t)v12 << 4) + 8) * 1000.0f / ((float)(int64_t)(uint64_t)this->f0xa78_32 * (float)(int32_t)(uint32_t)this->f0xa8c_8)));
        if ((int32_t)v13 >= 0) {
            this->sub_142a9b8f0(v13); return;
        }
    }
    return;
}
