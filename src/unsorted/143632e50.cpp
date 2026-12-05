#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143632e50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003c00.h"
#include "unsorted/140003c10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003c80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003b570.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040870.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140057810.h"
#include "unsorted/14005c700.h"
#include "unsorted/140064f50.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006be10.h"
#include "unsorted/140094900.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/14013ff40.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401880c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1401efca0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402169a0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14026bae0.h"
#include "unsorted/140299090.h"
#include "unsorted/1402b5680.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1402d9f70.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14047c7b0.h"
#include "unsorted/1404be590.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/140828960.h"
#include "unsorted/14082a520.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409a31a0.h"
#include "unsorted/140a0ef20.h"
#include "unsorted/140b0a0e0.h"
#include "unsorted/140bdc8f0.h"
#include "unsorted/140c2f8d0.h"
#include "unsorted/140cb1a90.h"
#include "unsorted/140d5fed0.h"
#include "unsorted/140d60000.h"
#include "unsorted/140da9860.h"
#include "unsorted/140de7c20.h"
#include "unsorted/140ef08b0.h"
#include "unsorted/140fc4920.h"
#include "unsorted/140fd1320.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/1411356a0.h"
#include "unsorted/141301850.h"
#include "unsorted/14135a670.h"
#include "unsorted/141b122e0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14203b450.h"
#include "unsorted/14203b870.h"
#include "unsorted/14203b880.h"
#include "unsorted/14203b8b0.h"
#include "unsorted/14203b930.h"
#include "unsorted/14203b980.h"
#include "unsorted/14203ba10.h"
#include "unsorted/1420b6680.h"
#include "unsorted/1422749d0.h"
#include "unsorted/142277a30.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/143630610.h"
#include "unsorted/1436308f0.h"
#include "unsorted/143632ae0.h"
#include "unsorted/143684f80.h"
#include "unsorted/143684fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/14519f120.h"
#include "unsorted/145220e00.h"
#include "unsorted/145301db0.h"
#include "unsorted/145304b50.h"
#include "unsorted/145304c50.h"
#include "unsorted/145304c60.h"
#include "unsorted/145402560.h"
#include "unsorted/145791040.h"
#include "unsorted/1458c06c0.h"
#include "unsorted/1458c0700.h"
#include "unsorted/1459ffa20.h"
#include "unsorted/145a67410.h"

void class_146480670::vf8(struct s_143632e50_1 *a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v6, *v9;
    uint64_t v4, v8;
    struct s_143632f50_0 *v5;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x54b13a20)   == 0) {
        return;
    }
    v1 = a2->f0x24_32;
    if (this->f0x20_32 < v1) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), v1);
        v2 = a2->f0x24_32;
    } else {
        v2 = v1;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x28_64;
    v4 = 0;
    do {
        v5 = ((struct s_140d3d5c0_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 == NULL) goto continue_b8;
        v6 = (void *)sub_143632f50(v5, this->f0x8_64);
        if ((uint8_t)VCALL(v6, 0)(v6, 0xa2e57123)   == 0) {
            VCALL(v6, 3)(v6, 1);
        } else {
            v7 = this->f0x24_32;
            if (v7 == this->f0x20_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = this->f0x24_32;
            } else {
                v8 = v7;
            }
            v9 = (void *)this->f0x28_64;
            this->f0x24_32 = v8 + 1;
            *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        }
    continue_b8:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

int8_t class_146480670::vf11()
{
    return this->f0x24_32 != 0;
}

void *sub_143632f50(struct s_143632f50_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)VCALL(v1, 14)(v1, a1->f0x20_64, a2);
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 0)(v2, 0x30141933)   != 0) {
            sub_143632fb0(a1, v2);
            return v2;
        }
        VCALL(v2, 3)(v2, 1);
    }
    return NULL;
}

void sub_143632fb0(void *a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 49)(a2, a1); return;
}

void sub_143632fd0(void)
{
    struct class_1464805c0 *v1;

    v1 = (struct class_1464805c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1464805c0_vtbl *)((void *)&g_1464805c0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_143633000(void)
{
    struct class_14647fd30 *v1;

    v1 = (struct class_14647fd30 *)sub_144d9c160(200);
    if (v1 != NULL) {
        ((struct class_14647fd30 *)(v1))->ctor();
    }
    return;
}

int8_t class_14647fd30__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xacbda95a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *class_14647fd30__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xacbda95a;
    return a2;
}

void *sub_143633060(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5b6a4971;
    return a2;
}

uint64_t class_14647fd30::vf17(void *a2)
{
    uint64_t v1;
    struct s_143633070_32 *v2;
    void *v3, *v4;

    v1 = ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf17(a2);
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_143633070_32 *)this->f0xb0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x8_64;
        if (v3 != NULL) {
            v4 = (void *)VCALL(v3, 2)(v3);
            if (v4 != NULL) {
                return VCALL(v4, 17)(v4, a2);
            }
        }
    }
    return 0;
}

int8_t class_14647f9a0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
}

struct class_14659e650 *class_14647f9a0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b71138));
}

void sub_143633100(void)
{
    struct class_14647fc90 *v1;

    v1 = (struct class_14647fc90 *)sub_144d9c160(280);
    if (v1 != NULL) {
        ((struct class_14647fc90 *)(v1))->ctor();
    }
    return;
}

int8_t class_14647fc90__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcb4d43a7 && a2 != 0x4825bad8 && a2 != 0x618d39fa) {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *class_14647fc90__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x618d39fa;
    return a2;
}

void *sub_143633170(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcb4d43a7;
    return a2;
}

uint64_t class_14647fc90::vf15(struct s_143638820_0 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)VCALL(a4, 0)(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_143638820(a2, this, a3, v1);
}

struct class_146480cd0 *class_146480cd0::ctor(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t local_18;

    local_18 = ((uint128_t)a6 << 64) | a5;
    this->ctor_2(a2, a3, a4, __unset(stack_28), __unset(stack_30));
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    return this;
}

void sub_143633200(void *a1, struct s_1408058a0_1 *a2, struct class_14647fac0 *a3, void *a4)
{
    struct s_143633200_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd858));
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
            sub_140805750(((struct s_140218690_34 *)(v8)), a2, a3, ((struct s_140653e50_1 *)(*(uint64_u *)a4)));
            *(ptr_u *)a1 = v8;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1436332b0(struct s_1436332b0_0 *a1)
{
    void *v1;
    struct s_140003c80_0 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    struct s_144d9c190_0 *v5;

    v1 = (void *)a1->f0x2b0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)((uint64_t)a1 + 48)))->dtor();
    v2 = (struct s_140003c80_0 *)a1->f0x28_64;
    v3 = a1->f0x24_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
        v2 = (struct s_140003c80_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v5 = (struct s_144d9c190_0 *)a1->f0x18_64;
    v6 = a1->f0x14_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct class_1466a69b0 *class_1466a69b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1466a69a8 *class_1466a69a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14647ebb0 *class_14647ebb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    this->vt = ((struct class_14647ebb0_vtbl *)((void *)&g_14647ebb0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v5 = ((char *)(v4)) + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_7();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1436334a0(struct s_1436334a0_0 *a1, uint32_t a2)
{
    struct s_1436334a0_32 *v1, *v3, *v6, *v7;
    uint32_t v2, v8, v12, v27, v32, v36, v40, v44, v48, v54, v58;
    uint64_t v4, v10, v14, v19, v23, v29, v34, v38, v42, v46, v50, v56, v60, v62;
    void *v5, *v20, *v21, *v24, *v25, *v26, *v28, *v30, *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45,
        *v47, *v49, *v51, *v55, *v57, *v59, *v61;
    struct s_143633bf0_0 *v9, *v11;
    struct s_143633c90_0 *v13, *v15;
    v256_t v16;
    uint128_t v17;
    int32_t v18, v22;
    struct s_1436334a0_33 *v52;
    struct s_1436334a0_34 *v53;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1436334a0_32 *)sub_144d9c140(16, (uint64_t)a2 * 704);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1436334a0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 704;
        local_68 = (uint64_t)a1;
        local_74 = a2;
        local_70 = (uint64_t)v1;
        v5 = ((char *)((void *)v3)) + v4;
        local_60 = (uint64_t)v5;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b55;
            *(uint128_t *)v6 = *(uint128_t *)v7;
            *(uint128_u *)&v6->f0x10_32 = 0;
            v8 = v7->f0x14_32;
            if (v8 != 0) {
                v9 = (struct s_143633bf0_0 *)v7->f0x18_64;
                v10 = (uint64_t)v8 << 4;
                v11 = (struct s_143633bf0_0 *)sub_144d9c140(8, v10);
                v6->f0x18_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    __trap("bp");
                }
                v6->f0x10_32 = v8;
                do {
                    if (v11 != NULL) {
                        sub_143633bf0(v11, v9);
                    }
                    v11 = ((struct s_140003c80_0 *)(((char *)((void *)v11)) + 16));
                    v9 = ((struct s_140003c80_0 *)(((char *)((void *)v9)) + 16));
                    v10 = v10 - 16;
                } while (v10 != 0);
                v6->f0x14_32 = v8;
            }
            *(uint128_u *)&v6->f0x20_32 = 0;
            v12 = v7->f0x24_32;
            if (v12 != 0) {
                v13 = (struct s_143633c90_0 *)v7->f0x28_64;
                v14 = (uint64_t)v12 << 4;
                v15 = (struct s_143633c90_0 *)sub_144d9c140(8, v14);
                v6->f0x28_64 = (uint64_t)v15;
                if (v15 == NULL) {
                    __trap("bp");
                }
                v6->f0x20_32 = v12;
                do {
                    if (v15 != NULL) {
                        sub_143633c90(v15, v13);
                    }
                    v15 = ((struct s_140003c80_0 *)(((char *)((void *)v15)) + 16));
                    v13 = ((struct s_140003c80_0 *)(((char *)((void *)v13)) + 16));
                    v14 = v14 - 16;
                } while (v14 != 0);
                v6->f0x24_32 = v12;
            }
            v6->f0x30_64 = (uint64_t)&g_1466a69b0;
            v16 = *(v256_u *)(((char *)((void *)v7)) + 88);
            *(v256_u *)(((char *)((void *)v6)) + 56) = *(v256_u *)(((char *)((void *)v7)) + 56);
            *(v256_u *)(((char *)((void *)v6)) + 88) = v16;
            v6->f0x30_64 = (uint64_t)&g_1466a69a8;
            v17 = *(uint128_u *)(((char *)((void *)v7)) + 132);
            *(uint128_u *)(((char *)((void *)v6)) + 120) = *(uint128_u *)(((char *)((void *)v7)) + 120);
            *(uint128_u *)(((char *)((void *)v6)) + 132) = v17;
            v6->f0x94_64 = 0;
            v6->f0xa0_64 = 0;
            v6->f0xac_64 = 0;
            v6->f0xb8_64 = 0;
            v18 = v7->f0xc4_32;
            v6->f0xc4_32 = v18;
            if (v18 != 0) {
                v19 = 0;
                do {
                    v20 = ((char *)((void *)v7)) + v19;
                    v21 = ((char *)((void *)v6)) + v19;
                    *(uint32_u *)(((char *)(v21)) + 156) = *(uint32_u *)(((char *)(v20)) + 156);
                    *(uint64_u *)(((char *)(v21)) + 148) = *(uint64_u *)(((char *)(v20)) + 148);
                    v19 = v19 + 12;
                } while ((uint64_t)(((int64_t)v18 << 2) + ((int64_t)v18 << 3)) != v19);
            }
            v6->f0xc8_64 = 0;
            v6->f0xd4_64 = 0;
            v6->f0xe0_64 = 0;
            v6->f0xec_64 = 0;
            v22 = v7->f0xf8_32;
            v6->f0xf8_32 = v22;
            if (v22 != 0) {
                v23 = 0;
                do {
                    v24 = ((char *)((void *)v7)) + v23;
                    v25 = ((char *)((void *)v6)) + v23;
                    *(uint32_u *)(((char *)(v25)) + 208) = *(uint32_u *)(((char *)(v24)) + 208);
                    *(uint64_u *)(((char *)(v25)) + 200) = *(uint64_u *)(((char *)(v24)) + 200);
                    v23 = v23 + 12;
                } while ((uint64_t)(((int64_t)v22 << 2) + ((int64_t)v22 << 3)) != v23);
            }
            v26 = ((char *)((void *)v6)) + 272;
            v6->f0x108_64 = (uint64_t)v26;
            v6->f0x100_64 = 4;
            v27 = v7->f0x104_32;
            if (v27 != 0) {
                v28 = (void *)v7->f0x108_64;
                v29 = (uint64_t)v27 << 4;
                if (v27 >= 5) {
                    v30 = (void *)sub_144d9c140(4, v29);
                    if (v30 == NULL) {
                        v30 = v26;
                    }
                    v6->f0x108_64 = (uint64_t)v30;
                    v6->f0x100_32 = v27;
                    v26 = v30;
                }
                memcpy(v26, v28, v29);
                v6->f0x104_32 = v27;
            }
            v31 = ((char *)((void *)v6)) + 352;
            v6->f0x158_64 = (uint64_t)v31;
            v6->f0x150_64 = 4;
            v32 = v7->f0x154_32;
            if (v32 != 0) {
                v33 = (void *)v7->f0x158_64;
                v34 = (uint64_t)v32 << 4;
                if (v32 >= 5) {
                    v35 = (void *)sub_144d9c140(4, v34);
                    if (v35 == NULL) {
                        v35 = v31;
                    }
                    v6->f0x158_64 = (uint64_t)v35;
                    v6->f0x150_32 = v32;
                    v31 = v35;
                }
                memcpy(v31, v33, v34);
                v6->f0x154_32 = v32;
            }
            *(uint128_t *)&v6->f0x1a0_32 = 0;
            v36 = v7->f0x1a4_32;
            if (v36 != 0) {
                v37 = (void *)v7->f0x1a8_64;
                v38 = ((uint64_t)v36 << 2) + ((uint64_t)v36 << 3);
                v39 = (void *)sub_144d9c140(4, v38);
                v6->f0x1a8_64 = (uint64_t)v39;
                if (v39 == NULL) {
                    __trap("bp");
                }
                v6->f0x1a0_32 = v36;
                memcpy(v39, v37, v38);
                v6->f0x1a4_32 = v36;
            }
            *(uint128_t *)&v6->f0x1b0_32 = 0;
            v40 = v7->f0x1b4_32;
            if (v40 != 0) {
                v41 = (void *)v7->f0x1b8_64;
                v42 = (uint64_t)v40 << 3;
                v43 = (void *)sub_144d9c140(4, v42);
                v6->f0x1b8_64 = (uint64_t)v43;
                if (v43 == NULL) {
                    __trap("bp");
                }
                v6->f0x1b0_32 = v40;
                memcpy(v43, v41, v42);
                v6->f0x1b4_32 = v40;
            }
            *(uint128_t *)&v6->f0x1c0_32 = 0;
            v44 = v7->f0x1c4_32;
            if (v44 != 0) {
                v45 = (void *)v7->f0x1c8_64;
                v46 = (uint64_t)v44 << 3;
                v47 = (void *)sub_144d9c140(4, v46);
                v6->f0x1c8_64 = (uint64_t)v47;
                if (v47 == NULL) {
                    __trap("bp");
                }
                v6->f0x1c0_32 = v44;
                memcpy(v47, v45, v46);
                v6->f0x1c4_32 = v44;
            }
            *(uint128_t *)&v6->f0x1d0_32 = 0;
            v48 = v7->f0x1d4_32;
            if (v48 != 0) {
                v49 = (void *)v7->f0x1d8_64;
                v50 = ((uint64_t)v48 << 2) + ((uint64_t)v48 << 3);
                v51 = (void *)sub_144d9c140(4, v50);
                v6->f0x1d8_64 = (uint64_t)v51;
                if (v51 == NULL) {
                    __trap("bp");
                }
                v6->f0x1d0_32 = v48;
                memcpy(v51, v49, v50);
                v6->f0x1d4_32 = v48;
            }
            v6->f0x1f0_32 = v7->f0x1f0_32;
            *(uint128_t *)(((char *)((void *)v6)) + 480) = *(uint128_t *)(((char *)((void *)v7)) + 480);
            v52 = (struct s_1436334a0_33 *)v7->f0x1f8_64;
            v6->f0x1f8_64 = (uint64_t)v52;
            if (v52 != NULL) {
                v52->f0x10_32 = v52->f0x10_32 + 1;
                v53 = (struct s_1436334a0_34 *)v52->f0x18_64;
                if (v53 != NULL) {
                    v53->f0x10_32 = v53->f0x10_32 + 1;
                }
            }
            *(uint128_t *)(((char *)((void *)v6)) + 512) = *(uint128_t *)(((char *)((void *)v7)) + 512);
            *(uint128_t *)&v6->f0x210_32 = 0;
            v54 = v7->f0x214_32;
            if (v54 != 0) {
                v55 = (void *)v7->f0x218_64;
                v56 = (uint64_t)v54 << 3;
                v57 = (void *)sub_144d9c140(4, v56);
                v6->f0x218_64 = (uint64_t)v57;
                if (v57 == NULL) {
                    __trap("bp");
                }
                v6->f0x210_32 = v54;
                memcpy(v57, v55, v56);
                v6->f0x214_32 = v54;
            }
            *(uint128_t *)&v6->f0x220_32 = 0;
            v58 = v7->f0x224_32;
            if (v58 != 0) {
                v59 = (void *)v7->f0x228_64;
                v60 = (uint64_t)v58 << 3;
                v61 = (void *)sub_144d9c140(4, v60);
                v6->f0x228_64 = (uint64_t)v61;
                if (v61 == NULL) {
                    __trap("bp");
                }
                v6->f0x220_32 = v58;
                memcpy(v61, v59, v60);
                v6->f0x224_32 = v58;
            }
            v6->f0x234_8 = v7->f0x234_8;
            v6->f0x230_32 = v7->f0x230_32;
            sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)v6)) + 576)), ((struct s_141302cd0_1 *)(((char *)((void *)v7)) + 576)));
            v6->f0x298_32 = v7->f0x298_32;
            v6->f0x290_64 = v7->f0x290_64;
            v6->f0x29c_64 = v7->f0x29c_64;
            v6->f0x2a4_32 = v7->f0x2a4_32;
            v6->f0x2b0_64 = v7->f0x2b0_64;
        continue_b55:
            v7 = ((struct s_1436332b0_0 *)(((char *)((void *)v7)) + 704));
            v6 = ((struct s_1436332b0_0 *)(((char *)((void *)v6)) + 704));
        } while (v7 != v5);
        do {
            sub_1436332b0(v3);
            v3 = ((struct s_1436332b0_0 *)(((char *)((void *)v3)) + 704));
            v4 = v4 - 704;
        } while (v4 != 0);
    }
    v62 = a1->f0x8_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_143633bb0_0 *sub_143633bb0(struct s_143633bb0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)((uint64_t)a1 + 48)))->ctor();
    a1->f0x2b0_64 = 0;
    return a1;
}

struct s_143633bf0_0 *sub_143633bf0(struct s_143633bf0_0 *a1, struct s_143633bf0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_143633bf0_32 *v5;
    uint16_t v6;
    struct s_142274f60_0 *v7;
    uint32_t local_2c;

    a1->f0x0_64 = 0;
    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 | 0xffff;
    if (a2->f0x0_64 != 0) {
        v2 = a2->f0x8_32;
        v3 = v1 & 0xffff0000;
        v4 = v2 & 0xff00;
        a1->f0x8_32 = v4 + (uint64_t)v3 + 255;
        a1->f0x8_32 = a2->f0x8_8 | (v4 + v3);
        v5 = (struct s_143633bf0_32 *)a2->f0x0_64;
        v6 = v5->f0x12_16;
        v7 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
        sub_140003c10(v5, &local_2c);
        a1->f0x0_64 = sub_142274f60(v7, local_2c, (uint32_t)(int8_t)(uint8_t)(v2 >> 8), 0, v6);
    }
    return a1;
}

struct s_143633c90_0 *sub_143633c90(struct s_143633c90_0 *a1, struct s_143633c90_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_143633c90_32 *v5;
    uint16_t v6;
    struct s_142277a30_0 *v7;
    uint32_t local_2c;

    a1->f0x0_64 = 0;
    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 | 0xffff;
    if (a2->f0x0_64 != 0) {
        v2 = a2->f0x8_32;
        v3 = v1 & 0xffff0000;
        v4 = v2 & 0xff00;
        a1->f0x8_32 = v4 + (uint64_t)v3 + 255;
        a1->f0x8_32 = a2->f0x8_8 | (v4 + v3);
        v5 = (struct s_143633c90_32 *)a2->f0x0_64;
        v6 = v5->f0x12_16;
        v7 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
        sub_14013ff40(v5, &local_2c);
        a1->f0x0_64 = sub_142277a30(v7, local_2c, (uint32_t)(int8_t)(uint8_t)(v2 >> 8), 0, v6);
    }
    return a1;
}

int8_t sub_143633d30(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9f8addf9 && a2 != 0xa2e57123 && a2 != 0x64156488) {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *sub_143633d60(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9f8addf9;
    return a2;
}

void *sub_143633d70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x64156488;
    return a2;
}

struct class_14647fdc0 *class_14647f060__vf3_off1(struct class_14647fdc0 *a1, uint32_t a2)
{
    void *v1;
    struct s_143633d80_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    a1->vt = ((struct class_14647fdc0_vtbl *)((void *)&g_14647f060));
    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_14647fdc0 *)(a1))->ctor_2();
    if (a2 == 0) {
        return a1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a1);
    }
    return a1;
}

void sub_143633e80(struct s_143633e80_0 *a1)
{
    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)a1))->vf11();
    sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0x110_64 + 72))); return;
}

int8_t sub_143633eb0(struct s_143633eb0_0 *a1, uint64_t a2)
{
    return (a1->f0x8_64 == a2) | (a1->f0x110_64 == a2);
}

uint64_t sub_143633ed0(struct s_143633ed0_0 *a1)
{
    return a1->f0x110_64 + 40;
}

void sub_143633ee0(struct class_14647f7a0 *a1, uint64_t a2)
{
    void *v1;

    ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf18(a2);
    sub_143635db0(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)), a2);
    v1 = (void *)a1->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    sub_143635e00(v1, a2); return;
}

void sub_143633f30(struct s_143633f30_0 *a1, struct s_143633f30_1 *a2)
{
    struct s_143633f30_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v14, v15;
    void *v5, *v8, *v13;
    uint64_t v7, v9, v10, v12, v16;

    v1 = (struct s_143633f30_32 *)a1->f0x110_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143633f30_32 *)a1->f0x110_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2); return;
    }
    v8 = (void *)v1->f0x90_64;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(((char *)(v8)) + v9);
        v11 = a2->f0x4_32;
        if (v11 != a2->f0x0_32) {
            v12 = v11;
            v13 = (void *)a2->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a2->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
            }
            v16 = a2->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = a2->f0x4_32;
        }
        v9 = v9 + 8;
        a2->f0x4_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    } while ((uint64_t)v4 << 3 != v9);
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2); return;
}

void sub_143634060(struct s_143634060_0 *a1, struct s_143634060_1 *a2, struct s_143634060_2 *a3)
{
    struct s_143634060_32 *v1;
    uint32_t v2, v9, v12, v13;
    void *v3, *v11;
    uint64_t v4, v5, v6, v7, v8, v10, v14;
    struct class_14647c600 *v15;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143634060_32 *)a1->f0x110_64;
    local_70 = (uint64_t)a1;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) goto continue_b14;
            v9 = a2->f0x4_32;
            if (v9 != a2->f0x0_32) {
                v10 = v9;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v15 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    ((struct class_14647c600 *)(v15))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_143634170(struct s_143634170_0 *a1)
{
    struct s_140828c10_0 *v1;

    v1 = (struct s_140828c10_0 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14020e8c0(v1, ((struct class_14647f600 *)(a1)), 1); return;
}

int32_t sub_143634190(struct s_143634190_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = sub_145304b50(((struct class_1464801c0 *)(a1)), ((struct s_140072420_39 *)(((char *)((void *)a1)) + 152)));
    v2 = (void *)a1->f0xe0_64;
    v3 = (uint32_t)v1;
    if (v2 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)VCALL(v2, 44)(v2));
    }
    v4 = (void *)a1->f0xf8_64;
    if (v4 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_143635b70(v4));
    }
    return v3;
}

void sub_1436341e0(struct s_1436341e0_0 *a1, struct s_1436356e0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    void *v5;
    uint8_t local_1b9[89];
    uint8_t local_151[89];
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    ((struct class_1464801c0 *)((struct class_1464801c0 *)a1))->vf46(a2, a3, a4);
    v1 = (uint64_t)local_151 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint64_u *)v1 = a4;
        *(ptr_u *)(v1 + 8) = a1;
    }
    v2 = (uint64_t)local_81 & 0xfffffffffffffff0;
    *(ptr_u *)&local_151[65] = (void *)sub_1436357d0;
    *(ptr_u *)&local_151[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_151[81] = (void *)sub_140004380;
    if (v2 == 0) {
        v3 = (uint64_t)sub_1436357d0;
        v4 = (uint64_t)sub_140004380;
    } else {
        *(uint128_t *)v2 = *(uint128_t *)v1;
        v3 = *(uint64_u *)&local_151[65];
        v4 = *(uint64_u *)&local_151[81];
    }
    *(uint64_u *)&local_81[65] = v3;
    *(ptr_u *)&local_81[73] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_81[81] = v4;
    VCALL(a1, 23)(a1, local_90, v4);
    sub_143635840(((struct s_14005c700_37 *)(((char *)((void *)a1)) + 208)), ((uint64_t)(a2)), a3, a4);
    v5 = (void *)a1->f0xf8_64;
    if (v5 != NULL) {
        sub_1436358b0(v5, a2, a3, a4);
    }
    v6 = (uint64_t)local_1b9 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(uint64_u *)v6 = a4;
    }
    v7 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    *(ptr_u *)&local_1b9[65] = (void *)sub_143635920;
    *(ptr_u *)&local_1b9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1b9[81] = (void *)sub_140004380;
    if (v7 == 0) {
        v8 = (uint64_t)sub_143635920;
        v9 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v7 = *(uint64_u *)v6;
        v8 = *(uint64_u *)&local_1b9[65];
        v9 = *(uint64_u *)&local_1b9[81];
    }
    *(uint64_u *)&local_e9[65] = v8;
    *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_e9[81] = v9;
    VCALL(a1, 23)(a1, local_f8, v9);
    v10 = *(uint64_u *)&local_1b9[81];
    if (v10 != 0) {
        ((fn_t)v10)(v6);
    }
    v11 = *(uint64_u *)&local_151[81];
    if (v11 != 0) {
        ((fn_t)v11)(v1);
    }
    return;
}

void sub_143634360(struct s_143634360_0 *a1, struct s_143634360_1 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf49(a2);
    if ((uint8_t)VCALL(a2, 0)(a2, 0x9f8addf9)   == 0) {
        return;
    }
    v1 = (void *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)VCALL(v1, 8)(v1, a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0xbe97a82b)   == 0) {
        VCALL(v2, 3)(v2, 1); return;
    }
    v3 = VCALL(v2, 0)(v2, 0xbe97a82b);
    v4 = (void *)a1->f0x108_64;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, 1);
    }
    a1->f0x108_64 = (uint8_t)v3 != 0 ? (uint64_t)v2 : 0;
    return;
}

uint64_t sub_143634410(struct s_143634410_0 *a1)
{
    struct s_143634410_32 *v1;
    uint64_t v2;

    v1 = (struct s_143634410_32 *)a1->f0x110_64;
    if ((uint8_t)VCALL(v1, 5)(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

uint64_t sub_143634450(struct s_143634450_0 *a1, uint64_t a2)
{
    struct s_143634450_32 *v1;
    struct s_143634450_33 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_143634450_32 *)a1->f0xf8_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0xb5fa487a)   != 0) {
            v2 = (struct s_143634450_33 *)v1->f0x20_64;
            if (v2 != NULL) {
                if ((uint8_t)sub_1436344d0(((struct s_1400095e0_32 *)(v2->f0x10_64)), a2) != 0) {
                    return (uint64_t)v2;
                }
            }
        }
    }
    return 0;
}

void sub_1436344b0(struct s_1436344b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x108_64;
    VCALL(v1, 20)(v1); return;
}

int8_t sub_1436344d0(struct s_1436344d0_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (*(uint64_u *)v1 == a2) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}

void class_14647f7a0::vf49(struct s_1401bcff0_0 *a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf49(a2);
    if ((uint8_t)VCALL(a2, 0)(a2, 0x64156488)   != 0) {
        sub_1436345c0(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)), ((struct s_1436345c0_1 *)(((char *)((void *)a2)) + 208)), this);
        v1 = a2->f0xf8_64;
        if (v1 != 0) {
            v2 = (void *)this->f0xf8_64;
            if (v2 != NULL) {
                VCALL(v2, 8)(v2, v1); return;
            }
        }
    }
    return;
}

void class_14647f600::vf49(struct s_1401bcff0_0 *a2)
{
    struct s_143634640_0 *v1;

    if ((uint8_t)VCALL(a2, 0)(a2, 0xa2e57123)   == 0) {
        return;
    }
    v1 = (struct s_143634640_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_143634640(v1, this, a2);
    }
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf49(((struct s_143634760_1 *)(a2))); return;
}

void sub_1436345c0(struct s_1436345c0_0 *a1, struct s_1436345c0_1 *a2, struct class_14647f7a0 *a3)
{
    struct s_143632f50_0 *v1;
    uint64_t v2, v5;
    void *v3, *v6;
    struct s_143632f50_0 *v4;

    v1 = (struct s_143632f50_0 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_143632f50(v1, ((uint64_t)(a3)))));
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 3)(v3, 1);
    }
    a1->f0x10_64 = v2;
    v4 = (struct s_143632f50_0 *)a2->f0x18_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_143632f50(v4, ((uint64_t)(a3)))));
    }
    v6 = (void *)a1->f0x18_64;
    if (v6 != NULL) {
        VCALL(v6, 3)(v6, 1);
    }
    a1->f0x18_64 = v5;
    return;
}

void sub_143634640(struct s_143634640_0 *a1, struct class_14647f600 *a2, struct s_1401bcff0_0 *a3)
{
    void *v1, *v2, *v5;
    struct s_143634640_32 *v3;
    uint32_t v4;
    uint64_t v6;
    struct s_143634640_33 *v7;
    struct s_140213530_1 *v8, *v9;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a3;
    v1 = (void *)sub_1401bcff0(a3);
    v2 = ((char *)((void *)a1)) + 128;
    local_48 = (uint64_t)v1;
    sub_143634860(((struct s_140210130_0 *)(v2)), ((struct s_143634860_1 *)(((char *)(v1)) + 128)));
    v3 = (struct s_143634640_32 *)a2->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x24e7293a)   == 0) goto continue_b5;
            sub_145304c50(v7, a2);
            sub_145304c60(v7, ((void *)(a2->f0x18_64)));
            sub_143634a20(((struct s_140210130_0 *)(v2)), v7, a3);
            if (a1->f0x158_32 != 0) {
                v8 = (struct s_140213530_1 *)a1->f0x70_64;
                sub_1408e2260(((void *)(v8 != NULL ? (uint64_t)v8 : (uint64_t)a1 + 16)), ((char *)((void *)a1)) + 344);
            }
            sub_140210130(((struct s_140210130_0 *)(v2)), ((struct s_140210130_1 *)(v7)));
            goto break_b11;
        continue_b5:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b6:
        v3 = (struct s_143634640_32 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
break_b11:
    v9 = (struct s_140213530_1 *)a1->f0x70_64;
    sub_143634ba0(a1->f0x4_32, ((struct s_140213530_0 *)(a1->f0x8_64)), a2, ((struct s_1402018a0_1 *)(v9 != NULL ? (uint64_t)v9 : (uint64_t)a1 + 16)), ((uint64_t)(v1)));
    return;
}

void class_1464801c0::vf49(struct s_143634760_1 *a2)
{
    uint32_t v1, v6, v11, v16;
    void *v2, *v3, *v7, *v12, *v13, *v17;
    struct s_143634760_32 *v4;
    struct s_143634760_33 *v5, *v15;
    uint64_t v8, v9, v14, v18;
    struct s_143634760_34 *v10;

    this->f0x48_32 = a2->f0x48_32;
    this->f0x10_64 = a2->f0x10_64;
    this->f0xa8_8 = a2->f0xa8_8;
    this->f0x4c_32 = *(uint32_u *)&g_14abbef40;
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = v2;
        do {
            v4 = ((struct s_140045f20_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b9;
            v5 = (struct s_143634760_33 *)this->f0x8_64;
            v6 = v5->f0x1c_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)v5->f0x20_64;
            v8 = v4->f0x8_64;
            v9 = 0;
            while (*(uint64_u *)(((char *)(v7)) + (v9 << 3)) != v8) {
                v9 = v9 + 1;
                if (v6 == v9) goto continue_b9;
            }
            sub_1408e1ca0(((struct class_14647c600 *)(this)), VCALL(v4, 8)(v4, this, v8, v9));
        continue_b9:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    v10 = (struct s_143634760_34 *)a2->f0x8_64;
    v11 = v10->f0x8c_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)v10->f0x90_64;
    v13 = v12;
    do {
        v14 = *(uint64_u *)v13;
        if (v14 == 0) goto continue_b19;
        v15 = (struct s_143634760_33 *)this->f0x8_64;
        v16 = v15->f0x8c_32;
        if (v16 == 0) goto continue_b19;
        v17 = (void *)v15->f0x90_64;
        v18 = 0;
        while (*(uint64_u *)(((char *)(v17)) + (v18 << 3)) != v14) {
            v18 = v18 + 1;
            if (v16 == v18) goto continue_b19;
        }
        VCALL(v14, 6)(v14, this, v18);
    continue_b19:
        v13 = ((char *)(v13)) + 8;
    } while ((uint64_t)v13 != (uint64_t)v12 + ((uint64_t)v11 << 3));
    return;
}

float sub_143634860(struct s_143634860_0 *a1, struct s_143634860_1 *a2)
{
    bool v1;
    uint32_t v2, v3, v6, v10, v13;
    struct s_143633bf0_0 *v4, *v8;
    uint64_t v5, v9, v12, v16;
    struct s_143633bf0_1 *v7;
    struct s_140003c80_0 *v11, *v15;
    struct s_143633c90_1 *v14;

    sub_143634f90(((struct s_143634f90_0 *)(((char *)((void *)a1)) + 128)), ((struct s_143634f90_1 *)(((char *)((void *)a2)) + 128)));
    v1 = (void *)a2 == a1;
    if (v1) {
        v2 = a2->f0x300_32;
        a1->f0x300_32 = v2;
        return as_f32(v2);
    }
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = (struct s_143633bf0_0 *)a1->f0x10_64;
        v5 = (uint64_t)v3 << 4;
        do {
            sub_144d9c180(v4);
            v4 = ((struct s_140003c80_0 *)(((char *)((void *)v4)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    a1->f0xc_32 = 0;
    v6 = a2->f0xc_32;
    if (v6 != 0) {
        v7 = (struct s_143633bf0_1 *)a2->f0x10_64;
        v8 = (struct s_143633bf0_0 *)a1->f0x10_64;
        if (a1->f0x8_32 < v6) {
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            a1->f0x10_64 = 0;
            a1->f0x8_32 = 0;
            v8 = (struct s_143633bf0_0 *)sub_144d9c140(8, (uint64_t)v6 << 4);
            a1->f0x10_64 = (uint64_t)v8;
            if (v8 == NULL) {
                __trap("bp");
            }
            a1->f0x8_32 = v6;
        }
        v9 = (uint64_t)v6 << 4;
        do {
            if (v8 != NULL) {
                sub_143633bf0(v8, v7);
            }
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
        a1->f0xc_32 = v6;
    }
    if (v1) {
        v2 = a2->f0x300_32;
        a1->f0x300_32 = v2;
        return as_f32(v2);
    }
    v10 = a1->f0x1c_32;
    if (v10 != 0) {
        v11 = (struct s_140003c80_0 *)a1->f0x20_64;
        v12 = (uint64_t)v10 << 4;
        do {
            sub_140003c00(v11);
            v11 = ((struct s_140003c80_0 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    a1->f0x1c_32 = 0;
    v13 = a2->f0x1c_32;
    if (v13 == 0) {
        v2 = a2->f0x300_32;
        a1->f0x300_32 = v2;
        return as_f32(v2);
    }
    v14 = (struct s_143633c90_1 *)a2->f0x20_64;
    v15 = (struct s_140003c80_0 *)a1->f0x20_64;
    if (a1->f0x18_32 < v13) {
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
        v15 = (struct s_140003c80_0 *)sub_144d9c140(8, (uint64_t)v13 << 4);
        a1->f0x20_64 = (uint64_t)v15;
        if (v15 == NULL) {
            __trap("bp");
        }
        a1->f0x18_32 = v13;
    }
    v16 = (uint64_t)v13 << 4;
    do {
        if (v15 != NULL) {
            sub_143633c90(v15, v14);
        }
        v15 = ((struct s_140003c80_0 *)(((char *)((void *)v15)) + 16));
        v14 = ((struct s_140003c80_0 *)(((char *)((void *)v14)) + 16));
        v16 = v16 - 16;
    } while (v16 != 0);
    a1->f0x1c_32 = v13;
    v2 = a2->f0x300_32;
    a1->f0x300_32 = v2;
    return as_f32(v2);
}

void sub_143634a20(struct s_143634a20_0 *a1, void *a2, void *a3)
{
    struct s_143634a20_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v13, v14;
    uint128_t v3;
    struct s_143634a20_33 *v5;
    void *v9, *v12, *v16;
    uint64_t v10, v11, v15;

    v1 = (struct s_143634a20_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_1402d89b0(a1); return;
    }
    VCALL(v1, 6)(v1, a2, ((char *)((void *)a1)) + 128, a3);
    v2 = *(uint32_u *)(a1->f0x0_64 + 32);
    if (v2 == 0) {
        sub_1402d89b0(a1); return;
    }
    if (a3 == NULL) {
        v3 = 0xbf800000;
        v4 = v2;
    } else {
        v5 = (struct s_143634a20_33 *)VCALL(a3, 32)(a3);
        v6 = *(uint32_u *)(a1->f0x0_64 + 32);
        v3 = sub_1401880c0(((struct s_1400199d0_0 *)(v5->f0x50_64)), v6, 0);
        v4 = v6;
    }
    v7 = a1->f0x300_32;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), (uint128_t)v7, v3)) >= 0.0f)) {
        sub_1402d89b0(a1); return;
    }
    v8 = a1->f0x1f4_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x1f8_64;
        v10 = v8;
        do {
            if (*(uint32_u *)v9 == v4) {
                *(uint32_u *)(((char *)(v9)) + 4) = v7;
                sub_1402d89b0(a1); return;
            }
            v9 = ((char *)(v9)) + 12;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    if (v8 != a1->f0x1f0_32) {
        v11 = v8;
        v12 = (void *)a1->f0x1f8_64;
    } else {
        v13 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v12 = (void *)sub_144d9c140(4, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
        v14 = a1->f0x1f4_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a1->f0x1f8_64)), ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
        }
        v15 = a1->f0x1f8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x1f8_64 = (uint64_t)v12;
        a1->f0x1f0_32 = v13;
        v11 = a1->f0x1f4_32;
    }
    a1->f0x1f4_32 = v11 + 1;
    v16 = ((char *)(v12)) + (uint64_t)(uint32_t)v11 * 12;
    *(uint32_u *)v16 = v4;
    *(uint32_u *)(((char *)(v16)) + 4) = v7;
    *(uint8_t *)(((char *)(v16)) + 8) = 1;
    sub_1402d89b0(a1); return;
}

void sub_143634ba0(uint32_t a1, struct s_143634ba0_1 *a2, struct class_14647f600 *a3, struct s_140213530_1 *a4, uint64_t a5)
{
    struct s_143634cc0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    struct s_143634d30_1 *v6;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_143634cc0_0 *)a5;
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 6);
    do {
        sub_1400f2130(a2, a3);
        sub_143634c60(((struct s_140213530_32 *)(a2->f0x8_64)), &local_3c);
        sub_143634c90(((struct s_140213530_32 *)(a2->f0x8_64)), &local_40);
        v4 = local_3c;
        if (v4 == 0) {
            v5 = local_40;
            if (v5 == 0) {
                sub_140213530(a2, a4);
                goto continue_b7;
            }
            v6 = (struct s_143634d30_1 *)sub_143634d80(v1, v5);
        } else {
            v6 = (struct s_143634d30_1 *)sub_143634cc0(v1, v4);
        }
        sub_143634d30(a2, v6, a4);
    continue_b7:
        a2 = ((struct s_140213530_0 *)(((char *)((void *)a2)) + 80));
        v3 = v3 - 80;
    } while (v3 != 0);
    return;
}

void sub_143634c60(struct s_143634c60_0 *a1, void *a2)
{
    uint32_t v1;

    if ((uint8_t)VCALL(a1, 2)(a1, 0x9addea4d)   == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_143634c90(struct s_143634c90_0 *a1, void *a2)
{
    uint32_t v1;

    if ((uint8_t)VCALL(a1, 2)(a1, 0x897356e7)   == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_143634cc0(struct s_143634cc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t local_2c;

    if (a2 == 0) {
        return NULL;
    }
    if (a1->f0x4_32 == 0) {
        return NULL;
    }
    v1 = 8;
    v2 = 0;
    for (;;) {
        sub_143634c60(((struct s_140213530_32 *)(*(uint64_u *)(a1->f0x8_64 + v1))), &local_2c);
        if (local_2c == a2) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x4_32) {
            return NULL;
        }
        v1 = v1 + 80;
    }
    return (void *)(v2 * 80 + a1->f0x8_64);
}

void sub_143634d30(struct s_143634d30_0 *a1, struct s_143634d30_1 *a2, struct s_140213530_1 *a3)
{
    int64_t v1;
    uint32_t v2;

    if (a2 == NULL) {
        v1 = a1->f0x48_32;
    } else {
        v2 = a2->f0x48_32;
        a1->f0x48_32 = v2;
        v1 = v2;
    }
    if ((uint8_t)sub_143634df0(((void *)(a1->f0x8_64)), v1) == 0) {
        return;
    }
    sub_140213530(a1, a3); return;
}

void *sub_143634d80(struct s_143634d80_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_34;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 8;
        v3 = 0;
        for (;;) {
            sub_143634c90(((struct s_140213530_32 *)(*(uint64_u *)(a1->f0x8_64 + v2))), &local_34);
            if (local_34 == a2) break;
            v3 = v3 + 1;
            if (v3 >= a1->f0x4_32) {
                return NULL;
            }
            v2 = v2 + 80;
        }
        v1 = (void *)(v3 * 80 + a1->f0x8_64);
    }
    return v1;
}

int8_t sub_143634df0(void *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 < 0) {
        v1 = 1;
    } else {
        v2 = VCALL(a1, 1)(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_143634e10(struct s_143634e40_0 *a1, struct s_143634e40_1 *a2)
{
    sub_143634e40(a1, a2);
    sub_143634f30(a1, ((uint64_t)(a2))); return;
}

void sub_143634e40(struct s_143634e40_0 *a1, struct s_143634e40_1 *a2)
{
    struct class_14633ab50 *v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = (struct class_14633ab50 *)sub_1401379f0(96);
    if (v1 != NULL) {
        ((struct class_14633ab50 *)(v1))->ctor();
    }
    a1->f0x2b0_64 = (uint64_t)v1;
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x88_32 == 0) {
        return;
    }
    sub_1408e2260(v1, ((char *)((void *)a1)) + 136);
    if ((uint8_t)sub_1402130b0(((void *)(a1->f0x2b0_64))) == 0) {
        return;
    }
    sub_1402104d0(((struct class_146657060 *)(a1->f0x2b0_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 136, 0);
    if (*(uint64_u *)(a1->f0x8_64 + 24) != 0) {
        v2 = (void *)a2->f0x40_64;
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 0)(v2, 0xa2e57123)   != 0) {
                v3 = a1->f0x2b0_64;
                v4 = *(ptr_u *)(a1->f0x8_64 + 24);
                v5 = VCALL(v2, 31)(v2);
                VCALL(v4, 3)(v4, a2, v5, v3, ((char *)((void *)a1)) + 48);
            }
        }
    }
    return;
}

void sub_143634f30(struct s_143634f30_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 16);
    if (v1 != NULL) {
        if (a1->f0x2b0_64 != 0) {
            v2 = ((char *)((void *)a1)) + 48;
            VCALL(v1, 4)(v1, a2, v2);
            sub_140210a40(((struct s_140210a40_0 *)(v2)), ((struct class_14633ab50 *)(a1->f0x2b0_64)));
            sub_140210b50(((struct s_140210a40_0 *)(v2)), ((struct class_14633ab50 *)(a1->f0x2b0_64))); return;
        }
    }
    return;
}

void sub_143634f90(struct s_143634f90_0 *a1, struct s_143634f90_1 *a2)
{
    bool v1;
    int32_t v2, v6;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v18, v24, v25, v26, v29, v30, v31, v34, v35, v36, v39, v40,
        v41, v51, v52, v53, v56, v57, v58;
    uint32_t v10, v16, v22, v27, v32, v37, v47, v48, v49, v54, v60;
    void *v11, *v13, *v14, *v15, *v17, *v19, *v20, *v21, *v23, *v28, *v33, *v38, *v50, *v55;
    v256_t v42, v59;
    struct s_143634f90_32 *v43, *v44;
    struct s_143634f90_33 *v45, *v46;

    *(uint128_u *)(((char *)((void *)a1)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_32 = a2->f0x60_32;
    v1 = (void *)a1 == a2;
    if (!v1) {
        v2 = a2->f0x94_32;
        a1->f0x94_32 = v2;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = (uint64_t)a2 + 100 + v3;
                v5 = (uint64_t)a1 + 100 + v3;
                *(uint32_u *)(v5 + 8) = *(uint32_u *)(v4 + 8);
                *(uint64_u *)v5 = *(uint64_u *)v4;
                v3 = v3 + 12;
            } while ((uint64_t)(((int64_t)v2 << 2) + ((int64_t)v2 << 3)) != v3);
        }
        v6 = a2->f0xc8_32;
        a1->f0xc8_32 = v6;
        if (v6 != 0) {
            v7 = 0;
            do {
                v8 = (uint64_t)a2 + 152 + v7;
                v9 = (uint64_t)a1 + 152 + v7;
                *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
                *(uint64_u *)v9 = *(uint64_u *)v8;
                v7 = v7 + 12;
            } while ((uint64_t)(((int64_t)v6 << 2) + ((int64_t)v6 << 3)) != v7);
        }
        a1->f0xd4_32 = 0;
        v10 = a2->f0xd4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0xd8_64;
            v12 = (uint64_t)v10 << 4;
            if (a1->f0xd0_32 >= v10) {
                v13 = (void *)a1->f0xd8_64;
            } else {
                v14 = (void *)a1->f0xd8_64;
                v15 = ((char *)((void *)a1)) + 224;
                if (((v14 == NULL) | (v15 == v14)) == 0) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                a1->f0xd8_64 = (uint64_t)v15;
                a1->f0xd0_32 = 4;
                if (v10 < 5) {
                    a1->f0xd0_32 = v10;
                    v13 = v15;
                } else {
                    v13 = (void *)sub_144d9c140(4, v12);
                    a1->f0xd8_64 = (uint64_t)v13;
                    if (v13 == NULL) {
                        a1->f0xd8_64 = (uint64_t)v15;
                        v13 = v15;
                    }
                    a1->f0xd0_32 = v10;
                }
            }
            memcpy(v13, v11, v12);
            a1->f0xd4_32 = v10;
        }
        a1->f0x124_32 = 0;
        v16 = a2->f0x124_32;
        if (v16 != 0) {
            v17 = (void *)a2->f0x128_64;
            v18 = (uint64_t)v16 << 4;
            if (a1->f0x120_32 >= v16) {
                v19 = (void *)a1->f0x128_64;
            } else {
                v20 = (void *)a1->f0x128_64;
                v21 = ((char *)((void *)a1)) + 304;
                if (((v20 == NULL) | (v21 == v20)) == 0) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                a1->f0x128_64 = (uint64_t)v21;
                a1->f0x120_32 = 4;
                if (v16 < 5) {
                    a1->f0x120_32 = v16;
                    v19 = v21;
                } else {
                    v19 = (void *)sub_144d9c140(4, v18);
                    a1->f0x128_64 = (uint64_t)v19;
                    if (v19 == NULL) {
                        a1->f0x128_64 = (uint64_t)v21;
                        v19 = v21;
                    }
                    a1->f0x120_32 = v16;
                }
            }
            memcpy(v19, v17, v18);
            a1->f0x124_32 = v16;
        }
        a1->f0x174_32 = 0;
        v22 = a2->f0x174_32;
        if (v22 != 0) {
            v23 = (void *)a2->f0x178_64;
            v24 = ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3);
            if (a1->f0x170_32 < v22) {
                v25 = a1->f0x178_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0x178_64 = 0;
                a1->f0x170_32 = 0;
                v26 = sub_144d9c140(4, v24);
                a1->f0x178_64 = v26;
                if (v26 == 0) {
                    __trap("bp");
                }
                a1->f0x170_32 = v22;
            }
            memcpy(((void *)(a1->f0x178_64)), v23, v24);
            a1->f0x174_32 = v22;
        }
        a1->f0x184_32 = 0;
        v27 = a2->f0x184_32;
        if (v27 != 0) {
            v28 = (void *)a2->f0x188_64;
            v29 = (uint64_t)v27 << 3;
            if (a1->f0x180_32 < v27) {
                v30 = a1->f0x188_64;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                a1->f0x188_64 = 0;
                a1->f0x180_32 = 0;
                v31 = sub_144d9c140(4, v29);
                a1->f0x188_64 = v31;
                if (v31 == 0) {
                    __trap("bp");
                }
                a1->f0x180_32 = v27;
            }
            memcpy(((void *)(a1->f0x188_64)), v28, v29);
            a1->f0x184_32 = v27;
        }
        a1->f0x194_32 = 0;
        v32 = a2->f0x194_32;
        if (v32 != 0) {
            v33 = (void *)a2->f0x198_64;
            v34 = (uint64_t)v32 << 3;
            if (a1->f0x190_32 < v32) {
                v35 = a1->f0x198_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                a1->f0x198_64 = 0;
                a1->f0x190_32 = 0;
                v36 = sub_144d9c140(4, v34);
                a1->f0x198_64 = v36;
                if (v36 == 0) {
                    __trap("bp");
                }
                a1->f0x190_32 = v32;
            }
            memcpy(((void *)(a1->f0x198_64)), v33, v34);
            a1->f0x194_32 = v32;
        }
        a1->f0x1a4_32 = 0;
        v37 = a2->f0x1a4_32;
        if (v37 != 0) {
            v38 = (void *)a2->f0x1a8_64;
            v39 = ((uint64_t)v37 << 2) + ((uint64_t)v37 << 3);
            if (a1->f0x1a0_32 < v37) {
                v40 = a1->f0x1a8_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                a1->f0x1a8_64 = 0;
                a1->f0x1a0_32 = 0;
                v41 = sub_144d9c140(4, v39);
                a1->f0x1a8_64 = v41;
                if (v41 == 0) {
                    __trap("bp");
                }
                a1->f0x1a0_32 = v37;
            }
            memcpy(((void *)(a1->f0x1a8_64)), v38, v39);
            a1->f0x1a4_32 = v37;
        }
    }
    v42 = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(v256_u *)(((char *)((void *)a1)) + 40) = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v42;
    if (a1->f0x40_64 != 0) {
        a1->f0x40_64 = 0;
    }
    a1->f0x1c0_32 = a2->f0x1c0_32;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = *(uint128_t *)(((char *)((void *)a2)) + 432);
    v43 = (struct s_143634f90_32 *)a2->f0x1c8_64;
    v44 = (struct s_143634f90_32 *)a1->f0x1c8_64;
    if (v44 != v43) {
        if (v43 != NULL) {
            v43->f0x10_32 = v43->f0x10_32 + 1;
            v45 = (struct s_143634f90_33 *)v43->f0x18_64;
            if (v45 != NULL) {
                v45->f0x10_32 = v45->f0x10_32 + 1;
            }
            v44 = (struct s_143634f90_32 *)a1->f0x1c8_64;
        }
        if (v44 != NULL) {
            v46 = (struct s_143634f90_33 *)v44->f0x18_64;
            v47 = v44->f0x10_32;
            v44->f0x10_32 = v47 - 1;
            if (v47 == 1) {
                VCALL(v44, 0)(v44, 1);
            }
            if (v46 != NULL) {
                v48 = v46->f0x10_32;
                v46->f0x10_32 = v48 - 1;
                if (v48 == 1) {
                    VCALL(v46, 0)(v46, 1);
                }
            }
        }
        a1->f0x1c8_64 = (uint64_t)v43;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)(((char *)((void *)a2)) + 464);
    if (!v1) {
        a1->f0x1e4_32 = 0;
        v49 = a2->f0x1e4_32;
        if (v49 != 0) {
            v50 = (void *)a2->f0x1e8_64;
            v51 = (uint64_t)v49 << 3;
            if (a1->f0x1e0_32 < v49) {
                v52 = a1->f0x1e8_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                a1->f0x1e8_64 = 0;
                a1->f0x1e0_32 = 0;
                v53 = sub_144d9c140(4, v51);
                a1->f0x1e8_64 = v53;
                if (v53 == 0) {
                    __trap("bp");
                }
                a1->f0x1e0_32 = v49;
            }
            memcpy(((void *)(a1->f0x1e8_64)), v50, v51);
            a1->f0x1e4_32 = v49;
        }
        a1->f0x1f4_32 = 0;
        v54 = a2->f0x1f4_32;
        if (v54 != 0) {
            v55 = (void *)a2->f0x1f8_64;
            v56 = (uint64_t)v54 << 3;
            if (a1->f0x1f0_32 < v54) {
                v57 = a1->f0x1f8_64;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                a1->f0x1f8_64 = 0;
                a1->f0x1f0_32 = 0;
                v58 = sub_144d9c140(4, v56);
                a1->f0x1f8_64 = v58;
                if (v58 == 0) {
                    __trap("bp");
                }
                a1->f0x1f0_32 = v54;
            }
            memcpy(((void *)(a1->f0x1f8_64)), v55, v56);
            a1->f0x1f4_32 = v54;
        }
    }
    a1->f0x204_8 = a2->f0x204_8;
    a1->f0x200_32 = a2->f0x200_32;
    v59 = *(v256_u *)(((char *)((void *)a2)) + 544);
    *(v256_u *)(((char *)((void *)a1)) + 528) = *(v256_u *)(((char *)((void *)a2)) + 528);
    *(v256_u *)(((char *)((void *)a1)) + 544) = v59;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 576)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 576)));
    v60 = a2->f0x258_32;
    a1->f0x25b_32 = a2->f0x25b_32;
    a1->f0x258_32 = v60;
    a1->f0x260_64 = a2->f0x260_64;
    a1->f0x268_32 = a2->f0x268_32;
    a1->f0x270_64 = a2->f0x270_64;
    return;
}

void class_1464801c0::vf46(struct s_14002dec0_36 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1436356e0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = (struct s_1436356e0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x10_64 = this->f0x18_64;
    }
    v2 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a2;
        *(uint64_u *)(v2 + 8) = a3;
        *(uint64_u *)(v2 + 16) = a4;
    }
    v3 = (uint64_t)local_81 & 0xfffffffffffffff0;
    *(ptr_u *)&local_e9[65] = (void *)sub_143635a40;
    *(ptr_u *)&local_e9[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
    if (v3 == 0) {
        v4 = (uint64_t)sub_143635a40;
        v5 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)(v3 + 16) = *(uint64_u *)(v2 + 16);
        *(uint128_t *)v3 = *(uint128_t *)v2;
        v4 = *(uint64_u *)&local_e9[65];
        v5 = *(uint64_u *)&local_e9[81];
    }
    *(uint64_u *)&local_81[65] = v4;
    *(ptr_u *)&local_81[73] = (void *)sub_141b7b630;
    *(uint64_u *)&local_81[81] = v5;
    this->vt->vf23(this, local_90);
    v6 = *(uint64_u *)&local_e9[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    return;
}

int8_t sub_1436357d0(struct s_1436357d0_0 *a1, struct s_1436357d0_1 *a2)
{
    struct s_1436357d0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_1436357d0_33 *v5;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1436357d0_32 *)a1->f0x8_64;
    if ((uint8_t)VCALL(a2, 1)(a2, 0x727d1f46)   == 0) {
        return 1;
    }
    v2 = sub_143635980(((struct s_143635980_0 *)(a2)), ((struct s_1400b8f40_32 *)(a1->f0x0_64)));
    if ((uint32_t)v2 != -1) {
        v3 = a2->f0xc_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = *(uint32_u *)(v1->f0x8_64 + 16);
        }
        v5 = (struct s_1436357d0_33 *)a1->f0x0_64;
        sub_143684f80(((struct s_143684f80_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x0_32 * 2520 + 16)), (uint32_t)v2, v4);
    }
    return 1;
}

void sub_143635840(struct s_143635840_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 46)(v1, a2, a3, a4);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 46)(v2, a2, a3, a4); return;
}

void sub_1436358b0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a2;
        *(uint64_u *)(v1 + 8) = a3;
        *(uint64_u *)(v1 + 16) = a4;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635a10;
    *(ptr_u *)&local_69[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_141b7b630);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}

int8_t sub_143635920(void *a1, struct s_143635920_1 *a2)
{
    struct s_143635920_32 *v1;

    if (a2 != NULL) {
        if ((uint8_t)VCALL(a2, 1)(a2, 0x727d1f46)   != 0) {
            if ((uint32_t)sub_143635980(((struct s_143635980_0 *)(a2)), ((struct s_1400b8f40_32 *)(*(uint64_u *)a1))) != -1) {
                v1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)a1));
                sub_143684fb0(((struct s_143684f80_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x0_32 * 2520 + 16)));
            }
        }
    }
    return 1;
}

int32_t sub_143635980(struct s_143635980_0 *a1, struct s_143635980_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_143635980_32 *v4;

    if (a2->f0xc_32 == 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)a2 + (uint64_t)a2->f0x0_32 * 2520 + 16;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = 0;
    do {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        if (v4 == NULL) goto continue_b5;
        if ((uint64_t)v4 == *(uint64_u *)v1) {
            return 0xffffffff;
        }
        if ((uint8_t)VCALL(v4, 5)(v4, 0x1da700f7)   != 0 && v4->f0x8_32 == a1->f0x8_32) {
            return v3;
        }
    continue_b5:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 2520;
    } while (v3 < a2->f0xc_32);
    return 0xffffffff;
}

int8_t sub_143635a10(struct s_143635a10_0 *a1, void *a2)
{
    VCALL(a2, 46)(a2, a1->f0x0_64, a1->f0x8_64, a1->f0x10_64);
    return 1;
}

int8_t sub_143635a40(struct s_143635a40_0 *a1, struct s_143635a40_1 *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)VCALL(a2, 1)(a2, 0x727d1f46)   != 0) {
            sub_143635a80(((struct s_143635a80_0 *)(a2)), ((struct s_14002dec0_36 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), ((void *)(a1->f0x10_64)));
        }
    }
    return 1;
}

void sub_143635a80(struct s_143635a80_0 *a1, struct s_143635a80_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_143635a80_32 *v2;
    void *v3, *v4;
    uint32_t local_34;

    if (a1->f0x8_32 != *(uint32_u *)a3) {
        return;
    }
    if (a1->f0x20_8 == 1 && a1->f0x21_8 == 1) {
        v1 = a1->f0xc_32;
        if (v1 == 0) {
            v2 = (struct s_143635a80_32 *)sub_144f96a30(a2->f0x80_64);
            if (v2 != NULL) {
                v3 = ((char *)(a4)) + (uint64_t)*(uint32_u *)a4 * 2520 + 16;
                sub_140fd1380(((struct s_140fd1380_0 *)(v2->f0x18_64)), &local_34);
                sub_1402b5680(((struct s_1401a3360_32 *)(v3)), local_34);
            }
        } else {
            sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(a4)) + (uint64_t)*(uint32_u *)a4 * 2520 + 16)), v1);
        }
    }
    v4 = (void *)a1->f0x10_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4, a2, a1->f0x8_32, *(uint32_u *)a3, a4);
    }
    return;
}

int8_t sub_143635b70(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635be0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t sub_143635be0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a2, 44)(a2);
    v2 = *(ptr_u *)a1;
    *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v1;
    return 1;
}

uint64_t sub_143635c10(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0xc9634099);
}

uint64_t sub_143635c30(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x9b664710);
}

void sub_143635c50(struct s_143635c50_0 *a1, struct s_143635c50_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if (*(uint64_u *)(a1->f0x8_64 + 24) == 0) {
        return;
    }
    if (a1->f0x2b0_64 != 0) {
        v1 = (void *)a2->f0x40_64;
        if (v1 != NULL) {
            if ((uint8_t)VCALL(v1, 0)(v1, 0xa2e57123)   != 0) {
                v2 = a1->f0x2b0_64;
                v3 = *(ptr_u *)(a1->f0x8_64 + 24);
                v4 = VCALL(v1, 31)(v1, a2);
                VCALL(v3, 4)(v3, a2, v4, v2, ((char *)((void *)a1)) + 48);
            }
        }
    }
    return;
}

uint64_t class_14647f7a0::vf20(struct s_140003fc0_0 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
    v2 = (void *)this->f0xe0_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 20)(v2, a2);
    }
    v3 = (void *)this->f0xf8_64;
    if (v3 == NULL) {
        return v1;
    }
    return sub_143635d30(v3, a2);
}

uint64_t sub_143635d30(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635d90;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        v2 = ((fn_t)v2)(v1);
    }
    return v2;
}

int8_t sub_143635d90(void *a1, void *a2)
{
    VCALL(a2, 20)(a2, *(uint64_u *)a1);
    return 1;
}

void sub_143635db0(struct s_143635db0_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1, a2);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 18)(v2, a2); return;
}

uint64_t sub_143635e00(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint64_t local_80;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_80 = a2;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_80;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635e70;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        v2 = ((fn_t)v2)(v1);
    }
    return v2;
}

int8_t sub_143635e70(void *a1, void *a2)
{
    VCALL(a2, 18)(a2, *(uint64_u *)*(uint64_u *)a1);
    return 1;
}

void class_14647fdc0::vf11()
{
    void *v1;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf11();
    v1 = (void *)this->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 14)(v1); return;
}

void class_14647f7a0::vf11()
{
    void *v1;

    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf11();
    sub_143632ae0(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
    v1 = (void *)this->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    sub_143635f10(v1); return;
}

uint64_t sub_143635f10(void *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_143635f70;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_70, sub_140004380);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return v1;
}

int8_t sub_143635f70(uint64_t a1, void *a2)
{
    VCALL(a2, 11)(a2);
    return 1;
}

void *sub_143635f90(struct s_143635f90_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    for (;;) {
        v1 = a1->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                if ((uint8_t)VCALL(v4, 0)(v4, 0x9c568a3d)   != 0) {
                    return v4;
                }
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    continue_b6:
        a1 = (struct s_143635f90_0 *)a1->f0x28_64;
        if (a1 == NULL) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}

void sub_143635ff0(uint32_t a1, void *a2, uint32_t a3, struct class_1464801c0 *a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 656;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (uint64_t)v8 * 40) != a3) goto continue_143636049;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return;
                }
                sub_1436360a0(((struct s_14004cb50_0 *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 656 + (uint64_t)(v8 & 0xf) * 40 + 24)), a4); return;
            continue_143636049:
                v10 = (v7 - 1) & v7;
                v7 = v10;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return;
}

void sub_1436360a0(struct s_1436360a0_0 *a1, struct class_1464801c0 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((char *)(v4)) + 8;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v5)));
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void sub_1436360f0(struct s_1436360f0_0 *a1, uint64_t a2)
{
    struct s_1436360f0_32 *v1;
    void *v2;

    v1 = (struct s_1436360f0_32 *)a1->f0x8_64;
    a1->f0x88_32 = v1->f0x8_32;
    v2 = (void *)v1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, a2, ((char *)((void *)a1)) + 48);
    }
    sub_143636130(a1); return;
}

void sub_143636130(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 48;
    sub_1402d8dd0(((struct s_1402d8dd0_0 *)(v1)), ((struct s_1402d89f0_1 *)(((char *)(a1)) + 16)));
    sub_1402d89f0(((struct s_1402d89f0_0 *)(v1)), ((struct s_1402d89f0_1 *)(((char *)(a1)) + 32))); return;
}

int32_t sub_143636160(struct s_143636160_0 *a1, uint32_t a2, struct class_1464801c0 *a3)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v29, v44, v45, v49, v54, v56;
    void *v3, *v8, *v23, *v39, *v41, *v42, *v47, *v51, *v52, *v53, *v55, *v57, *v58, *v60, *v61;
    uint128_t v9, v48;
    uint64_t v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v50, v59, v62;
    struct s_1436365a0_0 *v28;

    v1 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 40) != a2) goto continue_143636220;
                        v13 = v2 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            return sub_1436365a0(((struct s_14000cce0_41 *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40 + 24)), a3);
                        }
                        v16 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 656 + (v16 & 0xf)))) {
                                v15 = v16;
                                return sub_1436365a0(((struct s_14000cce0_41 *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40 + 24)), a3);
                            }
                            v17 = v16 + 1;
                            v16 = v17;
                        } while (v13 != v16);
                        v15 = v13;
                        return sub_1436365a0(((struct s_14000cce0_41 *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40 + 24)), a3);
                    continue_143636220:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v6 = v7 + 1;
            }
            v20 = a1->f0x24_32;
            if (v20 != v2 * 1392 / 100) {
                v21 = ctz32(v19);
                v22 = (v7 << 4) | v21;
                *(uint8_t *)(((char *)(v8)) + v21) = v1;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v23 = (void *)a1->f0x28_64;
                v24 = a1->f0x20_32 << 4;
                if (v22 == v24) {
                    v25 = v22;
                } else {
                    v25 = v22;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf)))) break;
                        v26 = v25 + 1;
                        if (v24 == v26) {
                            v25 = v24;
                            break;
                        }
                        v25 = v26;
                    }
                }
                v27 = (uint64_t)v23 + (uint64_t)(v25 >> 4) * 656 + (uint64_t)(v25 & 0xf) * 40;
                v28 = (struct s_1436365a0_0 *)(v27 + 24);
                *(uint32_u *)(v27 + 16) = a2;
                *(uint128_u *)(v27 + 32) = 0;
                *(uint16_u *)(v27 + 48) = 0;
                *(uint32_u *)v28 = a2;
                break;
            }
            v4 = v20;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 656;
        v37 = sub_144d9c140(16, v36);
        a1->f0x28_64 = v37;
        a1->f0x20_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 656;
        } while (v36 != v38);
        if (v5 != 0) {
            v39 = v3;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b27;
                    v42 = (void *)a1->f0x28_64;
                    v43 = (uint64_t)v39 + 16 + v40 * 40;
                    v44 = *(uint32_u *)v43;
                    v45 = a1->f0x20_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v42)) + v46 * 656;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v44 & 0x7f;
                    v51 = ((char *)(v47)) + v50 * 40;
                    *(uint32_u *)(((char *)(v51)) + 16) = *(uint32_u *)v43;
                    *(uint32_u *)(((char *)(v51)) + 24) = *(uint32_u *)(v43 + 8);
                    v52 = ((char *)(v51)) + 32;
                    *(uint128_u *)v52 = 0;
                    v53 = (void *)(v43 + 20);
                    v54 = *(uint32_u *)v53;
                    v55 = (void *)(v43 + 16);
                    v56 = *(uint32_u *)v55;
                    if (((v56 != 0) | (v54 == 0)) != 1) {
                        v57 = (void *)sub_144d9c140(8, (uint64_t)v54 << 3);
                        v58 = ((char *)(v51)) + 40;
                        *(ptr_u *)v58 = v57;
                        if (v57 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v52 = v54;
                        memcpy(v57, ((void *)(*(uint64_u *)(v43 + 24))), (uint64_t)*(uint32_u *)v53 << 3);
                        v59 = *(uint64_u *)v58;
                        *(uint64_u *)v52 = *(uint64_u *)v55;
                        *(uint64_u *)v55 = 0;
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                    } else {
                        *(uint32_u *)v52 = v56;
                        *(uint32_u *)(((char *)(v51)) + 36) = v54;
                    }
                    v60 = ((char *)(v51)) + 40;
                    *(uint64_u *)v60 = 0;
                    v61 = (void *)(v43 + 24);
                    *(uint64_u *)v60 = *(uint64_u *)v61;
                    *(uint64_u *)v61 = 0;
                    *(uint32_u *)v55 = 0;
                    *(uint16_u *)(((char *)(v51)) + 48) = *(uint16_u *)(v43 + 32);
                    *(uint8_t *)v41 = 128;
                    *(uint32_u *)v53 = 0;
                    v62 = *(uint64_u *)v61;
                    if (v62 != 0) {
                        sub_144d9c130(v62);
                    }
                    *(uint32_u *)v55 = 0;
                    *(uint64_u *)v61 = 0;
                continue_b27:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 656;
            } while ((uint64_t)v39 != (uint64_t)v5 * 656 + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return sub_1436365a0(v28, a3);
}

int32_t sub_1436365a0(struct s_1436365a0_0 *a1, struct class_1464801c0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
        v3 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x10_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v4;
        v2 = a1->f0xc_32;
    }
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return v2;
}

int8_t class_1464801c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbb7ff49) | (a2 == 0x30141933);
}

void *sub_143636650(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x30141933;
    return a2;
}

int32_t class_1464801c0::vf44()
{
    return sub_145304b50(this, ((struct s_140072420_39 *)(((char *)((void *)this)) + 152)));
}

uint64_t class_1464801c0::vf50()
{
    struct s_143636670_32 *v1;
    uint64_t v2;

    v1 = (struct s_143636670_32 *)this->f0x8_64;
    if ((uint8_t)VCALL(v1, 5)(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

int8_t class_14647f600__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa2e57123) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *sub_1436366d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa2e57123;
    return a2;
}

int8_t class_14647f7a0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa2e57123 && a2 != 0x64156488) {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

struct class_1464816d0 *class_1464816d0::vf3(uint32_t a2)
{
    struct s_143636710_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

struct class_146480ad0 *class_146480ad0::vf3(uint32_t a2)
{
    struct s_1436367e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14647f060 *)((struct class_14647f060 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void sub_1436368b0(struct s_1436368b0_0 *a1)
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(a1->f0x20_64)));
    sub_143633e80(a1); return;
}

struct class_146480cd0 *class_146480cd0::ctor_2(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    v2 = sub_1402d8170(a2);
    v3 = (uint8_t)sub_1402d81b0(a2);
    local_68 = v1;
    this->ctor_3(a2, a3, a4, __unset(stack_28), __unset(stack_30), v3, (uint8_t)v2);
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    return this;
}

struct class_146480cd0 *class_146480cd0::vf3(uint32_t a2)
{
    struct s_143636950_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14647f060 *)((struct class_14647f060 *)this))->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void class_146480cd0::vf5(struct s_140558c40_1 *a2)
{
    this->sub_1436379d0(a2);
    ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->vf5(a2); return;
}

void sub_143636a50(struct s_143636a50_0 *a1)
{
    struct s_143636a50_32 *v1, *v6;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v9;
    struct s_143636a50_33 *v5;
    struct s_143636a50_34 *v10;
    struct s_143636a50_35 *v11;

    v1 = (struct s_143636a50_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v5)), ((struct class_146482c70 *)(a1)));
                goto break_b9;
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143636a50_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v6 = (struct s_143636a50_32 *)a1->f0x20_64;
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 == 0) goto continue_b15;
        v8 = (void *)v6->f0x10_64;
        v9 = 0;
        do {
            v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
            if (v10 == NULL) goto continue_b14;
            if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v10)), a1);
                goto break_b18;
            }
        continue_b14:
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    continue_b15:
        v6 = (struct s_143636a50_32 *)v6->f0x28_64;
        if (v6 == NULL) break;
    }
break_b18:
    a1->f0x124_32 = 0;
    a1->f0x130_8 = 0;
    v11 = (struct s_143636a50_35 *)a1->f0x110_64;
    sub_140828ac0(a1, v11->f0x8c_32, ((void *)(v11->f0x90_64)));
    sub_14203b450(((struct class_14647f7a0 *)(a1))); return;
}

void class_146480cd0::vf8()
{
    sub_140b0a100(((struct s_140804ee0_0 *)(this->f0x20_64)));
    ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->vf8(); return;
}

void class_146480cd0::vf10()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->vf10(); return;
}

void sub_143636b90(struct s_143636b90_0 *a1)
{
    struct s_143636b90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_143636b90_33 *v5;

    v1 = (struct s_143636b90_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   != 0) {
                sub_143636ed0(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct class_146482c70 *)(a1))); return;
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143636b90_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

int8_t sub_143636c10(struct s_143636c10_0 *a1)
{
    struct s_143636c10_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4;
    struct s_143636c10_33 *v5;

    v1 = (struct s_143636c10_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            if ((uint8_t)sub_143636d80(v6, v7, a1) == 0) {
                return sub_14020d460(((struct s_14001cf20_0 *)(a1)));
            }
            if ((uint8_t)sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(a1->f0x8_64))) == 0) {
                return sub_14020d460(((struct s_14001cf20_0 *)(a1)));
            }
            return 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143636c10_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_14020d460(((struct s_14001cf20_0 *)(a1)));
}

int8_t sub_143636cc0(struct s_143636cc0_0 *a1)
{
    return a1->f0x130_8;
}

int32_t sub_143636cd0(struct s_143636cd0_0 *a1)
{
    struct s_143636cd0_32 *v1;
    uint32_t v2, v6, v8;
    void *v3, *v7;
    uint64_t v4, v9;
    struct s_143636cd0_33 *v5;

    v1 = (struct s_143636cd0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            if ((uint8_t)sub_143636d80(v6, v7, a1) == 0) {
                v8 = 0;
            } else {
                v9 = sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(a1->f0x8_64)));
                if ((uint8_t)v9 == 0) {
                    return sub_140212e70(a1);
                }
                v8 = (v9 & 0xffffffffffffff00) | 1;
            }
            return v8;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143636cd0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_140212e70(a1);
}

int32_t sub_143636d80(uint32_t a1, void *a2, struct s_143636d80_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v6;
    uint32_t v3, v4, v7, v8, v9, v10, v11;
    void *v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)(a3->f0x8_64 + 8);
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 1168;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint64_u *)(((char *)(v5)) + 16 + (uint64_t)v9 * 72) != v1) goto continue_143636de1;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return 0;
                }
                return sub_14020cf90(((void *)(*(uint64_u *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 1168 + (uint64_t)(v9 & 0xf) * 72 + 64))), a3);
            continue_143636de1:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

int32_t sub_143636e30(uint32_t a1, void *a2, struct s_143636e30_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v6;
    uint32_t v3, v4, v7, v8, v9, v10, v11;
    void *v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x8_64;
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 1168;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint64_u *)(((char *)(v5)) + 16 + (uint64_t)v9 * 72) != v1) goto continue_143636e8c;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return 0;
                }
                return (uint32_t)*(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 1168 + (uint64_t)(v9 & 0xf) * 72 + 80);
            continue_143636e8c:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_143636ed0(uint32_t a1, void *a2, struct s_143636ed0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v6;
    uint32_t v3, v4, v7, v8, v9, v10, v11;
    void *v5;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a3->f0x8_64 + 8);
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 1168;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint64_u *)(((char *)(v5)) + 16 + (uint64_t)v9 * 72) != v1) goto continue_143636f31;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return;
                }
                sub_143636f80(((struct s_143636f80_0 *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 1168 + (uint64_t)(v9 & 0xf) * 72 + 24)), a3); return;
            continue_143636f31:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_143636f80(struct s_143636f80_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x8_64;
    if (v1 == (uint64_t)a2) {
        return;
    }
    if (a1->f0x18_64 != (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_140299090(((void *)(v1))) == 0) {
        v2 = 0;
    } else {
        *(uint128_u *)&a1->f0x18_64 = *(uint128_u *)&a1->f0x8_64;
        v2 = a1->f0x38_8;
    }
    sub_143636fe0(((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 8)), a2);
    a1->f0x38_8 = v2;
    return;
}

int32_t sub_143636fe0(struct s_143636fe0_0 *a1, void *a2)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef44;
    }
    a1->f0x8_32 = v1;
    return v1;
}

void class_1464826d0::vf10()
{
    struct s_143637000_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_143637000_33 *v5;
    struct s_143637000_35 *v6;
    struct s_143637000_34 *v7;

    v1 = (struct s_143637000_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v5, ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(this->f0x8_64))) == 0) {
                sub_140de7cc0(((struct class_146481ad0 *)(this))); return;
            }
            sub_140cb1a90(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 288)));
            this->f0x124_32 = 0;
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x110_64 + 120)));
            v6 = (struct s_143637000_35 *)this->f0x110_64;
            sub_14055a4f0(this, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_143637000_34 *)this->f0x8_64;
            sub_14055a4f0(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            sub_143634170(((struct s_143634170_0 *)(this))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143637000_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_140de7cc0(((struct class_146481ad0 *)(this))); return;
}

void sub_143637110(struct s_143637110_0 *a1, struct s_143637110_1 *a2)
{
    uint32_t v1, v6, v7, v10, v11, v12, v13, v15, v19, v20, v23, v24, v25, v26, v27, v28;
    void *v2, *v8, *v17, *v21;
    uint64_t v3, v4, v14, v16;
    uint128_t v5, v9, v18, v22;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a2->f0x8_64 + 8;
    v4 = *(uint64_u *)v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = (uint32_t)v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 1168;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 72) != v4) goto continue_143637186;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 1168 + (uint64_t)(v12 & 0xf) * 72;
                sub_1436372a0(((struct s_1436372a0_0 *)(v14 + 24)), a2);
                if ((uint8_t)sub_1436372f0(*(uint64_u *)(v14 + 48), *(uint64_u *)(v14 + 64)) != 0) {
                    return;
                }
                v15 = a1->f0x20_32;
                if (v15 == 0) {
                    return;
                }
                v16 = *(uint64_u *)v3;
                v17 = (void *)a1->f0x28_64;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = (uint32_t)v16 >> 7;
                for (;;) {
                    v20 = v19 & (v15 - 1);
                    v21 = ((char *)(v17)) + (uint64_t)v20 * 1168;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint64_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 72) != v16) goto continue_143637251;
                            v26 = v25 | (v20 << 4);
                            if (v26 == -1) {
                                return;
                            }
                            sub_143637320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v26); return;
                        continue_143637251:
                            v27 = (v24 - 1) & v24;
                            v24 = v27;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return;
                    }
                    v19 = v20 + 1;
                }
            continue_143637186:
                v28 = (v11 - 1) & v11;
                v11 = v28;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

uint64_t sub_1436372a0(struct s_1436372a0_0 *a1, void *a2)
{
    uint64_t rax;

    if (a1->f0x38_8 == 1) {
        rax = sub_140299090(((void *)(a1->f0x28_64)));
        if ((uint8_t)rax != 0) {
            return   rax;
        }
    }
    if (a1->f0x8_64 != (uint64_t)a2) {
        return   rax;
    }
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 8)));
    if (a1->f0x18_64 == (uint64_t)a2) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a0ef20)(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 24)))));
    }
    return   rax;
}

int8_t sub_1436372f0(uint64_t a1, uint64_t a2)
{
    if ((uint8_t)sub_140299090(((void *)(a1))) == 0) {
        return sub_140299090(((void *)(a2)));
    }
    return 1;
}

void sub_143637320(struct s_143637320_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v21, v22;
    uint64_t v4, v6, v13, v15, v16, v23;
    void *v5, *v7, *v17, *v18, *v24, *v25;
    uint128_t v8, v20;
    struct s_143637320_32 *v12;
    v256_t v19, v26;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1168;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((struct s_14112d0b0_38 *)(((char *)(v7)) + 16));
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 - 1), v2 - v14 + (v2 < v14 ? v11 : 0) > v1 - v14 + (v1 < v14 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = ((struct s_14112d0b0_38 *)(((char *)((void *)v12)) + 72));
            }
            v16 = v3;
            v17 = ((char *)(v5)) + (uint64_t)v2 * 1168;
            *(uint8_t *)(((char *)(v17)) + v16) = *(uint8_t *)(((char *)(v7)) + v13);
            v18 = ((char *)(v17)) + v16 * 72;
            *(uint64_u *)(((char *)(v18)) + 80) = v12->f0x40_64;
            v19 = *(v256_u *)v12;
            *(v256_u *)(((char *)(v18)) + 48) = *(v256_u *)(((char *)((void *)v12)) + 32);
            *(v256_u *)(((char *)(v18)) + 16) = v19;
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v15 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v22 = v15 - 1;
        if (v22 != (uint32_t)v13) {
            v23 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v23) = *(uint8_t *)(((char *)(v7)) + v22);
            v24 = ((char *)(v7)) + (uint64_t)v22 * 72;
            v25 = ((char *)(v7)) + v23 * 72;
            *(uint64_u *)(((char *)(v25)) + 80) = *(uint64_u *)(((char *)(v24)) + 80);
            v26 = *(v256_u *)(((char *)(v24)) + 16);
            *(v256_u *)(((char *)(v25)) + 48) = *(v256_u *)(((char *)(v24)) + 48);
            *(v256_u *)(((char *)(v25)) + 16) = v26;
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 1168 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void class_1464826d0::vf8()
{
    struct s_1436374e0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1436374e0_33 *v5;
    struct s_1436374e0_34 *v6;
    struct s_1436374e0_35 *v7;

    this->f0x130_8 = 1;
    v1 = (struct s_1436374e0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(this->f0x8_64))) == 0) {
                sub_140fc4940(((struct class_146481ad0 *)(this))); return;
            }
            sub_140bdc8f0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 288)));
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x110_64 + 88)));
            v6 = (struct s_1436374e0_34 *)this->f0x8_64;
            sub_140559e70(this, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_1436374e0_35 *)this->f0x110_64;
            sub_140559e70(this, v7->f0x8c_32, ((void *)(v7->f0x90_64))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_1436374e0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_140fc4940(((struct class_146481ad0 *)(this))); return;
}

void sub_1436375e0(uint32_t a1, void *a2, struct s_1436375e0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v6;
    uint32_t v3, v4, v7, v8, v9, v10, v11;
    void *v5;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a3->f0x8_64 + 8);
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 1168;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint64_u *)(((char *)(v5)) + 16 + (uint64_t)v9 * 72) != v1) goto continue_143637641;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return;
                }
                sub_143637690(((struct s_1405caa50_0 *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 1168 + (uint64_t)(v9 & 0xf) * 72 + 24)), a3); return;
            continue_143637641:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

__regs_t sub_143637690(struct s_143637690_0 *a1, void *a2)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_14020cf90(v1, a2);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = a1->f0x8_64;
    if ((uint8_t)sub_140299090(((void *)(v3))) != 0) {
        if ((uint8_t)sub_140299090(v1) != 0) {
            sub_143637700(v3, v1);
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)&a1->f0x28_64;
    return __tailcall(sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 40))));
}

void sub_143637700(uint64_t a1, void *a2)
{
    sub_143632fb0(((void *)(a1)), a2); return;
}

void sub_143637710(struct s_143637710_0 *a1, struct s_143637710_1 *a2)
{
    uint32_t v1, v6, v7, v10, v11, v12, v13, v15, v19, v20, v23, v24, v25, v26, v27, v28;
    void *v2, *v8, *v17, *v21;
    uint64_t v3, v4, v14, v16;
    uint128_t v5, v9, v18, v22;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a2->f0x8_64 + 8;
    v4 = *(uint64_u *)v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = (uint32_t)v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 1168;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 72) != v4) goto continue_143637786;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 1168 + (uint64_t)(v12 & 0xf) * 72;
                sub_1436379a0(((struct s_14002eb40_36 *)(v14 + 24)), a2);
                if ((uint8_t)sub_1436372f0(*(uint64_u *)(v14 + 48), *(uint64_u *)(v14 + 64)) != 0) {
                    return;
                }
                v15 = a1->f0x20_32;
                if (v15 == 0) {
                    return;
                }
                v16 = *(uint64_u *)v3;
                v17 = (void *)a1->f0x28_64;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = (uint32_t)v16 >> 7;
                for (;;) {
                    v20 = v19 & (v15 - 1);
                    v21 = ((char *)(v17)) + (uint64_t)v20 * 1168;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint64_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 72) != v16) goto continue_143637851;
                            v26 = v25 | (v20 << 4);
                            if (v26 == -1) {
                                return;
                            }
                            sub_143637320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v26); return;
                        continue_143637851:
                            v27 = (v24 - 1) & v24;
                            v24 = v27;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return;
                    }
                    v19 = v20 + 1;
                }
            continue_143637786:
                v28 = (v11 - 1) & v11;
                v11 = v28;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_1436378a0(struct s_1436378a0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v8, v9, v10, v11, v13;
    void *v5, *v6, *v7, *v12;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = 104;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x28_64;
        v6 = ((char *)(v5)) + v2;
        v7 = ((char *)(v6)) - 104;
        if (*(uint64_u *)v7 != (uint64_t)a2) goto continue_b12;
        v3 = (uint32_t)v3 - 1;
        if (v4 != v3) {
            v8 = v3 * 112 + (uint64_t)v5;
            *(uint64_u *)v7 = *(uint64_u *)v8;
            v9 = *(uint64_u *)v6;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v6 - 81) & 0xfffffffffffffff0);
            }
            v10 = *(uint64_u *)(v8 + 96);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v6 - 81) & 0xfffffffffffffff0, (v8 + 23) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v6)) - 16) = *(uint64_u *)(v8 + 88);
            *(uint64_u *)(((char *)(v6)) - 8) = v10;
            *(uint64_u *)v6 = *(uint64_u *)(v8 + 104);
            v11 = a1->f0x24_32 - 1;
            v3 = v11;
            v5 = (void *)a1->f0x28_64;
        } else {
            v11 = v4;
        }
        a1->f0x24_32 = v3;
        v12 = ((char *)(v5)) + v11 * 112;
        v13 = *(uint64_u *)(((char *)(v12)) + 104);
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 23) & 0xfffffffffffffff0);
            v3 = a1->f0x24_32;
        }
    continue_b12:
        v4 = v4 + 1;
        v2 = v2 + 112;
    } while (v4 < (uint32_t)v3);
    return;
}

void sub_1436379a0(struct s_1436379a0_0 *a1, void *a2)
{
    if (a1->f0x28_64 == (uint64_t)a2) {
        sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 40)));
        sub_141b12300(((struct s_1400f9c40_32 *)(a1))); return;
    }
    return;
}

void class_146480cd0::sub_1436379d0(struct s_140558c40_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v7;
    struct s_1436379d0_32 *v3;
    struct s_1436379d0_33 *v4;
    uint32_t v5;
    struct s_1436379d0_34 *v8;
    uint8_t local_71[17];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_71;
    *(ptr_u *)&local_60[8] = (void *)sub_14020c9a0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (void *)this->vt->vf22(this, local_60, sub_140004380, sub_140004380);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)VCALL(v1, 1)(v1, 0x8be601eb)   == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1436379d0_32 *)this->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1436379d0_33 *)v3->f0x20_64;
            do {
                v5 = v4->f0xc_32;
                if (v5 == 0) goto continue_b9;
                v6 = (void *)v4->f0x10_64;
                *(ptr_u *)&local_71[9] = v4;
                *(ptr_u *)&local_71[1] = v6;
                v7 = 0;
                do {
                    v8 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v8 == NULL) goto continue_b8;
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x24e7293a)   != 0) {
                        sub_145304c50(v8, this);
                        sub_145304c60(v8, v3);
                        v2 = VCALL(v1, 10)(v1, v8);
                        goto L_b12;
                    }
                continue_b8:
                    v7 = v7 + 8;
                    v6 = *(ptr_u *)&local_71[1];
                } while ((uint64_t)v5 << 3 != v7);
                v4 = ((struct s_1436379d0_33 *)(*(ptr_u *)&local_71[9]));
            continue_b9:
                v4 = (struct s_1436379d0_33 *)v4->f0x28_64;
            } while (v4 != NULL);
            v2 = 0;
        }
    }
L_b12:
    sub_1411356a0(((struct s_140804ee0_0 *)(this->f0x20_64)), ((struct s_1400095e0_32 *)(this->f0x138_64 + 24)), a2->f0x8_64, a2->f0x10_64, v2);
    return;
}

void class_1464826d0::vf5(struct s_140558c40_1 *a2)
{
    struct s_143637b00_32 *v1, *v6;
    uint32_t v2, v7, v12, v13, v15;
    void *v3, *v5, *v8, *v14, *v16;
    uint64_t v4, v9, v17;
    struct s_143637b00_33 *v10;
    struct s_143637b00_34 *v11, *v19;
    struct s_143637b00_35 *v18;
    v256_t v20;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_143637b00_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_143637b00_32 *)this->f0x20_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 == NULL) goto continue_b13;
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    sub_143633ee0(((struct class_14647f7a0 *)(this)), a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x110_64 + 56)));
                    v11 = (struct s_143637b00_34 *)this->f0x110_64;
                    v12 = v11->f0x1c_32;
                    if (this->f0x120_32 >= v12) {
                        v13 = v12;
                    } else {
                        v14 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                        v15 = this->f0x124_32;
                        if (v15 != 0) {
                            v16 = (void *)this->f0x128_64;
                            if (v15 != 1) {
                                memcpy(v14, v16, (uint64_t)v15 << 3);
                            } else {
                                *(uint64_u *)v14 = *(uint64_u *)v16;
                            }
                        }
                        v17 = this->f0x128_64;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        this->f0x128_64 = (uint64_t)v14;
                        this->f0x120_32 = v12;
                        v11 = (struct s_143637b00_34 *)this->f0x110_64;
                        v13 = v11->f0x1c_32;
                    }
                    sub_1408e3980(((struct class_1464801c0 *)(this)), v13, ((void *)(v11->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 288)));
                    v18 = (struct s_143637b00_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v18->f0x8c_32, ((void *)(v18->f0x90_64)));
                    v19 = (struct s_143637b00_34 *)this->f0x110_64;
                    sub_1408e1b00(this, v19->f0x8c_32, ((void *)(v19->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v20 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_143637d30;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v20;
                    sub_143637d40(((struct s_14016e410_0 *)(v10)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                    return;
                continue_b13:
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b14:
                v6 = (struct s_143637b00_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2); return;
                }
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143637b00_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2); return;
}

void sub_143637d30(void *a1)
{
    struct s_143637f60_0 *v1;

    v1 = ((struct class_14647fdc0 *)(*(ptr_u *)a1));
    sub_143637f60(v1, ((struct s_140558c40_1 *)(((char *)(a1)) + 8))); return;
}

void sub_143637d40(struct s_143637d40_0 *a1, struct class_1464801c0 *a2, struct s_143637d40_2 *a3)
{
    uint128_t v1;
    uint64_t v2, v3, v5, v6, v7, v10, v12, v15, v16, v17, v18, v19, v21;
    uint32_t v4, v8;
    void *v9, *v11, *v13, *v14, *v20;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b1[89];

    v1 = *(uint128_u *)(((char *)((void *)a3)) + 16);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    local_c8 = (uint64_t)a2;
    if (v2 == 0) {
        if (v3 == 0) {
            *(uint128_u *)&local_b1[65] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_b1 & 0xfffffffffffffff0) = v3;
            *(ptr_u *)&local_b1[65] = (void *)sub_1459ffa20;
            *(ptr_u *)&local_b1[73] = (void *)sub_145220e00;
        }
        *(uint64_u *)&local_b1[81] = 0;
    } else {
        ((fn_t)(uint64_t)v1)((uint64_t)local_b1 & 0xfffffffffffffff0, v2);
        *(uint64_u *)&local_b1[65] = v3;
        *(uint128_u *)&local_b1[73] = v1;
    }
    v4 = a1->f0x24_32;
    if (v4 != a1->f0x20_32) {
        v5 = v4;
        v6 = a1->f0x28_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = sub_144d9c140(8, v7 * 112);
        v8 = a1->f0x24_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x28_64;
            v10 = (uint64_t)v8 * 112;
            local_d0 = v7;
            v11 = ((char *)(v9)) + 23;
            v12 = 0;
            do {
                v13 = (void *)(v6 + v12);
                if (v13 == NULL) goto continue_b13;
                v14 = ((char *)(v9)) + v12;
                *(uint64_u *)v13 = *(uint64_u *)v14;
                v15 = *(uint64_u *)(((char *)(v14)) + 96);
                if (v15 != 0) {
                    ((fn_t)v15)((v6 + 23 + v12) & 0xfffffffffffffff0, ((uint64_t)v11 + v12) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v13)) + 88) = *(uint64_u *)(((char *)(v14)) + 88);
                *(uint64_u *)(((char *)(v13)) + 96) = v15;
                *(uint64_u *)(((char *)(v13)) + 104) = *(uint64_u *)(((char *)(v14)) + 104);
            continue_b13:
                v12 = v12 + 112;
            } while (v10 != v12);
            v7 = local_d0;
            v16 = 0;
            do {
                v17 = *(uint64_u *)(((char *)(v9)) + v16 + 104);
                if (v17 != 0) {
                    ((fn_t)v17)(((uint64_t)v11 + v16) & 0xfffffffffffffff0);
                }
                v16 = v16 + 112;
            } while (v10 != v16);
        }
        v18 = a1->f0x28_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x28_64 = v6;
        a1->f0x20_32 = v7;
        v5 = a1->f0x24_32;
    }
    a1->f0x24_32 = v5 + 1;
    if (v6 == 0) {
        v19 = *(uint64_u *)&local_b1[81];
    } else {
        v20 = (void *)(v6 + (uint64_t)(uint32_t)v5 * 112);
        *(uint64_u *)v20 = local_c8;
        v21 = *(uint64_u *)&local_b1[73];
        if (v21 != 0) {
            ((fn_t)v21)(((uint64_t)v20 + 23) & 0xfffffffffffffff0, (uint64_t)local_b1 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v20)) + 88) = *(uint64_u *)&local_b1[65];
        *(uint64_u *)(((char *)(v20)) + 96) = v21;
        v19 = *(uint64_u *)&local_b1[81];
        *(uint64_u *)(((char *)(v20)) + 104) = v19;
    }
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_143637f60(struct s_143637f60_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_143637f60_32 *v1, *v10;
    uint32_t v2, v11;
    void *v3, *v12;
    uint64_t v4, v7, v8, v13, v15;
    struct s_143637f60_33 *v5;
    struct s_143637f60_34 *v6;
    struct s_143637f60_35 *v9;
    struct s_143637f60_36 *v14;
    uint64_t local_48;

    v1 = (struct s_143637f60_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_143637f60_34 *)a1->f0x110_64;
            v7 = VCALL(v6, 5)(v6, 0xacbda95a);
            v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                v9 = (struct s_143637f60_35 *)v6->f0xb0_64;
                if (v9 != NULL) {
                    if (v9->f0x18_64 != 0) {
                        v10 = (struct s_143637f60_32 *)a1->f0x20_64;
                        do {
                            v11 = v10->f0xc_32;
                            if (v11 == 0) goto continue_b17;
                            v12 = (void *)v10->f0x10_64;
                            local_48 = (uint64_t)v12;
                            v13 = 0;
                            do {
                                v14 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                                if (v14 == NULL) goto continue_b16;
                                if ((uint8_t)VCALL(v14, 0)(v14, 0x24e7293a)   != 0) {
                                    v8 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v6->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v14->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v13 = v13 + 8;
                            } while ((uint64_t)v11 << 3 != v13);
                        continue_b17:
                            v10 = (struct s_143637f60_32 *)v10->f0x28_64;
                        } while (v10 != NULL);
                        v8 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v5, a1, v8);
            v15 = sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(a1->f0x8_64)));
            if ((uint8_t)v15 == 0) {
                ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
                return sub_140212e70(a1);
            }
            return (v15 & 0xffffffffffffff00) | 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143637f60_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
    return sub_140212e70(a1);
}

void sub_1436380b0(struct s_1436380b0_0 *a1, struct s_1436380b0_1 *a2, uint8_t a3)
{
    struct s_1436380b0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v31, v46, v47, v51;
    void *v3, *v10, *v25, *v30, *v41, *v43, *v44, *v49, *v53;
    uint64_t v6, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v45, v48, v52;
    uint8_t v8;
    uint128_t v11, v50;
    v256_t v54;
    uint8_t local_61;

    v1 = (struct s_1436380b0_32 *)a2->f0x8_64;
    local_61 = a3;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v1->f0x8_64;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = ((uint32_t)v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 1168;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 72) != v6) goto continue_14363815b;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                            sub_143638460(((struct s_1436372a0_0 *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 1168 + (uint64_t)(v17 & 0xf) * 72 + 24)), a2, a3); return;
                        }
                        v18 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 1168 + (v18 & 0xf)))) {
                                v17 = v18;
                                sub_143638460(((struct s_1436372a0_0 *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 1168 + (uint64_t)(v17 & 0xf) * 72 + 24)), a2, a3); return;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v15 != v18);
                        v17 = v15;
                        sub_143638460(((struct s_1436372a0_0 *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 1168 + (uint64_t)(v17 & 0xf) * 72 + 24)), a2, a3); return;
                    continue_14363815b:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = a1->f0x24_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v10)) + v23) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x28_64;
                v26 = a1->f0x20_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 1168 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = (uint64_t)v25 + (uint64_t)(v27 >> 4) * 1168 + (uint64_t)(v27 & 0xf) * 72;
                v30 = (void *)(v29 + 24);
                *(uint64_u *)(v29 + 16) = v1->f0x8_64;
                sub_143638420(((struct s_1420b6680_32 *)(v30)));
                sub_1436384c0(((struct s_140094bc0_1 *)(v30)), a2); return;
            }
            v4 = v22;
            v5 = v2;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 1168;
        v39 = sub_144d9c140(16, v38);
        a1->f0x28_64 = v39;
        a1->f0x20_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 1168;
        } while (v38 != v40);
        if (v5 != 0) {
            v41 = v3;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x28_64;
                    v45 = (uint64_t)v41 + 16 + v42 * 72;
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x20_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 1168;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + v52 * 72;
                    *(uint64_u *)(((char *)(v53)) + 80) = *(uint64_u *)(v45 + 64);
                    v54 = *(v256_u *)v45;
                    *(v256_u *)(((char *)(v53)) + 48) = *(v256_u *)(v45 + 32);
                    *(v256_u *)(((char *)(v53)) + 16) = v54;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 1168;
            } while ((uint64_t)v41 != (uint64_t)v5 * 1168 + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
}

struct s_143638420_0 *sub_143638420(struct s_143638420_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 8)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 24)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0x38_8 = 0;
    return a1;
}

void sub_143638460(struct s_143638460_0 *a1, void *a2, uint8_t a3)
{
    if (a1->f0x18_64 == (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0x28_64))) == 0) {
        sub_143636fe0(((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 40)), a2);
        if (a3 == 0) {
            sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 8)));
        }
        sub_143638530(a1, ((uint64_t)(a2))); return;
    }
    return;
}

void sub_1436384c0(struct s_1436384c0_0 *a1, struct s_1436384c0_1 *a2)
{
    sub_143638500(((struct s_1400f9c40_32 *)(a1)));
    a1->f0x0_64 = *(uint64_u *)(a2->f0x8_64 + 8);
    sub_143636fe0(((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 40)), a2); return;
}

void sub_143638500(struct s_143638500_0 *a1)
{
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 8)));
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 24)));
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 40)));
    a1->f0x38_8 = 0;
    return;
}

void sub_143638530(struct s_143638530_0 *a1, uint64_t a2)
{
    a1->f0x38_8 = (uint8_t)sub_143638560(a1->f0x8_64, a1->f0x28_64, a2);
    return;
}

int8_t sub_143638560(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_140299090(((void *)(a1))) != 0) {
        v1 = sub_140299090(((void *)(a2)));
        if ((uint8_t)v1 != 0) {
            return (a2 == a3) | (a1 == a3);
        }
    }
    return 0;
}

void class_14647f060::ctor_3()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_14647f060_vtbl *)((void *)&g_146480cd0));
    sub_140d60000(((struct s_140d60000_0 *)(this->f0x20_64)));
    this->vt = ((struct class_14647f060_vtbl *)((void *)&g_1464826d0));
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->vt = ((struct class_14647f060_vtbl *)((void *)&g_14647f060));
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)this))->ctor_2(); return;
}

struct class_1464826d0 *class_1464826d0::vf3(uint32_t a2)
{
    uint64_t v1, v7, v8, v9;
    void *v2;
    struct s_143638630_32 *v3;
    uint32_t v4, v5, v6;
    bool v10;

    this->vt = ((struct class_1464826d0_vtbl *)((void *)&g_1464826d0));
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->vt = ((struct class_1464826d0_vtbl *)((void *)&g_14647f060));
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_146480cd0 *class_146480cd0::ctor_3(void *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_1402d8270_1 *v4;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_1402d8270_1 *)a5;
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->ctor(a2, a4, ((struct s_140212fd0_33 *)(sub_1402d8270(a3->f0x10_64, v4, v3, v2))), v1);
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    this->f0x138_64 = (uint64_t)a3;
    return this;
}

struct class_1464826d0 *class_1464826d0::ctor(void *a2, struct class_14647fc90 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647f060 *)((struct class_14647f060 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464826d0_vtbl *)((void *)&g_1464826d0));
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = 0;
    return this;
}

uint64_t sub_143638820(struct s_143638820_0 *a1, struct class_14647fc90 *a2, struct s_1408058a0_1 *a3, void *a4)
{
    struct s_143638820_32 *v1;
    struct s_143638820_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v15;
    bool v6, v14;
    void *v8, *v9, *v16;
    struct s_143638820_34 *v10;

    if ((uint8_t)VCALL(a1, 5)(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_143638820_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x10_8 == 1) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0x1fffe) {
                        __trap("bp");
                    }
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = v2->f0x20_64;
                    v6 = v3 == v5;
                    v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
                    if (v3 != v5) {
                        v3 = v6 ? v3 : v5;
                    } else {
                        break;
                    }
                }
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) {
                    __trap("bp");
                }
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_1464826d0 *)((struct class_1464826d0 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
                return (uint64_t)v9;
            }
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) {
            __trap("bp");
        }
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    v10->f0x10_32 = v10->f0x10_32 + 1;
    v15 = v10->f0x28_64 + v12;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
    v16 = (void *)v10->f0x0_64;
    if (v16 == NULL) {
        __trap("bp");
    }
    v9 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
    if (v10->f0x18_64 != 0) {
        sub_14004c030(v10, v9);
    }
    ((struct class_14647f060 *)((struct class_14647f060 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
    return (uint64_t)v9;
}

int8_t class_14647fac0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4825bad8) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *sub_1436389b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4825bad8;
    return a2;
}

struct class_146482530 *class_146482530::ctor(void *a2, struct class_14647fac0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647f460 *)((struct class_14647f460 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146482530_vtbl *)((void *)&g_146482530));
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_8 = 0;
    return this;
}

void sub_143638a00(struct s_143638a00_0 *a1)
{
    ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf11();
    sub_145301fc0(((struct class_146481ad0 *)(a1)), ((struct s_1400095e0_32 *)(a1->f0xc8_64 + 72))); return;
}

uint64_t sub_143638a30(struct s_143638a30_0 *a1)
{
    return a1->f0xc8_64;
}

uint64_t sub_143638a40(struct s_143638a40_0 *a1, struct s_143638a40_1 *a2)
{
    struct s_143638a40_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v14, v15;
    void *v5, *v8, *v13;
    uint64_t v7, v9, v10, v12, v16;

    v1 = (struct s_143638a40_32 *)a1->f0xc8_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143638a40_32 *)a1->f0xc8_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        return ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf20(a2);
    }
    v8 = (void *)v1->f0x90_64;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(((char *)(v8)) + v9);
        v11 = a2->f0x4_32;
        if (v11 != a2->f0x0_32) {
            v12 = v11;
            v13 = (void *)a2->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a2->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
            }
            v16 = a2->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = a2->f0x4_32;
        }
        v9 = v9 + 8;
        a2->f0x4_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    } while ((uint64_t)v4 << 3 != v9);
    return ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf20(a2);
}

uint64_t sub_143638b70(struct s_143638b70_0 *a1, struct s_143638b70_1 *a2, struct s_143638b70_2 *a3)
{
    struct s_143638b70_32 *v1;
    uint32_t v2, v9, v12, v13;
    void *v3, *v11;
    uint64_t v4, v5, v6, v7, v8, v10, v14;
    struct class_14647c600 *v15;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143638b70_32 *)a1->f0xc8_64;
    local_70 = (uint64_t)a1;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) goto continue_b14;
            v9 = a2->f0x4_32;
            if (v9 != a2->f0x0_32) {
                v10 = v9;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v15 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v15))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

uint64_t sub_143638c80(struct s_143638c80_0 *a1)
{
    struct s_143638c80_32 *v1;
    uint64_t v2;

    v1 = (struct s_143638c80_32 *)a1->f0xc8_64;
    if ((uint8_t)VCALL(v1, 5)(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

struct class_14647f600 *sub_143638cc0(struct class_14647f600 *a1, uint32_t a2)
{
    struct s_143638cc0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14647f600 *)(a1))->ctor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_146482530 *class_146482530::vf3(uint32_t a2)
{
    uint64_t v1, v7, v8, v9;
    void *v2;
    struct s_143638d90_32 *v3;
    uint32_t v4, v5, v6;
    bool v10;

    this->vt = ((struct class_146482530_vtbl *)((void *)&g_146482530));
    this->f0xdc_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->vt = ((struct class_146482530_vtbl *)((void *)&g_14647f460));
    v2 = (void *)this->f0xd0_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

void class_146482530::vf5(struct s_140558c40_1 *a2)
{
    struct s_143638ec0_32 *v1, *v6;
    uint32_t v2, v7, v12, v13, v15;
    void *v3, *v5, *v8, *v14, *v16;
    uint64_t v4, v9, v17;
    struct s_143638ec0_33 *v10;
    struct s_143638ec0_34 *v11, *v19;
    struct s_143638ec0_35 *v18;
    v256_t v20;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_143638ec0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_143638ec0_32 *)this->f0x20_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 == NULL) goto continue_b13;
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf18(a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0xc8_64 + 56)));
                    v11 = (struct s_143638ec0_34 *)this->f0xc8_64;
                    v12 = v11->f0x1c_32;
                    if (this->f0xd8_32 >= v12) {
                        v13 = v12;
                    } else {
                        v14 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                        v15 = this->f0xdc_32;
                        if (v15 != 0) {
                            v16 = (void *)this->f0xe0_64;
                            if (v15 != 1) {
                                memcpy(v14, v16, (uint64_t)v15 << 3);
                            } else {
                                *(uint64_u *)v14 = *(uint64_u *)v16;
                            }
                        }
                        v17 = this->f0xe0_64;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        this->f0xe0_64 = (uint64_t)v14;
                        this->f0xd8_32 = v12;
                        v11 = (struct s_143638ec0_34 *)this->f0xc8_64;
                        v13 = v11->f0x1c_32;
                    }
                    sub_1408e3980(((struct class_1464801c0 *)(this)), v13, ((void *)(v11->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 216)));
                    v18 = (struct s_143638ec0_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v18->f0x8c_32, ((void *)(v18->f0x90_64)));
                    v19 = (struct s_143638ec0_34 *)this->f0xc8_64;
                    sub_1408e1b00(this, v19->f0x8c_32, ((void *)(v19->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v20 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_143639550;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v20;
                    sub_143637d40(((struct s_14016e410_0 *)(v10)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                    return;
                continue_b13:
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b14:
                v6 = (struct s_143638ec0_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    sub_14203b870(((struct class_14647f600 *)(this)), a2); return;
                }
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143638ec0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_14203b870(((struct class_14647f600 *)(this)), a2); return;
}

int32_t sub_1436390f0(struct s_1436390f0_0 *a1)
{
    struct s_1436390f0_32 *v1, *v6;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v9;
    struct s_1436390f0_33 *v5;
    struct s_1436390f0_34 *v10;
    struct s_1436390f0_35 *v11;

    v1 = (struct s_1436390f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v5)), ((struct class_146482c70 *)(a1)));
                goto break_b9;
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_1436390f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v6 = (struct s_1436390f0_32 *)a1->f0x20_64;
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 == 0) goto continue_b15;
        v8 = (void *)v6->f0x10_64;
        v9 = 0;
        do {
            v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
            if (v10 == NULL) goto continue_b14;
            if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v10)), a1);
                goto break_b18;
            }
        continue_b14:
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    continue_b15:
        v6 = (struct s_1436390f0_32 *)v6->f0x28_64;
        if (v6 == NULL) break;
    }
break_b18:
    a1->f0xdc_32 = 0;
    a1->f0xe8_8 = 0;
    v11 = (struct s_1436390f0_35 *)a1->f0xc8_64;
    sub_140828ac0(a1, v11->f0x8c_32, ((void *)(v11->f0x90_64)));
    return sub_14203b880(a1);
}

void sub_1436391f0(struct s_1436391f0_0 *a1)
{
    struct s_1436391f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1436391f0_33 *v5;
    struct s_1436391f0_34 *v6;
    struct s_1436391f0_35 *v7;

    a1->f0xe8_8 = 1;
    v1 = (struct s_1436391f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v5->f0x20_32, ((void *)(v5->f0x28_64)), a1);
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(a1->f0x8_64))) == 0) {
                sub_14203b8b0(a1); return;
            }
            sub_140bdc8f0(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 216)));
            sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0xc8_64 + 88)));
            v6 = (struct s_1436391f0_34 *)a1->f0x8_64;
            sub_140559e70(a1, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_1436391f0_35 *)a1->f0xc8_64;
            sub_140559e70(a1, v7->f0x8c_32, ((void *)(v7->f0x90_64))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_1436391f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_14203b8b0(a1); return;
}

void sub_1436392f0(struct s_1436392f0_0 *a1)
{
    struct s_1436392f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1436392f0_33 *v5;
    struct s_1436392f0_35 *v6;
    struct s_1436392f0_34 *v7;

    v1 = (struct s_1436392f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v5, a1);
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(a1->f0x8_64))) == 0) {
                sub_14203b930(a1); return;
            }
            sub_140cb1a90(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 216)));
            a1->f0xdc_32 = 0;
            sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0xc8_64 + 120)));
            v6 = (struct s_1436392f0_35 *)a1->f0xc8_64;
            sub_14055a4f0(a1, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_1436392f0_34 *)a1->f0x8_64;
            sub_14055a4f0(a1, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            sub_143634170(((struct s_143634170_0 *)(a1))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_1436392f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_14203b930(a1); return;
}

int8_t sub_143639400(struct s_143639400_0 *a1)
{
    uint64_t rax;
    struct s_143639400_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8;
    struct s_143639400_33 *v5;

    v1 = (struct s_143639400_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            rax = VCALL(v5, 0)(v5, 0x2b7323f8);
            if ((uint8_t)rax == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            rax = sub_143636d80(v6, v7, a1);
            if ((uint8_t)rax == 0) {
                rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x48_32 != 0);
                return rax;
            }
            v8 = sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(a1->f0x8_64)));
            rax = (v8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 != 0) {
                return rax;
            }
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x48_32 != 0);
            return rax;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143639400_32 *)v1->f0x28_64;
        if (v1 == NULL) {
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x48_32 != 0);
            return rax;
        }
    }
}

int32_t class_146482530::vf27()
{
    struct s_1436394a0_32 *v1;
    uint32_t v2, v6, v8;
    void *v3, *v7;
    uint64_t v4, v9;
    struct s_1436394a0_33 *v5;

    v1 = (struct s_1436394a0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            if ((uint8_t)sub_143636d80(v6, v7, ((struct class_14647fdc0 *)(this))) == 0) {
                v8 = 0;
            } else {
                v9 = sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(this->f0x8_64)));
                if ((uint8_t)v9 == 0) {
                    return ((struct class_14647f460 *)((struct class_14647f460 *)this))->vf27();
                }
                v8 = (v9 & 0xffffffffffffff00) | 1;
            }
            return v8;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_1436394a0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_14647f460 *)((struct class_14647f460 *)this))->vf27();
}

void sub_143639550(void *a1)
{
    sub_143639560(((struct class_14647fdc0 *)(*(uint64_u *)a1)), ((struct s_140558c40_1 *)(((char *)(a1)) + 8))); return;
}

int32_t sub_143639560(struct s_143639560_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_143639560_32 *v1, *v10;
    uint32_t v2, v11;
    void *v3, *v12;
    uint64_t v4, v7, v8, v13, v15;
    struct s_143639560_33 *v5;
    struct s_143639560_34 *v6;
    struct s_143639560_35 *v9;
    struct s_143639560_36 *v14;
    uint64_t local_48;

    v1 = (struct s_143639560_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_143639560_34 *)a1->f0xc8_64;
            v7 = VCALL(v6, 5)(v6, 0xacbda95a);
            v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                v9 = (struct s_143639560_35 *)v6->f0xb0_64;
                if (v9 != NULL) {
                    if (v9->f0x18_64 != 0) {
                        v10 = (struct s_143639560_32 *)a1->f0x20_64;
                        do {
                            v11 = v10->f0xc_32;
                            if (v11 == 0) goto continue_b17;
                            v12 = (void *)v10->f0x10_64;
                            local_48 = (uint64_t)v12;
                            v13 = 0;
                            do {
                                v14 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                                if (v14 == NULL) goto continue_b16;
                                if ((uint8_t)VCALL(v14, 0)(v14, 0x24e7293a)   != 0) {
                                    v8 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v6->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v14->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v13 = v13 + 8;
                            } while ((uint64_t)v11 << 3 != v13);
                        continue_b17:
                            v10 = (struct s_143639560_32 *)v10->f0x28_64;
                        } while (v10 != NULL);
                        v8 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v5, a1, v8);
            v15 = sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(a1->f0x8_64)));
            if ((uint8_t)v15 == 0) {
                ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf5(a2);
                return ((struct class_14647f460 *)((struct class_14647f460 *)a1))->vf27();
            }
            return (v15 & 0xffffffffffffff00) | 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143639560_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf5(a2);
    return ((struct class_14647f460 *)((struct class_14647f460 *)a1))->vf27();
}

int8_t class_14647fb50__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcb4d43a7 && a2 != 0x4825bad8) {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

struct class_14659e650 *class_14647fb50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b717d8));
}

void sub_1436396f0(void)
{
    struct class_14647fbf0 *v1;

    v1 = (struct class_14647fbf0 *)sub_144d9c160(304);
    if (v1 != NULL) {
        ((struct class_14647fb50 *)((struct class_14647fb50 *)v1))->ctor_2();
        v1->vt = ((struct class_14647fbf0_vtbl *)((void *)&g_14647fbf0));
        *(v256_u *)(((char *)((void *)v1)) + 272) = v256(0, 0, 0, 0);
    }
    return;
}

int8_t class_14647fbf0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcb4d43a7 && a2 != 0x4825bad8 && a2 != 0x4f210523) {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *class_14647fbf0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4f210523;
    return a2;
}

uint64_t class_14647fbf0::vf15(struct s_14363ac30_0 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)VCALL(a4, 0)(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_14363ac30(a2, this, a3, v1);
}

struct class_1464810d0 *class_1464810d0::ctor(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t local_18;

    local_18 = ((uint128_t)a6 << 64) | a5;
    this->ctor_2(a2, a3, a4, __unset(stack_28), __unset(stack_30));
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    return this;
}

int8_t sub_143639800(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa2e57123 && a2 != 0x46c0fa09 && a2 != 0x64156488) {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *sub_143639830(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x46c0fa09;
    return a2;
}

struct class_14647f260 *class_14647f260::vf3(uint32_t a2)
{
    void *v1;
    struct s_143639840_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_14647f260));
    v1 = (void *)this->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_1464818d0::vf11()
{
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf11();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 72))); return;
}

void sub_143639970(struct s_143639970_0 *a1, struct s_143639970_1 *a2)
{
    struct s_143639970_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v14, v15;
    void *v5, *v8, *v13;
    uint64_t v7, v9, v10, v12, v16;

    v1 = (struct s_143639970_32 *)a1->f0x118_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143639970_32 *)a1->f0x118_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2); return;
    }
    v8 = (void *)v1->f0x90_64;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(((char *)(v8)) + v9);
        v11 = a2->f0x4_32;
        if (v11 != a2->f0x0_32) {
            v12 = v11;
            v13 = (void *)a2->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a2->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
            }
            v16 = a2->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = a2->f0x4_32;
        }
        v9 = v9 + 8;
        a2->f0x4_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    } while ((uint64_t)v4 << 3 != v9);
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2); return;
}

void sub_143639aa0(struct s_143639aa0_0 *a1, struct s_143639aa0_1 *a2, struct s_143639aa0_2 *a3)
{
    struct s_143639aa0_32 *v1;
    uint32_t v2, v9, v12, v13;
    void *v3, *v11;
    uint64_t v4, v5, v6, v7, v8, v10, v14;
    struct class_14647c600 *v15;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143639aa0_32 *)a1->f0x118_64;
    local_70 = (uint64_t)a1;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) goto continue_b14;
            v9 = a2->f0x4_32;
            if (v9 != a2->f0x0_32) {
                v10 = v9;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v15 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    ((struct class_14647c600 *)(v15))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_143639bb0(struct s_143639bb0_0 *a1, struct s_143639bb0_1 *a2)
{
    struct s_143639bb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_143639bb0_32 *)a1->f0x118_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            if ((uint8_t)((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, *(uint64_u *)(((char *)(v3)) + v4))   != 0) goto L_b3;
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v5 = a2->f0x58_64;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a2->f0x50_64;
    *(uint64_u *)&local_89[73] = v5;
    *(uint64_u *)&local_89[81] = a2->f0x60_64;
    ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf23(((struct s_1402432d0_32 *)(local_98)));
L_b3:
    v6 = a2->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_143639c70(struct s_143639c70_0 *a1, struct s_143639c70_1 *a2)
{
    void *v1;
    struct s_140558e40_0 *v2;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf49(a2);
    if ((uint8_t)VCALL(a2, 0)(a2, 0x46c0fa09)   == 0) {
        return;
    }
    a1->f0x110_64 = a2->f0x110_64;
    v1 = (void *)a1->f0xe0_64;
    v2 = (struct s_140558e40_0 *)a1->f0x108_64;
    if (v1 == NULL) {
        sub_140558e80(((struct s_14049f7d0_32 *)(v2))); return;
    }
    sub_140558e40(v2, v1); return;
}

uint64_t sub_143639ce0(struct s_143639ce0_0 *a1)
{
    struct s_143639ce0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143639ce0_32 *)a1->f0x118_64;
    if ((uint8_t)VCALL(v1, 5)(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

uint64_t sub_143639d20(struct s_143639d20_0 *a1, uint64_t a2)
{
    struct s_143639d20_32 *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_143639d20_32 *)a1->f0x108_64;
        if ((uint8_t)sub_1436344d0(((struct s_1400095e0_32 *)(v1->f0x10_64)), a2) == 0) {
            return sub_143634450(((struct s_143634450_0 *)(a1)), a2);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_143639d70(struct s_143639d70_0 *a1, uint32_t a2)
{
    struct s_143639d70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_143639d70_33 *v5;

    v1 = (struct s_143639d70_32 *)a1->f0x8_64;
    v2 = v1->f0x124_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x128_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 != NULL && v5->f0x18_32 == a2) break;
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) {
            return 0;
        }
    }
    return 1;
}

struct class_1464818d0 *class_1464818d0::vf3(uint32_t a2)
{
    struct s_143639db0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

struct class_146480ed0 *class_146480ed0::vf3(uint32_t a2)
{
    struct s_143639e80_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void sub_143639f50(struct s_143639f50_0 *a1)
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(a1->f0x20_64)));
    ((struct class_1464818d0 *)((struct class_1464818d0 *)a1))->vf11(); return;
}

struct class_1464810d0 *class_1464810d0::ctor_2(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    v2 = sub_1402d8170(a2);
    v3 = (uint8_t)sub_1402d81b0(a2);
    local_68 = v1;
    this->ctor_3(a2, a3, a4, __unset(stack_28), __unset(stack_30), v3, (uint8_t)v2);
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    return this;
}

struct class_1464810d0 *class_1464810d0::vf3(uint32_t a2)
{
    struct s_143639ff0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void class_1464810d0::vf5(struct s_140558c40_1 *a2)
{
    this->sub_14363a4f0(a2);
    ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->vf5(a2); return;
}

void sub_14363a0f0(struct s_14363a0f0_0 *a1)
{
    struct s_14363a0f0_32 *v1, *v6;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v9;
    struct s_14363a0f0_33 *v5;
    struct s_14363a0f0_34 *v10;
    struct s_14363a0f0_35 *v11;

    v1 = (struct s_14363a0f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v5)), ((struct class_146482c70 *)(a1)));
                goto break_b9;
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363a0f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v6 = (struct s_14363a0f0_32 *)a1->f0x20_64;
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 == 0) goto continue_b15;
        v8 = (void *)v6->f0x10_64;
        v9 = 0;
        do {
            v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
            if (v10 == NULL) goto continue_b14;
            if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v10)), a1);
                goto break_b18;
            }
        continue_b14:
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    continue_b15:
        v6 = (struct s_14363a0f0_32 *)v6->f0x28_64;
        if (v6 == NULL) break;
    }
break_b18:
    a1->f0x12c_32 = 0;
    a1->f0x138_8 = 0;
    v11 = (struct s_14363a0f0_35 *)a1->f0x118_64;
    sub_140828ac0(a1, v11->f0x8c_32, ((void *)(v11->f0x90_64)));
    sub_14203ba10(a1); return;
}

void class_1464810d0::vf8()
{
    sub_140b0a100(((struct s_140804ee0_0 *)(this->f0x20_64)));
    ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->vf8(); return;
}

void class_1464810d0::vf10()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->vf10(); return;
}

int32_t sub_14363a230(struct s_14363a230_0 *a1)
{
    struct s_14363a230_32 *v1;
    uint32_t v2, v6, v8;
    void *v3, *v7;
    uint64_t v4, v9;
    struct s_14363a230_33 *v5;

    v1 = (struct s_14363a230_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = v5->f0x20_32;
            v7 = (void *)v5->f0x28_64;
            if ((uint8_t)sub_143636d80(v6, v7, ((struct class_14647fdc0 *)(a1))) == 0) {
                v8 = 0;
            } else {
                v9 = sub_143636e30(v6, v7, ((struct s_140003ab0_36 *)(a1->f0x8_64)));
                if ((uint8_t)v9 == 0) {
                    return sub_1402122d0(a1);
                }
                v8 = (v9 & 0xffffffffffffff00) | 1;
            }
            return v8;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363a230_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_1402122d0(a1);
}

void class_1464828d0::vf10()
{
    struct s_14363a2e0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14363a2e0_33 *v5;
    struct s_14363a2e0_35 *v6;
    struct s_14363a2e0_34 *v7;

    v1 = (struct s_14363a2e0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v5, ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(this->f0x8_64))) == 0) {
                ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf10(); return;
            }
            sub_140cb1a90(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 296)));
            this->f0x12c_32 = 0;
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 120)));
            v6 = (struct s_14363a2e0_35 *)this->f0x118_64;
            sub_14055a4f0(this, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_14363a2e0_34 *)this->f0x8_64;
            sub_14055a4f0(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            sub_143634170(((struct s_143634170_0 *)(this))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363a2e0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf10(); return;
}

void class_1464828d0::vf8()
{
    struct s_14363a3f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14363a3f0_33 *v5;
    struct s_14363a3f0_34 *v6;
    struct s_14363a3f0_35 *v7;

    this->f0x138_8 = 1;
    v1 = (struct s_14363a3f0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(this->f0x8_64))) == 0) {
                ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf8(); return;
            }
            sub_140bdc8f0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 296)));
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 88)));
            v6 = (struct s_14363a3f0_34 *)this->f0x8_64;
            sub_140559e70(this, v6->f0x8c_32, ((void *)(v6->f0x90_64)));
            v7 = (struct s_14363a3f0_35 *)this->f0x118_64;
            sub_140559e70(this, v7->f0x8c_32, ((void *)(v7->f0x90_64))); return;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363a3f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf8(); return;
}

void class_1464810d0::sub_14363a4f0(struct s_140558c40_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v7;
    struct s_14363a4f0_32 *v3;
    struct s_14363a4f0_33 *v4;
    uint32_t v5;
    struct s_14363a4f0_34 *v8;
    uint8_t local_71[17];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_71;
    *(ptr_u *)&local_60[8] = (void *)sub_14020c9a0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (void *)this->vt->vf22(this, local_60, sub_140004380, sub_140004380);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)VCALL(v1, 1)(v1, 0x8be601eb)   == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14363a4f0_32 *)this->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_14363a4f0_33 *)v3->f0x20_64;
            do {
                v5 = v4->f0xc_32;
                if (v5 == 0) goto continue_b9;
                v6 = (void *)v4->f0x10_64;
                *(ptr_u *)&local_71[9] = v4;
                *(ptr_u *)&local_71[1] = v6;
                v7 = 0;
                do {
                    v8 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v8 == NULL) goto continue_b8;
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x24e7293a)   != 0) {
                        sub_145304c50(v8, this);
                        sub_145304c60(v8, v3);
                        v2 = VCALL(v1, 10)(v1, v8);
                        goto L_b12;
                    }
                continue_b8:
                    v7 = v7 + 8;
                    v6 = *(ptr_u *)&local_71[1];
                } while ((uint64_t)v5 << 3 != v7);
                v4 = ((struct s_14363a4f0_33 *)(*(ptr_u *)&local_71[9]));
            continue_b9:
                v4 = (struct s_14363a4f0_33 *)v4->f0x28_64;
            } while (v4 != NULL);
            v2 = 0;
        }
    }
L_b12:
    sub_1411356a0(((struct s_140804ee0_0 *)(this->f0x20_64)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 24)), a2->f0x8_64, a2->f0x10_64, v2);
    return;
}

void class_1464828d0::vf5(struct s_140558c40_1 *a2)
{
    struct s_14363a620_32 *v1, *v6;
    uint32_t v2, v7, v12, v13, v15;
    void *v3, *v5, *v8, *v14, *v16;
    uint64_t v4, v9, v17;
    struct s_14363a620_33 *v10;
    struct s_14363a620_34 *v11, *v19;
    struct s_14363a620_35 *v18;
    v256_t v20;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_14363a620_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_14363a620_32 *)this->f0x20_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 == NULL) goto continue_b13;
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    sub_143633ee0(((struct class_14647f7a0 *)(this)), a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 56)));
                    v11 = (struct s_14363a620_34 *)this->f0x118_64;
                    v12 = v11->f0x1c_32;
                    if (this->f0x128_32 >= v12) {
                        v13 = v12;
                    } else {
                        v14 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                        v15 = this->f0x12c_32;
                        if (v15 != 0) {
                            v16 = (void *)this->f0x130_64;
                            if (v15 != 1) {
                                memcpy(v14, v16, (uint64_t)v15 << 3);
                            } else {
                                *(uint64_u *)v14 = *(uint64_u *)v16;
                            }
                        }
                        v17 = this->f0x130_64;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        this->f0x130_64 = (uint64_t)v14;
                        this->f0x128_32 = v12;
                        v11 = (struct s_14363a620_34 *)this->f0x118_64;
                        v13 = v11->f0x1c_32;
                    }
                    sub_1408e3980(((struct class_1464801c0 *)(this)), v13, ((void *)(v11->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 296)));
                    v18 = (struct s_14363a620_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v18->f0x8c_32, ((void *)(v18->f0x90_64)));
                    v19 = (struct s_14363a620_34 *)this->f0x118_64;
                    sub_1408e1b00(this, v19->f0x8c_32, ((void *)(v19->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v20 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_14363a850;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v20;
                    sub_143637d40(((struct s_14016e410_0 *)(v10)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                    return;
                continue_b13:
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b14:
                v6 = (struct s_14363a620_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2); return;
                }
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363a620_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2); return;
}

void sub_14363a850(void *a1)
{
    struct s_14363a860_0 *v1;

    v1 = ((struct s_1402122d0_0 *)(*(ptr_u *)a1));
    sub_14363a860(v1, ((struct s_140558c40_1 *)(((char *)(a1)) + 8))); return;
}

int32_t sub_14363a860(struct s_14363a860_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_14363a860_32 *v1, *v10;
    uint32_t v2, v11;
    void *v3, *v12;
    uint64_t v4, v7, v8, v13, v15;
    struct s_14363a860_33 *v5;
    struct s_14363a860_34 *v6;
    struct s_14363a860_35 *v9;
    struct s_14363a860_36 *v14;
    uint64_t local_48;

    v1 = (struct s_14363a860_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x2b7323f8)   == 0) goto continue_b5;
            v6 = (struct s_14363a860_34 *)a1->f0x118_64;
            v7 = VCALL(v6, 5)(v6, 0xacbda95a);
            v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                v9 = (struct s_14363a860_35 *)v6->f0xb0_64;
                if (v9 != NULL) {
                    if (v9->f0x18_64 != 0) {
                        v10 = (struct s_14363a860_32 *)a1->f0x20_64;
                        do {
                            v11 = v10->f0xc_32;
                            if (v11 == 0) goto continue_b17;
                            v12 = (void *)v10->f0x10_64;
                            local_48 = (uint64_t)v12;
                            v13 = 0;
                            do {
                                v14 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                                if (v14 == NULL) goto continue_b16;
                                if ((uint8_t)VCALL(v14, 0)(v14, 0x24e7293a)   != 0) {
                                    v8 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v6->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v14->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v13 = v13 + 8;
                            } while ((uint64_t)v11 << 3 != v13);
                        continue_b17:
                            v10 = (struct s_14363a860_32 *)v10->f0x28_64;
                        } while (v10 != NULL);
                        v8 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v5, ((struct class_14647fdc0 *)(a1)), v8);
            v15 = sub_143636e30(v5->f0x20_32, ((void *)(v5->f0x28_64)), ((struct s_140003ab0_36 *)(a1->f0x8_64)));
            if ((uint8_t)v15 == 0) {
                ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
                return sub_1402122d0(a1);
            }
            return (v15 & 0xffffffffffffff00) | 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_14363a860_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
    return sub_1402122d0(a1);
}

void class_14647f260::ctor_3()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_1464810d0));
    sub_140d60000(((struct s_140d60000_0 *)(this->f0x20_64)));
    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_1464828d0));
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_14647f260));
    v2 = (void *)this->f0x120_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2(); return;
}

struct class_1464828d0 *class_1464828d0::vf3(uint32_t a2)
{
    uint64_t v1, v7, v8, v9;
    void *v2;
    struct s_14363aa40_32 *v3;
    uint32_t v4, v5, v6;
    bool v10;

    this->vt = ((struct class_1464828d0_vtbl *)((void *)&g_1464828d0));
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->vt = ((struct class_1464828d0_vtbl *)((void *)&g_14647f260));
    v2 = (void *)this->f0x120_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_1464810d0 *class_1464810d0::ctor_3(void *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_1402d8270_1 *v4;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_1402d8270_1 *)a5;
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->ctor(a2, a4, ((struct s_140212fd0_33 *)(sub_1402d8270(a3->f0x10_64, v4, v3, v2))), v1);
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    this->f0x140_64 = (uint64_t)a3;
    return this;
}

struct class_1464828d0 *class_1464828d0::ctor(void *a2, struct class_14647fbf0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464828d0_vtbl *)((void *)&g_1464828d0));
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_8 = 0;
    return this;
}

uint64_t sub_14363ac30(struct s_14363ac30_0 *a1, struct class_14647fbf0 *a2, struct s_1408058a0_1 *a3, void *a4)
{
    struct s_14363ac30_32 *v1;
    struct s_14363ac30_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v15;
    bool v6, v14;
    void *v8, *v9, *v16;
    struct s_14363ac30_34 *v10;

    if ((uint8_t)VCALL(a1, 5)(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_14363ac30_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x10_8 == 1) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0x1fffe) {
                        __trap("bp");
                    }
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = v2->f0x20_64;
                    v6 = v3 == v5;
                    v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
                    if (v3 != v5) {
                        v3 = v6 ? v3 : v5;
                    } else {
                        break;
                    }
                }
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) {
                    __trap("bp");
                }
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_1464828d0 *)((struct class_1464828d0 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
                return (uint64_t)v9;
            }
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) {
            __trap("bp");
        }
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    v10->f0x10_32 = v10->f0x10_32 + 1;
    v15 = v10->f0x28_64 + v12;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
    v16 = (void *)v10->f0x0_64;
    if (v16 == NULL) {
        __trap("bp");
    }
    v9 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
    if (v10->f0x18_64 != 0) {
        sub_14004c030(v10, v9);
    }
    ((struct class_14647f260 *)((struct class_14647f260 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
    return (uint64_t)v9;
}
