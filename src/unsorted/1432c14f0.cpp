#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c14f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/1401a1810.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/141848a70.h"
#include "unsorted/142ee1350.h"

void class_1463e5cc0::vf6()
{
    struct s_142ee2a10_0 *v1;

    v1 = (struct s_142ee2a10_0 *)sub_1401a1810(this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    sub_142ee2a10(v1);
    sub_1432c1540(this->f0x8_32); return;
}

struct class_14659e650 *class_1463e5cc0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b08a48));
}

void sub_1432c1540(uint32_t a1)
{
    void *v1, *v4, *v5, *v8;
    struct s_1432c1540_32 *v2;
    uint32_t v3, v9, v10;
    uint64_t v6, v7;

    v1 = (void *)sub_1401a1810(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568318));
    if (v2 == NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        VCALL(v1, 0)(v1, 1); return;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = *(ptr_u *)&g_14ab83ec0;
    v6 = (uint64_t)v3 << 2;
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v4)) + v7;
        v9 = *(uint32_u *)v8;
        if ((v9 == 0 ? (uint64_t)v9 : (uint64_t)v5 + v9) == (uint64_t)v1) break;
        v7 = v7 + 4;
        if (v6 == v7) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    if (v6 - 4 == v7) {
        v10 = v3;
    } else {
        memmove(v8, ((char *)(v8)) + 4, v6 - v7 - 4);
        v10 = v2->f0x14_32;
    }
    v2->f0x14_32 = v10 - 1;
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    VCALL(v1, 0)(v1, 1); return;
}
