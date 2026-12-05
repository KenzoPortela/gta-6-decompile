#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c568d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14113d760.h"
#include "unsorted/14196aa80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145939090.h"

int32_t sub_141c568d0(struct s_141c568d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint32_t v2, v6, v7, v8;
    struct s_141c568d0_32 *v3;
    uint8_t v4, v9;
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
        v5 = (void *)a1 + 440 + (uint64_t)v4 * 104;
        v6 = *(uint32_u *)(v5 + 64);
        if (v6 == 0x1ffff) goto continue_141c56962;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7 * v3->f0x8_32 + v3->f0x0_64 == a2) {
            sub_145939230(a1, v5, (uint8_t)a3, a4);
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147effe30);
            return v2;
        }
    continue_141c56962:
        v9 = v4 + 1;
        v4 = v9;
    } while (v1 > v4);
    v2 = 0;
    sub_144d9dab0(&g_147effe30);
    return v2;
}
