#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419242b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f52e0.h"

void sub_1419242b0(uint64_t a1, struct s_1419242b0_1 *a2, struct s_1419242b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419242b0_33 *v1;

    v1 = (struct s_1419242b0_33 *)a6;
    if (a2->f0xb8_8 != 0) {
        return;
    }
    sub_1419242e0(*(uint64_u *)(a3->f0x10_64 + 40), v1->f0x10_64, v1->f0x30_32); return;
}

void sub_1419242e0(struct s_1419242e0_0 *a1, struct s_1419242e0_1 *a2, uint32_t a3)
{
    struct s_1419242e0_34 *v1;
    struct s_1419242e0_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_1419242e0_34 *)a1->f0x98_64;
        sub_1417f52e0(local_20, 1507, *(uint64_u *)(v1->f0x10_64 + 536));
        sub_1445daf30(v1, local_20);
        v2 = *(ptr_u *)&local_20[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(uint32_u *)(*(uint64_u *)(a2->f0x88_64 + 224) + 328) = a3;
    }
    return;
}
