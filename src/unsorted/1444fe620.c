#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fe620.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145f18500.h"

uint64_t sub_1444fe620(struct s_1444fe620_0 *a1)
{
    struct s_1444fe620_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbef170ae2373f20a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fe620_32 *)a1->f0x0_64;
    sub_145f18500(v1->f0x0_32 != 0, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
