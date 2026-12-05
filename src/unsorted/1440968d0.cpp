#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440968d0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004c60.h"
#include "unsorted/1400059c0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14000d780.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/140070be0.h"
#include "unsorted/140072420.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140194af0.h"
#include "unsorted/140194b00.h"
#include "unsorted/140194bd0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b20.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6c60.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a6e30.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404610e0.h"
#include "unsorted/14053b7e0.h"
#include "unsorted/14053b840.h"
#include "unsorted/14053b8e0.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/1407659f0.h"
#include "unsorted/140825ed0.h"
#include "unsorted/140825f00.h"
#include "unsorted/140984280.h"
#include "unsorted/140d01230.h"
#include "unsorted/140fe5620.h"
#include "unsorted/141a93570.h"
#include "unsorted/142b98300.h"
#include "unsorted/142d75890.h"
#include "unsorted/142fd1030.h"
#include "unsorted/144087060.h"
#include "unsorted/144088cc0.h"
#include "unsorted/144088cf0.h"
#include "unsorted/144088d20.h"
#include "unsorted/144088d50.h"
#include "unsorted/144088d80.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144090350.h"
#include "unsorted/1440907b0.h"
#include "unsorted/1440959a0.h"
#include "unsorted/1440967d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2a030.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14504d230.h"
#include "unsorted/145175fc0.h"
#include "unsorted/145177040.h"
#include "unsorted/145177060.h"
#include "unsorted/145177080.h"
#include "unsorted/145403670.h"
#include "unsorted/1455db7d0.h"
#include "unsorted/145de4610.h"

struct s_140150ab0_32 *class_1465a3860::vf1()
{
    struct class_1465a3860 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16;
    struct s_1402a6b20_0 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1402a6b20_0 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1402a6b20_0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 32;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    sub_144096a90(((char *)((void *)v2)) + 24, ((void *)(self->f0x18_64)), self->f0x22_16);
    return v2;
}

struct class_14659e650 *class_1465a3860__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab358));
}

void *sub_144096a90(void *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v16;
    int32_t v4, v13;
    struct s_144096a90_32 *v5, *v6;
    uint32_t v8, v17;
    void *v9, *v18;
    struct s_144096a90_33 *v14, *v15;
    uint64_t local_18;

    sub_144096c20(&local_18, a2, a3);
    v1 = *(uint64_u *)a1;
    v2 = v1 + (uint64_t)a1;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) == 0) {
            sub_144d9c130(v2);
        } else {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        }
    }
    sub_145403670(a1, &local_18);
    sub_140194af0(&local_18);
    v10 = local_18;
    v11 = v10 + (uint64_t)&local_18;
    if (((v11 == 0) | (v10 == 1)) != 0) {
        return a1;
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) == 0) {
        sub_144d9c130(v11);
    } else {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (v13 == 0) {
            return a1;
        }
        v14 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        do {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            v15 = ((struct s_14000d780_32 *)(((char *)((void *)v15)) + 24));
            v16 = v16 - 24;
        } while (v16 != 0);
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = ((char *)((void *)v14)) + (uint64_t)v17 * 24;
            if (*(uint64_u *)v18 == v11) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v18)) + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    }
    return a1;
}

void *sub_144096c20(void *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v13, v14, v17, v18;
    void *v4, *v8, *v12, *v15, *v16;
    int32_t v7, v11;
    bool v19;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = __undef64();
    if (a3 == 0) {
        *(uint64_u *)a1 = 1;
        sub_1455db7d0(a1);
    } else {
        v2 = ((uint32_t)a3 + 7) >> 3;
        v3 = v2 + 2;
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v4 = (void *)sub_144d9c140(2, v3);
        } else {
            v5 = *(uint64_u *)&g_149e4ff20;
            local_48 = (uint64_t)a2;
            v6 = (v5 + 1) & 0xfffffffffffffffe;
            if (v6 + v3 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v4 = (void *)(v6 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v7 = *(uint32_u *)&g_149e4ff10;
            v8 = *(ptr_u *)&g_149e4ff08;
            v9 = v6 - v5 + v3;
            local_50 = v3;
            if ((uint32_t)v7 != *(uint32_u *)&g_149e4ff14) {
                v10 = (uint32_t)v7;
            } else {
                v11 = v7 + 16;
                if (v7 == -16) {
                    local_68 = 0;
                    v12 = NULL;
                    v13 = 0;
                } else {
                    local_68 = v11;
                    v12 = (void *)sub_144d9c140(8, ((int64_t)v11 << 3) + ((int64_t)v11 << 4));
                    v13 = v11;
                }
                local_58 = (uint64_t)v8;
                v14 = ((int64_t)v7 << 3) + ((int64_t)v7 << 4);
                memcpy(v12, v8, v14);
                do {
                    v15 = ((char *)(v12)) + v14;
                    if (v15 != NULL) {
                        *(uint128_u *)v15 = 0;
                        *(uint8_t *)(((char *)(v15)) + 16) = 0;
                    }
                    v14 = v14 + 24;
                } while ((v13 << 3) + (v13 << 4) != v14);
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)&g_149e4ff14 = v11;
                *(ptr_u *)&g_149e4ff08 = v12;
                v10 = *(uint32_u *)&g_149e4ff10;
                v8 = v12;
            }
            *(uint32_u *)&g_149e4ff10 = v10 + 1;
            v16 = ((char *)(v8)) + (uint64_t)(uint32_t)v10 * 24;
            *(ptr_u *)v16 = v4;
            *(uint64_u *)(((char *)(v16)) + 8) = v9;
            *(uint8_t *)(((char *)(v16)) + 16) = 1;
            *(uint32_u *)(((char *)(v16)) + 17) = v1;
            *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
            sub_144ec6670();
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v9;
        }
        memset(v4, 0, v3);
        *(uint64_u *)a1 = 1;
        sub_145177060(a1, v4);
        v17 = *(uint64_u *)a1;
        v18 = v17 + (uint64_t)a1;
        v19 = v17 == 1;
        *(uint16_u *)(v19 ? 0 : v18) = a3;
        memcpy(((void *)(v19 ? 0 : v18 + 2)), a2, v2);
    }
    return a1;
}

void sub_144096e30(void)
{
    struct class_1465a3840 *v1;

    v1 = (struct class_1465a3840 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3840));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)), 0, 0);
    }
    return;
}

void sub_144096e90(uint64_t a1, struct class_1465a3840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
    a2->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3840));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)), 0, 0); return;
}

struct class_1465a3840 *class_1465a3840::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3840));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_1465a3840_vtbl *)((void *)&g_1465a3800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct s_140150ab0_32 *class_1465a3840::vf1()
{
    struct class_1465a3840 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v17;
    struct s_1402a6b20_0 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1402a6b20_0 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1402a6b20_0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 32;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 == 0 ? (uint64_t)&g_14678d1bb : v15),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    v17 = self->f0x18_64;
    sub_1402a79c0(((char *)((void *)v2)) + 24, ((void *)((int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17))));
    return v2;
}

struct class_14659e650 *class_1465a3840__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab2f8));
}

void sub_144097100(void)
{
    struct class_1465a30b0 *v1;

    v1 = (struct class_1465a30b0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465a30b0 *)(v1))->ctor();
    }
    return;
}

void sub_144097130(uint64_t a1, struct class_1465a30b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a30b0 *)(a2))->ctor(); return;
}

struct class_1465a30b0 *class_1465a30b0::ctor()
{
    this->vt = ((struct class_1465a30b0_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a30b0_vtbl *)((void *)&g_1465a30b0));
    this->f0x18_64 = 0;
    return this;
}

struct class_14659e650 *class_1465a30b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab2a8));
}

void sub_144097190(void)
{
    struct class_1465a3090 *v1;

    v1 = (struct class_1465a3090 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465a3090 *)(v1))->ctor();
    }
    return;
}

void sub_1440971c0(uint64_t a1, struct class_1465a3090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3090 *)(a2))->ctor(); return;
}

struct class_1465a3090 *class_1465a3090::ctor()
{
    this->vt = ((struct class_1465a3090_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3090_vtbl *)((void *)&g_1465a3090));
    this->f0x18_8 = 0;
    return this;
}

struct s_142fd10f0_32 *class_1465a3090::vf1()
{
    struct class_1465a3090 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16;
    struct s_144097210_16 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_144097210_16 *)sub_144d9c140(4, 12);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 3) & 0xfffffffffffffffc;
        if (v4 + 12 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_144097210_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 12;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    v2->f0x8_32 = 0;
    v2->f0x0_64 = 0;
    sub_145176470(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    v2->f0x8_8 = self->f0x18_8;
    return v2;
}

struct class_14659e650 *class_1465a3090__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab258));
}

void sub_1440973d0(void)
{
    struct class_1465a3070 *v1;

    v1 = (struct class_1465a3070 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465a3070 *)(v1))->ctor();
    }
    return;
}

void sub_144097400(uint64_t a1, struct class_1465a3070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3070 *)(a2))->ctor(); return;
}

struct class_1465a3070 *class_1465a3070::ctor()
{
    this->vt = ((struct class_1465a3070_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3070_vtbl *)((void *)&g_1465a3070));
    this->f0x18_64 = 0;
    return this;
}

struct class_14659e650 *class_1465a3070__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab208));
}

void sub_144097460(void)
{
    struct class_1465a3050 *v1;

    v1 = (struct class_1465a3050 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465a3050 *)(v1))->ctor();
    }
    return;
}

void sub_144097490(uint64_t a1, struct class_1465a3050 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3050 *)(a2))->ctor(); return;
}

struct class_1465a3050 *class_1465a3050::ctor()
{
    this->vt = ((struct class_1465a3050_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3050_vtbl *)((void *)&g_1465a3050));
    this->f0x18_32 = 0;
    return this;
}

struct class_14659e650 *class_1465a3050__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab1b8));
}

void sub_1440974f0(void)
{
    struct class_1465a3030 *v1;

    v1 = (struct class_1465a3030 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465a3030 *)(v1))->ctor();
    }
    return;
}

void sub_144097520(uint64_t a1, struct class_1465a3030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3030 *)(a2))->ctor(); return;
}

struct class_1465a3030 *class_1465a3030::ctor()
{
    this->vt = ((struct class_1465a3030_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3030_vtbl *)((void *)&g_1465a3030));
    this->f0x18_32 = 0;
    return this;
}

struct s_142fd10f0_32 *class_1465a3030::vf1()
{
    struct class_1465a3030 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16;
    struct s_144097570_16 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_144097570_16 *)sub_144d9c140(4, 12);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 3) & 0xfffffffffffffffc;
        if (v4 + 12 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_144097570_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 12;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    v2->f0x8_32 = 0;
    v2->f0x0_64 = 0;
    sub_145176470(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    v2->f0x8_32 = self->f0x18_32;
    return v2;
}

struct class_14659e650 *class_1465a3030__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab168));
}

void sub_144097730(void)
{
    struct class_1465a3800 *v1;

    v1 = (struct class_1465a3800 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3800_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return;
}

void sub_144097770(uint64_t a1, struct class_1465a3800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465a3800_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

void *sub_1440977a0(void)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12;
    void *v4, *v6, *v10, *v13, *v14;
    int32_t v5, v9;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 24)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    if (v3 + 24 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = *(ptr_u *)&g_149e4ff08;
    v7 = v3 - v2 + 24;
    if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
        v8 = (uint32_t)v5;
    } else {
        v9 = v5 + 16;
        if (v5 == -16) {
            v10 = NULL;
            v11 = 0;
        } else {
            v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
            v11 = v9;
        }
        v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
        memcpy(v10, v6, v12);
        do {
            v13 = ((char *)(v10)) + v12;
            if (v13 != NULL) {
                *(uint128_u *)v13 = 0;
                *(uint8_t *)(((char *)(v13)) + 16) = 0;
            }
            v12 = v12 + 24;
        } while ((v11 << 3) + (v11 << 4) != v12);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)&g_149e4ff14 = v9;
        *(ptr_u *)&g_149e4ff08 = v10;
        v8 = *(uint32_u *)&g_149e4ff10;
        v6 = v10;
    }
    *(uint32_u *)&g_149e4ff10 = v8 + 1;
    v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
    *(ptr_u *)v14 = v4;
    *(uint64_u *)(((char *)(v14)) + 8) = v7;
    *(uint8_t *)(((char *)(v14)) + 16) = 1;
    *(uint32_u *)(((char *)(v14)) + 17) = v1;
    *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v4;
}

struct class_1465a2f80 *class_1465a2f80::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(22);
    this->vt = ((struct class_1465a2f80_vtbl *)((void *)&g_1465a2f80));
    return this;
}

struct class_1465a2f80 *class_1465a2f80::vf0()
{
    struct class_1465a2f80 *v1;

    v1 = (struct class_1465a2f80 *)sub_1440977a0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2f80_vtbl *)((void *)&g_1465a2f80));
    }
    return v1;
}

int8_t class_1465a2f80::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    }
    return v1 == v2;
}

int8_t class_1465a2f80::vf4(struct s_1402fe490_32 *a2)
{
    return ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2);
}

uint64_t class_1465a2f80__vf7(void)
{
    return (uint64_t)&g_1499a79d0;
}

struct class_14659e650 *class_1465a2f80__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9028));
}

void *sub_1440979c0(void)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12;
    void *v4, *v6, *v10, *v13, *v14;
    int32_t v5, v9;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(16, 48)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    if (v3 + 48 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = *(ptr_u *)&g_149e4ff08;
    v7 = v3 - v2 + 48;
    if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
        v8 = (uint32_t)v5;
    } else {
        v9 = v5 + 16;
        if (v5 == -16) {
            v10 = NULL;
            v11 = 0;
        } else {
            v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
            v11 = v9;
        }
        v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
        memcpy(v10, v6, v12);
        do {
            v13 = ((char *)(v10)) + v12;
            if (v13 != NULL) {
                *(uint128_u *)v13 = 0;
                *(uint8_t *)(((char *)(v13)) + 16) = 0;
            }
            v12 = v12 + 24;
        } while ((v11 << 3) + (v11 << 4) != v12);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)&g_149e4ff14 = v9;
        *(ptr_u *)&g_149e4ff08 = v10;
        v8 = *(uint32_u *)&g_149e4ff10;
        v6 = v10;
    }
    *(uint32_u *)&g_149e4ff10 = v8 + 1;
    v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
    *(ptr_u *)v14 = v4;
    *(uint64_u *)(((char *)(v14)) + 8) = v7;
    *(uint8_t *)(((char *)(v14)) + 16) = 1;
    *(uint32_u *)(((char *)(v14)) + 17) = v1;
    *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v4;
}

struct class_1465a2f30 *class_1465a2f30::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(21);
    this->vt = ((struct class_1465a2f30_vtbl *)((void *)&g_1465a2f30));
    return this;
}

struct class_1465a2f30 *class_1465a2f30::vf0()
{
    struct class_1465a2f30 *v1;

    v1 = (struct class_1465a2f30 *)sub_1440979c0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2f30_vtbl *)((void *)&g_1465a2f30));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
        v1->f0x28_64 = this->f0x28_64;
    }
    return v1;
}

int8_t sub_144097ba0(struct s_144097ba0_0 *a1, struct s_144097ba0_1 *a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        a1->f0x28_64 = a2->f0x28_64;
    }
    return v1 == v2;
}

int32_t class_1465a2f30::vf4(struct s_1402fe490_32 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
        v1 = (uint8_t)(v_eq32x4(v2, v3) >> 96) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v2)) & 7) == 0);
    }
    return v1;
}

void sub_144097c20(struct class_1465a28e0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((struct class_1465a28e0 *)(a1))->vf6();
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    sub_14053b7e0(&local_18, (uint32_t)v1);
    return;
}

uint64_t class_1465a2f30__vf7(void)
{
    return (uint64_t)&g_1499a79b0;
}

struct class_14659e650 *class_1465a2f30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9008));
}

void *sub_144097c70(void)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12;
    void *v4, *v6, *v10, *v13, *v14;
    int32_t v5, v9;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 32)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    if (v3 + 32 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = *(ptr_u *)&g_149e4ff08;
    v7 = v3 - v2 + 32;
    if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
        v8 = (uint32_t)v5;
    } else {
        v9 = v5 + 16;
        if (v5 == -16) {
            v10 = NULL;
            v11 = 0;
        } else {
            v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
            v11 = v9;
        }
        v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
        memcpy(v10, v6, v12);
        do {
            v13 = ((char *)(v10)) + v12;
            if (v13 != NULL) {
                *(uint128_u *)v13 = 0;
                *(uint8_t *)(((char *)(v13)) + 16) = 0;
            }
            v12 = v12 + 24;
        } while ((v11 << 3) + (v11 << 4) != v12);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)&g_149e4ff14 = v9;
        *(ptr_u *)&g_149e4ff08 = v10;
        v8 = *(uint32_u *)&g_149e4ff10;
        v6 = v10;
    }
    *(uint32_u *)&g_149e4ff10 = v8 + 1;
    v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
    *(ptr_u *)v14 = v4;
    *(uint64_u *)(((char *)(v14)) + 8) = v7;
    *(uint8_t *)(((char *)(v14)) + 16) = 1;
    *(uint32_u *)(((char *)(v14)) + 17) = v1;
    *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v4;
}

struct class_1465a2ee0 *class_1465a2ee0::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(20);
    this->vt = ((struct class_1465a2ee0_vtbl *)((void *)&g_1465a2ee0));
    this->f0x18_64 = 0;
    return this;
}

struct class_1465a2ee0 *class_1465a2ee0::vf0()
{
    struct class_1465a2ee0 *v1;

    v1 = (struct class_1465a2ee0 *)sub_144097c70();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2ee0_vtbl *)((void *)&g_1465a2ee0));
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}

int8_t sub_144097e40(struct s_144097e40_0 *a1, struct s_144097e40_1 *a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return v1 == v2;
}

int8_t sub_144097e70(struct s_144097e70_0 *a1, struct s_144097e70_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf4(((struct s_1402fe490_32 *)(a2))) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_64;
        v1 = v2 == a2->f0x18_64;
    }
    return v1;
}

void sub_144097ea0(struct s_144097ea0_0 *a1)
{
    uint64_t v1;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf6();
    sub_142ba1010(((void *)(a1->f0x18_64)), (uint32_t)v1); return;
}

uint64_t class_1465a2ee0__vf7(void)
{
    return (uint64_t)&g_1499a7990;
}

struct class_14659e650 *class_1465a2ee0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9450));
}

void *sub_144097ee0(void)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12;
    void *v4, *v6, *v10, *v13, *v14;
    int32_t v5, v9;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 40)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    if (v3 + 40 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = *(ptr_u *)&g_149e4ff08;
    v7 = v3 - v2 + 40;
    if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
        v8 = (uint32_t)v5;
    } else {
        v9 = v5 + 16;
        if (v5 == -16) {
            v10 = NULL;
            v11 = 0;
        } else {
            v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
            v11 = v9;
        }
        v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
        memcpy(v10, v6, v12);
        do {
            v13 = ((char *)(v10)) + v12;
            if (v13 != NULL) {
                *(uint128_u *)v13 = 0;
                *(uint8_t *)(((char *)(v13)) + 16) = 0;
            }
            v12 = v12 + 24;
        } while ((v11 << 3) + (v11 << 4) != v12);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)&g_149e4ff14 = v9;
        *(ptr_u *)&g_149e4ff08 = v10;
        v8 = *(uint32_u *)&g_149e4ff10;
        v6 = v10;
    }
    *(uint32_u *)&g_149e4ff10 = v8 + 1;
    v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
    *(ptr_u *)v14 = v4;
    *(uint64_u *)(((char *)(v14)) + 8) = v7;
    *(uint8_t *)(((char *)(v14)) + 16) = 1;
    *(uint32_u *)(((char *)(v14)) + 17) = v1;
    *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v4;
}

struct class_1465a2e90 *class_1465a2e90::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(14);
    this->vt = ((struct class_1465a2e90_vtbl *)((void *)&g_1465a2e90));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

struct class_1465a2e90 *class_1465a2e90::vf0()
{
    struct class_1465a2e90 *v1;

    v1 = (struct class_1465a2e90 *)sub_144097ee0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2e90_vtbl *)((void *)&g_1465a2e90));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    }
    return v1;
}

int8_t class_1465a2e90::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    }
    return v1 == v2;
}

int8_t class_1465a2e90::vf4(struct s_14066a9f0_32 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1402fe490_32 *)(a2))) == 0 || this->f0x18_32 != a2->f0x18_32 || this->f0x1c_32 != a2->f0x1c_32 || this->f0x20_32 != a2->f0x20_32) {
        v1 = 0;
    } else {
        v2 = this->f0x24_32;
        v1 = v2 == a2->f0x24_32;
    }
    return v1;
}

void class_1465a2e90::vf6()
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    local_18 = *(uint128_u *)(((char *)((void *)this)) + 24);
    sub_14053b840(&local_18, (uint32_t)v1);
    return;
}

uint64_t class_1465a2e90__vf7(void)
{
    return (uint64_t)&g_1499a7970;
}

struct class_14659e650 *class_1465a2e90__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9208));
}

void *sub_144098180(void)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12;
    void *v4, *v6, *v10, *v13, *v14;
    int32_t v5, v9;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 72)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    if (v3 + 72 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = *(ptr_u *)&g_149e4ff08;
    v7 = v3 - v2 + 72;
    if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
        v8 = (uint32_t)v5;
    } else {
        v9 = v5 + 16;
        if (v5 == -16) {
            v10 = NULL;
            v11 = 0;
        } else {
            v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
            v11 = v9;
        }
        v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
        memcpy(v10, v6, v12);
        do {
            v13 = ((char *)(v10)) + v12;
            if (v13 != NULL) {
                *(uint128_u *)v13 = 0;
                *(uint8_t *)(((char *)(v13)) + 16) = 0;
            }
            v12 = v12 + 24;
        } while ((v11 << 3) + (v11 << 4) != v12);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)&g_149e4ff14 = v9;
        *(ptr_u *)&g_149e4ff08 = v10;
        v8 = *(uint32_u *)&g_149e4ff10;
        v6 = v10;
    }
    *(uint32_u *)&g_149e4ff10 = v8 + 1;
    v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
    *(ptr_u *)v14 = v4;
    *(uint64_u *)(((char *)(v14)) + 8) = v7;
    *(uint8_t *)(((char *)(v14)) + 16) = 1;
    *(uint32_u *)(((char *)(v14)) + 17) = v1;
    *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v4;
}

void class_1465a2e78__vf1(void)
{
    return;
}

struct class_1465a2e30 *class_1465a2e30::vf0()
{
    struct class_1465a2e30 *v1;

    v1 = (struct class_1465a2e30 *)sub_144098180();
    if (v1 != NULL) {
        ((struct class_1465a2e30 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_1465a2e30::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        sub_144099230(this, ((struct s_14000c2f0_34 *)(a2)));
    }
    return v1 == v2;
}

uint64_t class_1465a2e30::vf4(struct s_1402fe490_32 *a2)
{
    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) == 0) {
        return 0;
    }
    return sub_144099170(((struct class_1465a31e8 *)(((char *)((void *)this)) + 24)), ((struct s_14035c1a0_32 *)(((char *)((void *)a2)) + 24)));
}

int32_t class_1465a2e30::vf5(struct s_1402fe490_32 *a2)
{
    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) == 0) {
        return 0;
    }
    return sub_144099010(((struct class_1465a31e8 *)(((char *)((void *)this)) + 24)), ((struct s_14035c1a0_32 *)(((char *)((void *)a2)) + 24)));
}

void class_1465a2e30::vf6()
{
    sub_1440983f0(this); return;
}

uint64_t class_1465a2e30__vf7(void)
{
    return (uint64_t)&g_1499a7950;
}

int32_t sub_1440983f0(struct class_1465a2e30 *a1)
{
    uint64_t v1, v2;
    uint8_t local_58[64];

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf6();
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)local_58))->ctor(((struct s_140fe5620_1 *)(((char *)((void *)a1)) + 24)));
    v2 = sub_144f2a030(local_58, (uint32_t)v1);
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)local_58))->dtor();
    return v2;
}

int8_t sub_144098440(struct s_144098440_0 *a1, struct s_144098440_1 *a2)
{
    uint8_t v1;
    struct s_144098440_33 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v6, v9, v10, v11;
    struct s_144098440_32 *v7;

    v1 = a1->f0x10_8;
    if (v1 > 22 || !(((uint32_t)0x48100e >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v2 = (struct s_144098440_33 *)a2->f0x8_64;
        v3 = v2->f0x4_32;
        if (v3 == v2->f0x0_32) {
            sub_145177080(v2, (v3 > 1 ? v3 >> 1 : 1) + v3);
            v4 = v2->f0x4_32;
        } else {
            v4 = v3;
        }
        v5 = v2->f0x8_64;
        v2->f0x4_32 = v4 + 1;
        if (v5 != 1) {
            v6 = v5 + (uint64_t)v2;
            if (v6 != -8) {
                sub_144098580(((struct s_1402a6b50_0 *)(v6 + 8 + ((uint64_t)(uint32_t)v4 << 5))), ((struct class_1465a2bb0 *)(a1)));
            }
        }
    } else {
        v7 = (struct s_144098440_32 *)a2->f0x0_64;
        v8 = v7->f0x4_32;
        if (v8 == v7->f0x0_32) {
            sub_1407659f0(v7, (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = v7->f0x4_32;
        } else {
            v9 = v8;
        }
        v10 = v7->f0x8_64;
        v7->f0x4_32 = v9 + 1;
        if (v10 != 1) {
            v11 = v10 + (uint64_t)v7;
            if (v11 != -8) {
                sub_144098520(((struct s_1402a6b50_0 *)(v11 + 8 + (uint64_t)(uint32_t)v9 * 12)), a1);
            }
        }
    }
    return 1;
}

struct s_144098520_0 *sub_144098520(struct s_144098520_0 *a1, struct s_144098520_1 *a2)
{
    uint8_t v1;

    sub_1402a6b50(a1, a2->f0x14_32, a2->f0x10_8);
    v1 = a1->f0x4_8;
    if (v1 < 3) {
        if (v1 == 1) {
            a1->f0x8_32 = a2->f0x18_32;
            return a1;
        }
        if (v1 != 2) {
            return a1;
        }
    } else {
        if (v1 == 3) {
            a1->f0x8_8 = a2->f0x18_8;
            return a1;
        }
        if (v1 != 12 && v1 != 19) {
            return a1;
        }
    }
    a1->f0x8_32 = a2->f0x18_32;
    return a1;
}

struct s_144098580_0 *sub_144098580(struct s_144098580_0 *a1, struct s_144098580_1 *a2)
{
    uint32_t v1, v7, v26, v39, v42, v47, v50, v55, v62, v65, v68, v71, v74, v77, v81, v86, v89, v92, v95,
        v98;
    uint64_t v2, v8, v10, v13, v14, v17, v18, v21, v22, v24, v27, v30, v32, v33, v34, v38, v43, v45, v48,
        v51, v53, v56, v57, v60, v63, v66, v69, v72, v75, v78, v80, v82, v83, v84, v87, v90, v93, v96,
        v99, v100;
    void *v3, *v5, *v9, *v11, *v16, *v20, *v23, *v25, *v28, *v40, *v44, *v46, *v52, *v58, *v59, *v101;
    v256_t v4;
    struct class_1465a2830 *v6;
    struct class_1465a20d0 *v12;
    int32_t v15, v19, v31, v35;
    uint16_t v29;
    struct s_144098580_39 *v36, *v37;
    struct s_144098580_45 *v41;
    struct s_144098580_44 *v49;
    struct s_144098580_33 *v54;
    struct s_144098580_34 *v61;
    struct s_144098580_38 *v64;
    struct s_144098580_42 *v67;
    struct s_144098580_35 *v70;
    struct s_144098580_47 *v73;
    struct s_144098580_46 *v76;
    struct s_144098580_37 *v79;
    struct s_144098580_40 *v85;
    struct s_144098580_43 *v88;
    struct s_144098580_41 *v91;
    struct s_144098580_32 *v94;
    struct s_144098580_36 *v97;
    uint8_t local_60[8];
    uint8_t local_58[24];

    sub_1402a6b50(a1, a2->f0x14_32, a2->f0x10_8);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    v1 = (uint32_t)a1->f0x4_8 - 4;
    if (v1 > 36) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a2->f0x18_64;
        sub_1402a79c0(((char *)((void *)a1)) + 24, ((void *)((int8_t)a2->f0x27_8 < 0 ? (uint64_t)&a2->f0x18_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
        break;
    case 1:
        sub_144096a90(((char *)((void *)a1)) + 24, ((void *)(a2->f0x18_64)), a2->f0x22_16);
        break;
    case 2: case 3: case 4: case 17:
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x20_16;
        break;
    case 5:
        v3 = (void *)sub_144f97130(64);
        if (v3 != NULL) {
            v4 = *(v256_u *)&a2->f0x20_16;
            *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 64);
            *(v256_u *)v3 = v4;
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v3);
        break;
    case 6:
        v5 = (void *)sub_144f97130(32);
        if (v5 != NULL) {
            *(v256_u *)v5 = *(v256_u *)&a2->f0x20_16;
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v5);
        break;
    case 7:
        v6 = (struct class_1465a2830 *)sub_1402a7d90();
        if (v6 == NULL) {
            sub_1402a6d50(((char *)((void *)a1)) + 24, v6);
            return a1;
        }
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v6))->ctor_2(a2);
        v6->vt = ((struct class_1465a2830_vtbl *)((void *)&g_1465a2830));
        v6->f0x20_64 = 1;
        v6->f0x18_64 = 0;
        v7 = a2->f0x1c_32;
        if (v7 == 0) {
            sub_1402a6d50(((char *)((void *)a1)) + 24, v6);
            return a1;
        }
        v8 = a2->f0x20_64;
        v9 = (void *)(v8 == 1 ? 0 : v8 + (uint64_t)a2 + 32);
        sub_140825f00(((struct s_140194bd0_0 *)(((char *)((void *)v6)) + 24)), v7);
        v10 = v6->f0x20_64;
        v11 = (void *)(v10 == 1 ? 0 : (uint64_t)&v6->f0x20_64 + v10);
        if (v7 != 16) {
            memcpy(v11, v9, v7);
        } else {
            *(uint128_u *)v11 = *(uint128_u *)v9;
        }
        v6->f0x1c_32 = v7;
        sub_1402a6d50(((char *)((void *)a1)) + 24, v6);
        break;
    case 8: case 15: case 18:
        break;
    case 9:
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v12 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
        } else {
            v13 = *(uint64_u *)&g_149e4ff20;
            v14 = (v13 + 7) & 0xfffffffffffffff8;
            if (v14 + 64 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v12 = (struct class_1465a20d0 *)(v14 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v15 = *(uint32_u *)&g_149e4ff10;
            v16 = *(ptr_u *)&g_149e4ff08;
            v17 = v14 - v13 + 64;
            if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
                v18 = (uint32_t)v15;
            } else {
                v19 = v15 + 16;
                if (v15 == -16) {
                    *(uint64_u *)&local_58[8] = 0;
                    v20 = NULL;
                } else {
                    *(uint64_u *)&local_58[8] = v19;
                    v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                }
                *(ptr_u *)&local_58[16] = v16;
                v21 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
                memcpy(v20, v16, v21);
                v22 = *(uint64_u *)&local_58[8];
                do {
                    v23 = ((char *)(v20)) + v21;
                    if (v23 != NULL) {
                        *(uint128_u *)v23 = 0;
                        *(uint8_t *)(((char *)(v23)) + 16) = 0;
                    }
                    v21 = v21 + 24;
                } while ((v22 << 3) + (v22 << 4) != v21);
                v24 = *(uint64_u *)&local_58[16];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)&g_149e4ff14 = v19;
                *(ptr_u *)&g_149e4ff08 = v20;
                v18 = *(uint32_u *)&g_149e4ff10;
                v16 = v20;
            }
            *(uint32_u *)&g_149e4ff10 = v18 + 1;
            v25 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
            *(ptr_u *)v25 = v12;
            *(uint64_u *)(((char *)(v25)) + 8) = v17;
            *(uint8_t *)(((char *)(v25)) + 16) = 1;
            v26 = *(uint32_u *)&local_60[3];
            *(uint32_u *)(((char *)(v25)) + 17) = *(uint32_u *)local_60;
            *(uint32_u *)(((char *)(v25)) + 20) = v26;
            sub_144ec6670();
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
        }
        if (v12 != NULL) {
            ((struct class_1465a20d0 *)(v12))->ctor(((struct s_140fe5620_1 *)(((char *)((void *)a2)) + 24)));
        }
        sub_145177040(((char *)((void *)a1)) + 24, v12);
        v27 = a1->f0x18_64;
        *(ptr_u *)((v27 != 1 ? (uint64_t)&a1->f0x18_64 + v27 : 0) + 48) = a1;
        break;
    case 10:
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&a2->f0x18_64;
        break;
    case 11:
        v28 = (void *)a2->f0x18_64;
        v29 = a2->f0x20_16;
        *(uint64_u *)local_58 = 1;
        *(uint64_u *)local_60 = 0;
        if (v29 != 0) {
            sub_14408c100(((struct s_140194bd0_0 *)(local_60)), v29);
            v30 = *(uint64_u *)local_58;
            memcpy(((void *)(v30 != 1 ? v30 + (uint64_t)local_58 : 0)), v28, v29);
            *(uint32_u *)&local_60[4] = v29;
        }
        sub_14408c730(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140194bd0_0 *)(local_60)));
        v31 = *(uint32_u *)&local_60[4];
        *(uint32_u *)&local_60[4] = (uint32_t)v31 & 0x80000000;
        if (v31 < 0) {
            sub_1402a6d50(local_58, 0);
            *(uint32_u *)&local_60[4] = 0;
        } else {
            v32 = *(uint64_u *)local_58;
            v33 = v32 + (uint64_t)local_58;
            if (((v33 == 0) | (v32 == 1)) == 0) {
                v34 = *(uint64_u *)&g_149e4ff18;
                if (((v34 <= v33) & (v34 != 0) & (v34 + 0x1000000 > v33)) == 0) {
                    sub_144d9c130(v33);
                } else {
                    v35 = *(uint32_u *)&g_149e4ff10;
                    if (v35 != 0) {
                        v36 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                        v37 = v36;
                        v38 = ((uint64_t)(uint32_t)v35 << 3) + ((uint64_t)(uint32_t)v35 << 4);
                        for (;;) {
                            if (v37->f0x0_64 == v33) {
                                v37->f0x10_8 = 0;
                                break;
                            }
                            if (v38 == 24) break;
                            v37 = ((struct s_14000d780_32 *)(((char *)((void *)v37)) + 24));
                            v38 = v38 - 24;
                        }
                        if (v35 >= 1) {
                            v39 = v35 - 1;
                            v40 = ((char *)((void *)v36)) + (uint64_t)v39 * 24;
                            if (*(uint64_u *)v40 == v33) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v40)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v39;
                            }
                        }
                    }
                }
            }
            sub_140194af0(local_58);
        }
        *(uint32_u *)local_60 = 0;
        sub_1402a6e30(((struct s_140194bd0_0 *)(local_60)));
        break;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x18_64;
        break;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x18_64;
        break;
    case 19:
        v41 = (struct s_144098580_45 *)sub_1405926e0(a2);
        if ((void *)v41 == &a1->f0x10_64) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v42 = v41->f0x4_32;
        if (v42 == 0) {
            return a1;
        }
        v43 = v41->f0x8_64;
        v44 = (void *)(v43 == 1 ? 0 : v43 + (uint64_t)v41 + 8);
        sub_140d01950(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v42);
        v45 = a1->f0x18_64;
        v46 = (void *)(v45 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v45);
        if (v42 == 1) {
            *(uint32_u *)v46 = *(uint32_u *)v44;
            v47 = v42;
            a1->f0x14_32 = v47;
            return a1;
        }
        v48 = (uint64_t)v42 << 2;
        v47 = v42;
        memcpy(v46, v44, v48);
        a1->f0x14_32 = v47;
        break;
    case 20:
        v49 = (struct s_144098580_44 *)sub_1405926e0(a2);
        if ((void *)v49 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v50 = v49->f0x4_32;
            if (v50 != 0) {
                v51 = v49->f0x8_64;
                sub_1409858d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v50);
                v52 = (void *)(v51 == 1 ? 0 : v51 + (uint64_t)v49 + 8);
                v53 = (uint64_t)v50 << 2;
                v47 = v50;
                goto L_b87;
            }
        }
        break;
    case 21:
        v54 = (struct s_144098580_33 *)sub_1405926e0(a2);
        if ((void *)v54 == &a1->f0x10_64) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v55 = v54->f0x4_32;
        if (v55 != 0) {
            v56 = v54->f0x8_64;
            sub_14408beb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v55);
            v57 = a1->f0x18_64;
            v58 = (void *)(v57 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v57);
            v59 = (void *)(v56 == 1 ? 0 : v56 + (uint64_t)v54 + 8);
            v60 = v55;
            v47 = v55;
            memcpy(v58, v59, v60);
            a1->f0x14_32 = v47;
        }
        break;
    case 22:
        sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(sub_1405926e0(a2))));
        break;
    case 23:
        sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(sub_1405926e0(a2))));
        break;
    case 24:
        v61 = (struct s_144098580_34 *)sub_1405926e0(a2);
        if ((void *)v61 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v62 = v61->f0x4_32;
            if (v62 != 0) {
                v63 = v61->f0x8_64;
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v62);
                v52 = (void *)(v63 == 1 ? 0 : v63 + (uint64_t)v61 + 8);
                v53 = (uint64_t)v62 << 4;
                v47 = v62;
                goto L_b87;
            }
        }
        break;
    case 25:
        v64 = (struct s_144098580_38 *)sub_1405926e0(a2);
        if ((void *)v64 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v65 = v64->f0x4_32;
            if (v65 != 0) {
                v66 = v64->f0x8_64;
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v65);
                v52 = (void *)(v66 == 1 ? 0 : v66 + (uint64_t)v64 + 8);
                v53 = (uint64_t)v65 << 4;
                v47 = v65;
                goto L_b87;
            }
        }
        break;
    case 26:
        sub_145de4610(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(sub_1405926e0(a2))));
        break;
    case 27:
        v67 = (struct s_144098580_42 *)sub_1405926e0(a2);
        if ((void *)v67 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v68 = v67->f0x4_32;
            if (v68 != 0) {
                v69 = v67->f0x8_64;
                sub_14408b9d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v68);
                v52 = (void *)(v69 == 1 ? 0 : v69 + (uint64_t)v67 + 8);
                v53 = (uint64_t)v68 << 6;
                v47 = v68;
                goto L_b87;
            }
        }
        break;
    case 28:
        v70 = (struct s_144098580_35 *)sub_1405926e0(a2);
        if ((void *)v70 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v71 = v70->f0x4_32;
            if (v71 != 0) {
                v72 = v70->f0x8_64;
                sub_14408b760(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v71);
                v52 = (void *)(v72 == 1 ? 0 : v72 + (uint64_t)v70 + 8);
                v53 = (uint64_t)v71 << 5;
                v47 = v71;
                goto L_b87;
            }
        }
        break;
    case 29:
        v73 = (struct s_144098580_47 *)sub_1405926e0(a2);
        if ((void *)v73 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v74 = v73->f0x4_32;
            if (v74 != 0) {
                v75 = v73->f0x8_64;
                sub_1402a6c60(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v74);
                v52 = (void *)(v75 == 1 ? 0 : v75 + (uint64_t)v73 + 8);
                v53 = (uint64_t)v74 << 2;
                v47 = v74;
                goto L_b87;
            }
        }
        break;
    case 30:
        v76 = (struct s_144098580_46 *)sub_1405926e0(a2);
        if ((void *)v76 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v77 = v76->f0x4_32;
            if (v77 != 0) {
                v78 = v76->f0x8_64;
                sub_14408b290(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v77);
                v52 = (void *)(v78 == 1 ? 0 : v78 + (uint64_t)v76 + 8);
                v53 = (uint64_t)v77 << 4;
                v47 = v77;
                goto L_b87;
            }
        }
        break;
    case 31:
        v79 = (struct s_144098580_37 *)sub_1405926e0(a2);
        if ((void *)v79 == &a1->f0x10_64) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v80 = v79->f0x8_64;
        v81 = v79->f0x4_32;
        if (v81 == 0) {
            return a1;
        }
        sub_14408bc40(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v81);
        v82 = a1->f0x18_64;
        v83 = 0;
        do {
            v84 = (v82 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v82) + v83;
            if (v84 != 0) {
                *(uint64_u *)v84 = *(uint64_u *)((v80 != 1 ? v80 + (uint64_t)v79 + 8 : 0) + v83);
            }
            v83 = v83 + 8;
        } while ((uint64_t)v81 << 3 != v83);
        v47 = v81;
        a1->f0x14_32 = v47;
        break;
    case 32:
        v85 = (struct s_144098580_40 *)sub_1405926e0(a2);
        if ((void *)v85 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v86 = v85->f0x4_32;
            if (v86 != 0) {
                v87 = v85->f0x8_64;
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v86);
                v52 = (void *)(v87 == 1 ? 0 : v87 + (uint64_t)v85 + 8);
                v53 = (uint64_t)v86 << 3;
                v47 = v86;
                goto L_b87;
            }
        }
        break;
    case 33:
        v88 = (struct s_144098580_43 *)sub_1405926e0(a2);
        if ((void *)v88 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v89 = v88->f0x4_32;
            if (v89 != 0) {
                v90 = v88->f0x8_64;
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v89);
                v52 = (void *)(v90 == 1 ? 0 : v90 + (uint64_t)v88 + 8);
                v53 = (uint64_t)v89 << 3;
                v47 = v89;
                goto L_b87;
            }
        }
        break;
    case 34:
        v91 = (struct s_144098580_41 *)sub_1405926e0(a2);
        if ((void *)v91 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v92 = v91->f0x4_32;
            if (v92 != 0) {
                v93 = v91->f0x8_64;
                sub_14408b4f0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v92);
                v52 = (void *)(v93 == 1 ? 0 : v93 + (uint64_t)v91 + 8);
                v53 = (uint64_t)v92 << 2;
                v47 = v92;
                goto L_b87;
            }
        }
        break;
    case 35:
        v94 = (struct s_144098580_32 *)sub_1405926e0(a2);
        if ((void *)v94 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v95 = v94->f0x4_32;
            if (v95 != 0) {
                v96 = v94->f0x8_64;
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v95);
                v52 = (void *)(v96 == 1 ? 0 : v96 + (uint64_t)v94 + 8);
                v53 = (uint64_t)v95 << 3;
                v47 = v95;
                goto L_b87;
            }
        }
        break;
    case 36:
        v97 = (struct s_144098580_36 *)sub_1405926e0(a2);
        if ((void *)v97 != &a1->f0x10_64) {
            a1->f0x14_32 = 0;
            v98 = v97->f0x4_32;
            if (v98 != 0) {
                v99 = v97->f0x8_64;
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v98);
                v52 = (void *)(v99 == 1 ? 0 : v99 + (uint64_t)v97 + 8);
                v53 = (uint64_t)v98 << 4;
                v47 = v98;
                goto L_b87;
            }
        }
        break;
    default:
        __unreachable();
    }
    return a1;
L_b87:
    v100 = a1->f0x18_64;
    v101 = (void *)(v100 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v100);
    memcpy(v101, v52, v53);
    a1->f0x14_32 = v47;
    return a1;
}

int32_t sub_144099010(struct s_144099010_0 *a1, struct s_1440990b0_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    void *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x14_32 & 0x7fffffff) == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x18_64;
        v5 = (v4 == 1 ? 0 : v4 + (uint64_t)&a1->f0x18_64) + v2;
        v6 = *(uint64_u *)v5;
        v7 = (void *)(v6 == 1 ? 0 : v5 + v6);
        v8 = sub_1440990b0(a2, *(uint32_u *)(((char *)(v7)) + 20));
        if (v8 == 0) break;
        if ((uint8_t)VCALL(v7, 5)(v7, v8)   == 0) break;
        v3 = v3 + 1;
        if (v3 >= (a1->f0x14_32 & 0x7fffffff)) {
            return v1;
        }
        v2 = v2 + 8;
    }
    return 0;
}

uint64_t sub_1440990b0(struct s_1440990b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v9, v10, v11;
    void *v2, *v4, *v7;
    uint8_t v8;

    v1 = a1->f0x18_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0);
    v3 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = v3;
        v4 = v2;
        do {
            v6 = v5 >> 1;
            v7 = ((char *)(v4)) + (v6 << 3);
            v8 = (uint8_t)sub_144099150(v7, a2);
            v5 = v8 == 0 ? v6 : ~v6 + v5;
            v4 = (void *)(v8 != 0 ? (uint64_t)v7 + 8 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    if ((uint64_t)v4 == (uint64_t)v2 + (v3 << 3)) {
        v9 = 0;
    } else {
        v10 = *(uint64_u *)v4;
        v11 = v10 == 1 ? 0 : (uint64_t)v4 + v10;
        v9 = *(uint32_u *)(v11 + 20) != a2 ? 0 : v11;
    }
    return v9;
}

int8_t sub_144099150(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    return *(uint32_u *)((v1 != 1 ? (uint64_t)a1 + v1 : 0) + 20) < a2;
}

uint64_t sub_144099170(struct s_144099170_0 *a1, struct s_144099170_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11;
    void *v9;

    v1 = a1->f0x14_32;
    if (((a2->f0x14_32 ^ v1) & 0x7fffffff) == 0) {
        if ((v1 & 0x7fffffff) == 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                v5 = a1->f0x18_64;
                v6 = a2->f0x18_64;
                v7 = (v5 == 1 ? 0 : v5 + (uint64_t)&a1->f0x18_64) + v3;
                v8 = *(uint64_u *)v7;
                v9 = (void *)(v8 == 1 ? 0 : v7 + v8);
                v10 = (v6 == 1 ? 0 : v6 + (uint64_t)&a2->f0x18_64) + v3;
                v11 = *(uint64_u *)v10;
                v2 = VCALL(v9, 4)(v9, v11 == 1 ? 0 : v10 + v11, v6);
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
                v4 = v4 + 1;
                v3 = v3 + 8;
            } while (v4 < (a1->f0x14_32 & 0x7fffffff));
        }
    } else {
        v2 = 0;
    }
    return v2;
}

struct class_1465a2e30 *sub_144099230(struct class_1465a2e30 *a1, struct s_144099230_1 *a2)
{
    sub_144099260(((struct class_1465a31e8 *)(((char *)((void *)a1)) + 24)), ((struct s_144099260_1 *)(((char *)((void *)a2)) + 24)), a2->f0x38_64);
    a1->f0x38_64 = (uint64_t)a1;
    return a1;
}

int8_t sub_144099260(struct s_144099260_0 *a1, struct s_144099260_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v9, v14;
    uint64_t v3, v4, v6, v8, v10, v11, v12, v15, v16, v17;
    void *v5, *v7, *v13;
    uint8_t v18;

    sub_141a93570(a1);
    v1 = a2->f0x14_32 & 0x7fffffff;
    if (a1->f0x10_32 >= v1) {
        v2 = v1;
    } else {
        sub_1440993d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v1);
        v2 = a2->f0x14_32 & 0x7fffffff;
    }
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = a2->f0x18_64;
            v5 = (void *)((v4 != 1 ? v4 + (uint64_t)&a2->f0x18_64 : 0) + (v3 << 3));
            v6 = *(uint64_u *)v5;
            if (v6 != 1) {
                v7 = ((char *)(v5)) + v6;
                v8 = VCALL(v7, 0)(v7, v5);
                v9 = a1->f0x14_32;
                if (v9 != a1->f0x10_32) {
                    v10 = v9;
                } else {
                    sub_1440993d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), (v9 < 2 ? 1 : v9 >> 1) + v9);
                    v10 = a1->f0x14_32;
                }
                v11 = a1->f0x18_64;
                a1->f0x14_32 = v10 + 1;
                v12 = v11 + (uint64_t)&a1->f0x18_64;
                if (((v12 == 0) | (v11 == 1)) == 0) {
                    v13 = (void *)(v12 + ((uint64_t)(uint32_t)v10 << 3));
                    *(uint64_u *)v13 = 1;
                    sub_145177060(v13, ((void *)(v8)));
                }
            } else {
                v14 = a1->f0x14_32;
                if (v14 != a1->f0x10_32) {
                    v15 = v14;
                } else {
                    sub_1440993d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), (v14 < 2 ? 1 : v14 >> 1) + v14);
                    v15 = a1->f0x14_32;
                }
                v16 = a1->f0x18_64;
                a1->f0x14_32 = v15 + 1;
                v17 = v16 + (uint64_t)&a1->f0x18_64;
                if (((v17 == 0) | (v16 == 1)) == 0) {
                    *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v15 << 3)) = 1;
                }
            }
            v3 = v3 + 1;
        } while (v3 < (a2->f0x14_32 & 0x7fffffff));
    }
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x20_64 = a3;
    v18 = a2->f0x28_8;
    a1->f0x28_8 = v18;
    return v18;
}

void sub_1440993d0(struct s_1440993d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v17, v18, v19, v21, v22, v23, v24, v28;
    int32_t v6, v10, v25;
    void *v7, *v11, *v14, *v15, *v20, *v30;
    uint32_t v16, v29;
    struct s_1440993d0_32 *v26, *v27;
    uint32_t local_4c;

    v1 = __undef64();
    v2 = (uint64_t)a2 << 3;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v3 = sub_144d9c140(8, v2);
    } else {
        v4 = *(uint64_u *)&g_149e4ff20;
        v5 = (v4 + 7) & 0xfffffffffffffff8;
        if (v5 + v2 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v3 = v5 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 - v4 + v2;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            local_4c = a2;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            do {
                v14 = ((char *)(v11)) + v13;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    *(uint8_t *)(((char *)(v14)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while ((v12 << 3) + (v12 << 4) != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v15 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(uint64_u *)v15 = v3;
        *(uint64_u *)(((char *)(v15)) + 8) = v8;
        *(uint8_t *)(((char *)(v15)) + 16) = 1;
        *(uint32_u *)(((char *)(v15)) + 17) = v1;
        *(uint32_u *)(((char *)(v15)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    v16 = a1->f0x4_32;
    if (v16 != 0) {
        v17 = a1->f0x8_64;
        v18 = v17 == 1 ? 0 : v17 + (uint64_t)a1 + 8;
        v19 = 0;
        do {
            v20 = (void *)(v3 + v19);
            if (v20 != NULL) {
                v21 = *(uint64_u *)(v18 + v19);
                *(uint64_u *)v20 = v21 == 1 ? v21 : v18 - v3 + v21;
            }
            v19 = v19 + 8;
        } while ((uint64_t)v16 << 3 != v19);
    }
    v22 = a1->f0x8_64;
    v23 = v22 + (uint64_t)&a1->f0x8_64;
    if (((v23 == 0) | (v22 == 1)) == 0) {
        v24 = *(uint64_u *)&g_149e4ff18;
        if (((v24 <= v23) & (v24 != 0) & (v24 + 0x1000000 > v23)) != 0) {
            v25 = *(uint32_u *)&g_149e4ff10;
            if (v25 != 0) {
                v26 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v27 = v26;
                v28 = ((uint64_t)(uint32_t)v25 << 3) + ((uint64_t)(uint32_t)v25 << 4);
                do {
                    if (v27->f0x0_64 == v23) {
                        v27->f0x10_8 = 0;
                        break;
                    }
                    v27 = ((struct s_140108a20_32 *)(((char *)((void *)v27)) + 24));
                    v28 = v28 - 24;
                } while (v28 != 0);
                if (v25 >= 1) {
                    v29 = v25 - 1;
                    v30 = ((char *)((void *)v26)) + (uint64_t)v29 * 24;
                    if (*(uint64_u *)v30 == v23) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v30)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v29;
                    }
                }
            }
        } else {
            sub_144d9c130(v23);
        }
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v3)));
    a1->f0x0_32 = a2;
    return;
}

struct class_1465a2e30 *class_1465a2e30::ctor(struct class_1465a2e30 *a2)
{
    struct class_1465a2e30 *self = this;
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)self))->ctor_2(((struct class_1465a2bb0 *)(a2)));
    self->vt = ((struct class_1465a2e30_vtbl *)((void *)&g_1465a2e30));
    ((struct class_1465a31e8 *)((struct class_1465a31e8 *)&self->f0x18_64))->ctor(((struct s_1400095e0_35 *)(((char *)((void *)a2)) + 24)));
    self->f0x18_64 = (uint64_t)&g_1465a2e78;
    self->f0x38_64 = (uint64_t)self;
    return self;
}

struct class_1465a31e8 *class_1465a31e8::ctor(struct s_1400095e0_35 *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a31e8_vtbl *)((void *)&g_1465a31e8));
    this->f0x18_64 = 1;
    this->f0x10_64 = 0;
    sub_144099260(this, ((struct s_144099260_1 *)(a2)), a2->f0x20_64);
    return this;
}
