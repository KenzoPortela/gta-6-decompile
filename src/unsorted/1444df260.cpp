#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444df260.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141a5f680.h"
#include "unsorted/14304c0c0.h"
#include "unsorted/1434f65b0.h"

void sub_1444df260(void *a1, uint8_t a2)
{
    struct s_1444df260_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9;
    uint128_t local_38;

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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v8))->ctor();
            *(ptr_u *)v8 = (void *)&g_146623e40;
            *(uint128_u *)(((char *)(v8)) + 256) = 0;
            *(uint8_t *)(((char *)(v8)) + 272) = 0;
            *(uint128_u *)(((char *)(v8)) + 280) = 0;
            *(uint8_t *)(((char *)(v8)) + 296) = a2;
            v9 = ((char *)(v8)) + 208;
            *(uint32_u *)v9 = (*(uint32_u *)v9 & 0xfffff800) | 0x37;
            if (*(int8_t *)&g_14a955016 >= 0) {
                *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x80000000000000;
            }
            if ((*(uint64_u *)&g_14a955090 & 0x80000000000000) == 0) {
                *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x80000000000000;
            }
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v8)), 168, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_146623e40::vf4()
{
    struct s_1444df3b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v10;
    uint8_t v9;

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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x128_8;
            ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v8))->ctor();
            *(ptr_u *)v8 = (void *)&g_146623e40;
            *(uint128_u *)(((char *)(v8)) + 256) = 0;
            *(uint8_t *)(((char *)(v8)) + 272) = 0;
            *(uint128_u *)(((char *)(v8)) + 280) = 0;
            *(uint8_t *)(((char *)(v8)) + 296) = v9;
            v10 = ((char *)(v8)) + 208;
            *(uint32_u *)v10 = (*(uint32_u *)v10 & 0xfffff800) | 0x37;
            if (*(int8_t *)&g_14a955016 >= 0) {
                *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x80000000000000;
            }
            if ((*(uint64_u *)&g_14a955090 & 0x80000000000000) == 0) {
                *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x80000000000000;
            }
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
