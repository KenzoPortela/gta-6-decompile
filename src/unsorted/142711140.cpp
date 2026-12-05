#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142711140.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140194570.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14037d730.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140886360.h"
#include "unsorted/140d27cf0.h"
#include "unsorted/14185b0a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f20050.h"
#include "unsorted/144ffa120.h"
#include "unsorted/145245780.h"
#include "unsorted/1452b35c0.h"

struct class_14629cfb0 *class_14629cfb0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629cfb0_vtbl *)((void *)&g_14629cfb0));
    this->f0x10_32 = 470;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_1427111a0(void)
{
    return 164;
}

int8_t sub_1427111b0(struct s_1427111b0_0 *a1, struct s_144ef6160_0 *a2)
{
    struct s_1427111b0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1427111b0_32 *)sub_145245780(a1);
    v2 = 5;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        if (a2 != NULL) {
            v3 = sub_144ef6160(a2);
            v2 = 63;
            if ((uint8_t)v3 == 0) {
                return v2;
            }
        }
        v2 = (a1->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

void sub_142711210(struct s_145245780_0 *a1, struct class_1463b7370 *a2, void *a3)
{
    struct s_142711210_32 *v1;
    struct s_142711210_33 *v2;
    uint32_t v3, v7, v8, v11;
    uint64_t v4, v6;
    struct s_142711210_35 *v5;
    uint8_t v9;
    struct s_142711210_34 *v10;

    *(uint32_u *)a3 = 26;
    v1 = (struct s_142711210_32 *)sub_145245780(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142711210_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_14185b0a0(a3, v2);
    a2->f0x16c_8 = a2->f0x16c_8 | 2;
    v3 = a2->f0x130_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v2) {
        v9 = v2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    sub_14037d730(((struct s_140086070_2 *)(((char *)((void *)a2)) + 112)), v2, 1); return;
}

int32_t sub_142711340(struct s_140d27d10_0 *a1, struct s_142711340_1 *a2)
{
    uint64_t v1;
    struct s_1452b35c0_0 *v2;
    struct s_142711340_32 *v3;

    v1 = ((uint64_t)(sub_145245780(a1)));
    if (((a2 == NULL) | (v1 == 0)) != 0) {
        sub_140d27cf0(a1, a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142711340_32 *)sub_1452b35c0(v2, ((void *)(v1)));
            if (v3 != NULL) {
                v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_140d27cf0(a1, a2);
    return 7;
}

void class_14629cfb0::vf140()
{
    struct class_14629cfb0 *v1;

    v1 = (struct class_14629cfb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1467149b0 *)((struct class_1467149b0 *)v1))->ctor();
        v1->vt = ((struct class_14629cfb0_vtbl *)((void *)&g_14629cfb0));
        v1->f0x10_32 = 470;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}
