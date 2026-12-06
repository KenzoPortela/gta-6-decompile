#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e853d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143eb0380.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e853d0(struct s_143e853d0_0 *a1)
{
    struct s_143e853d0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6eb039853e3ce8b9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e853d0_32 *)a1->f0x0_64;
    sub_143eb27b0(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
