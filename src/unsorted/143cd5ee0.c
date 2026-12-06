#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd5ee0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c10090.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145b7eb50.h"

uint64_t sub_143cd5ee0(struct s_143cd5ee0_0 *a1)
{
    struct s_143cd5ee0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1b6bd1b0ccd7ee98;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd5ee0_32 *)a1->f0x0_64;
    sub_145b7eb50(v1->f0x0_32 != 0, v1->f0x8_32 != 0, v1->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0), v1->f0x20_32 != 0, v1->f0x28_32);
    return sub_144d9dab0(&g_14aad44e0);
}
