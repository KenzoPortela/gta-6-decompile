#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c56ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14113d760.h"
#include "unsorted/14196aa80.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141c56ac0(struct s_141c56ac0_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v6, v7, v8;
    struct s_141c56ac0_32 *v3;
    uint64_t v4;
    void *v5;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0;
        sub_144d9dab0(&g_147effe30);
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = 0;
    do {
        v5 = (void *)a1 + v4;
        v6 = *(uint32_u *)(v5 + 504);
        if (v6 == 0x1ffff) goto continue_141c56b4a;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7 * v3->f0x8_32 + v3->f0x0_64 == a2 && (*(uint8_t *)(v5 + 528) & (uint8_t)a3) != 0) {
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147effe30);
            return v2;
        }
    continue_141c56b4a:
        v4 = v4 + 104;
    } while ((uint64_t)((int64_t)v1 * 104) != v4);
    v2 = 0;
    sub_144d9dab0(&g_147effe30);
    return v2;
}
