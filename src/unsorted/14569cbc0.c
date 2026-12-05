#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569cbc0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/141063fe0.h"
#include "unsorted/14218ff2c.h"
#include "unsorted/14569c70d.h"

int8_t sub_14569cbc0(struct s_14569cbc0_0 *a1, struct s_14569cbc0_1 *a2, struct s_14569cbc0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    bool v9, v10, v11;

    v1 = a3->f0x0_64 & a4;
    v2 = a3->f0x8_64 & a4;
    v3 = a3->f0x10_64 & a4;
    v4 = a3->f0x18_64 & a4;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    v7 = a2->f0x10_64;
    v8 = a2->f0x18_64;
    v9 = v5 < v1;
    v10 = sbb_borrow_u64(v6, v2, v9);
    v11 = sbb_borrow_u64(v7, v3, v10);
    a1->f0x0_64 = v5 - v1;
    a1->f0x8_64 = v6 - v2 - v9;
    a1->f0x10_64 = v7 - v3 - v10;
    a1->f0x18_64 = v8 - v4 - v11;
    return (int64_t)-(int32_t)sbb_borrow_u64(v8, v4, v11);
}
