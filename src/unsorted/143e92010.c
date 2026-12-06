#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e92010.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c052d0.h"
#include "unsorted/143e95200.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e92010(struct s_143e92010_0 *a1)
{
    struct s_143e92010_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5e2192a205c1c357;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e92010_32 *)a1->f0x0_64;
    sub_143e95200(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
