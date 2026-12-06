#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdae40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144bdfad0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bdae40(struct s_144bdae40_0 *a1)
{
    struct s_144bdae40_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x12e2f421d207632d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bdae40_32 *)a1->f0x0_64;
    sub_144bdfad0(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
