#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd41a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/143cdee60.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd41a0(struct s_143cd41a0_0 *a1)
{
    struct s_143cd41a0_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe391f2ac5db3e2cb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd41a0_32 *)a1->f0x0_64;
    v2 = sub_143ce1230(v1->f0x0_32 != 0, v1->f0x8_32 != 0, v1->f0x10_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
