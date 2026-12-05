#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e58340.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140f6b780.h"

void sub_145e58340(struct s_145e58340_0 *a1)
{
    struct s_145e58340_32 *v1;
    struct s_145e58340_33 *v2, *v3;

    v1 = (struct s_145e58340_32 *)a1->f0x50_64;
    v2 = (struct s_145e58340_33 *)sub_140d41ac0(v1->f0x268_64, (void *)v1 + 384);
    sub_140f6b790((void *)v1 + 112, (void *)v2 + 24);
    v3 = (struct s_145e58340_33 *)(a1->f0x58_64 + 64);
    v2->f0x0_64 = v3->f0x0_64;
    v2->f0x8_64 = (uint64_t)v3;
    *(ptr_u *)(v3->f0x0_64 + 8) = v2;
    v3->f0x0_64 = (uint64_t)v2;
    return;
}
