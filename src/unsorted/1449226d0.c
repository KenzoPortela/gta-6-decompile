#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449226d0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/141346f70.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"

void sub_1449226d0(struct s_144ede720_0 *a1, struct s_1449226d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1449226d0_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_1449226d0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
        v2 = local_c;
        if (v1->f0x244_32 != v2) {
            v1->f0x254_8 = 1;
        }
        v1->f0x244_32 = v2;
        sub_141346f70(v1->f0x28_64, v2, 7);
    }
    return;
}
