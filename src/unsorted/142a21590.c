#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a21590.h"
#include "unsorted/140057650.h"
#include "unsorted/1406b9a90.h"
#include "unsorted/1411cf130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a21590(uint64_t a1, struct s_142a215a0_0 *a2)
{
    sub_142a215a0(a2); return;
}

void sub_142a215a0(struct s_142a215a0_0 *a1)
{
    struct s_142a215a0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v7, v15, v18, v19;
    void *v5, *v8, *v12, *v14, *v16;
    int32_t v9, v11;
    bool v10;
    uint16_t v13, v17;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = v1->f0x8_64 + (uint64_t)v2 * 24;
            v4 = *(uint32_u *)(v3 + 12);
            if (v4 == 0) goto continue_b7;
            v5 = *(ptr_u *)(v3 + 16);
            v6 = 0;
            do {
                v7 = (uint64_t)v5 + v6 + 32;
                v8 = *(ptr_u *)v7;
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 1);
                    *(uint64_u *)v7 = 0;
                }
                v6 = v6 + 40;
            } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 5) != v6);
        continue_b7:
            v9 = v2 + 1;
            v10 = v9 >= v1->f0x10_16;
            v11 = v10 ? 0 : v9;
            v1 = v10 ? NULL : v1;
            v2 = v11;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v12 = (void *)a1->f0x18_64;
    if (v12 != NULL) {
        sub_1406b9a90(v12);
    }
    a1->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(a1->f0x48_64);
    v13 = a1->f0x32_16;
    if (v13 != 0) {
        v14 = (void *)a1->f0x28_64;
        v15 = 0;
        do {
            v16 = v14 + v15;
            *(ptr_u *)(v16 + 8) = (void *)&g_146317150;
            sub_144fb0750(*(uint64_u *)(v16 + 24));
            v15 = v15 + 32;
        } while ((uint32_t)v13 << 5 != v15);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    v17 = a1->f0x12_16;
    if (v17 == 0) {
        return;
    }
    v18 = a1->f0x8_64;
    v19 = 8;
    for (;;) {
        sub_142a216f0(v18 + v19);
        if ((uint64_t)((uint32_t)v17 << 3) * 0xfffffffffffffffd + v19 != -16) {
            v19 = v19 + 24;
        } else {
            break;
        }
    }
    if (v18 != 0) {
        sub_144d9c130(v18); return;
    }
    return;
}

void sub_142a216f0(struct s_142a216f0_0 *a1)
{
    struct class_146317150 *v1, *v3;
    uint32_t v2;
    uint64_t local_28;

    v1 = (struct class_146317150 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v3->vt = (void *)&g_146317150;
            sub_144fb0750(v3->f0x10_64);
            v3 = (void *)v3 + 40;
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 40);
        v1 = (struct class_146317150 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142a21790(void)
{
    return *(ptr_u *)&g_1469774a0;
}

struct class_14659e650 *sub_142a217a0(void)
{
    return *(ptr_u *)&g_146977470;
}

struct class_14659e650 *sub_142a217b0(void)
{
    return *(ptr_u *)&g_1469771d0;
}

void sub_142a217c0(uint64_t a1, struct s_142a216f0_0 *a2)
{
    sub_142a216f0(a2); return;
}
