#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8a700.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/143ea65a0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e8a700(struct s_143e8a700_0 *a1)
{
    struct s_143e8a700_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf130826a5222e183;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8a700_32 *)a1->f0x0_64;
    v2 = sub_143ea7a00(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
