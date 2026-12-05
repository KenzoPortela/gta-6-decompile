#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4d000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140057650.h"
#include "unsorted/140164010.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1410bca00.h"
#include "unsorted/1410bca30.h"
#include "unsorted/14139b7f0.h"
#include "unsorted/141b3fe60.h"
#include "unsorted/141cc37c0.h"
#include "unsorted/141df72d0.h"
#include "unsorted/142a4cf30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a4d000(uint64_t a1, struct s_142a4d010_0 *a2)
{
    sub_142a4d010(a2); return;
}

void sub_142a4d010(struct s_142a4d010_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0xa0_16;
    if (v1 == 0) {
        if (a1->f0xa2_16 != 0) {
            v2 = a1->f0x98_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x98_64 + v3 + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (a1->f0xa2_16 != 0) {
        v2 = a1->f0x98_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int8_t class_14630e580__vf1(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142a4d0d0(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_14630e580__vf2(uint64_t a1, void *a2)
{
    sub_142a4d0d0(a2);
    return a2;
}

void sub_142a4d0d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696e870;
    return;
}

void sub_142a4d0e0(uint64_t a1, struct class_146318e00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)a2))->ctor();
        a2->vt = ((struct class_146318e00_vtbl *)((void *)&g_146318e00));
        a2->f0x70_32 = 0;
    }
    return;
}

int8_t class_146318e00__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141cc37c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630e580__vf1(((uint64_t)((struct class_14630e580 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146318e00__vf2(uint64_t a1, void *a2)
{
    sub_141cc37c0(a2);
    return a2;
}

void *sub_142a4d170(uint64_t a1, void *a2)
{
    class_14630e580__vf2(((uint64_t)((struct class_14630e580 *)__noarg)), a2);
    return a2;
}

void sub_142a4d190(void)
{
    struct class_146318dd0 *v1;

    v1 = (struct class_146318dd0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)v1))->ctor();
        v1->vt = ((struct class_146318dd0_vtbl *)((void *)&g_146318dd0));
    }
    return;
}

void sub_142a4d1d0(uint64_t a1, struct class_146318dd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)a2))->ctor();
        a2->vt = ((struct class_146318dd0_vtbl *)((void *)&g_146318dd0));
    }
    return;
}

int8_t class_146318dd0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14139b7f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630e580__vf1(((uint64_t)((struct class_14630e580 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146318dd0__vf2(uint64_t a1, void *a2)
{
    sub_14139b7f0(a2);
    return a2;
}

struct class_14659e650 *class_146318dd0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696e8b0));
}

void sub_142a4d270(uint64_t a1, struct class_14630e580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630e580 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142a4d280(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696e5c0));
}

void sub_142a4d290(void)
{
    struct s_142a4d290_32 *v1;

    v1 = (struct s_142a4d290_32 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->f0x10_8 = 0;
        *(uint128_u *)v1 = 0;
    }
    return;
}

uint128_t sub_142a4d2c0(uint128_t a1, struct s_142a4d2c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_8 = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

void sub_142a4d2e0(void)
{
    struct s_141df72d0_0 *v1;

    v1 = (struct s_141df72d0_0 *)sub_144d9c160(608);
    if (v1 != NULL) {
        sub_141df72d0(v1);
    }
    return;
}

void sub_142a4d310(uint64_t a1, struct s_141df72d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141df72d0(a2); return;
}

void sub_142a4d320(uint64_t a1, struct s_142a4d330_0 *a2)
{
    sub_142a4d330(a2); return;
}

void sub_142a4d330(struct s_142a4d330_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v16, v17, v20;
    uint16_t v8, v15, v18;
    void *v9, *v11, *v12, *v19;
    uint64_t local_40;

    if (a1->f0x252_16 != 0) {
        v1 = a1->f0x248_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 560)));
    v2 = a1->f0x238_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x238_64 = 0;
    sub_141b3fe60(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 544)));
    v3 = a1->f0x228_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x228_64 = 0;
    if (a1->f0x1e2_16 != 0) {
        v4 = a1->f0x1d8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x1ca_16 != 0) {
        v5 = a1->f0x1c0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x132_16 != 0) {
        v6 = a1->f0x128_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x122_16 != 0) {
        v7 = a1->f0x118_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a1->f0x10a_16;
    if (v8 != 0) {
        v9 = (void *)a1->f0x100_64;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            v12 = ((char *)(v11)) + 16;
            v13 = *(uint64_u *)v12;
            *(uint32_u *)(((char *)(v11)) + 12) = 0;
            sub_144fc9930(&local_40, 0);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            sub_144fd9d80(local_40);
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(((char *)(v11)) + 8) = 0;
            sub_144fc9930(&local_40, 0);
            sub_144fd9d80(local_40);
            *(uint64_u *)v12 = 0;
            v10 = v10 + 56;
        } while ((uint64_t)v8 * 56 != v10);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    if (a1->f0xf2_16 != 0) {
        v14 = a1->f0xe8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = a1->f0xda_16;
    if (v15 != 0) {
        v16 = a1->f0xd0_64;
        v17 = 8;
        for (;;) {
            sub_142a4cf30(((struct s_14000cce0_41 *)(v16 + v17)));
            if ((uint64_t)((uint32_t)v15 << 3) * 0xfffffffffffffffb + v17 != -32) {
                v17 = v17 + 40;
            } else {
                break;
            }
        }
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    v18 = a1->f0xc2_16;
    if (v18 == 0) {
        sub_142a4d010(((struct s_142a4d010_0 *)(a1)));
        return;
    }
    v19 = (void *)a1->f0xb8_64;
    v20 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v19)) + v20 + 16))));
        v20 = v20 + 24;
    } while ((uint64_t)((uint32_t)v18 << 3) * 3 != v20);
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    sub_142a4d010(((struct s_142a4d010_0 *)(a1)));
    return;
}
