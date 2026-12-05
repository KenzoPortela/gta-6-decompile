#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce56a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/14308a850.h"

void class_14635b210__vf19(uint64_t a1, struct s_142ce56a0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142ce56a0_32 *v2;
    void *v5;
    struct s_14308a850_0 *v6;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14308a850_0 *)sub_140d6b730(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156), 0, 0);
            if (v6 != NULL) {
                sub_14308a850(v6, 0, 0); return;
            }
        }
    }
    return;
}
