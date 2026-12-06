#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ccb7f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/142a1c670.h"
#include "unsorted/144d9dab0.h"

void sub_141ccb7f0(struct s_142a03930_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141ccb7f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_141ccb7f0_32 *)sub_142a1cc10(a1, a2, a3);
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x10_64;
            v4 = (uint64_t)v2 << 2;
            v5 = 0;
            do {
                sub_142a03930(a1, *(uint32_u *)(v3 + v5));
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    }
    sub_144d9dab0(&g_149df78b0); return;
}
