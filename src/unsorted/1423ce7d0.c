#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce7d0.h"
#include "unsorted/140057650.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14080e220.h"
#include "unsorted/144d9a260.h"

void sub_1423ce7d0(struct s_1423ce7d0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
    } while ((uint32_t)v1 << 3 != v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1423ce840(void)
{
    return *(ptr_u *)&g_146888c18;
}

void sub_1423ce850(uint64_t a1, struct s_1423ce850_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    return;
}

struct class_14659e650 *sub_1423ce880(void)
{
    return *(ptr_u *)&g_146888b60;
}

void sub_1423ce890(uint64_t a1, struct s_1423ce7d0_0 *a2)
{
    sub_1423ce7d0(a2); return;
}
