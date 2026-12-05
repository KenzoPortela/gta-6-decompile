#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbc650.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/140686620.h"
#include "unsorted/141580e40.h"
#include "unsorted/141ab2380.h"
#include "unsorted/144d9a260.h"

void sub_142cbc650(uint64_t a1, struct s_142cbc660_0 *a2)
{
    sub_142cbc660(a2); return;
}

void sub_142cbc660(struct s_142cbc660_0 *a1)
{
    uint16_t v1, v7;
    void *v2, *v4;
    uint64_t v3, v5, v6, v8, v9;

    v1 = a1->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 58) != 0) {
                v5 = *(uint64_u *)(v4 + 48);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            if (*(uint16_u *)(v4 + 42) == 0) goto continue_b8;
            v6 = *(uint64_u *)(v4 + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b8:
            v3 = v3 + 88;
        } while ((uint64_t)v1 * 88 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = a1->f0x12_16;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x8_64;
    v9 = 8;
    for (;;) {
        sub_142cbc720(v8 + v9);
        if ((uint64_t)((uint32_t)v7 << 5) * 0xfffffffffffffffd + v9 != -88) {
            v9 = v9 + 96;
        } else {
            break;
        }
    }
    if (v8 != 0) {
        sub_144d9c130(v8); return;
    }
    return;
}

void sub_142cbc720(struct s_142cbc720_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_142cbc770(void)
{
    return *(ptr_u *)&g_146a05f00;
}

void sub_142cbc780(void)
{
    struct s_141ab2390_0 *v1;

    v1 = (struct s_141ab2390_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_141ab2390(v1);
    }
    return;
}

struct class_14659e650 *sub_142cbc7b0(void)
{
    return *(ptr_u *)&g_146a05cf0;
}

struct class_14659e650 *sub_142cbc7c0(void)
{
    return *(ptr_u *)&g_146a05be0;
}

void sub_142cbc7d0(void)
{
    struct s_141580e50_0 *v1;

    v1 = (struct s_141580e50_0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        sub_141580e50(v1);
    }
    return;
}

void sub_142cbc800(uint64_t a1, struct s_142cbc720_0 *a2)
{
    sub_142cbc720(a2); return;
}
