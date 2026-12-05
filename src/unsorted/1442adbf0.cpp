#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442adbf0.h"
#include "unsorted/140004850.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1442adb00.h"
#include "unsorted/1442adb60.h"
#include "unsorted/1442adbd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145f06670.h"

void class_1465d94d0::vf1(struct s_14002dec0_36 *a2)
{
    uint64_t v1, v2;
    struct s_1442adbf0_32 *v3;
    struct s_1442adbf0_33 *v4;
    struct s_1442adbf0_34 *v5;
    uint32_t v6, v7;

    v1 = ((struct class_1465d1140 *)(this))->sub_1442add10(a2);
    v2 = this->vt->vf8__purecall(this, v1, a2);
    v3 = (struct s_1442adbf0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442adbf0_33 *)v3->f0x18_64;
    if (v4 == NULL) {
        v4 = (struct s_1442adbf0_33 *)v3->f0x10_64;
        if (v4 == NULL) {
            return;
        }
    }
    v5 = (struct s_1442adbf0_34 *)sub_145f06670(((struct s_145f06670_0 *)(v4->f0x20_64)));
    if (v5 == NULL) {
        return;
    }
    if (v2 != 0) {
        v6 = *(uint32_u *)v2;
        if (v6 != 0) {
            v7 = v6;
            v5->f0x5c_32 = v7;
            return;
        }
    }
    v7 = this->f0x18_32;
    v5->f0x5c_32 = v7;
    return;
}

struct class_14659e650 *class_1465d94d0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cd82c8));
}

uint64_t class_1465d94d0__vf8(uint64_t a1, struct s_1442adc70_1 *a2, struct s_1442adc70_2 *a3)
{
    struct s_1442adc70_32 *v1;
    uint64_t v2, v7, v8, v9;
    struct s_1442adc70_1 *v3;
    uint16_t v4;
    void *v5, *v10;
    uint32_t v6, v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1442adc70_32 *)sub_144f96a30(a3->f0x80_64);
    v2 = VCALL(a2, 1)(a2, 0x21a6bea9);
    if (v1 == NULL) {
        return 0;
    }
    v3 = (uint8_t)v2 != 0 ? a2 : NULL;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = *(uint32_u *)(v1->f0x18_64 + 72);
    v7 = v4;
    v8 = (uint64_t)v5;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + (v9 << 3));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v6 ? v9 : ~v9 + v7;
        v8 = v11 < v6 ? (uint64_t)v10 + 8 : v8;
    } while ((int64_t)v7 > 0);
    if (v8 != (uint64_t)v5 + ((uint64_t)v4 << 3) && *(uint32_u *)v8 == v6) {
        return v8 + 4;
    }
    return 0;
}

uint64_t class_1465d1140::sub_1442add10(void *a2)
{
    uint8_t v1;
    struct s_1442add10_33 *v2;
    struct s_1442add10_34 *v3;
    uint32_t v4;
    void *v5, *v7;
    uint64_t v6, v8, v9, v10;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = this->f0x10_8;
    *(ptr_u *)&local_68[24] = a2;
    if (v1 != 1) {
        return 0;
    }
    this->vt->vf7__purecall(this, &local_44);
    if (local_44 == 0) {
        return 0;
    }
    v2 = (struct s_1442add10_33 *)sub_144f96a30(*(uint64_u *)(*(uint64_u *)&local_68[24] + 128));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442add10_34 *)v2->f0x18_64;
    *(uint128_t *)local_68 = 0;
    if (v3 == NULL) {
        return 0;
    }
    local_78 = 0;
    do {
        VCALL(v3, 20)(v3, local_68);
        v4 = *(uint32_u *)&local_68[4];
        if (v4 == 0) goto continue_b11;
        v5 = *(ptr_u *)&local_68[8];
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v5)) + v6);
            VCALL(v7, 2)(v7, &local_6c);
            this->vt->vf7__purecall(this, &local_70);
            if (local_6c == local_70) break;
            v6 = v6 + 8;
            if ((uint64_t)v4 << 3 == v6) goto continue_b11;
        }
        v8 = this->vt->vf8__purecall(this, v7, *(uint64_u *)&local_68[24]);
        local_78 = v8 != 0 ? (uint64_t)v7 : local_78;
    continue_b11:
        v3 = (struct s_1442add10_34 *)v3->f0x18_64;
    } while (v3 != NULL);
    v9 = *(uint64_u *)&local_68[8];
    *(uint32_u *)&local_68[4] = 0;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = local_78;
    if (v10 != 0) {
        return v10;
    }
    return 0;
}

struct class_14659e650 *class_1465d1140__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cd8228));
}

void sub_1442ade60(void)
{
    struct class_1465d9480 *v1;

    v1 = (struct class_1465d9480 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465d1140 *)((struct class_1465d1140 *)v1))->ctor();
        v1->vt = ((struct class_1465d9480_vtbl *)((void *)&g_1465d9480));
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_1442adea0(uint64_t a1, struct class_1465d9480 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465d1140 *)((struct class_1465d1140 *)a2))->ctor();
        a2->vt = ((struct class_1465d9480_vtbl *)((void *)&g_1465d9480));
        a2->f0x18_32 = 0;
    }
    return;
}

void class_1465d9480::vf1(struct s_14002dec0_36 *a2)
{
    uint64_t v1, v2;
    struct s_1442aded0_32 *v3;
    struct s_1442aded0_33 *v4;
    struct s_1442aded0_34 *v5;
    uint32_t v6, v7;

    v1 = ((struct class_1465d1140 *)(this))->sub_1442add10(a2);
    v2 = this->vt->vf8__purecall(this, v1, a2);
    v3 = (struct s_1442aded0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442aded0_33 *)v3->f0x18_64;
    if (v4 == NULL) {
        v4 = (struct s_1442aded0_33 *)v3->f0x10_64;
        if (v4 == NULL) {
            return;
        }
    }
    v5 = (struct s_1442aded0_34 *)sub_145f06670(((struct s_145f06670_0 *)(v4->f0x20_64)));
    if (v5 == NULL) {
        return;
    }
    if (v2 != 0) {
        v6 = *(uint32_u *)v2;
        if (v6 != 0) {
            v7 = v6;
            v5->f0x58_32 = v7;
            return;
        }
    }
    v7 = this->f0x18_32;
    v5->f0x58_32 = v7;
    return;
}
