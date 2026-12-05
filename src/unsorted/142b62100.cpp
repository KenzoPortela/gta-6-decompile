#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b62100.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140014250.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/140070400.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/141301850.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/1414b6bb0.h"
#include "unsorted/141802960.h"
#include "unsorted/1418efad0.h"
#include "unsorted/141c98200.h"
#include "unsorted/142b4da20.h"
#include "unsorted/142b4db90.h"
#include "unsorted/143060b40.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452ae3f0.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/14546c910.h"

struct class_146330570 *class_146330570::ctor(struct s_1400016d0_33 *a2, uint64_t a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1, v2;
    struct s_141302cd0_1 *v3;
    struct s_142b62100_32 *v4;

    v1 = a8;
    v2 = a5;
    v3 = (struct s_141302cd0_1 *)a6;
    v4 = (struct s_142b62100_32 *)a7;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146330570_vtbl *)((void *)&g_146330570));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 608)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 632)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 656)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 680)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 704)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776)));
    this->f0x320_8 = v1;
    this->f0x321_8 = 0;
    this->f0x328_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 808);
    }
    this->f0x330_64 = a3;
    this->f0x338_64 = (uint64_t)a4;
    this->f0x340_8 = v2;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 840)))->ctor();
    this->f0x3c0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    sub_140e49850(((struct s_140003910_0 *)(((char *)((void *)this)) + 976)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1024)));
    this->f0x418_64 = v4->f0x0_64;
    this->f0x420_32 = v4->f0x8_32;
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 1072)), v3);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x149;
    if ((*(uint8_t *)&g_14a955039 & 2) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x200;
    }
    if ((*(uint8_t *)&g_14a9550b9 & 2) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x200;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_142b622c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((fn_t)*(uint64_u *)a1)(a2, a3, a4, a5); return;
}

struct class_146330570 *class_146330570::deleting_dtor(uint32_t a2)
{
    struct s_142b622e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_142b62860(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_146330570 *class_146330570::vf4()
{
    struct s_142b623b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146330570 *v8;
    uint8_t v9;
    uint8_t local_20[12];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v8 = ((struct class_146330570 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x320_8;
            *(uint32_u *)&local_20[8] = this->f0x420_32;
            *(uint64_u *)local_20 = this->f0x418_64;
            ((struct class_146330570 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x328_64)), this->f0x330_64, ((void *)(this->f0x338_64)), this->f0x340_8, ((uint64_t)(((char *)((void *)this)) + 1072)), ((uint64_t)(local_20)), v9);
            *(v256_u *)(((char *)((void *)v8)) + 944) = *(v256_u *)(((char *)((void *)this)) + 944);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_146330570::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 3) {
            if (a2 == 1) {
                if (a3 == 2) {
                    sub_142b62820(this);
                } else if (a3 == 1) {
                    sub_141802e90(((struct class_1463fa7c0 *)(this)));
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_141802e90(((struct class_1463fa7c0 *)(this)));
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_142b627b0(this, ((struct s_140051d40_34 *)(this->f0x10_64)));
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_142b62720(this);
                }
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146330570::vf28()
{
    struct s_142b62540_32 *v1;
    struct s_14143b0f0_0 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_142b62540_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1414b6bb0(v1);
        if (v1->f0x30_8 == 3) {
            sub_143060b40(v1);
            v2 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_14143b0f0(v2, 6, 1, 0);
                sub_14143b0f0(v2, 29, 1, 0);
            }
        }
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_146330570::vf29()
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    this->f0x321_8 = this->f0x321_8 & 0xfc;
    sub_144ecf9b0();
    return 0;
}

void class_146330570::vf31()
{
    struct s_142b625f0_32 *v1;
    uint32_t v2;
    struct s_142b625f0_33 *v3;
    struct s_142b625f0_34 *v4;
    struct s_141c98200_0 *v5;
    uint128_t local_38;
    uint128_t local_28;

    sub_142b626a0(this);
    v1 = (struct s_142b625f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_140c30d20(((struct class_14632f570 *)(this))); return;
    }
    if (v1->f0x30_8 != 3) {
        sub_140c30d20(((struct class_14632f570 *)(this))); return;
    }
    if ((this->f0x321_8 & 0x10) != 0) {
        sub_1452ae3f0(v1->f0x9c_32);
        sub_140c30d20(((struct class_14632f570 *)(this))); return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142b625f0_33 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
            sub_1452ae3f0(v1->f0x9c_32);
            sub_140c30d20(((struct class_14632f570 *)(this))); return;
        }
    }
    v4 = (struct s_142b625f0_34 *)sub_144f12500(v2);
    if (v4 != NULL) {
        v5 = (struct s_141c98200_0 *)sub_144f124c0(((void *)(v4->f0x30_64)), 0);
        local_28 = 0;
        local_38 = 0;
        sub_141c98200(v5, 0.0, 0.75f, ((struct s_140005a50_0 *)(&local_38)), ((uint64_t)(&local_28)));
    }
    sub_1452ae3f0(v1->f0x9c_32);
    sub_140c30d20(((struct class_14632f570 *)(this))); return;
}

void sub_142b626a0(struct class_146330570 *a1)
{
    void *v1, *v2;
    struct s_142b626a0_32 *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x410_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x410_64 = 0;
    }
    v2 = (void *)a1->f0x3a8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    sub_144d9c130(((uint64_t)(v2)));
    a1->f0x3a8_64 = 0;
    return;
}

void sub_142b62720(struct class_146330570 *a1)
{
    struct s_142b62720_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint32_t local_14;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    a1->f0x321_8 = 0;
    v1 = (struct s_142b62720_32 *)a1->f0x338_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_142b4da20(&local_14, ((struct s_14121fe60_34 *)(v1)), a1->f0x340_8);
    v2 = local_14;
    if (v2 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1024)), v2, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    v3 = *(uint32_u *)(a1->f0x338_64 + 40);
    if (v3 != 0) {
        v4 = ((char *)((void *)a1)) + 976;
        sub_140e49910(((struct s_140003910_0 *)(v4)), v3, 5, 0);
    }
    sub_144ecf9b0();
    return;
}

void sub_142b627b0(struct class_146330570 *a1, struct s_142b627b0_1 *a2)
{
    struct s_142b627b0_32 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a2->f0x30_8 == 3 && (a1->f0x320_8 & 2) != 0) {
        v1 = (struct s_142b627b0_32 *)sub_1450f21c0(a2->f0x9c_32);
        if (v1 != NULL && (v1->f0x4ac_32 & 0xf) == 6) {
            v1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

void sub_142b62820(struct class_146330570 *a1)
{
    struct s_1430d0d80_0 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((a1->f0x320_8 & 1) != 0) {
        v1 = (struct s_1430d0d80_0 *)a1->f0x410_64;
        if (v1 != NULL) {
            sub_1430d0d80(v1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142b62860(struct class_146330570 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_142b626a0(a1);
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1024)));
    sub_140e49880(((struct s_140003910_0 *)(((char *)((void *)a1)) + 976)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 840)))->dtor();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x328_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 808);
    }
    a1->f0x328_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
