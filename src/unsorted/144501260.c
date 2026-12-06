#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144501260.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144516d00.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144501260(struct s_144501260_0 *a1)
{
    struct s_144501260_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x71a21d7ae3ff7f6c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144501260_32 *)a1->f0x0_64;
    v2 = sub_144516d00(v1->f0x0_8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
