#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144502bd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144515ce0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144502bd0(struct s_144502bd0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x81cf99ffbb51fffd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_144515ce0(__noarg);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
