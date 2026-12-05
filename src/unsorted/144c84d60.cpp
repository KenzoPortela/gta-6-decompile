#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c84d60.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140086830.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/140187c20.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140742b00.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409d4270.h"
#include "unsorted/142b41a50.h"
#include "unsorted/1448cf630.h"
#include "unsorted/1448cf6a0.h"
#include "unsorted/1448cf6e0.h"
#include "unsorted/144c84cf0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145162130.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453d5d80.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1454f4350.h"
#include "unsorted/145bd8fe0.h"

void class_146701040::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c84d70(this); return;
    }
    return;
}

void sub_144c84d70(struct class_146701040 *a1)
{
    void *v1;
    struct s_144c84d70_33 *v2;
    struct s_144c84e40_2 *v3;
    struct s_144c84d70_34 *v4, *v7;
    struct s_144c84d70_35 *v5;
    struct class_14659e650 *v6;
    uint32_t v8;
    struct s_144c84d70_36 *v9;
    uint64_t local_20;

    if (*(uint64_u *)(a1->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 4) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c84d70_33 *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c84e40_2 *)sub_1453d5d80(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_140187c20_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    v5 = (struct s_144c84d70_35 *)VCALL(v4, 2)(v4);
    v6 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd68e8));
    v7 = ((struct s_140187c20_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (v5->f0x68_32 == v6->f0x68_32) {
        v8 = v7->f0xc_32;
        sub_144c84e40(v8, ((void *)(v7->f0x10_64)), v3); return;
    }
    v9 = (struct s_144c84d70_36 *)VCALL(v7, 2)(v7, v6);
    if (v9->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146dd6908 + 104)) {
        sub_144c84ec0(((struct s_140187c20_33 *)(*(uint64_u *)(a1->f0x8_64 + 56))), v3); return;
    }
    return;
}

void sub_144c84e40(uint32_t a1, void *a2, struct s_144c84e40_2 *a3)
{
    uint64_t v1;
    struct s_144c84e40_32 *v2;
    struct s_144c84e40_33 *v3;
    struct s_1454f4350_0 *v4;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (v2 == NULL) goto continue_b6;
        v3 = (struct s_144c84e40_33 *)VCALL(v2, 2)(v2);
        if (v3->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6928 + 104)) goto continue_b6;
        v4 = (struct s_1454f4350_0 *)sub_145162130(a3->f0x9c_32);
        if (v4 != NULL) {
            sub_1454f4350(v4, v2->f0x8_8 ^ 1);
        }
    continue_b6:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void sub_144c84ec0(struct s_144c84ec0_0 *a1, void *a2)
{
    struct class_1462b0740 *v1;
    uint32_t v2, v9;
    void *v3;
    uint64_t v4, v10;
    struct s_144c84ec0_32 *v5;
    struct s_144c84ec0_33 *v6;
    struct s_144c84ec0_35 *v7;
    v256_t v8, v11;
    uint8_t v12;
    uint8_t local_188[48];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[192];

    v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    *(ptr_u *)&local_188[40] = a2;
    if (v1 == NULL) {
        sub_145bd9220();
        v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1406b19e0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        *(uint128_t *)local_188 = 0;
        *(uint64_u *)&local_188[16] = 0;
        v6 = (struct s_144c84ec0_33 *)VCALL(v5, 2)(v5);
        if (v6->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6948 + 104)) {
            v7 = (struct s_144c84ec0_35 *)VCALL(v5, 2)(v5);
            if (v7->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6968 + 104)) goto continue_b8;
            sub_1402a6520(((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[40])), ((struct s_14007c4d0_32 *)(local_188)), 2);
            *(uint32_u *)&local_188[20] = v5->f0x8_32;
            *(uint32_u *)&local_188[28] = 1;
            ((struct class_146209880 *)((struct class_146209880 *)local_118))->ctor();
            v8 = *(v256_u *)local_188;
            *(ptr_u *)local_118 = (void *)&g_146719840;
            *(v256_u *)&local_118[160] = v8;
            *(uint32_u *)&local_118[16] = 0x438a10e9;
            ((struct class_1462b0740 *)(v1))->vf1(((struct s_1401b3190_35 *)(local_118)), 0);
            v9 = v5->f0x8_32;
            *(uint128_t *)local_158 = *(uint128_t *)local_188;
            *(uint32_u *)&local_158[16] = 0;
            *(uint32_u *)&local_158[20] = v9;
            *(uint32_u *)&local_158[28] = 1;
            v10 = (uint64_t)local_158;
        } else {
            sub_1402a6520(((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[40])), ((struct s_14007c4d0_32 *)(local_188)), 2);
            *(uint8_t *)&local_188[24] = v5->f0x8_8 ^ 1;
            *(uint32_u *)&local_188[28] = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_118))->ctor();
            v11 = *(v256_u *)local_188;
            *(ptr_u *)local_118 = (void *)&g_146719840;
            *(v256_u *)&local_118[160] = v11;
            *(uint32_u *)&local_118[16] = 0x438a10e9;
            ((struct class_1462b0740 *)(v1))->vf1(((struct s_1401b3190_35 *)(local_118)), 0);
            v12 = v5->f0x8_8 ^ 1;
            *(uint128_t *)local_138 = *(uint128_t *)local_188;
            *(uint64_u *)&local_138[16] = 0;
            *(uint8_t *)&local_138[24] = v12;
            *(uint32_u *)&local_138[28] = 0;
            v10 = (uint64_t)local_138;
        }
        sub_142b41a50(((void *)(v10)));
        class_146209880__dtor((struct class_146209880 *)local_118);
    continue_b8:
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) {
            return;
        }
    }
}

struct class_146719840 *class_146719840::vf1()
{
    struct class_146719840 *v1;

    v1 = (struct class_146719840 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146719840_vtbl *)((void *)&g_146719840));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 0x438a10e9;
    }
    return v1;
}
