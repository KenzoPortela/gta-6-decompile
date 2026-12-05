#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc8d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401cb250.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void class_1463646b0__vf19(uint64_t a1, struct s_142cc8d00_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc8d00_32 *v2;
    void *v5;
    struct s_142cc8d00_33 *v6;
    struct s_142cc8d00_34 *v7;
    uint64_t v8;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142cc8d00_33 *)sub_144da10f0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (struct s_142cc8d00_34 *)sub_144eb7510(v6->f0x650_64, 366);
        if (v7 != NULL) {
            v8 = v7->f0x2f0_64;
            if (!((v8 >> 33) & 1)) {
                v7->f0x2f0_64 = v8 | 0x200000000;
            }
        }
    }
    return;
}
