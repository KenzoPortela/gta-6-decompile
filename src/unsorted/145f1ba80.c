#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1ba80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007b80.h"
#include "unsorted/140cf86d0.h"
#include "unsorted/140cf9d40.h"

uint64_t sub_145f1ba80(struct s_145f1ba80_0 *a1, struct s_140d418d0_1 *a2)
{
    uint64_t v1, v2, v5, v6;
    void *v3;
    struct s_145f1ba80_32 *v4;
    struct s_140d418d0_0 *v7;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = sub_140cf9d40(a2);
    v2 = v1 & a1->f0x8_64;
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2 || *(uint64_u *)(v3 + 24) != v2) {
        return 0xffffffffffffffff;
    }
    v5 = v2;
    v6 = v2;
    for (;;) {
        if (v5 == v2) {
            v7 = (struct s_140d418d0_0 *)v4->f0x10_64;
            if ((void *)v7 == a2) {
                return v6;
            }
            if ((uint8_t)sub_140d418d0(v7, a2) != 0) {
                return v6;
            }
        }
        v6 = v4->f0x0_64;
        if (v6 == -1) break;
        v4 = (void *)a1 + 16 + v6 * 24;
        v5 = *(uint64_u *)((void *)v4 + 8);
    }
    return 0xffffffffffffffff;
}
