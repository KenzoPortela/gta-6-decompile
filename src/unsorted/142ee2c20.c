#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee2c20.h"
#include "unsorted/140049600.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/141901440.h"

void sub_142ee2c20(uint64_t a1)
{
    struct s_142ee2c20_32 *v1;
    uint32_t v2, v8, v9;
    void *v3, *v7;
    uint64_t v4, v5, v6;

    v1 = *(ptr_u *)&g_148568458;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = *(uint64_u *)&g_14ab83ec0;
    v5 = (uint64_t)v2 << 2;
    v6 = 0;
    for (;;) {
        v7 = v3 + v6;
        v8 = *(uint32_u *)v7;
        if (v8 != 0 && v8 + v4 == a1) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            return;
        }
    }
    if (v5 - 4 == v6) {
        v9 = v2;
    } else {
        memmove(v7, v7 + 4, v5 - v6 - 4);
        v9 = v1->f0x14_32;
    }
    v1->f0x14_32 = v9 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    return;
}
