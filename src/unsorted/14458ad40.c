#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458ad40.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140b833e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1454c8ab0.h"

int8_t sub_14458ad40(struct s_14458ad40_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_146637d70 *v4;

    v1 = sub_140eb4f00(a1);
    v2 = a1->f0x70_32;
    v3 = (uint32_t)v1 < a2 ? (uint32_t)v1 : a2;
    if (v2 != v3) {
        sub_14458b260((void *)a1 + 80, v3);
        v4 = (struct class_146637d70 *)a1->f0x20_64;
        if (v4 != NULL) {
            v4->vt->vf4(v4, a1, v3);
        }
    }
    return v2 != v3;
}

int8_t sub_14458ad90(struct s_14458ad90_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_146637d70 *v4;

    v1 = sub_140eb4af0(a1);
    v2 = a1->f0x90_32;
    v3 = (uint32_t)v1 < a2 ? (uint32_t)v1 : a2;
    if (v2 != v3) {
        sub_1405d24e0((void *)a1 + 80, v3);
        v4 = (struct class_146637d70 *)a1->f0x20_64;
        if (v4 != NULL) {
            v4->vt->vf3(v4, a1, v3);
        }
    }
    return v2 != v3;
}

int8_t sub_14458ade0(struct s_14458ade0_0 *a1, struct s_14458ade0_1 *a2)
{
    uint16_t v1;
    float v2, v3, v10, v11, v12, v13;
    uint32_t v4, v5, v6, v20, v21, v22;
    struct s_14458ade0_32 *v7;
    struct s_14458ade0_33 *v8;
    uint64_t v9, v15;
    bool v14, v16, v17;
    struct s_14458ade0_34 *v18;
    struct s_14458ade0_35 *v19;

    v1 = a1->f0x4c_16;
    if (v1 != a2->f0x4c_16 || a1->f0x4a_8 != a2->f0x4a_8 || a1->f0x40_32 != a2->f0x40_32 || a1->f0x48_16 != a2->f0x48_16) {
        return 0;
    }
    if (((uint8_t)v1 & 4) != 0) {
        if ((uint32_t)sub_140b83810((a1->f0x10_64 & 0xfffffffffffffffc) + 12, (a2->f0x10_64 & 0xfffffffffffffffc) + 12) != 0) {
            return 0;
        }
    }
    v2 = a1->f0x44_f32;
    v3 = a2->f0x44_f32;
    if (v2 != v3) {
        return 0;
    }
    v4 = a1->f0x4c_32;
    v5 = a2->f0x4c_32;
    v6 = v4 ^ v5;
    if ((v6 >> 11) & 1) {
        return 0;
    }
    if ((v4 >> 11) & 1) {
        v7 = (struct s_14458ade0_32 *)a1->f0x38_64;
        v8 = (struct s_14458ade0_33 *)a2->f0x38_64;
        if ((void *)v7 == v8) {
            v9 = v6;
        } else {
            if (((v8 == NULL) | (v7 == NULL)) != 0 || v7->f0x10_64 != v8->f0x10_64 || v7->f0x30_64 != v8->f0x30_64 || v7->f0x18_32 != v8->f0x18_32) {
                return 0;
            }
            v9 = strcmp((v7->f0x20_64 & 0xfffffffffffffffc) + 12, (v8->f0x20_64 & 0xfffffffffffffffc) + 12);
            if ((uint32_t)v9 != 0) {
                return 0;
            }
            v10 = v7->f0x28_f32;
            v11 = v8->f0x28_f32;
            if (v10 != v11) {
                return 0;
            }
            v12 = v7->f0x2c_f32;
            v13 = v8->f0x2c_f32;
            if (v12 != v13) {
                return 0;
            }
        }
    } else {
        v9 = v6;
    }
    if ((v4 >> 8) & 1) {
        v9 = sub_140d41470(a1->f0x20_64);
        if ((a2->f0x4d_8 & 1) != 0) {
            v14 = v9 != 0;
            v15 = sub_140d41470(a2->f0x20_64);
            v16 = v15 != 0;
            v17 = !(v16 ^ v14);
            v9 = (v15 & 0xffffffffffffff00) | (v16 ^ v14);
        } else {
            v17 = v9 == 0;
        }
        if (!v17) {
            return 0;
        }
    } else if ((v5 >> 8) & 1) {
        v9 = sub_140d41470(a2->f0x20_64);
        if (v9 != 0) {
            return 0;
        }
    }
    if ((a1->f0x4d_8 & 1) != 0) {
        v9 = sub_140d41470(a1->f0x20_64);
        if (v9 != 0) {
            v9 = sub_140b83810((a1->f0x20_64 & 0xfffffffffffffffc) + 12, (a2->f0x20_64 & 0xfffffffffffffffc) + 12);
            if ((uint32_t)v9 != 0) {
                return 0;
            }
        }
    }
    v18 = (struct s_14458ade0_34 *)a1->f0x30_64;
    v19 = (struct s_14458ade0_35 *)a2->f0x30_64;
    if (v18 == NULL) {
        return (v9 & 0xffffffffffffff00) | (uint8_t)((void *)v18 == v19);
    }
    if (v19 != NULL) {
        v9 = strcmp((v18->f0x50_64 & 0xfffffffffffffffc) + 12, (v19->f0x50_64 & 0xfffffffffffffffc) + 12);
        if ((uint32_t)v9 != 0) {
            return (v9 & 0xffffffffffffff00) | (uint8_t)((void *)v18 == v19);
        }
        v9 = strcmp((v18->f0x58_64 & 0xfffffffffffffffc) + 12, (v19->f0x58_64 & 0xfffffffffffffffc) + 12);
        if ((uint32_t)v9 != 0) {
            return (v9 & 0xffffffffffffff00) | (uint8_t)((void *)v18 == v19);
        }
        v20 = v18->f0x60_32;
        if (v20 != v19->f0x60_32) {
            v9 = v20;
            return (v9 & 0xffffffffffffff00) | (uint8_t)((void *)v18 == v19);
        }
        v21 = v18->f0x64_32;
        if (v21 != v19->f0x64_32) {
            v9 = v21;
        } else {
            v22 = v18->f0x68_32;
            if (v22 != v19->f0x68_32) {
                v9 = v22;
            } else {
                v9 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                if (v18->f0x6c_8 == v19->f0x6c_8) {
                    return v9;
                }
            }
        }
    }
    return (v9 & 0xffffffffffffff00) | (uint8_t)((void *)v18 == v19);
}

uint64_t sub_14458b060(struct s_14458b060_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x60_32;
    v2 = a1->f0x68_32;
    v3 = a1->f0x64_32;
    v4 = (((uint64_t)v2 & 0xff) + (((v2 >> 8) & 0xff) + (((v2 >> 16) & 0xff) + ((uint64_t)a1->f0x6c_8 * 0x9b302c28162c613f + (v2 >> 24)) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint64_t)(int32_t)v3 >> 56);
    v5 = ((((uint64_t)(int32_t)v3 >> 40) & 0xff) + ((((uint64_t)(int32_t)v3 >> 48) & 0xff) + v4 * 0x1003f) * 0x1003f) * 0x1003f;
    v6 = ((((uint64_t)v3 & 0xff) + (((v3 >> 8) & 0xff) + (((v3 >> 16) & 0xff) + (((int32_t)v3 > -1 ? v5 : v5 + 255) * 0x1003f + (v3 >> 24)) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint64_t)(int32_t)v1 >> 56)) * 0x1003f;
    v7 = ((((uint64_t)(int32_t)v1 >> 40) & 0xff) + ((((uint64_t)(int32_t)v1 >> 48) & 0xff) + v6) * 0x1003f) * 0x1003f;
    v8 = a1->f0x50_64 & 0xfffffffffffffffc;
    v9 = sub_1454c8ab0(v8 + 12, *(uint64_u *)v8 & 0x7fffffffffffffff);
    v10 = a1->f0x58_64 & 0xfffffffffffffffc;
    return sub_1454c8ab0(v10 + 12, *(uint64_u *)v10 & 0x7fffffffffffffff) ^ v9 ^ (((uint64_t)v1 & 0xff) + 0x4cb4235416d2ed05 + (((v1 >> 8) & 0xff) + (((v1 >> 16) & 0xff) + (((int32_t)v1 > -1 ? v7 : v7 + 255) * 0x1003f + (v1 >> 24)) * 0x1003f) * 0x1003f) * 0x1003f);
}

void sub_14458b260(struct s_14458b260_0 *a1, uint32_t a2)
{
    a1->f0x20_32 = a2;
    a1->f0x44_8 = a1->f0x44_8 | 1;
    return;
}
