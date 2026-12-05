#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144089bd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004c60.h"
#include "unsorted/140007340.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000d780.h"
#include "unsorted/140013670.h"
#include "unsorted/140014650.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140057650.h"
#include "unsorted/140070be0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fef20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/140194bd0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14026ba00.h"
#include "unsorted/1402969b0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a6fc0.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14039a0a0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14053b7f0.h"
#include "unsorted/14053b840.h"
#include "unsorted/14053b880.h"
#include "unsorted/140765990.h"
#include "unsorted/1407659f0.h"
#include "unsorted/140984280.h"
#include "unsorted/140d01230.h"
#include "unsorted/140fe5620.h"
#include "unsorted/1410e7090.h"
#include "unsorted/141309940.h"
#include "unsorted/1418af3c0.h"
#include "unsorted/141d25660.h"
#include "unsorted/142b98300.h"
#include "unsorted/143ed4f80.h"
#include "unsorted/143ed7dc0.h"
#include "unsorted/144089aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144dd1960.h"
#include "unsorted/144dd1980.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2a060.h"
#include "unsorted/14504d8b0.h"
#include "unsorted/14504d8d0.h"
#include "unsorted/14504db90.h"
#include "unsorted/14504dba0.h"
#include "unsorted/14504dbc0.h"
#include "unsorted/145175fc0.h"
#include "unsorted/145177040.h"
#include "unsorted/1452f4b00.h"
#include "unsorted/1453b9ae0.h"
#include "unsorted/145403010.h"
#include "unsorted/145403670.h"
#include "unsorted/145647140.h"
#include "unsorted/1456dd630.h"
#include "unsorted/145de45d0.h"

struct class_1465a28b0 *class_1465a3b40::vf1()
{
    struct class_1465a3b40 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v17, v18;
    struct class_1465a28b0 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14, *v19;
    struct s_144089bd0_32 *v20;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        if (v4 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a28b0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 40;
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
    ((struct class_1465a28b0 *)(v2))->ctor();
    if (self->f0xc_32 != 0) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = self->f0x10_64;
            v18 = v17 + (uint64_t)&self->f0x10_64;
            v19 = (void *)((v17 != 1 ? v18 : 0) + v15);
            v20 = (struct s_144089bd0_32 *)VCALL(v19, 1)(v19, v18);
            sub_144089de0(v2, ((struct s_1400df830_33 *)(v20)));
            VCALL(v20, 0)(v20, 1);
            v16 = v16 + 1;
            v15 = v15 + 40;
        } while (v16 < self->f0xc_32);
    }
    return v2;
}

struct class_14659e650 *class_1465a3b40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac588));
}

struct class_1465a28b0 *class_1465a28b0::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1465a28b0_vtbl *)((void *)&g_1465a28b0));
    this->f0x20_64 = 1;
    return this;
}

void sub_144089de0(struct class_1465a28b0 *a1, struct s_144089de0_1 *a2)
{
    uint64_t v1, v2, v4, v6, v10, v12, v15, v16, v17, v18, v21, v22;
    uint32_t v3, v5, v7, v9, v20, v23;
    struct class_1465a28c8 *v8, *v13;
    struct s_144089de0_32 *v11, *v14;
    void *v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x20_64;
    v2 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v2 != 0) {
        v3 = a2->f0x40_32;
        v4 = 0;
        while (*(uint32_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0) + v4 + 64) != v3) {
            v4 = v4 + 72;
            if ((v2 << 3) + (v2 << 6) == v4) goto L_b6;
        }
        sub_144089fb0(a1, v3);
    }
L_b6:
    sub_14408a0d0(a1);
    v5 = a1->f0x1c_32;
    if (v5 != a1->f0x18_32) {
        v6 = v5;
    } else {
        v7 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v8 = (struct class_1465a28c8 *)sub_14408a110(v7);
        v9 = a1->f0x1c_32;
        if (v9 != 0) {
            v10 = a1->f0x20_64;
            local_48 = (uint64_t)a2;
            local_50 = (uint64_t)v8;
            v11 = (struct s_144089de0_32 *)(v10 != 1 ? v10 + (uint64_t)&a1->f0x20_64 : 0);
            v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 6);
            v13 = v8;
            v14 = v11;
            v15 = v12;
            do {
                if (v13 != NULL) {
                    ((struct class_1465a28c8 *)(v13))->ctor_6(((struct s_1400df830_33 *)(v14)));
                }
                v13 = ((struct class_1465a28c8 *)(((char *)((void *)v13)) + 72));
                v14 = ((struct s_1400535c0_34 *)(((char *)((void *)v14)) + 72));
                v15 = v15 - 72;
            } while (v15 != 0);
            do {
                VCALL(v11, 0)(v11, 0);
                v11 = ((struct s_1400535c0_34 *)(((char *)((void *)v11)) + 72));
                v12 = v12 - 72;
            } while (v12 != 0);
        }
        v16 = a1->f0x20_64;
        sub_1456dd690(v16 != 1 ? v16 + (uint64_t)&a1->f0x20_64 : 0);
        sub_1402a6d50(((char *)((void *)a1)) + 32, v8);
        a1->f0x18_32 = v7;
        v6 = a1->f0x1c_32;
    }
    v17 = a1->f0x20_64;
    v18 = v17 != 1 ? v17 + (uint64_t)&a1->f0x20_64 : 0;
    a1->f0x1c_32 = v6 + 1;
    v19 = (void *)(v18 + (uint64_t)(uint32_t)v6 * 72);
    if (v18 != 0) {
        ((struct class_1465a28c8 *)((struct class_1465a28c8 *)v19))->ctor_2(((struct class_1465a28c8 *)(a2)));
    }
    sub_14408a2c0(a1);
    *(ptr_u *)(((char *)(v19)) + 48) = a1;
    v20 = a1->f0x1c_32;
    if ((uint32_t)sub_14408a300(v20) == 0) {
        v21 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
    } else {
        v22 = a1->f0x20_64;
        v23 = (uint32_t)(((uint64_t)v19 - (v22 != 1 ? (uint64_t)&a1->f0x20_64 + v22 : 0)) >> 3) * 0x38e38e39;
        v21 = (v20 & 0x7fffffff) > v23 ? v23 : 0xffff;
    }
    sub_14408a310(a1, v21); return;
}

void sub_144089fb0(struct s_144089fb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11;
    void *v5, *v13, *v15;
    struct s_14408dc30_0 *v10, *v12;
    uint32_t v14;

    v1 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x20_64;
    v3 = v2 == 1 ? 0 : v2 + (uint64_t)a1 + 32;
    if (*(uint32_u *)(v3 + 64) == a2) {
        v4 = 0;
    } else {
        v4 = 0;
        v5 = (void *)(v3 + 136);
        for (;;) {
            if (v1 - 1 == v4) {
                return;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 != a2) {
                v5 = ((char *)(v5)) + 72;
            } else {
                break;
            }
        }
    }
    sub_14408db90(a1, (uint32_t)v4);
    sub_14408a0d0(a1);
    v6 = a1->f0x20_64;
    v7 = a1->f0x1c_32;
    v8 = v6 + (uint64_t)&a1->f0x20_64;
    v9 = v6 != 1 ? v8 : 0;
    v10 = (struct s_14408dc30_0 *)(v9 + v4 * 72);
    if ((uint64_t)v10 + 72 != v9 + v7 * 72) {
        v11 = (v7 << 3) + (v7 << 6) - ((v4 << 3) + (v4 << 6)) - 72;
        do {
            v12 = ((struct class_1465a3018 *)(((char *)((void *)v10)) + 72));
            sub_14408dc30(v10, v12);
            v10 = v12;
            v11 = v11 - 72;
        } while (v11 != 0);
        v6 = a1->f0x20_64;
        v8 = (uint64_t)&a1->f0x20_64 + v6;
        v7 = a1->f0x1c_32;
    }
    v13 = (void *)(v6 != 1 ? v8 : 0);
    v14 = (uint32_t)v7 - 1;
    a1->f0x1c_32 = v14;
    v15 = ((char *)(v13)) + (uint64_t)v14 * 72;
    VCALL(v15, 0)(v15, 0, v13);
    sub_14408a2c0(a1); return;
}

void sub_14408a0d0(void *a1)
{
    struct s_14408a0d0_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = (struct s_14408a0d0_32 *)sub_14408a390(a1);
    if (v1 != NULL) {
        v1->f0x18_8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

void *sub_14408a110(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13;
    void *v5, *v7, *v11, *v14, *v15;
    int32_t v6, v10;

    v1 = __undef64();
    v2 = (a1 << 3) + (a1 << 6);
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, v2)));
    }
    v3 = *(uint64_u *)&g_149e4ff20;
    v4 = (v3 + 7) & 0xfffffffffffffff8;
    if (v4 + v2 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v4 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 - v3 + v2;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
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
    *(ptr_u *)v15 = v5;
    *(uint64_u *)(((char *)(v15)) + 8) = v8;
    *(uint8_t *)(((char *)(v15)) + 16) = 1;
    *(uint32_u *)(((char *)(v15)) + 17) = v1;
    *(uint32_u *)(((char *)(v15)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

struct class_1465a28c8 *class_1465a28c8::ctor_6(struct s_1400df830_33 *a2)
{
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)this))->ctor_3(((struct s_14408d4a0_1 *)(a2)));
    this->vt = ((struct class_1465a28c8_vtbl *)((void *)&g_1465a28c8));
    this->f0x40_32 = a2->f0x40_32;
    a2->f0x40_32 = 0;
    return this;
}

void sub_14408a2c0(void *a1)
{
    struct s_14408a2c0_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = (struct s_14408a2c0_32 *)sub_14408a390(a1);
    if (v1 != NULL) {
        v1->f0x18_8 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

int32_t sub_14408a300(uint32_t a1)
{
    return a1 & 0x7fffffff;
}

void sub_14408a310(struct class_1465a28b0 *a1, uint32_t a2)
{
    struct s_14408a310_32 *v1;
    uint16_t v2, v6;
    void *v3, *v5;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = (struct s_14408a310_32 *)sub_14408a390(a1);
    if (v1 == NULL || v1->f0x18_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v2 = v1->f0x2_16;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        v6 = *(uint16_u *)v5;
        if (((v6 == 0xffff) | (v6 < (uint16_t)a2)) == 0) {
            *(uint16_u *)v5 = v6 + 1;
        }
        v4 = v4 + 4;
    } while ((uint32_t)v2 << 2 != v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

void *sub_14408a390(void *a1)
{
    uint16_t v1;

    v1 = (uint16_t)sub_143ed65e0(a1);
    return (void *)(v1 != 0xffff ? ((uint32_t)v1 << 5) + *(uint64_u *)&g_1499a6d80 : 0);
}

int32_t sub_14408a3c0(uint32_t a1)
{
    return sub_14408a300(a1);
}

void sub_14408a3d0(struct s_14408a3d0_0 *a1, struct s_14408a3d0_1 *a2)
{
    struct s_14408a5a0_0 *v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    if (a2 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v1 = (struct s_14408a5a0_0 *)a2->f0x30_64;
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v2 = sub_143ed65e0(v1);
    if ((uint16_t)v2 == 0xffff) {
        sub_14039a120(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v3 = *(uint64_u *)&g_1499a6d80 + ((uint32_t)(uint16_t)v2 << 5);
    v4 = (void *)(v3 + 2);
    if (*(uint16_u *)v4 == 0) {
        sub_14039a120(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint64_u *)(v3 + 8) + (v5 << 2);
        if (((uint64_t)(sub_14408a5a0(v1, *(uint16_u *)v6))) == (uint64_t)a2) break;
        v5 = v5 + 1;
        if (v5 >= *(uint16_u *)v4) {
            sub_14039a120(a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
        }
    }
    sub_1410e79b0(((struct s_1410e79b0_0 *)(a1)), (uint16_t)v2, (uint16_t)v5, *(uint16_u *)(v6 + 2));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

int8_t sub_14408a490(struct s_143ed6180_0 *a1, struct s_143ed6180_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_143ed6180(a1, a2) ^ 1;
    return v1;
}

void sub_14408a4a0(void *a1, struct s_14408a4a0_1 *a2)
{
    struct s_14408a4a0_32 *v1;
    uint32_t v2, v5;
    uint16_t v3, v6;
    uint64_t v4, v8, v9, v10;
    void *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v1 = (struct s_14408a4a0_32 *)sub_14408a390(a2);
    if (v1 == NULL || v1->f0x18_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v2 = a2->f0x1c_32;
    if ((uint32_t)sub_14408a300(v2) == 0) {
        v3 = 0xffff;
    } else {
        v4 = a2->f0x20_64;
        v5 = (uint32_t)(((uint64_t)a1 - (v4 != 1 ? v4 + (uint64_t)a2 + 32 : 0)) >> 3) * 0x38e38e39;
        v3 = (v2 & 0x7fffffff) > v5 ? v5 : 0xffff;
    }
    v6 = v1->f0x2_16;
    if (v6 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v7 = (void *)v1->f0x8_64;
    v8 = (uint32_t)v6 << 2;
    while (*(uint16_u *)v7 != v3) {
        if (v8 == 4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
        }
        v7 = ((char *)(v7)) + 4;
        v8 = v8 - 4;
    }
    v9 = *(uint64_u *)&g_14abc3ca8;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_14abc3ca8 = v10;
    *(uint16_u *)(((char *)(v7)) + 2) = (uint32_t)v10 != -1 ? (uint32_t)v10 : 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

void *sub_14408a5a0(struct s_14408a5a0_0 *a1, uint16_t a2)
{
    void *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    if ((uint32_t)sub_14408a3c0(a1->f0x1c_32) <= a2) {
        v1 = NULL;
    } else {
        v2 = a1->f0x20_64;
        v1 = (void *)((v2 != 1 ? v2 + (uint64_t)a1 + 32 : 0) + (uint64_t)a2 * 72);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
    return v1;
}

struct s_14408a600_0 *sub_14408a600(struct s_14408a600_0 *a1, struct s_14408a600_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408c100(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), v1);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

struct s_14408a670_0 *sub_14408a670(struct s_14408a670_0 *a1, struct s_14408a670_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408beb0(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), v1);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

uint64_t sub_14408a6e0(struct s_14408a6e0_0 *a1, struct s_14408a6e0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v11, v14, v17, v18, v21;
    void *v2, *v4, *v13, *v16, *v19, *v20, *v22;
    uint32_t v3, v12, v15;
    int32_t v8;
    struct s_14408a6e0_32 *v9, *v10;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if ((void *)a2 == a1) {
        return (uint64_t)a1;
    }
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = v2;
        do {
            v5 = *(uint64_u *)v4;
            v6 = v5 + (uint64_t)v4;
            if (((v6 == 0) | (v5 == 1)) != 0) goto continue_b11;
            v7 = *(uint64_u *)&g_149e4ff18;
            if (((v7 <= v6) & (v7 != 0) & (v7 + 0x1000000 > v6)) == 0) {
                sub_144d9c130(v6);
            } else {
                v8 = *(uint32_u *)&g_149e4ff10;
                if (v8 == 0) goto continue_b11;
                v9 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v10 = v9;
                v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
                for (;;) {
                    if (v10->f0x0_64 == v6) {
                        v10->f0x10_8 = 0;
                        break;
                    }
                    if (v11 == 24) break;
                    v10 = ((struct s_140108a20_32 *)(((char *)((void *)v10)) + 24));
                    v11 = v11 - 24;
                }
                if (v8 < 1) goto continue_b11;
                v12 = v8 - 1;
                v13 = ((char *)((void *)v9)) + (uint64_t)v12 * 24;
                if (*(uint64_u *)v13 == v6) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v13)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v12;
                }
            }
        continue_b11:
            sub_140194af0(v4);
            v4 = ((char *)(v4)) + 8;
        } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v3 << 3));
    }
    a1->f0x4_32 = 0;
    v14 = a2->f0x8_64;
    v15 = a2->f0x4_32;
    v16 = (void *)(v14 != 1 ? v14 + (uint64_t)a2 + 8 : 0);
    if (v15 == 0) {
        return (uint64_t)a1;
    }
    sub_14408b020(a1, v15);
    v17 = a1->f0x8_64;
    local_50 = (uint64_t)a1;
    local_58 = v15;
    v18 = 0;
    v19 = v16;
    do {
        v20 = (void *)((v17 == 1 ? 0 : (uint64_t)&a1->f0x8_64 + v17) + v18);
        if (v20 != NULL) {
            *(uint64_u *)v20 = 1;
            v21 = *(uint64_u *)(((char *)(v16)) + v18);
            v22 = ((char *)(v19)) + v21;
            sub_1402a79c0(v20, ((void *)((uint8_t)sub_1402a6b60(((void *)(v21 == 1 ? v21 : (uint64_t)v22 - (uint64_t)local_48))) == 0 ? (uint64_t)&g_14678d1ba : (v21 != 1 ? (uint64_t)v22 : 0))));
        }
        v18 = v18 + 8;
        v19 = ((char *)(v19)) + 8;
    } while ((uint64_t)v15 << 3 != v18);
    a1 = (struct s_14408a6e0_0 *)local_50;
    a1->f0x4_32 = local_58;
    return (uint64_t)a1;
}

struct s_14408a8c0_0 *sub_14408a8c0(struct s_14408a8c0_0 *a1, struct s_14408a8c0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v11, v14, v16, v19;
    void *v2, *v4, *v13, *v17, *v18;
    uint32_t v3, v12, v15;
    int32_t v8;
    struct s_14408a8c0_32 *v9, *v10;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = v2;
        do {
            v5 = *(uint64_u *)v4;
            v6 = v5 + (uint64_t)v4;
            if (((v6 == 0) | (v5 == 1)) != 0) goto continue_b11;
            v7 = *(uint64_u *)&g_149e4ff18;
            if (((v7 <= v6) & (v7 != 0) & (v7 + 0x1000000 > v6)) == 0) {
                sub_144d9c130(v6);
            } else {
                v8 = *(uint32_u *)&g_149e4ff10;
                if (v8 == 0) goto continue_b11;
                v9 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v10 = v9;
                v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
                for (;;) {
                    if (v10->f0x0_64 == v6) {
                        v10->f0x10_8 = 0;
                        break;
                    }
                    if (v11 == 24) break;
                    v10 = ((struct s_140108a20_32 *)(((char *)((void *)v10)) + 24));
                    v11 = v11 - 24;
                }
                if (v8 < 1) goto continue_b11;
                v12 = v8 - 1;
                v13 = ((char *)((void *)v9)) + (uint64_t)v12 * 24;
                if (*(uint64_u *)v13 == v6) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v13)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v12;
                }
            }
        continue_b11:
            sub_140194af0(v4);
            v4 = ((char *)(v4)) + 8;
        } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v3 << 3));
    }
    a1->f0x4_32 = 0;
    v14 = a2->f0x8_64;
    v15 = a2->f0x4_32;
    if (v15 == 0) {
        return a1;
    }
    sub_14408b020(a1, v15);
    v16 = a1->f0x8_64;
    v17 = (void *)(v16 != 1 ? (uint64_t)&a1->f0x8_64 + v16 : 0);
    v18 = (void *)(v14 != 1 ? v14 + (uint64_t)a2 + 8 : 0);
    v19 = (uint64_t)v15 << 3;
    do {
        if (v17 != NULL) {
            sub_143ed93d0(v17, v18);
        }
        v17 = ((char *)(v17)) + 8;
        v18 = ((char *)(v18)) + 8;
        v19 = v19 - 8;
    } while (v19 != 0);
    a1->f0x4_32 = v15;
    return a1;
}

struct s_14408aa30_0 *sub_14408aa30(struct s_14408aa30_0 *a1, struct s_14408aa30_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    sub_14408bc40(a1, v2);
    v3 = a1->f0x8_64;
    v4 = 0;
    do {
        v5 = (v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8) + v4;
        if (v5 != 0) {
            *(uint64_u *)v5 = *(uint64_u *)((v1 != 1 ? v1 + (uint64_t)a2 + 8 : 0) + v4);
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    a1->f0x4_32 = v2;
    return a1;
}

struct s_14408aab0_0 *sub_14408aab0(struct s_14408aab0_0 *a1, struct s_14408aab0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408adb0(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), (uint64_t)v1 << 4);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

struct s_14408ab30_0 *sub_14408ab30(struct s_14408ab30_0 *a1, struct s_14408ab30_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408b9d0(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), (uint64_t)v1 << 6);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

struct s_14408abb0_0 *sub_14408abb0(struct s_14408abb0_0 *a1, struct s_14408abb0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408b760(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), (uint64_t)v1 << 5);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

struct s_14408ac30_0 *sub_14408ac30(struct s_14408ac30_0 *a1, struct s_14408ac30_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408b4f0(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), (uint64_t)v1 << 2);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

struct s_14408acb0_0 *sub_14408acb0(struct s_14408acb0_0 *a1, struct s_14408acb0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408b290(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), (uint64_t)v1 << 4);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

struct s_14408ad30_0 *sub_14408ad30(struct s_14408ad30_0 *a1, struct s_14408ad30_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            sub_14408b020(a1, v1);
            v3 = a1->f0x8_64;
            memcpy(((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 8)), ((void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8)), (uint64_t)v1 << 3);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}

void sub_14408adb0(struct s_14408adb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v14, v17, v18, v21, v22;
    int32_t v5, v15, v19;
    struct s_14408adb0_32 *v6, *v7;
    uint32_t v9;
    void *v10, *v16, *v20, *v23, *v24;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + (uint64_t)&a1->f0x8_64;
    if (((v3 == 0) | (v2 == 1)) == 0) {
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 != 0) {
                v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v7 = v6;
                v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    if (v7->f0x0_64 == v3) {
                        v7->f0x10_8 = 0;
                        break;
                    }
                    if (v8 == 24) break;
                    v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                    v8 = v8 - 24;
                }
                if (v5 >= 1) {
                    v9 = v5 - 1;
                    v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v9;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v11 = (uint64_t)a2 << 4;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v12 = sub_144d9c140(16, v11);
    } else {
        v13 = *(uint64_u *)&g_149e4ff20;
        v14 = (v13 + 15) & 0xfffffffffffffff0;
        if (v14 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v12 = v14 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v15 = *(uint32_u *)&g_149e4ff10;
        v16 = *(ptr_u *)&g_149e4ff08;
        v17 = v14 - v13 + v11;
        if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
            v18 = (uint32_t)v15;
        } else {
            v19 = v15 + 16;
            if (v15 == -16) {
                local_58 = 0;
                v20 = NULL;
                v21 = 0;
            } else {
                local_58 = v19;
                v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                v21 = v19;
            }
            local_48 = (uint64_t)v16;
            v22 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
            memcpy(v20, v16, v22);
            do {
                v23 = ((char *)(v20)) + v22;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                }
                v22 = v22 + 24;
            } while ((v21 << 3) + (v21 << 4) != v22);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)&g_149e4ff14 = v19;
            *(ptr_u *)&g_149e4ff08 = v20;
            v18 = *(uint32_u *)&g_149e4ff10;
            v16 = v20;
        }
        *(uint32_u *)&g_149e4ff10 = v18 + 1;
        v24 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint64_u *)v24 = v12;
        *(uint64_u *)(((char *)(v24)) + 8) = v17;
        *(uint8_t *)(((char *)(v24)) + 16) = 1;
        *(uint32_u *)(((char *)(v24)) + 17) = v1;
        *(uint32_u *)(((char *)(v24)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v12)));
    a1->f0x0_32 = a2;
    return;
}

void sub_14408b020(struct s_14408b020_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v14, v17, v18, v21, v22;
    int32_t v5, v15, v19;
    struct s_14408b020_32 *v6, *v7;
    uint32_t v9;
    void *v10, *v16, *v20, *v23, *v24;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + (uint64_t)&a1->f0x8_64;
    if (((v3 == 0) | (v2 == 1)) == 0) {
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 != 0) {
                v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v7 = v6;
                v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    if (v7->f0x0_64 == v3) {
                        v7->f0x10_8 = 0;
                        break;
                    }
                    if (v8 == 24) break;
                    v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                    v8 = v8 - 24;
                }
                if (v5 >= 1) {
                    v9 = v5 - 1;
                    v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v9;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v11 = (uint64_t)a2 << 3;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v12 = sub_144d9c140(8, v11);
    } else {
        v13 = *(uint64_u *)&g_149e4ff20;
        v14 = (v13 + 7) & 0xfffffffffffffff8;
        if (v14 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v12 = v14 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v15 = *(uint32_u *)&g_149e4ff10;
        v16 = *(ptr_u *)&g_149e4ff08;
        v17 = v14 - v13 + v11;
        if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
            v18 = (uint32_t)v15;
        } else {
            v19 = v15 + 16;
            if (v15 == -16) {
                local_58 = 0;
                v20 = NULL;
                v21 = 0;
            } else {
                local_58 = v19;
                v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                v21 = v19;
            }
            local_48 = (uint64_t)v16;
            v22 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
            memcpy(v20, v16, v22);
            do {
                v23 = ((char *)(v20)) + v22;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                }
                v22 = v22 + 24;
            } while ((v21 << 3) + (v21 << 4) != v22);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)&g_149e4ff14 = v19;
            *(ptr_u *)&g_149e4ff08 = v20;
            v18 = *(uint32_u *)&g_149e4ff10;
            v16 = v20;
        }
        *(uint32_u *)&g_149e4ff10 = v18 + 1;
        v24 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint64_u *)v24 = v12;
        *(uint64_u *)(((char *)(v24)) + 8) = v17;
        *(uint8_t *)(((char *)(v24)) + 16) = 1;
        *(uint32_u *)(((char *)(v24)) + 17) = v1;
        *(uint32_u *)(((char *)(v24)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v12)));
    a1->f0x0_32 = a2;
    return;
}

void sub_14408b290(struct s_14408b290_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_14408b290_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 == 1) {
        sub_1402a6d50(((char *)((void *)a1)) + 8, sub_14408b380(a2));
    }
    a1->f0x0_32 = a2;
    return;
}

void *sub_14408b380(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13;
    void *v5, *v7, *v11, *v14, *v15;
    int32_t v6, v10;

    v1 = __undef64();
    v2 = a1 << 4;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(4, v2)));
    }
    v3 = *(uint64_u *)&g_149e4ff20;
    v4 = (v3 + 3) & 0xfffffffffffffffc;
    if (v4 + v2 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v4 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 - v3 + v2;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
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
    *(ptr_u *)v15 = v5;
    *(uint64_u *)(((char *)(v15)) + 8) = v8;
    *(uint8_t *)(((char *)(v15)) + 16) = 1;
    *(uint32_u *)(((char *)(v15)) + 17) = v1;
    *(uint32_u *)(((char *)(v15)) + 20) = (uint32_t)(v1 >> 24);
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

void sub_14408b4f0(struct s_14408b4f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v14, v17, v18, v21, v22;
    int32_t v5, v15, v19;
    struct s_14408b4f0_32 *v6, *v7;
    uint32_t v9;
    void *v10, *v16, *v20, *v23, *v24;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + (uint64_t)&a1->f0x8_64;
    if (((v3 == 0) | (v2 == 1)) == 0) {
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 != 0) {
                v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v7 = v6;
                v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    if (v7->f0x0_64 == v3) {
                        v7->f0x10_8 = 0;
                        break;
                    }
                    if (v8 == 24) break;
                    v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                    v8 = v8 - 24;
                }
                if (v5 >= 1) {
                    v9 = v5 - 1;
                    v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v9;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v11 = (uint64_t)a2 << 2;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v12 = sub_144d9c140(4, v11);
    } else {
        v13 = *(uint64_u *)&g_149e4ff20;
        v14 = (v13 + 3) & 0xfffffffffffffffc;
        if (v14 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v12 = v14 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v15 = *(uint32_u *)&g_149e4ff10;
        v16 = *(ptr_u *)&g_149e4ff08;
        v17 = v14 - v13 + v11;
        if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
            v18 = (uint32_t)v15;
        } else {
            v19 = v15 + 16;
            if (v15 == -16) {
                local_58 = 0;
                v20 = NULL;
                v21 = 0;
            } else {
                local_58 = v19;
                v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                v21 = v19;
            }
            local_48 = (uint64_t)v16;
            v22 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
            memcpy(v20, v16, v22);
            do {
                v23 = ((char *)(v20)) + v22;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                }
                v22 = v22 + 24;
            } while ((v21 << 3) + (v21 << 4) != v22);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)&g_149e4ff14 = v19;
            *(ptr_u *)&g_149e4ff08 = v20;
            v18 = *(uint32_u *)&g_149e4ff10;
            v16 = v20;
        }
        *(uint32_u *)&g_149e4ff10 = v18 + 1;
        v24 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint64_u *)v24 = v12;
        *(uint64_u *)(((char *)(v24)) + 8) = v17;
        *(uint8_t *)(((char *)(v24)) + 16) = 1;
        *(uint32_u *)(((char *)(v24)) + 17) = v1;
        *(uint32_u *)(((char *)(v24)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v12)));
    a1->f0x0_32 = a2;
    return;
}

void sub_14408b760(struct s_14408b760_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v14, v17, v18, v21, v22;
    int32_t v5, v15, v19;
    struct s_14408b760_32 *v6, *v7;
    uint32_t v9;
    void *v10, *v16, *v20, *v23, *v24;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + (uint64_t)&a1->f0x8_64;
    if (((v3 == 0) | (v2 == 1)) == 0) {
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 != 0) {
                v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v7 = v6;
                v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    if (v7->f0x0_64 == v3) {
                        v7->f0x10_8 = 0;
                        break;
                    }
                    if (v8 == 24) break;
                    v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                    v8 = v8 - 24;
                }
                if (v5 >= 1) {
                    v9 = v5 - 1;
                    v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v9;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v11 = (uint64_t)a2 << 5;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v12 = sub_144d9c140(16, v11);
    } else {
        v13 = *(uint64_u *)&g_149e4ff20;
        v14 = (v13 + 15) & 0xfffffffffffffff0;
        if (v14 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v12 = v14 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v15 = *(uint32_u *)&g_149e4ff10;
        v16 = *(ptr_u *)&g_149e4ff08;
        v17 = v14 - v13 + v11;
        if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
            v18 = (uint32_t)v15;
        } else {
            v19 = v15 + 16;
            if (v15 == -16) {
                local_58 = 0;
                v20 = NULL;
                v21 = 0;
            } else {
                local_58 = v19;
                v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                v21 = v19;
            }
            local_48 = (uint64_t)v16;
            v22 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
            memcpy(v20, v16, v22);
            do {
                v23 = ((char *)(v20)) + v22;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                }
                v22 = v22 + 24;
            } while ((v21 << 3) + (v21 << 4) != v22);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)&g_149e4ff14 = v19;
            *(ptr_u *)&g_149e4ff08 = v20;
            v18 = *(uint32_u *)&g_149e4ff10;
            v16 = v20;
        }
        *(uint32_u *)&g_149e4ff10 = v18 + 1;
        v24 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint64_u *)v24 = v12;
        *(uint64_u *)(((char *)(v24)) + 8) = v17;
        *(uint8_t *)(((char *)(v24)) + 16) = 1;
        *(uint32_u *)(((char *)(v24)) + 17) = v1;
        *(uint32_u *)(((char *)(v24)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v12)));
    a1->f0x0_32 = a2;
    return;
}

void sub_14408b9d0(struct s_14408b9d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v14, v17, v18, v21, v22;
    int32_t v5, v15, v19;
    struct s_14408b9d0_32 *v6, *v7;
    uint32_t v9;
    void *v10, *v16, *v20, *v23, *v24;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + (uint64_t)&a1->f0x8_64;
    if (((v3 == 0) | (v2 == 1)) == 0) {
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 != 0) {
                v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v7 = v6;
                v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    if (v7->f0x0_64 == v3) {
                        v7->f0x10_8 = 0;
                        break;
                    }
                    if (v8 == 24) break;
                    v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                    v8 = v8 - 24;
                }
                if (v5 >= 1) {
                    v9 = v5 - 1;
                    v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v9;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v11 = (uint64_t)a2 << 6;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v12 = sub_144d9c140(16, v11);
    } else {
        v13 = *(uint64_u *)&g_149e4ff20;
        v14 = (v13 + 15) & 0xfffffffffffffff0;
        if (v14 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v12 = v14 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v15 = *(uint32_u *)&g_149e4ff10;
        v16 = *(ptr_u *)&g_149e4ff08;
        v17 = v14 - v13 + v11;
        if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
            v18 = (uint32_t)v15;
        } else {
            v19 = v15 + 16;
            if (v15 == -16) {
                local_58 = 0;
                v20 = NULL;
                v21 = 0;
            } else {
                local_58 = v19;
                v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                v21 = v19;
            }
            local_48 = (uint64_t)v16;
            v22 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
            memcpy(v20, v16, v22);
            do {
                v23 = ((char *)(v20)) + v22;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                }
                v22 = v22 + 24;
            } while ((v21 << 3) + (v21 << 4) != v22);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)&g_149e4ff14 = v19;
            *(ptr_u *)&g_149e4ff08 = v20;
            v18 = *(uint32_u *)&g_149e4ff10;
            v16 = v20;
        }
        *(uint32_u *)&g_149e4ff10 = v18 + 1;
        v24 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint64_u *)v24 = v12;
        *(uint64_u *)(((char *)(v24)) + 8) = v17;
        *(uint8_t *)(((char *)(v24)) + 16) = 1;
        *(uint32_u *)(((char *)(v24)) + 17) = v1;
        *(uint32_u *)(((char *)(v24)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v12)));
    a1->f0x0_32 = a2;
    return;
}

void sub_14408bc40(struct s_14408bc40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v14, v17, v18, v21, v22;
    int32_t v5, v15, v19;
    struct s_14408bc40_32 *v6, *v7;
    uint32_t v9;
    void *v10, *v16, *v20, *v23, *v24;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + (uint64_t)&a1->f0x8_64;
    if (((v3 == 0) | (v2 == 1)) == 0) {
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 != 0) {
                v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v7 = v6;
                v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    if (v7->f0x0_64 == v3) {
                        v7->f0x10_8 = 0;
                        break;
                    }
                    if (v8 == 24) break;
                    v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                    v8 = v8 - 24;
                }
                if (v5 >= 1) {
                    v9 = v5 - 1;
                    v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v9;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v11 = (uint64_t)a2 << 3;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v12 = sub_144d9c140(4, v11);
    } else {
        v13 = *(uint64_u *)&g_149e4ff20;
        v14 = (v13 + 3) & 0xfffffffffffffffc;
        if (v14 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v12 = v14 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v15 = *(uint32_u *)&g_149e4ff10;
        v16 = *(ptr_u *)&g_149e4ff08;
        v17 = v14 - v13 + v11;
        if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
            v18 = (uint32_t)v15;
        } else {
            v19 = v15 + 16;
            if (v15 == -16) {
                local_58 = 0;
                v20 = NULL;
                v21 = 0;
            } else {
                local_58 = v19;
                v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                v21 = v19;
            }
            local_48 = (uint64_t)v16;
            v22 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
            memcpy(v20, v16, v22);
            do {
                v23 = ((char *)(v20)) + v22;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                }
                v22 = v22 + 24;
            } while ((v21 << 3) + (v21 << 4) != v22);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)&g_149e4ff14 = v19;
            *(ptr_u *)&g_149e4ff08 = v20;
            v18 = *(uint32_u *)&g_149e4ff10;
            v16 = v20;
        }
        *(uint32_u *)&g_149e4ff10 = v18 + 1;
        v24 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint64_u *)v24 = v12;
        *(uint64_u *)(((char *)(v24)) + 8) = v17;
        *(uint8_t *)(((char *)(v24)) + 16) = 1;
        *(uint32_u *)(((char *)(v24)) + 17) = v1;
        *(uint32_u *)(((char *)(v24)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v12)));
    a1->f0x0_32 = a2;
    return;
}

void sub_14408beb0(struct s_14408beb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v11, v12, v13, v16, v19, v20;
    int32_t v5, v14, v17;
    struct s_14408beb0_32 *v6, *v7;
    uint32_t v9;
    void *v10, *v15, *v18, *v21, *v22;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + (uint64_t)&a1->f0x8_64;
    if (((v3 == 0) | (v2 == 1)) == 0) {
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 != 0) {
                v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v7 = v6;
                v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    if (v7->f0x0_64 == v3) {
                        v7->f0x10_8 = 0;
                        break;
                    }
                    if (v8 == 24) break;
                    v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                    v8 = v8 - 24;
                }
                if (v5 >= 1) {
                    v9 = v5 - 1;
                    v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v9;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v11 = a2;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v12 = sub_144d9c140(1, v11);
    } else {
        v13 = *(uint64_u *)&g_149e4ff20;
        if (v13 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v12 = v13 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v14 = *(uint32_u *)&g_149e4ff10;
        v15 = *(ptr_u *)&g_149e4ff08;
        if ((uint32_t)v14 != *(uint32_u *)&g_149e4ff14) {
            v16 = (uint32_t)v14;
        } else {
            v17 = v14 + 16;
            if (v14 == -16) {
                local_58 = 0;
                v18 = NULL;
                v19 = 0;
            } else {
                local_58 = v17;
                v18 = (void *)sub_144d9c140(8, ((int64_t)v17 << 3) + ((int64_t)v17 << 4));
                v19 = v17;
            }
            local_48 = (uint64_t)v15;
            v20 = ((int64_t)v14 << 3) + ((int64_t)v14 << 4);
            memcpy(v18, v15, v20);
            do {
                v21 = ((char *)(v18)) + v20;
                if (v21 != NULL) {
                    *(uint128_u *)v21 = 0;
                    *(uint8_t *)(((char *)(v21)) + 16) = 0;
                }
                v20 = v20 + 24;
            } while ((v19 << 3) + (v19 << 4) != v20);
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            *(uint32_u *)&g_149e4ff14 = v17;
            *(ptr_u *)&g_149e4ff08 = v18;
            v16 = *(uint32_u *)&g_149e4ff10;
            v15 = v18;
        }
        *(uint32_u *)&g_149e4ff10 = v16 + 1;
        v22 = ((char *)(v15)) + (uint64_t)(uint32_t)v16 * 24;
        *(uint64_u *)v22 = v12;
        *(uint64_u *)(((char *)(v22)) + 8) = v11;
        *(uint8_t *)(((char *)(v22)) + 16) = 1;
        *(uint32_u *)(((char *)(v22)) + 17) = v1;
        *(uint32_u *)(((char *)(v22)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v11;
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v12)));
    a1->f0x0_32 = a2;
    return;
}

void sub_14408c100(struct s_14408c100_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_14408c100_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 == 1) {
        sub_1402a6d50(((char *)((void *)a1)) + 8, sub_143ed9b30(a2));
    }
    a1->f0x0_32 = a2;
    return;
}

struct class_1465a28e0 *class_1465a28e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_14408c1f0_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    if (a2 == 0) {
        return this;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= (uint64_t)this) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)this)) == 0) {
        sub_144d9c130(((uint64_t)(this)));
    } else {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return this;
        }
        v3 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)this) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_14000d780_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    }
    return this;
}

void class_1465a28e0::vf3()
{
    this->vt->vf2_deleting_dtor(this, 1); return;
}

int8_t class_1465a28e0::vf4(struct s_1402fe490_32 *a2)
{
    return (this->f0x10_8 == a2->f0x10_8) & (this->f0x14_32 == a2->f0x14_32);
}

struct class_14659e650 *class_1465a28e0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8cc0));
}

void sub_14408c2e0(struct s_14408c2e0_0 *a1)
{
    int32_t v1, v9, v16;
    uint64_t v2, v3, v6, v7, v8, v12, v15, v19;
    void *v4, *v5, *v14, *v21;
    struct s_14408c2e0_32 *v10, *v11;
    uint32_t v13, v20;
    struct s_14408c2e0_33 *v17, *v18;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        sub_1402a6d50(((char *)((void *)a1)) + 8, 0);
        a1->f0x4_32 = 0;
    } else {
        v2 = a1->f0x8_64;
        v3 = v2 + (uint64_t)&a1->f0x8_64;
        v4 = (void *)(v2 != 1 ? v3 : 0);
        if (v1 != 0) {
            v5 = v4;
            do {
                v6 = *(uint64_u *)v5;
                v7 = v6 + (uint64_t)v5;
                if (((v7 == 0) | (v6 == 1)) != 0) goto continue_b11;
                v8 = *(uint64_u *)&g_149e4ff18;
                if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) == 0) {
                    sub_144d9c130(v7);
                } else {
                    v9 = *(uint32_u *)&g_149e4ff10;
                    if (v9 == 0) goto continue_b11;
                    v10 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v11 = v10;
                    v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
                    for (;;) {
                        if (v11->f0x0_64 == v7) {
                            v11->f0x10_8 = 0;
                            break;
                        }
                        if (v12 == 24) break;
                        v11 = ((struct s_140108a20_32 *)(((char *)((void *)v11)) + 24));
                        v12 = v12 - 24;
                    }
                    if (v9 < 1) goto continue_b11;
                    v13 = v9 - 1;
                    v14 = ((char *)((void *)v10)) + (uint64_t)v13 * 24;
                    if (*(uint64_u *)v14 == v7) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v14)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v13;
                    }
                }
            continue_b11:
                sub_140194af0(v5);
                v5 = ((char *)(v5)) + 8;
            } while ((uint64_t)v5 != (uint64_t)v4 + ((int64_t)v1 << 3));
            a1->f0x4_32 = 0;
            v2 = a1->f0x8_64;
            v3 = v2 + (uint64_t)&a1->f0x8_64;
        }
        if (((v3 == 0) | (v2 == 1)) == 0) {
            v15 = *(uint64_u *)&g_149e4ff18;
            if (((v15 <= v3) & (v15 != 0) & (v15 + 0x1000000 > v3)) == 0) {
                sub_144d9c130(v3);
            } else {
                v16 = *(uint32_u *)&g_149e4ff10;
                if (v16 != 0) {
                    v17 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v18 = v17;
                    v19 = ((uint64_t)(uint32_t)v16 << 3) + ((uint64_t)(uint32_t)v16 << 4);
                    do {
                        if (v18->f0x0_64 == v3) {
                            v18->f0x10_8 = 0;
                            break;
                        }
                        v18 = ((struct s_140108a20_32 *)(((char *)((void *)v18)) + 24));
                        v19 = v19 - 24;
                    } while (v19 != 0);
                    if (v16 >= 1) {
                        v20 = v16 - 1;
                        v21 = ((char *)((void *)v17)) + (uint64_t)v20 * 24;
                        if (*(uint64_u *)v21 == v3) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v21)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v20;
                        }
                    }
                }
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 8);
    }
    a1->f0x0_32 = 0;
    return;
}

void sub_14408c4b0(struct s_14408c4b0_0 *a1)
{
    uint64_t v1, v3, v6, v7, v8, v12, v15, v19, v22, v23, v24, v28;
    uint32_t v2, v13, v20, v29;
    void *v4, *v5, *v14, *v21, *v30;
    int32_t v9, v16, v25;
    struct s_14408c4b0_32 *v10, *v11;
    struct s_14408c4b0_33 *v17, *v18;
    struct s_14408c4b0_34 *v26, *v27;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + (uint64_t)a1 + 8;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    if (v2 != 0) {
        v5 = v4;
        do {
            v6 = *(uint64_u *)v5;
            v7 = v6 + (uint64_t)v5;
            if (((v7 == 0) | (v6 == 1)) != 0) goto continue_b10;
            v8 = *(uint64_u *)&g_149e4ff18;
            if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) == 0) {
                sub_144d9c130(v7);
            } else {
                v9 = *(uint32_u *)&g_149e4ff10;
                if (v9 == 0) goto continue_b10;
                v10 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v11 = v10;
                v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
                for (;;) {
                    if (v11->f0x0_64 == v7) {
                        v11->f0x10_8 = 0;
                        break;
                    }
                    if (v12 == 24) break;
                    v11 = ((struct s_140108a20_32 *)(((char *)((void *)v11)) + 24));
                    v12 = v12 - 24;
                }
                if (v9 < 1) goto continue_b10;
                v13 = v9 - 1;
                v14 = ((char *)((void *)v10)) + (uint64_t)v13 * 24;
                if (*(uint64_u *)v14 == v7) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v14)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v13;
                }
            }
        continue_b10:
            sub_140194af0(v5);
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 3));
        v1 = a1->f0x8_64;
        v3 = v1 + (uint64_t)&a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (((v3 == 0) | (v1 == 1)) == 0) {
        v15 = *(uint64_u *)&g_149e4ff18;
        if (((v15 <= v3) & (v15 != 0) & (v15 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v16 = *(uint32_u *)&g_149e4ff10;
            if (v16 != 0) {
                v17 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v18 = v17;
                v19 = ((uint64_t)(uint32_t)v16 << 3) + ((uint64_t)(uint32_t)v16 << 4);
                for (;;) {
                    if (v18->f0x0_64 == v3) {
                        v18->f0x10_8 = 0;
                        break;
                    }
                    if (v19 == 24) break;
                    v18 = ((struct s_140108a20_32 *)(((char *)((void *)v18)) + 24));
                    v19 = v19 - 24;
                }
                if (v16 >= 1) {
                    v20 = v16 - 1;
                    v21 = ((char *)((void *)v17)) + (uint64_t)v20 * 24;
                    if (*(uint64_u *)v21 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v21)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v20;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v22 = a1->f0x8_64;
    v23 = v22 + (uint64_t)&a1->f0x8_64;
    if (((v23 == 0) | (v22 == 1)) != 0) {
        sub_140194af0(((char *)((void *)a1)) + 8); return;
    }
    v24 = *(uint64_u *)&g_149e4ff18;
    if (((v24 <= v23) & (v24 != 0) & (v24 + 0x1000000 > v23)) == 0) {
        sub_144d9c130(v23);
    } else {
        v25 = *(uint32_u *)&g_149e4ff10;
        if (v25 == 0) {
            sub_140194af0(((char *)((void *)a1)) + 8); return;
        }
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
    sub_140194af0(((char *)((void *)a1)) + 8); return;
}

void class_1465a20d0__vf1(void)
{
    return;
}

struct s_14408c730_0 *sub_14408c730(struct s_14408c730_0 *a1, struct s_14408c730_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13, v14, v15, v16, v20;
    int32_t v4, v17;
    struct s_14408c730_32 *v5, *v6;
    uint32_t v8, v21;
    void *v9, *v22;
    struct s_14408c730_33 *v18, *v19;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408c100(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), a2->f0x4_32);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    v14 = a1->f0x8_64;
    v15 = v14 + (uint64_t)&a1->f0x8_64;
    if (((v15 == 0) | (v14 == 1)) == 0) {
        v16 = *(uint64_u *)&g_149e4ff18;
        if (((v16 <= v15) & (v16 != 0) & (v16 + 0x1000000 > v15)) == 0) {
            sub_144d9c130(v15);
        } else {
            v17 = *(uint32_u *)&g_149e4ff10;
            if (v17 != 0) {
                v18 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v19 = v18;
                v20 = ((uint64_t)(uint32_t)v17 << 3) + ((uint64_t)(uint32_t)v17 << 4);
                do {
                    if (v19->f0x0_64 == v15) {
                        v19->f0x10_8 = 0;
                        break;
                    }
                    v19 = ((struct s_140108a20_32 *)(((char *)((void *)v19)) + 24));
                    v20 = v20 - 24;
                } while (v20 != 0);
                if (v17 >= 1) {
                    v21 = v17 - 1;
                    v22 = ((char *)((void *)v18)) + (uint64_t)v21 * 24;
                    if (*(uint64_u *)v22 == v15) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v22)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v21;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    sub_145403670(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    sub_140194af0(((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

void *sub_14408c950(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_14408c950_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    v1 = *(uint64_u *)a1;
    v2 = v1 + (uint64_t)a1;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                do {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                } while (v7 != 0);
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_140194af0(a1);
    sub_145403670(a1, a2);
    sub_140194af0(a2);
    return a1;
}

void *sub_14408ca30(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_14408ca30_32 *v5, *v6;
    uint32_t v8;
    void *v9;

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
                do {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                } while (v7 != 0);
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
    sub_140194af0(a1);
    sub_145403670(a1, a2);
    sub_140194af0(a2);
    return a1;
}

struct s_14408cb00_0 *sub_14408cb00(struct s_14408cb00_0 *a1, struct s_14408cb00_1 *a2)
{
    uint64_t v1, v3, v6, v7, v8, v12, v15, v19, v23, v26, v27, v28, v31, v32, v34, v35, v36, v40, v43,
        v44, v45, v49;
    uint32_t v2, v13, v20, v22, v24, v41, v50;
    void *v4, *v5, *v14, *v21, *v25, *v29, *v30, *v33, *v42, *v51;
    int32_t v9, v16, v37, v46;
    struct s_14408cb00_32 *v10, *v11;
    struct s_14408cb00_33 *v17, *v18;
    struct s_14408cb00_34 *v38, *v39;
    struct s_14408cb00_35 *v47, *v48;
    uint64_t local_48;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + (uint64_t)a1 + 8;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    if (v2 != 0) {
        v5 = v4;
        do {
            v6 = *(uint64_u *)v5;
            v7 = v6 + (uint64_t)v5;
            if (((v7 == 0) | (v6 == 1)) != 0) goto continue_b11;
            v8 = *(uint64_u *)&g_149e4ff18;
            if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) == 0) {
                sub_144d9c130(v7);
            } else {
                v9 = *(uint32_u *)&g_149e4ff10;
                if (v9 == 0) goto continue_b11;
                v10 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v11 = v10;
                v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
                for (;;) {
                    if (v11->f0x0_64 == v7) {
                        v11->f0x10_8 = 0;
                        break;
                    }
                    if (v12 == 24) break;
                    v11 = ((struct s_140108a20_32 *)(((char *)((void *)v11)) + 24));
                    v12 = v12 - 24;
                }
                if (v9 < 1) goto continue_b11;
                v13 = v9 - 1;
                v14 = ((char *)((void *)v10)) + (uint64_t)v13 * 24;
                if (*(uint64_u *)v14 == v7) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v14)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v13;
                }
            }
        continue_b11:
            sub_140194af0(v5);
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 3));
        v1 = a1->f0x8_64;
        v3 = v1 + (uint64_t)&a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (((v3 == 0) | (v1 == 1)) == 0) {
        v15 = *(uint64_u *)&g_149e4ff18;
        if (((v15 <= v3) & (v15 != 0) & (v15 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v16 = *(uint32_u *)&g_149e4ff10;
            if (v16 != 0) {
                v17 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v18 = v17;
                v19 = ((uint64_t)(uint32_t)v16 << 3) + ((uint64_t)(uint32_t)v16 << 4);
                for (;;) {
                    if (v18->f0x0_64 == v3) {
                        v18->f0x10_8 = 0;
                        break;
                    }
                    if (v19 == 24) break;
                    v18 = ((struct s_140108a20_32 *)(((char *)((void *)v18)) + 24));
                    v19 = v19 - 24;
                }
                if (v16 >= 1) {
                    v20 = v16 - 1;
                    v21 = ((char *)((void *)v17)) + (uint64_t)v20 * 24;
                    if (*(uint64_u *)v21 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v21)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v20;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v22 = a2->f0x4_32;
    if (v22 != 0 && a2->f0x0_32 == 0) {
        sub_14408b020(a1, v22);
        v23 = a2->f0x8_64;
        v24 = a2->f0x4_32;
        v25 = (void *)(v23 != 1 ? v23 + (uint64_t)a2 + 8 : 0);
        if (v24 != 0) {
            v26 = a1->f0x8_64;
            local_48 = (uint64_t)&a1->f0x8_64;
            v27 = (uint64_t)v24 << 3;
            v28 = v26 != 1 ? v26 + (uint64_t)&a1->f0x8_64 : 0;
            v29 = (void *)v28;
            v30 = v25;
            v31 = v27;
            do {
                if (v29 != NULL) {
                    v32 = *(uint64_u *)v30;
                    *(uint64_u *)v29 = v32 == 1 ? v32 : (uint64_t)v25 - v28 + v32;
                    sub_140194af0(v30);
                }
                v29 = ((char *)(v29)) + 8;
                v30 = ((char *)(v30)) + 8;
                v31 = v31 - 8;
            } while (v31 != 0);
            v33 = v25;
            do {
                v34 = *(uint64_u *)v33;
                v35 = v34 + (uint64_t)v33;
                if (((v35 == 0) | (v34 == 1)) != 0) goto continue_b41;
                v36 = *(uint64_u *)&g_149e4ff18;
                if (((v36 <= v35) & (v36 != 0) & (v36 + 0x1000000 > v35)) == 0) {
                    sub_144d9c130(v35);
                } else {
                    v37 = *(uint32_u *)&g_149e4ff10;
                    if (v37 == 0) goto continue_b41;
                    v38 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v39 = v38;
                    v40 = ((uint64_t)(uint32_t)v37 << 3) + ((uint64_t)(uint32_t)v37 << 4);
                    for (;;) {
                        if (v39->f0x0_64 == v35) {
                            v39->f0x10_8 = 0;
                            break;
                        }
                        if (v40 == 24) break;
                        v39 = ((struct s_140108a20_32 *)(((char *)((void *)v39)) + 24));
                        v40 = v40 - 24;
                    }
                    if (v37 < 1) goto continue_b41;
                    v41 = v37 - 1;
                    v42 = ((char *)((void *)v38)) + (uint64_t)v41 * 24;
                    if (*(uint64_u *)v42 == v35) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v42)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v41;
                    }
                }
            continue_b41:
                sub_140194af0(v33);
                v33 = ((char *)(v33)) + 8;
            } while ((uint64_t)v33 != (uint64_t)v25 + v27);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v43 = a1->f0x8_64;
    v44 = v43 + (uint64_t)&a1->f0x8_64;
    if (((v44 == 0) | (v43 == 1)) == 0) {
        v45 = *(uint64_u *)&g_149e4ff18;
        if (((v45 <= v44) & (v45 != 0) & (v45 + 0x1000000 > v44)) == 0) {
            sub_144d9c130(v44);
        } else {
            v46 = *(uint32_u *)&g_149e4ff10;
            if (v46 != 0) {
                v47 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v48 = v47;
                v49 = ((uint64_t)(uint32_t)v46 << 3) + ((uint64_t)(uint32_t)v46 << 4);
                do {
                    if (v48->f0x0_64 == v44) {
                        v48->f0x10_8 = 0;
                        break;
                    }
                    v48 = ((struct s_140108a20_32 *)(((char *)((void *)v48)) + 24));
                    v49 = v49 - 24;
                } while (v49 != 0);
                if (v46 >= 1) {
                    v50 = v46 - 1;
                    v51 = ((char *)((void *)v47)) + (uint64_t)v50 * 24;
                    if (*(uint64_u *)v51 == v44) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v51)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v50;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    sub_145403670(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    sub_140194af0(((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

int32_t sub_14408cf10(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint16_t v4, v5;
    uint32_t v6, v7;
    uint32_t local_24;

    v1 = *(uint64_u *)a1;
    v2 = a2;
    if (v1 != 1) {
        v3 = v1 + (uint64_t)a1;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = v5;
                local_24 = ((uint32_t)*(uint8_t *)(v3 + (v6 >> 3) + 2) >> (v6 & 7)) & 1;
                v2 = sub_144f2a060(&local_24, 4, (uint32_t)v2);
                v7 = v6 + 1;
                v5 = v7;
            } while (v4 != (uint16_t)v7);
        }
    }
    return v2;
}

int32_t sub_14408cf80(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    local_38 = *(uint128_t *)(((char *)(a1)) + 16);
    local_48 = *(uint128_t *)(((char *)(a1)) + 32);
    local_58 = *(uint128_t *)(((char *)(a1)) + 48);
    v1 = sub_144f2a060(&local_28, 12, a2);
    v2 = sub_144f2a060(&local_38, 12, (uint32_t)v1);
    v3 = sub_144f2a060(&local_48, 12, (uint32_t)v2);
    return sub_144f2a060(&local_58, 12, (uint32_t)v3);
}

int32_t sub_14408d010(void *a1, uint32_t a2)
{
    return sub_144f2a060(a1, 28, a2);
}

int32_t sub_14408d020(void *a1, uint32_t a2)
{
    return sub_144f2a060(a1, 8, a2);
}

int32_t sub_14408d030(double a1, uint32_t a2)
{
    uint64_t local_8;

    local_8 = as_u64(a1);
    return sub_144f2a060(&local_8, 8, a2);
}

int32_t sub_14408d050(struct s_14408d050_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    v4 = 0;
    while (v3 != v4) {
        v2 = sub_144dd1980(*(uint8_t *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4), (uint32_t)v2);
        v4 = v4 + 1;
    }
    return v2;
}

int32_t sub_14408d0a0(struct s_14408d0a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v2 = sub_144dd1960(*(uint32_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4), (uint32_t)v2);
            v4 = v4 + 4;
        } while (v3 << 2 != v4);
    }
    return v2;
}

int32_t sub_14408d0f0(struct s_14408d0f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v2 = sub_144dd1980(*(uint32_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4), (uint32_t)v2);
            v4 = v4 + 4;
        } while (v3 << 2 != v4);
    }
    return v2;
}

int32_t sub_14408d140(struct s_14408d140_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    v4 = 0;
    while (v3 != v4) {
        v2 = sub_140013670(*(uint8_t *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4), (uint32_t)v2);
        v4 = v4 + 1;
    }
    return v2;
}

int32_t sub_14408d190(struct s_14408d190_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
        v5 = v3 << 3;
        do {
            v2 = sub_14053b880(v4, (uint32_t)v2);
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    return v2;
}

int32_t sub_14408d1e0(struct s_14408d1e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
        v5 = v3 << 3;
        do {
            v2 = sub_14408cf10(v4, (uint32_t)v2);
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    return v2;
}

int32_t sub_14408d230(struct s_14408d230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_28;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            local_28 = *(uint64_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4);
            v2 = sub_14408d020(&local_28, (uint32_t)v2);
            v4 = v4 + 8;
        } while (v3 << 3 != v4);
    }
    return v2;
}

int32_t sub_14408d290(struct s_14408d290_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_38;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            local_38 = *(uint128_t *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4);
            v2 = sub_1452f4b00(&local_38, (uint32_t)v2);
            v4 = v4 + 16;
        } while (v3 << 4 != v4);
    }
    return v2;
}

int32_t sub_14408d2f0(struct s_14408d2f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
        v5 = v3 << 6;
        do {
            v2 = sub_14408cf80(v4, (uint32_t)v2);
            v4 = ((char *)(v4)) + 64;
            v5 = v5 - 64;
        } while (v5 != 0);
    }
    return v2;
}

int32_t sub_14408d340(struct s_14408d340_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
        v5 = v3 << 5;
        do {
            v2 = sub_14408d010(v4, (uint32_t)v2);
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    return v2;
}

int32_t sub_14408d390(struct s_14408d390_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_38;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            local_38 = *(uint128_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4);
            v2 = sub_14053b840(&local_38, (uint32_t)v2);
            v4 = v4 + 16;
        } while (v3 << 4 != v4);
    }
    return v2;
}

int32_t sub_14408d3f0(struct s_14408d3f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v2 = sub_14408d030(*(uint64_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4), (uint32_t)v2);
            v4 = v4 + 8;
        } while (v3 << 3 != v4);
    }
    return v2;
}

int32_t sub_14408d440(struct s_14408d440_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v2 = sub_142ba1010(((void *)(*(uint64_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4))), (uint32_t)v2);
            v4 = v4 + 8;
        } while (v3 << 3 != v4);
    }
    return v2;
}

void class_1465a28c8__vf1(void)
{
    return;
}

struct class_1465a20d0 *class_1465a20d0::ctor_3(struct s_14408d4a0_1 *a2)
{
    struct class_1465a20d0 *self = this;
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v8;
    struct s_145176500_0 *v6;
    struct s_145176500_1 *v7;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_1465a20d0));
    self->f0x18_64 = 1;
    self->f0x10_64 = 0;
    v1 = a2->f0x14_32;
    if (v1 == 0 || a2->f0x10_32 != 0) {
        v2 = v1;
    } else {
        sub_14408d5c0(((struct s_140070be0_0 *)(((char *)((void *)self)) + 16)), v1);
        v3 = a2->f0x18_64;
        v4 = a2->f0x14_32;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = self->f0x18_64;
            v6 = (struct s_145176500_0 *)(v5 != 1 ? v5 + (uint64_t)&self->f0x18_64 : 0);
            v7 = (struct s_145176500_1 *)(v3 != 1 ? v3 + (uint64_t)a2 + 24 : 0);
            v8 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
            do {
                if (v6 != NULL) {
                    sub_145176500(v6, v7);
                }
                v6 = ((struct s_1402a6b50_0 *)(((char *)((void *)v6)) + 12));
                v7 = ((struct s_145176500_1 *)(((char *)((void *)v7)) + 12));
                v8 = v8 - 12;
            } while (v8 != 0);
            v2 = a2->f0x14_32;
        }
    }
    self->f0x10_32 = a2->f0x10_32;
    a2->f0x10_32 = 0;
    self->f0x14_32 = v2;
    a2->f0x14_32 = 0;
    sub_14408d820(((char *)((void *)self)) + 24, ((char *)((void *)a2)) + 24);
    a2->f0x10_32 = 0;
    self->f0x28_64 = 1;
    self->f0x20_64 = 0;
    sub_14408d900(((struct s_140194bd0_0 *)(((char *)((void *)self)) + 32)), ((struct s_140194bd0_0 *)(((char *)((void *)a2)) + 32)));
    self->f0x30_64 = a2->f0x30_64;
    self->f0x38_8 = a2->f0x38_8;
    self->f0x3a_16 = a2->f0x3a_16;
    self->f0x3c_32 = a2->f0x3c_32;
    a2->f0x3c_32 = 0;
    a2->f0x38_8 = 0;
    return self;
}

void sub_14408d5c0(struct s_14408d5c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13, v14, v15, v18, v21, v22;
    int32_t v4, v17, v19;
    struct s_14408d5c0_32 *v5, *v6;
    uint32_t v8;
    void *v9, *v16, *v20, *v23, *v24;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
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
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 1) {
        a1->f0x0_32 = a2;
        return;
    }
    v10 = a2;
    v11 = (v10 << 2) + (v10 << 3);
    if (*(uint8_t *)&g_149e4ff30 == 1) {
        v12 = *(uint64_u *)&g_149e4ff20;
        v13 = (v12 + 3) & 0xfffffffffffffffc;
        if (v13 + v11 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v14 = v13 + *(uint64_u *)&g_149e4ff18;
        local_48 = v14;
        sub_144ec6720();
        v15 = v13 - v12 + v11;
        v16 = *(ptr_u *)&g_149e4ff08;
        v17 = *(uint32_u *)&g_149e4ff10;
        local_50 = (uint64_t)v16;
        if ((uint32_t)v17 != *(uint32_u *)&g_149e4ff14) {
            v18 = (uint32_t)v17;
        } else {
            v19 = v17 + 16;
            if (v17 == -16) {
                v20 = NULL;
                v21 = 0;
            } else {
                v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                v21 = v19;
            }
            v22 = ((int64_t)v17 << 3) + ((int64_t)v17 << 4);
            memcpy(v20, v16, v22);
            do {
                v23 = ((char *)(v20)) + v22;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                }
                v22 = v22 + 24;
            } while ((v21 << 3) + (v21 << 4) != v22);
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)&g_149e4ff14 = v19;
            *(ptr_u *)&g_149e4ff08 = v20;
            v18 = *(uint32_u *)&g_149e4ff10;
            v16 = v20;
        }
        *(uint32_u *)&g_149e4ff10 = v18 + 1;
        v24 = ((char *)(v16)) + (uint64_t)(uint32_t)v18 * 24;
        *(uint64_u *)v24 = v14;
        *(uint64_u *)(((char *)(v24)) + 8) = v15;
        *(uint8_t *)(((char *)(v24)) + 16) = 1;
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v15;
    } else {
        v14 = sub_144d9c140(4, v11);
    }
    sub_145177040(((char *)((void *)a1)) + 8, ((void *)(v14)));
    a1->f0x0_32 = a2;
    return;
}

void *sub_14408d820(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_14408d820_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    v1 = *(uint64_u *)a1;
    v2 = v1 + (uint64_t)a1;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                do {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                } while (v7 != 0);
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0(a1);
    sub_145403670(a1, a2);
    sub_14504d8b0(a2);
    return a1;
}

void sub_14408d900(struct s_14408d900_0 *a1, struct s_14408d900_1 *a2)
{
    uint32_t v1, v12, v15, v27;
    uint64_t v2, v3, v5, v6, v7, v11, v14, v16, v17, v20, v21, v22, v26;
    struct s_1402a6fc0_1 *v4, *v19;
    int32_t v8, v23;
    struct s_14408d900_33 *v9, *v10;
    void *v13, *v28;
    struct s_1402a6fc0_0 *v18;
    struct s_14408d900_32 *v24, *v25;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = a2->f0x8_64;
            v3 = v1;
            v4 = (struct s_1402a6fc0_1 *)(v2 != 1 ? v2 + (uint64_t)a2 + 8 : 0);
        } else {
            v5 = a1->f0x8_64;
            v6 = v5 + (uint64_t)&a1->f0x8_64;
            if (((v6 == 0) | (v5 == 1)) == 0) {
                v7 = *(uint64_u *)&g_149e4ff18;
                if (((v7 <= v6) & (v7 != 0) & (v7 + 0x1000000 > v6)) != 0) {
                    v8 = *(uint32_u *)&g_149e4ff10;
                    if (v8 != 0) {
                        v9 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                        v10 = v9;
                        v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
                        for (;;) {
                            if (v10->f0x0_64 == v6) {
                                v10->f0x10_8 = 0;
                                break;
                            }
                            if (v11 == 24) break;
                            v10 = ((struct s_140108a20_32 *)(((char *)((void *)v10)) + 24));
                            v11 = v11 - 24;
                        }
                        if (v8 >= 1) {
                            v12 = v8 - 1;
                            v13 = ((char *)((void *)v9)) + (uint64_t)v12 * 24;
                            if (*(uint64_u *)v13 == v6) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v13)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v12;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v6);
                }
            }
            sub_14504d8b0(((char *)((void *)a1)) + 8);
            a1->f0x0_32 = 0;
            if (a1->f0x8_64 == 1) {
                sub_1402a6d50(((char *)((void *)a1)) + 8, sub_1402a6d70(v1));
            }
            a1->f0x0_32 = v1;
            v14 = a2->f0x8_64;
            v15 = a2->f0x4_32;
            if (v15 == 0) goto L_b12;
            v3 = v15;
            v4 = (struct s_1402a6fc0_1 *)(v14 != 1 ? v14 + (uint64_t)a2 + 8 : 0);
        }
        v16 = a1->f0x8_64;
        v17 = (v3 << 5) + (uint64_t)v4;
        v18 = (struct s_1402a6fc0_0 *)(v16 != 1 ? v16 + (uint64_t)a1 + 8 : 0);
        v19 = v4;
        do {
            if (v18 != NULL) {
                sub_1402a6fc0(v18, v19);
            }
            v19 = ((struct s_1402a6fc0_1 *)(((char *)((void *)v19)) + 32));
            v18 = ((struct s_1402a6b50_0 *)(((char *)((void *)v18)) + 32));
        } while ((uint64_t)v19 != v17);
        do {
            sub_14504dbc0(v4);
            v4 = ((struct s_1402a6fc0_1 *)(((char *)((void *)v4)) + 32));
        } while ((uint64_t)v4 != v17);
    }
L_b12:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v20 = a1->f0x8_64;
    v21 = v20 + (uint64_t)&a1->f0x8_64;
    if (((v21 == 0) | (v20 == 1)) == 0) {
        v22 = *(uint64_u *)&g_149e4ff18;
        if (((v22 <= v21) & (v22 != 0) & (v22 + 0x1000000 > v21)) != 0) {
            v23 = *(uint32_u *)&g_149e4ff10;
            if (v23 != 0) {
                v24 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v25 = v24;
                v26 = ((uint64_t)(uint32_t)v23 << 3) + ((uint64_t)(uint32_t)v23 << 4);
                do {
                    if (v25->f0x0_64 == v21) {
                        v25->f0x10_8 = 0;
                        break;
                    }
                    v25 = ((struct s_140108a20_32 *)(((char *)((void *)v25)) + 24));
                    v26 = v26 - 24;
                } while (v26 != 0);
                if (v23 >= 1) {
                    v27 = v23 - 1;
                    v28 = ((char *)((void *)v24)) + (uint64_t)v27 * 24;
                    if (*(uint64_u *)v28 == v21) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v28)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v27;
                    }
                }
            }
        } else {
            sub_144d9c130(v21);
        }
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8);
    sub_145403670(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    sub_14504d8b0(((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return;
}

void sub_14408db90(void *a1, uint32_t a2)
{
    uint16_t v1, v3, v6, v8;
    uint64_t v2, v5;
    void *v4, *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = (uint16_t)sub_143ed65e0(a1);
    if (v1 == 0xffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v2 = *(uint64_u *)&g_1499a6d80 + ((uint32_t)v1 << 5);
    if (*(uint8_t *)(v2 + 24) != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v3 = *(uint16_u *)(v2 + 2);
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
    }
    v4 = *(ptr_u *)(v2 + 8);
    v5 = 0;
    v6 = __clobbered_r9;
    do {
        v7 = ((char *)(v4)) + v5;
        v8 = *(uint16_u *)v7;
        if (((v8 == 0xffff) | (v8 <= (uint16_t)a2)) == 0) {
            v6 = (uint32_t)v8 - 1;
        } else {
            v6 = 0xffff;
            if (v8 != (uint16_t)a2) goto continue_b9;
        }
        *(uint16_u *)v7 = v6;
    continue_b9:
        v5 = v5 + 4;
    } while ((uint32_t)v3 << 2 != v5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

struct s_14408dc30_0 *sub_14408dc30(struct s_14408dc30_0 *a1, struct s_14408dc30_1 *a2)
{
    sub_14408dc70(a1, a2);
    a1->f0x40_32 = a2->f0x40_32;
    a2->f0x40_32 = 0;
    if (a1->f0x38_8 == 1) {
        a1->f0x30_64 = a2->f0x30_64;
        a2->f0x30_64 = 0;
    }
    return a1;
}

struct s_14408dc70_0 *sub_14408dc70(struct s_14408dc70_0 *a1, struct s_14408dc70_1 *a2)
{
    uint64_t v1, v4, v6, v9, v10, v14;
    uint32_t v2, v3, v5, v11;
    struct s_145176500_0 *v7;
    struct s_145176500_1 *v8;
    struct s_14504dbc0_0 *v12, *v13;

    sub_14504d8d0(a1);
    if ((void *)a2 != a1) {
        a1->f0x14_32 = 0;
        v1 = a1->f0x18_64;
        sub_1456dd690(v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0);
        sub_14504d8b0(((char *)((void *)a1)) + 24);
        a1->f0x10_32 = 0;
        v2 = a2->f0x14_32;
        if (v2 == 0 || a2->f0x10_32 != 0) {
            v3 = v2;
        } else {
            sub_14408d5c0(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 16)), v2);
            v4 = a2->f0x18_64;
            v5 = a2->f0x14_32;
            if (v5 == 0) {
                v3 = 0;
            } else {
                v6 = a1->f0x18_64;
                v7 = (struct s_145176500_0 *)(v6 != 1 ? v6 + (uint64_t)&a1->f0x18_64 : 0);
                v8 = (struct s_145176500_1 *)(v4 != 1 ? v4 + (uint64_t)a2 + 24 : 0);
                v9 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3);
                do {
                    if (v7 != NULL) {
                        sub_145176500(v7, v8);
                    }
                    v7 = ((struct s_1402a6b50_0 *)(((char *)((void *)v7)) + 12));
                    v8 = ((struct s_145176500_1 *)(((char *)((void *)v8)) + 12));
                    v9 = v9 - 12;
                } while (v9 != 0);
                v3 = a2->f0x14_32;
            }
        }
        a1->f0x10_32 = a2->f0x10_32;
        a2->f0x10_32 = 0;
        a1->f0x14_32 = v3;
        a2->f0x14_32 = 0;
        sub_14408d820(((char *)((void *)a1)) + 24, ((char *)((void *)a2)) + 24);
        a2->f0x10_32 = 0;
        v10 = a1->f0x28_64;
        v11 = a1->f0x24_32;
        v12 = ((struct s_1402a6fc0_1 *)(((char *)((void *)a1)) + v10 + 40));
        if (v11 != 0) {
            v13 = v10 != 1 ? v12 : NULL;
            v14 = (uint64_t)v11 << 5;
            do {
                sub_14504dbc0(v13);
                v13 = ((struct s_1402a6fc0_1 *)(((char *)((void *)v13)) + 32));
                v14 = v14 - 32;
            } while (v14 != 0);
            v10 = a1->f0x28_64;
            v12 = ((struct s_1402a6fc0_1 *)(((char *)((void *)a1)) + 40 + v10));
        }
        a1->f0x24_32 = 0;
        sub_1456dd690(v10 != 1 ? (uint64_t)v12 : 0);
        sub_14504d8b0(((char *)((void *)a1)) + 40);
        a1->f0x20_32 = 0;
        sub_14408d900(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_140194bd0_0 *)(((char *)((void *)a2)) + 32)));
    }
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x38_8 = a2->f0x38_8;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x3a_16 = a2->f0x3a_16;
    a2->f0x3c_32 = 0;
    a2->f0x38_8 = 0;
    a2->f0x3a_16 = 0xffff;
    return a1;
}

void class_1465a28b0__vf2(void)
{
    return;
}

uint64_t sub_14408de20(struct class_1465a28b0 *a1)
{
    struct s_14408de20_32 *v1;
    uint8_t v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = (struct s_14408de20_32 *)sub_14408a390(a1);
    if (v1 != NULL && v1->f0x18_8 == 1) {
        v2 = *(uint8_t *)&g_149e4ff30;
        sub_144ec6720();
        *(uint8_t *)&g_149e4ff30 = 0;
        v1->f0x2_16 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x0_16 = 0;
        *(uint128_u *)&v1->f0x8_64 = 0;
        sub_144ec6670();
        *(uint8_t *)&g_149e4ff30 = v2;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)))));
}

void sub_14408deb0(void)
{
    struct class_1465a31d0 *v1;

    v1 = (struct class_1465a31d0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465a31d0 *)(v1))->ctor();
    }
    return;
}

void sub_14408dee0(uint64_t a1, struct class_1465a31d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a31d0 *)(a2))->ctor(); return;
}

struct class_1465a31d0 *class_1465a31d0::ctor()
{
    this->f0x10_64 = 1;
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a31d0_vtbl *)((void *)&g_1465a3820));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    this->vt = ((struct class_1465a31d0_vtbl *)((void *)&g_1465a31d0));
    this->f0x28_64 = 0;
    return this;
}

struct class_1465a31d0 *class_1465a31d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a31d0_vtbl *)((void *)&g_1465a3820));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_1465a31b0 *)((struct class_1465a31b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465a3018 *class_1465a31d0::vf1()
{
    struct class_1465a31d0 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15;
    struct class_1465a3018 *v2;
    int32_t v5, v10;
    void *v6, *v9, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3018 *)sub_144d9c140(8, 80);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        if (v4 + 80 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3018 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 80;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
            v9 = v6;
        } else {
            v10 = v5 + 16;
            if (v5 == -16) {
                v9 = NULL;
                v11 = 0;
            } else {
                v9 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v11 = v10;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v9, v6, v12);
            do {
                v13 = ((char *)(v9)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v9;
            v8 = *(uint32_u *)&g_149e4ff10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    ((struct class_1465a3018 *)(v2))->ctor_3();
    sub_14408e150(((struct class_1465a3820 *)(self)), ((struct class_1465a28c8 *)(v2)));
    v15 = self->f0x18_64;
    sub_145de45d0(((struct class_1465a28c8 *)(v2)), ((void *)((int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb))));
    sub_14408e250(v2, self->f0x28_32, self->f0x2c_32);
    return v2;
}

struct class_14659e650 *class_1465a31d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac4c0));
}

void sub_14408e150(struct class_1465a3820 *a1, struct class_1465a28c8 *a2)
{
    uint64_t v1, v2, v5, v9;
    void *v3, *v11;
    struct s_14408efb0_1 *v4;
    int32_t v6;
    struct s_14408e150_32 *v7, *v8;
    uint32_t v10;

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x10_64;
        v3 = *(ptr_u *)((v2 != 1 ? v2 + (uint64_t)&a1->f0x10_64 : 0) + (v1 << 3));
        if (v3 == NULL) goto continue_b10;
        v4 = (struct s_14408efb0_1 *)VCALL(v3, 1)(v3);
        sub_14408efb0(((struct s_1400525e0_35 *)(a2)), v4);
        v5 = *(uint64_u *)&g_149e4ff18;
        if (((v5 <= (uint64_t)v4) & (v5 != 0) & (v5 + 0x1000000 > (uint64_t)v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        } else {
            v6 = *(uint32_u *)&g_149e4ff10;
            if (v6 == 0) goto continue_b10;
            v7 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v8 = v7;
            v9 = ((uint64_t)(uint32_t)v6 << 3) + ((uint64_t)(uint32_t)v6 << 4);
            for (;;) {
                if (v8->f0x0_64 == (uint64_t)v4) {
                    v8->f0x10_8 = 0;
                    break;
                }
                if (v9 == 24) break;
                v8 = ((struct s_140108a20_32 *)(((char *)((void *)v8)) + 24));
                v9 = v9 - 24;
            }
            if (v6 < 1) goto continue_b10;
            v10 = v6 - 1;
            v11 = ((char *)((void *)v7)) + (uint64_t)v10 * 24;
            if (*(uint64_u *)v11 == (uint64_t)v4) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v11)) + 8);
                *(uint32_u *)&g_149e4ff10 = v10;
            }
        }
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}

void sub_14408e250(struct class_1465a3018 *a1, float a2, float a3)
{
    a1->f0x48_32 = as_u32(a2);
    a1->f0x4c_32 = as_u32(a3);
    if (sub_1410e74a0(((void *)(a1->f0x30_64))) == 0) {
        return;
    }
    sub_14408e290(((struct class_1465a3000 *)(sub_1410e74a0(((void *)(a1->f0x30_64)))))); return;
}

void sub_14408e290(struct s_14408e290_0 *a1)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    sub_14408e2e0(a1);
    v1 = a1->f0x20_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v3 = a1->f0x1c_32 & 0x7fffffff;
    sub_14408e320(((struct s_14001cf20_0 *)(v2)), ((struct s_14001cf20_0 *)(((char *)(v2)) + v3 * 80)), v3);
    sub_14408eb50(a1); return;
}

void sub_14408e2e0(void *a1)
{
    struct s_14408e2e0_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    v1 = (struct s_14408e2e0_32 *)sub_140248e00(a1);
    if (v1 != NULL) {
        v1->f0x18_8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
}

uint64_t sub_14408e320(struct s_14408e320_0 *a1, struct s_14408e320_0 *a2, int64_t a3)
{
    int64_t v1, v3, v4, v6, v7, v8, v9, v11, v16, v17, v18, v19, v22;
    struct s_14408e320_0 *v2, *v25, *v27, *v38, *v41, *v42, *v45, *v48, *v49, *v51, *v52, *v55;
    uint64_t v5, v10, v15, v20, v21, v26, v29, v30, v31, v33, v34, v37, v50, v53, v56;
    void *v12, *v13, *v14, *v23, *v32;
    struct s_14408ed60_1 *v24, *v28;
    uint32_t v35, v36, v39, v40, v43, v44, v46, v47, v54;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[76];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 >= 2640) {
        v2 = a2;
        do {
            local_d8 = (uint64_t)a2;
            v3 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -3689348814741910323;
            v4 = v3 >> 1;
            if (a3 < 1) {
                if (v4 >= 1) {
                    v5 = v3 - 1;
                    local_c0 = v5;
                    v6 = v5 >> 1;
                    local_c8 = v5 * 80 + (uint64_t)a1;
                    local_d0 = v6 * 80 + (uint64_t)a1;
                    for (;;) {
                        v7 = v4 - 1;
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(((char *)((void *)a1)) + v7 * 80)));
                        if (v4 > v6) {
                            v8 = v7;
                        } else {
                            v9 = v7;
                            do {
                                v10 = v9 << 1;
                                v8 = v10 + 1;
                                if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)((void *)a1)) + v9 * 160 + 232), *(uint32_u *)(((char *)((void *)a1)) + v8 * 80 + 72)) == 0) {
                                    v8 = v10 + 2;
                                }
                                sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)a1)) + v9 * 80)), ((struct class_1465a3018 *)(((char *)((void *)a1)) + v8 * 80)));
                                v9 = v8;
                            } while (v9 < v6);
                        }
                        if (((uint8_t)v3 & 1) == 0 && v8 == v6) {
                            sub_14408ed20(((struct class_1465a3018 *)(local_d0)), ((struct class_1465a3018 *)(local_c8)));
                            v8 = local_c0;
                        }
                        if (v8 >= v4) {
                            for (;;) {
                                v11 = (v8 - 1) >> 1;
                                v12 = ((char *)((void *)a1)) + v11 * 80;
                                if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)(v12)) + 72), *(uint32_u *)&local_b8[72]) == 0) break;
                                sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)a1)) + v8 * 80)), ((struct class_1465a3018 *)(v12)));
                                if (v11 < v4) {
                                    v8 = v11;
                                    break;
                                }
                                v8 = v11;
                            }
                        }
                        sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)a1)) + v8 * 80)), ((struct class_1465a3018 *)(local_b8)));
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                        if (v4 > 1) {
                            v4 = v7;
                        } else {
                            break;
                        }
                    }
                }
                v13 = (void *)local_d8;
                v1 = (uint64_t)v13 - (uint64_t)a1;
                if (v1 < 81) {
                    return v1;
                }
                for (;;) {
                    if ((int64_t)((uint64_t)v13 - (uint64_t)a1) < 81) goto continue_b93;
                    v14 = ((char *)(v13)) - 80;
                    ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v14)));
                    sub_14408ed20(((struct class_1465a3018 *)(v14)), ((struct class_1465a3018 *)(a1)));
                    v15 = ((int64_t)((uint64_t)v14 - (uint64_t)a1) >> 4) * -3689348814741910323;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = v19 << 1;
                            v18 = v20 + 1;
                            if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)((void *)a1)) + v19 * 160 + 232), *(uint32_u *)(((char *)((void *)a1)) + v18 * 80 + 72)) == 0) {
                                v18 = v20 + 2;
                            }
                            sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)a1)) + v19 * 80)), ((struct class_1465a3018 *)(((char *)((void *)a1)) + v18 * 80)));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v15 & 1) == 0) {
                        if (v18 == v17) {
                            sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)a1)) + v17 * 80)), ((struct class_1465a3018 *)(((char *)((void *)a1)) + v16 * 80)));
                            v18 = v16;
                        }
                    }
                    if (v18 >= 1) {
                        for (;;) {
                            v21 = v18 - 1;
                            v22 = v21 >> 1;
                            v23 = ((char *)((void *)a1)) + v22 * 80;
                            if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)(v23)) + 72), *(uint32_u *)&local_b8[72]) == 0) break;
                            sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)a1)) + v18 * 80)), ((struct class_1465a3018 *)(v23)));
                            if (v21 <= 1) {
                                v18 = 0;
                                break;
                            }
                            v18 = v22;
                        }
                    }
                    sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)a1)) + v18 * 80)), ((struct class_1465a3018 *)(local_b8)));
                    ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                continue_b93:
                    v13 = ((char *)(v13)) - 80;
                    v1 = (uint64_t)v13 - (uint64_t)a1;
                    if (v1 <= 80) {
                        return v1;
                    }
                }
            }
            local_c0 = a3;
            v24 = ((struct s_14001cf20_0 *)(((char *)((void *)a2)) - 80));
            local_c8 = (uint64_t)v2;
            v25 = ((struct s_14001cf20_0 *)(((char *)((void *)a1)) + v4 * 80));
            v26 = (uint64_t)v24 - (uint64_t)a1;
            if ((int64_t)v26 < 3201) {
                v27 = a1;
                v28 = v24;
            } else {
                v29 = ((v26 >> 4) * 0xcccccccccccccccd + 1) >> 3;
                v30 = v29 << 1;
                v31 = (v29 << 4) + (v29 << 6);
                v32 = ((char *)((void *)a1)) + v31;
                local_d0 = (uint64_t)v32;
                sub_14408ed60(a1, ((struct s_14001cf20_0 *)(v32)), ((struct s_14001cf20_0 *)(((char *)((void *)a1)) + v29 * 160)));
                v33 = -v29;
                v34 = (v33 << 4) + (v33 << 6);
                sub_14408ed60(((struct s_14001cf20_0 *)(((char *)((void *)v25)) + v34)), v25, ((struct s_14001cf20_0 *)(((char *)((void *)v25)) + v31)));
                v28 = ((struct s_14001cf20_0 *)(((char *)((void *)v24)) + v34));
                sub_14408ed60(((struct s_14001cf20_0 *)(((char *)((void *)v24)) + (((-v30 << 2) - v30) << 4))), v28, v24);
                v27 = (struct s_14408e320_0 *)local_d0;
            }
            sub_14408ed60(v27, v25, v28);
            v2 = v25;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v35 = *(uint32_u *)(((char *)((void *)v2)) - 8);
                v36 = v2->f0x48_32;
                if ((uint8_t)sub_14130b590(v35, v36) != 0) break;
                if ((uint8_t)sub_14130b590(v36, v35) != 0) break;
                v2 = ((struct s_14001cf20_0 *)(((char *)((void *)v2)) - 80));
            }
            v37 = local_d8;
            v38 = ((struct s_14001cf20_0 *)(((char *)((void *)v25)) + 80));
            while ((uint64_t)v38 < v37) {
                v39 = v38->f0x48_32;
                v40 = v2->f0x48_32;
                if ((uint8_t)sub_14130b590(v39, v40) != 0) break;
                if ((uint8_t)sub_14130b590(v40, v39) != 0) break;
                v38 = ((struct s_14001cf20_0 *)(((char *)((void *)v38)) + 80));
            }
            v41 = v38;
            v42 = v2;
            for (;;) {
                if ((uint64_t)v38 < v37) {
                    v43 = v2->f0x48_32;
                    v44 = v38->f0x48_32;
                    if ((uint8_t)sub_14130b590(v43, v44) == 0) {
                        if ((uint8_t)sub_14130b590(v44, v43) != 0) goto L_b22;
                        if (v38 != v41) {
                            ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v41)));
                            sub_14408ed20(((struct class_1465a3018 *)(v41)), ((struct class_1465a3018 *)(v38)));
                            sub_14408ed20(((struct class_1465a3018 *)(v38)), ((struct class_1465a3018 *)(local_b8)));
                            ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                        }
                        v41 = ((struct s_14001cf20_0 *)(((char *)((void *)v41)) + 80));
                    }
                    v38 = ((struct s_14001cf20_0 *)(((char *)((void *)v38)) + 80));
                    continue;
                }
            L_b22:
                if ((uint64_t)v42 <= (uint64_t)a1) {
                    v45 = v42;
                } else {
                    do {
                        v46 = v2->f0x48_32;
                        v45 = ((struct s_14001cf20_0 *)(((char *)((void *)v42)) - 80));
                        v47 = *(uint32_u *)(((char *)((void *)v42)) - 8);
                        if ((uint8_t)sub_14130b590(v47, v46) == 0) {
                            if ((uint8_t)sub_14130b590(v46, v47) != 0) {
                                v45 = v42;
                                goto L_b32;
                            }
                            v48 = ((struct s_14001cf20_0 *)(((char *)((void *)v2)) - 80));
                            if (v42 == v2) {
                                v2 = v48;
                            } else {
                                ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v48)));
                                sub_14408ed20(((struct class_1465a3018 *)(v48)), ((struct class_1465a3018 *)(v45)));
                                sub_14408ed20(((struct class_1465a3018 *)(v45)), ((struct class_1465a3018 *)(local_b8)));
                                ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                                v2 = v48;
                            }
                        }
                        v42 = v45;
                    } while ((uint64_t)v42 > (uint64_t)a1);
                }
            L_b32:
                if ((uint64_t)v38 == local_d8 && v45 == a1) break;
                if (v45 == a1) {
                    if (v41 != v38) {
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v2)));
                        sub_14408ed20(((struct class_1465a3018 *)(v2)), ((struct class_1465a3018 *)(v41)));
                        sub_14408ed20(((struct class_1465a3018 *)(v41)), ((struct class_1465a3018 *)(local_b8)));
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                    }
                    ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v2)));
                    sub_14408ed20(((struct class_1465a3018 *)(v2)), ((struct class_1465a3018 *)(v38)));
                    sub_14408ed20(((struct class_1465a3018 *)(v38)), ((struct class_1465a3018 *)(local_b8)));
                    ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                    v38 = ((struct s_14001cf20_0 *)(((char *)((void *)v38)) + 80));
                    v37 = local_d8;
                    v2 = ((struct s_14001cf20_0 *)(((char *)((void *)v2)) + 80));
                    v41 = ((struct s_14001cf20_0 *)(((char *)((void *)v41)) + 80));
                    v42 = a1;
                } else {
                    v42 = ((struct s_14001cf20_0 *)(((char *)((void *)v45)) - 80));
                    if ((uint64_t)v38 == local_d8) {
                        v49 = ((struct s_14001cf20_0 *)(((char *)((void *)v2)) - 80));
                        if (v45 != v2) {
                            ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v42)));
                            sub_14408ed20(((struct class_1465a3018 *)(v42)), ((struct class_1465a3018 *)(v49)));
                            sub_14408ed20(((struct class_1465a3018 *)(v49)), ((struct class_1465a3018 *)(local_b8)));
                            ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                        }
                        v41 = ((struct s_14001cf20_0 *)(((char *)((void *)v41)) - 80));
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v49)));
                        sub_14408ed20(((struct class_1465a3018 *)(v49)), ((struct class_1465a3018 *)(v41)));
                        sub_14408ed20(((struct class_1465a3018 *)(v41)), ((struct class_1465a3018 *)(local_b8)));
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                        v37 = local_d8;
                        v2 = v49;
                    } else {
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v38)));
                        sub_14408ed20(((struct class_1465a3018 *)(v38)), ((struct class_1465a3018 *)(v42)));
                        sub_14408ed20(((struct class_1465a3018 *)(v42)), ((struct class_1465a3018 *)(local_b8)));
                        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
                        v38 = ((struct s_14001cf20_0 *)(((char *)((void *)v38)) + 80));
                        v37 = local_d8;
                    }
                }
            }
            v50 = local_c0;
            a3 = (v50 >> 2) + (v50 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(local_c8 - (uint64_t)v41)) {
                sub_14408e320(v41, ((struct s_14001cf20_0 *)(local_d8)), a3);
                a2 = v2;
                v41 = a1;
            } else {
                sub_14408e320(a1, v2, a3);
                v2 = (struct s_14408e320_0 *)local_d8;
                a1 = v41;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while (v1 > 2639);
        a1 = v41;
    }
    if (a1 == a2) {
        return v1;
    }
    v51 = ((struct s_14001cf20_0 *)(((char *)((void *)a1)) + 80));
    if (v51 == a2) {
        return v1;
    }
    v52 = a1;
    v53 = 0xffffffffffffffb0;
    do {
        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->ctor_4(((struct s_140055dd0_32 *)(v51)));
        v54 = *(uint32_u *)&local_b8[72];
        if ((uint8_t)sub_14130b590(v54, a1->f0x48_32) == 0) {
            if ((uint8_t)sub_14130b590(v54, *(uint32_u *)(((char *)((void *)v51)) - 8)) == 0) {
                v55 = v51;
                goto continue_b57;
            }
            v55 = v52;
            for (;;) {
                sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)v55)) + 80)), ((struct class_1465a3018 *)(v55)));
                if ((uint8_t)sub_14130b590(*(uint32_u *)&local_b8[72], *(uint32_u *)(((char *)((void *)v55)) - 8)) != 0) {
                    v55 = ((struct s_14001cf20_0 *)(((char *)((void *)v55)) - 80));
                } else {
                    break;
                }
            }
        } else {
            v56 = 0;
            do {
                sub_14408ed20(((struct class_1465a3018 *)(((char *)((void *)v51)) + v56)), ((struct class_1465a3018 *)(((char *)((void *)v52)) + v56)));
                v56 = v56 - 80;
            } while (v53 != v56);
            v55 = a1;
        }
    continue_b57:
        sub_14408ed20(((struct class_1465a3018 *)(v55)), ((struct class_1465a3018 *)(local_b8)));
        v1 = ((struct class_1465a3018 *)((struct class_1465a3018 *)local_b8))->dtor();
        v51 = ((struct s_14001cf20_0 *)(((char *)((void *)v51)) + 80));
        v52 = ((struct s_14001cf20_0 *)(((char *)((void *)v52)) + 80));
        v53 = v53 - 80;
    } while (v51 != a2);
    return v1;
}

void sub_14408eb50(struct s_14408eb50_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_14408eb50_32 *v1;
    uint16_t v2, v4, v7, v10, v11, v15;
    uint64_t v3, v5, v6, v8, v13, v16;
    void *v9, *v12, *v14;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    v1 = (struct s_14408eb50_32 *)sub_140248e00(a1);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v1->f0x18_8 = 1;
    v2 = v1->f0x2_16;
    __chkstk();
    v3 = (uint64_t)&local_48 - (((uint32_t)v2 + 15) & 0xfffffff0);
    memset(((void *)(v3)), 0, v2);
    v4 = a1->f0x1c_16;
    if (v4 != 0) {
        v5 = a1->f0x20_64;
        v6 = 0;
        v7 = v4;
        do {
            v8 = v6 * 80;
            v9 = (void *)((v5 != 1 ? v5 + (uint64_t)&a1->f0x20_64 : 0) + v8);
            v10 = *(uint16_u *)(((char *)(v9)) + 58);
            if (v10 >= v2) {
                sub_1410e7590(((struct s_1410e7590_0 *)(&local_48)), ((struct s_1400603b0_32 *)(v9)), a1);
                v11 = v1->f0x2_16;
                if (v1->f0x18_8 == 1 && v11 != 0) {
                    v12 = (void *)v1->f0x8_64;
                    v13 = 0;
                    do {
                        v14 = ((char *)(v12)) + v13;
                        v15 = *(uint16_u *)v14;
                        if (((v6 > v15) | (v15 == 0xffff)) == 0) {
                            *(uint16_u *)v14 = (uint32_t)v15 + 1;
                        }
                        v13 = v13 + 4;
                    } while ((uint32_t)v11 << 2 != v13);
                }
                v5 = a1->f0x20_64;
                *(uint16_u *)((v5 != 1 ? v5 + (uint64_t)&a1->f0x20_64 : 0) + v8 + 58) = v11;
                v7 = a1->f0x1c_16;
            } else {
                *(uint8_t *)(v3 + v10) = 1;
                *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v10 << 2)) = v6;
            }
            v6 = v6 + 1;
        } while (v7 > (uint32_t)v6);
    }
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v16 = 0;
    do {
        if (*(uint8_t *)(v3 + v16) == 0) {
            *(uint16_u *)(v1->f0x8_64 + (v16 << 2)) = 0xffff;
        }
        v16 = v16 + 1;
    } while (v2 != v16);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
}

struct class_1465a3018 *class_1465a3018::ctor_4(struct s_140055dd0_32 *a2)
{
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->ctor_6(((struct s_1400df830_33 *)(a2)));
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    this->f0x48_64 = a2->f0x48_64;
    a2->f0x48_64 = 0;
    return this;
}

struct s_14408ed20_0 *sub_14408ed20(struct s_14408ed20_0 *a1, struct s_14408ed20_1 *a2)
{
    sub_14408dc30(a1, a2);
    a1->f0x48_64 = a2->f0x48_64;
    a2->f0x48_64 = 0;
    a1->f0x30_64 = a2->f0x30_64;
    a2->f0x30_64 = 0;
    return a1;
}

uint64_t sub_14408ed60(struct s_14408ed60_0 *a1, struct s_14408ed60_1 *a2, struct s_14408ed60_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_88[80];

    v1 = a2->f0x48_32;
    if ((uint8_t)sub_14130b590(v1, a1->f0x48_32) == 0) {
        v2 = v1;
    } else {
        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_88))->ctor_4(((struct s_140055dd0_32 *)(a2)));
        sub_14408ed20(((struct class_1465a3018 *)(a2)), ((struct class_1465a3018 *)(a1)));
        sub_14408ed20(((struct class_1465a3018 *)(a1)), ((struct class_1465a3018 *)(local_88)));
        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_88))->dtor();
        v2 = a2->f0x48_32;
    }
    v3 = sub_14130b590(a3->f0x48_32, v2);
    if ((uint8_t)v3 != 0) {
        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_88))->ctor_4(((struct s_140055dd0_32 *)(a3)));
        sub_14408ed20(((struct class_1465a3018 *)(a3)), ((struct class_1465a3018 *)(a2)));
        sub_14408ed20(((struct class_1465a3018 *)(a2)), ((struct class_1465a3018 *)(local_88)));
        ((struct class_1465a3018 *)((struct class_1465a3018 *)local_88))->dtor();
        v3 = sub_14130b590(a2->f0x48_32, a1->f0x48_32);
        if ((uint8_t)v3 != 0) {
            ((struct class_1465a3018 *)((struct class_1465a3018 *)local_88))->ctor_4(((struct s_140055dd0_32 *)(a2)));
            sub_14408ed20(((struct class_1465a3018 *)(a2)), ((struct class_1465a3018 *)(a1)));
            sub_14408ed20(((struct class_1465a3018 *)(a1)), ((struct class_1465a3018 *)(local_88)));
            v3 = ((struct class_1465a3018 *)((struct class_1465a3018 *)local_88))->dtor();
        }
    }
    return v3;
}

void class_1465a3018__vf1(void)
{
    return;
}

uint64_t sub_14408ee70(struct s_14408ee70_0 *a1, struct s_14408ee70_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6, v8, v11, v12, v13, v14;
    struct class_1465a28c8 *v4, *v9;
    struct s_14408ee70_32 *v7, *v10;
    uint64_t local_48;

    sub_144089fb0(a1, a2->f0x40_32);
    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        v3 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v4 = (struct class_1465a28c8 *)sub_14408a110(v3);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            v6 = a1->f0x20_64;
            local_48 = (uint64_t)v4;
            v7 = (struct s_14408ee70_32 *)(v6 != 1 ? v6 + (uint64_t)a1 + 32 : 0);
            v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
            v9 = v4;
            v10 = v7;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    ((struct class_1465a28c8 *)(v9))->ctor_6(((struct s_1400df830_33 *)(v10)));
                }
                v9 = ((struct class_1465a28c8 *)(((char *)((void *)v9)) + 72));
                v10 = ((struct s_1400535c0_34 *)(((char *)((void *)v10)) + 72));
                v11 = v11 - 72;
            } while (v11 != 0);
            do {
                VCALL(v7, 0)(v7, 0);
                v7 = ((struct s_1400535c0_34 *)(((char *)((void *)v7)) + 72));
                v8 = v8 - 72;
            } while (v8 != 0);
        }
        v12 = a1->f0x20_64;
        sub_1456dd690(v12 != 1 ? v12 + (uint64_t)a1 + 32 : 0);
        sub_1402a6d50(((char *)((void *)a1)) + 32, v4);
        a1->f0x18_32 = v3;
        v2 = a1->f0x1c_32;
    }
    v13 = a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v14 = (uint64_t)&a1->f0x20_64 + v13;
    if (((v14 == 0) | (v13 == 1)) == 0) {
        return ((uint64_t)(((struct class_1465a28c8 *)((struct class_1465a28c8 *)(v14 + (uint64_t)(uint32_t)v2 * 72)))->ctor_2(a2)));
    }
    return v2;
}

uint64_t sub_14408efb0(struct s_14408efb0_0 *a1, struct s_14408efb0_1 *a2)
{
    uint8_t v1;

    if ((uint8_t)sub_14504db90(a1->f0x14_32, a1->f0x24_32) == 0) {
        return 0;
    }
    sub_14408f020(a1, a2->f0x0_32);
    v1 = a2->f0x4_8;
    if (v1 > 22 || !(((uint32_t)0x48100e >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return sub_145403010(((struct class_1465a3018 *)(a1)), a2, ((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 32)));
    }
    return sub_1453b9ae0(((struct class_1465a3018 *)(a1)), a2, ((struct s_140070be0_0 *)(((char *)((void *)a1)) + 16)));
}

void sub_14408f020(struct s_14408f020_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v9, v19, v22;
    uint64_t v3, v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v20;
    struct s_1451764b0_0 *v8, *v11;
    struct s_145403200_0 *v18, *v21;

    v1 = a1->f0x14_32;
    v2 = a1->f0x24_32;
    if ((uint8_t)sub_14504db90(v1, v2) == 0) {
        return;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 != 0) {
        v4 = a1->f0x18_64;
        v5 = (uint64_t)v1 * 12;
        v6 = v4 == 1 ? 0 : v4 + (uint64_t)a1 + 24;
        v7 = 0;
        do {
            v8 = (struct s_1451764b0_0 *)(v6 + v7);
            if (*(uint32_u *)v8 != a2) goto continue_14408f081;
            if ((uint64_t)v8 + 12 == v6 + v5) {
                v9 = v1;
            } else {
                v10 = v5 - 12 - v7;
                do {
                    v11 = ((struct s_1451764b0_0 *)(((char *)((void *)v8)) + 12));
                    sub_1451764b0(v8, v11);
                    v8 = v11;
                    v10 = v10 - 12;
                } while (v10 != 0);
                v9 = a1->f0x14_32;
            }
            a1->f0x14_32 = v9 - 1;
            sub_14504dba0(((struct class_1465a3018 *)(a1))); return;
        continue_14408f081:
            v7 = v7 + 12;
        } while ((v3 << 2) + (v3 << 3) != v7);
    }
    v12 = (uint64_t)v2 & 0x7fffffff;
    if (v12 == 0) {
        return;
    }
    v13 = a1->f0x28_64;
    v14 = v13 + (uint64_t)a1 + 40;
    v15 = v13 == 1 ? 0 : v14;
    v16 = (uint64_t)v2 << 5;
    v17 = 0;
    for (;;) {
        v18 = (struct s_145403200_0 *)(v15 + v17);
        if (*(uint32_u *)v18 == a2) break;
        v17 = v17 + 32;
        if (v12 << 5 == v17) {
            return;
        }
    }
    if ((uint64_t)v18 + 32 == v16 + v15) {
        v19 = v2;
    } else {
        v20 = v16 - 32 - v17;
        do {
            v21 = ((struct s_145176560_0 *)(((char *)((void *)v18)) + 32));
            sub_145403200(v18, v21);
            v18 = v21;
            v20 = v20 - 32;
        } while (v20 != 0);
        v13 = a1->f0x28_64;
        v14 = (uint64_t)&a1->f0x28_64 + v13;
        v19 = a1->f0x24_32;
    }
    v22 = v19 - 1;
    a1->f0x24_32 = v22;
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(((uint64_t)v22 << 5) + (v13 != 1 ? v14 : 0))));
    sub_14504dba0(((struct class_1465a3018 *)(a1))); return;
}

struct s_14408f180_0 *sub_14408f180(struct s_14408f180_0 *a1, struct s_14408f180_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408f180_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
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
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_140d01950(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 2);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408c950(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408f2f0_0 *sub_14408f2f0(struct s_14408f2f0_0 *a1, struct s_14408f2f0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        sub_1456dd690(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
        sub_14504d8b0(((char *)((void *)a1)) + 8);
        a1->f0x0_32 = 0;
        v2 = a2->f0x0_64;
        if ((((uint32_t)v2 != 0) | ((uint32_t)(v2 >> 32) == 0)) != 0) {
            v3 = v2;
        } else {
            sub_1409858d0(a1, (uint32_t)(v2 >> 32));
            v4 = a1->f0x8_64;
            v5 = a2->f0x8_64;
            memcpy(((void *)(v4 == 1 ? 0 : v4 + (uint64_t)&a1->f0x8_64)), ((void *)(v5 == 1 ? 0 : v5 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 2);
            v3 = a2->f0x0_64;
        }
        a1->f0x0_64 = v3;
        a2->f0x0_64 = 0;
        v6 = a1->f0x8_64;
        sub_1456dd690(v6 == 1 ? 0 : v6 + (uint64_t)&a1->f0x8_64);
        sub_14504d8b0(((char *)((void *)a1)) + 8);
        sub_145403670(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
        sub_14504d8b0(((char *)((void *)a2)) + 8);
        a2->f0x0_32 = 0;
    }
    return a1;
}

struct s_14408f3f0_0 *sub_14408f3f0(struct s_14408f3f0_0 *a1, struct s_14408f3f0_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408f3f0_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408beb0(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), a2->f0x4_32);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408f550_0 *sub_14408f550(struct s_14408f550_0 *a1, struct s_14408f550_1 *a2)
{
    uint64_t v1, v2, v3, v7, v12, v14, v15, v16;
    int32_t v4;
    struct s_14408f550_32 *v5, *v6;
    uint32_t v8, v10, v11, v13;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x4_32;
    if (v10 == 0 || a2->f0x0_32 != 0) {
        v11 = v10;
    } else {
        sub_14408bc40(a1, v10);
        v12 = a2->f0x8_64;
        v13 = a2->f0x4_32;
        if (v13 == 0) {
            v11 = 0;
        } else {
            v14 = a1->f0x8_64;
            v15 = 0;
            do {
                v16 = (v14 == 1 ? 0 : v14 + (uint64_t)&a1->f0x8_64) + v15;
                if (v16 != 0) {
                    *(uint64_u *)v16 = *(uint64_u *)((v12 != 1 ? v12 + (uint64_t)a2 + 8 : 0) + v15);
                }
                v15 = v15 + 8;
            } while ((uint64_t)v13 << 3 != v15);
            v11 = v13;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v11;
    a2->f0x4_32 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408f6d0_0 *sub_14408f6d0(struct s_14408f6d0_0 *a1, struct s_14408f6d0_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408f6d0_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408adb0(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 4);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408f840_0 *sub_14408f840(struct s_14408f840_0 *a1, struct s_14408f840_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408f840_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408b9d0(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 6);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408f9b0_0 *sub_14408f9b0(struct s_14408f9b0_0 *a1, struct s_14408f9b0_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408f9b0_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408b760(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 5);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408fb20_0 *sub_14408fb20(struct s_14408fb20_0 *a1, struct s_14408fb20_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408fb20_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408b4f0(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 2);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408fc90_0 *sub_14408fc90(struct s_14408fc90_0 *a1, struct s_14408fc90_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408fc90_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408b290(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 4);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

struct s_14408fe00_0 *sub_14408fe00(struct s_14408fe00_0 *a1, struct s_14408fe00_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13;
    int32_t v4;
    struct s_14408fe00_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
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
    sub_140194af0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_14408b020(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(((void *)(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64)), ((void *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8)), (uint64_t)a2->f0x4_32 << 3);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    sub_14408ca30(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
    a2->f0x0_32 = 0;
    return a1;
}

void class_1465a31b0::dtor()
{
    struct class_1465a31b0 *self = this;
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v8;
    void *v5, *v7, *v9;

    self->vt = ((struct class_1465a31b0_vtbl *)((void *)&g_1465a31b0));
    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = self->f0x10_64;
            v5 = *(ptr_u *)((v4 != 1 ? v4 + (uint64_t)&self->f0x10_64 : 0) + (v2 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v3 = self->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    self->f0xc_32 = 0;
    v6 = self->f0x10_64;
    v7 = ((char *)((void *)self)) + 16 + v6;
    if (((v7 == NULL) | (v6 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    sub_140194af0(((char *)((void *)self)) + 16);
    self->f0x8_32 = 0;
    v8 = self->f0x10_64;
    v9 = ((char *)((void *)self)) + 16 + v8;
    if (((v9 == NULL) | (v8 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    sub_140194af0(((char *)((void *)self)) + 16); return;
}

struct class_1465a31b0 *class_1465a31b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1465a31b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac3f0));
}

struct class_1465a3820 *class_1465a3820::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a3820_vtbl *)((void *)&g_1465a3820));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_1465a31b0 *)((struct class_1465a31b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465a28c8 *class_1465a3820::vf1()
{
    struct class_1465a3820 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15;
    struct class_1465a28c8 *v2;
    int32_t v5, v10;
    void *v6, *v9, *v13, *v14;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a28c8 *)sub_144d9c140(8, 72);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        if (v4 + 72 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a28c8 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 72;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
            v9 = v6;
        } else {
            v10 = v5 + 16;
            if (v5 == -16) {
                v9 = NULL;
                v11 = 0;
            } else {
                v9 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v11 = v10;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v9, v6, v12);
            do {
                v13 = ((char *)(v9)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v9;
            v8 = *(uint32_u *)&g_149e4ff10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    ((struct class_1465a28c8 *)(v2))->ctor_5();
    sub_14408e150(self, v2);
    v15 = self->f0x18_64;
    sub_145de45d0(v2, ((void *)((int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb))));
    return v2;
}

struct class_14659e650 *class_1465a3820__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac440));
}

void sub_144090270(void)
{
    struct class_1465a3820 *v1;

    v1 = (struct class_1465a3820 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x10_64 = 1;
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1465a3820_vtbl *)((void *)&g_1465a3820));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)), 0, 0);
    }
    return;
}

void sub_1440902c0(uint64_t a1, struct class_1465a3820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x10_64 = 1;
    a2->f0x8_64 = 0;
    a2->vt = ((struct class_1465a3820_vtbl *)((void *)&g_1465a3820));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)), 0, 0); return;
}

void sub_1440902f0(void)
{
    struct class_1465a31b0 *v1;

    v1 = (struct class_1465a31b0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a31b0_vtbl *)((void *)&g_1465a31b0));
        v1->f0x10_64 = 1;
        v1->f0x8_64 = 0;
    }
    return;
}

void sub_144090330(uint64_t a1, struct class_1465a31b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a31b0_vtbl *)((void *)&g_1465a31b0));
        a2->f0x10_64 = 1;
        a2->f0x8_64 = 0;
    }
    return;
}
