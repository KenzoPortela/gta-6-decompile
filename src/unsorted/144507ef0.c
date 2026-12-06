#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144507ef0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14161fcf0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144507ef0(struct s_144507ef0_0 *a1)
{
    struct s_144507ef0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x920468bd6b92b932;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144507ef0_32 *)a1->f0x0_64;
    sub_14161fcf0(v1->f0x0_8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32 != 0, v1->f0x20_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
