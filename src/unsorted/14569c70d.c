#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569c70d.h"
#include "unsorted/1400548c0.h"
#include "unsorted/141063fe0.h"

int8_t sub_14569c70d(struct s_14569c70d_0 *a1, struct s_14569c70d_1 *a2, struct s_14569c70d_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v11;
    bool v6, v8, v10;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a3->f0x0_64;
    v6 = v1 < v5;
    v7 = a3->f0x8_64;
    v8 = sbb_borrow_u64(v2, v7, v6);
    v9 = a3->f0x10_64;
    v10 = sbb_borrow_u64(v3, v9, v8);
    v11 = a3->f0x18_64;
    a1->f0x0_64 = v1 - v5;
    a1->f0x8_64 = v2 - v7 - v6;
    a1->f0x10_64 = v3 - v9 - v8;
    a1->f0x18_64 = v4 - v11 - v10;
    return (int64_t)-(int32_t)sbb_borrow_u64(v4, v11, v10);
}
