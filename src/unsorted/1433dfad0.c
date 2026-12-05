#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433dfad0.h"
#include "unsorted/140007980.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f84c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1433db1c0.h"

void sub_1433dfad0(struct s_1400f84c0_0 *a1)
{
    struct s_1433dfad0_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v7;
    bool v8;

    if (a1 == NULL) {
        return;
    }
    sub_1400f84c0(a1);
    v1 = *(ptr_u *)&g_14875e308;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x1ff8000) | v2) + 0x8000;
    v4 = v1->f0x20_64;
    v5 = (v3 & 0x1ff8000) != 0 ? v3 : (uint32_t)(uint16_t)(v2 | 0x8000);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0x7fff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v4 & 0x7fff) | (v5 & 0x1ff8000);
        v7 = v1->f0x20_64;
        v8 = v4 == v7;
        v1->f0x20_64 = v8 ? ((v4 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v4 != v7) {
            v4 = v8 ? v4 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}
