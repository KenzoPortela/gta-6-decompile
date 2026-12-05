#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141518330.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

void sub_141518330(void)
{
    sub_141518340(); return;
}

void sub_141518340(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_141518340_32 *v4;

    sub_140004b40(&g_149c3b600);
    v1 = *(uint16_u *)&g_149c3b628;
    if (v1 == 0) {
        sub_144d9dab0(&g_149c3b600); return;
    }
    v2 = *(ptr_u *)&g_149c3b620;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4->f0x69_8 == 0) {
            v4->f0x60_32 = 0;
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    sub_144d9dab0(&g_149c3b600); return;
}
