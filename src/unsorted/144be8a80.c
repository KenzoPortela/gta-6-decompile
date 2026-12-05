#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be8a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140a45890.h"
#include "unsorted/1418e02c0.h"
#include "unsorted/1451e6790.h"

uint64_t sub_144be8a80(struct s_144be8a80_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4)
{
    struct s_144be8a80_32 *v1;

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = (struct s_144be8a80_32 *)sub_1451e6790(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1418e02c0(v1->f0x10_64, a2, a3, a4);
        }
    }
    return 0;
}
