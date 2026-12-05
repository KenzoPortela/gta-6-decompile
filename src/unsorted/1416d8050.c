#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d8050.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1416d80a0.h"

void sub_1416d8050(struct s_1416d8050_0 *a1, int32_t a2)
{
    struct s_1416d8050_34 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_140d3e9b0(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24), &local_18, (int64_t)a2);
    sub_1416d80a0(a1, &local_18);
    v1 = (struct s_1416d8050_34 *)local_18;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}
