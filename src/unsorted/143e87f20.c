#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e87f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14053c150.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c055a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145dc3940.h"

void sub_143e87f20(struct s_143e87f20_0 *a1)
{
    struct s_143e87f20_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_14053c150_0 *v6;
    uint128_t v7;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe206f7aa8e825dd7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e87f20_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_14053c150_0 *)sub_14526e340(local_28);
    } else {
        v6 = NULL;
    }
    ((void (*)(FD_ANYARGS))sub_145dc3940)(v6, v3, v2 != 0,   &v7);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v7;
    sub_144d9dab0(&g_14aad44e0); return;
}
