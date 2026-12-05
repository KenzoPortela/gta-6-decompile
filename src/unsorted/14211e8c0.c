#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211e8c0.h"
#include "unsorted/140f3d620.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141998d00.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

int8_t sub_14211e8c0(struct s_14211e8c0_0 *a1, struct s_141998d00_1 *a2)
{
    uint32_t v1;
    struct s_141998d00_0 *v2;
    uint32_t local_14;

    if (a1 != NULL) {
        sub_144dd3330(a1->f0xd_32, &local_14);
        v1 = local_14;
        v2 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), v1, 3);
        if (v2 != NULL) {
            sub_141998d00(v2, a2);
            return 1;
        }
    }
    return 0;
}
