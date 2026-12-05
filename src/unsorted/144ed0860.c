#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed0860.h"
#include "unsorted/140004b40.h"
#include "unsorted/140070440.h"
#include "unsorted/144d9dab0.h"

void sub_144ed0860(struct s_144ed0860_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    sub_140004b40(&g_148efa230);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_148efa230); return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = v4 + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (v5 == 8) {
            sub_144d9dab0(&g_148efa230); return;
        }
        v4 = v6;
        v5 = v5 - 8;
    }
    memmove(v4, v6, v2 + v3 - (uint64_t)v6);
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    sub_144d9dab0(&g_148efa230); return;
}
