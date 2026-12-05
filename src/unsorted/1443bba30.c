#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443bba30.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144f9fd70.h"

void *sub_1443bba30(uint32_t a1, uint32_t a2)
{
    struct s_1443bba30_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1443bba30_33 *v3;
    uint64_t v6, v7;

    v1 = (struct s_1443bba30_32 *)sub_144fa1860(a1);
    v2 = v1->f0x15b0_32;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return NULL;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return NULL;
    }
    v7 = v4 * v3->f0x8_32;
    if (v1->f0x15ec_32 == v2) {
        if (a2 == 0) {
            return NULL;
        }
        if ((uint32_t)sub_144dc06c0(v1->f0x1624_32) <= a2) {
            return NULL;
        }
    }
    if ((uint32_t)sub_144dc06c0(v1->f0x15e8_32) < 1001) {
        return (void *)(v6 + v7);
    }
    return NULL;
}
