#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e88390.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c052d0.h"
#include "unsorted/143eaf470.h"
#include "unsorted/144d9dab0.h"

void sub_143e88390(struct s_143e88390_0 *a1)
{
    struct s_143e88390_32 *v1;
    uint128_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x920a74a242761cea;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e88390_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143eaf470)(v1->f0x0_32, v1->f0x8_32 != 0, v1->f0x10_32 != 0, v1->f0x18_32 != 0,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    sub_144d9dab0(&g_14aad44e0); return;
}
