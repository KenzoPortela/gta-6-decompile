#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a387a0.h"
#include "unsorted/14011f640.h"
#include "unsorted/142240da0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145a387a0(void)
{
    *(ptr_u *)&g_1475ddbe8 = (void *)&g_1461e0528;
    *(uint8_t *)&g_1475ddbf0 = 0;
    *(uint64_u *)&g_1475ddc08 = 0;
    sub_145a387d0(); return;
}

void sub_145a387d0(void)
{
    uint64_t v1;

    if ((uint8_t)sub_145a38810() == 0) {
        v1 = *(uint8_t *)&g_1475ddbf0;
    } else {
        *(uint8_t *)&g_1475ddbf0 = 1;
        v1 = 1;
    }
    if (*(int32_u *)(g_1475ddc08 + (v1 << 2)) < 1) {
        __trap("bp");
    }
    return;
}

int8_t sub_145a38810(void)
{
    struct class_1461e0530 *v1;
    uint32_t v2;

    *(uint32_u *)&g_1475ddc0c = 0;
    v1 = (struct class_1461e0530 *)sub_144f97130(1312);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((struct class_1461e0530 *)(v1))->ctor();
        v2 = *(uint32_u *)&g_1475ddc0c;
    }
    *(ptr_u *)(g_1475ddc00 + ((uint64_t)v2 << 3)) = v1;
    *(uint32_u *)&g_1475ddc0c = v2 + 1;
    return v2 != -1;
}

struct class_1461e0530 *class_1461e0530::ctor()
{
    ((struct class_1461e0510 *)((struct class_1461e0510 *)this))->ctor();
    this->vt = ((struct class_1461e0530_vtbl *)((void *)&g_1461e0530));
    memset(((char *)((void *)this)) + 8, 0, 1224);
    this->f0x514_64 = 2;
    sub_145a38910(this);
    return this;
}

struct class_1461e0510 *class_1461e0510::ctor()
{
    this->vt = ((struct class_1461e0510_vtbl *)((void *)&g_1461e0510));
    this->f0x510_16 = 1280;
    this->f0x514_32 = 0;
    this->f0x51c_32 = 0;
    memset(((char *)((void *)this)) + 8, 0, 1224);
    this->f0x4cc_32 = 15;
    return this;
}

void sub_145a38910(struct class_1461e0530 *a1)
{
    uint64_t v1, v3, v4, v6, v8, v9, v10, v13, v16, v18, v20;
    uint32_t v2, v5;
    void *v7, *v11, *v14;
    uint8_t v12, v15, v17, v19, v21;
    uint8_t local_58;
    uint8_t local_40[12];

    a1->f0x154_32 = 1;
    a1->f0x4cc_32 = 1;
    memset(((char *)((void *)a1)) + 350, 0, 314);
    a1->f0x158_32 = 0x560054;
    a1->f0x15c_16 = 0;
    v1 = sub_1455dcdfc(0, ((uint64_t)(local_40)));
    v2 = a1->f0x268_32;
    if ((uint32_t)v1 == 1) {
        a1->f0x268_32 = v2 | 4;
        a1->f0x274_64 = *(uint64_u *)local_40;
        a1->f0x27c_32 = *(uint32_u *)&local_40[8];
        a1->f0x280_8 = 1;
        __chkstk();
        local_58 = 28;
        v3 = (uint64_t)&local_58;
        *(uint16_u *)(v3 + 1) = 2584;
        v4 = 3;
    } else {
        __chkstk();
        local_58 = 28;
        if (((uint8_t)v2 & 4) != 0) {
            v3 = (uint64_t)&local_58;
            *(uint16_u *)(v3 + 1) = 2584;
            v4 = 3;
        } else {
            v4 = 1;
            v3 = (uint64_t)&local_58;
        }
    }
    v5 = v4 * 5;
    v6 = (uint64_t)v5 * 44;
    a1->f0x26c_32 = v5;
    v7 = (void *)sub_144f97130(v6);
    v8 = (uint32_t)v4;
    if (v7 != NULL) {
        v9 = 0;
        do {
            *(uint64_u *)(((char *)(v7)) + v9 + 8) = 0x10000003c;
            v9 = v9 + 44;
        } while (v8 * 220 != v9);
    }
    a1->f0x288_64 = (uint64_t)v7;
    memset(v7, 0, v6);
    v10 = 0;
    v11 = ((char *)(v7)) + 16;
    do {
        v12 = *(uint8_t *)(v3 + v10);
        *(uint64_u *)(((char *)(v11)) - 16) = 0x2d000000500;
        *(uint64_u *)(((char *)(v11)) - 8) = 0x10000003c;
        v10 = v10 + 1;
        *(uint8_t *)v11 = v12;
        v11 = ((char *)(v11)) + 44;
    } while (v8 != v10);
    v13 = 0;
    v14 = ((char *)(v7)) + v8 * 44 + 16;
    do {
        v15 = *(uint8_t *)(v3 + v13);
        *(uint64_u *)(((char *)(v14)) - 16) = 0x3a800000680;
        *(uint64_u *)(((char *)(v14)) - 8) = 0x10000003c;
        v13 = v13 + 1;
        *(uint8_t *)v14 = v15;
        v14 = ((char *)(v14)) + 44;
    } while (v8 != v13);
    v16 = 0;
    do {
        v17 = *(uint8_t *)(v3 + v16);
        *(uint64_u *)(((char *)(v14)) - 16) = 0x43800000780;
        *(uint64_u *)(((char *)(v14)) - 8) = 0x10000003c;
        v16 = v16 + 1;
        *(uint8_t *)v14 = v17;
        v14 = ((char *)(v14)) + 44;
    } while (v8 != v16);
    v18 = 0;
    do {
        v19 = *(uint8_t *)(v3 + v18);
        *(uint64_u *)(((char *)(v14)) - 16) = 0x5a000000a00;
        *(uint64_u *)(((char *)(v14)) - 8) = 0x10000003c;
        v18 = v18 + 1;
        *(uint8_t *)v14 = v19;
        v14 = ((char *)(v14)) + 44;
    } while (v8 != v18);
    v20 = 0;
    do {
        v21 = *(uint8_t *)(v3 + v20);
        *(uint64_u *)(((char *)(v14)) - 16) = 0x87000000f00;
        *(uint64_u *)(((char *)(v14)) - 8) = 0x10000003c;
        v20 = v20 + 1;
        *(uint8_t *)v14 = v21;
        v14 = ((char *)(v14)) + 44;
    } while (v8 != v20);
    return;
}
