#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438abd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/141457d00.h"
#include "unsorted/144efd1d0.h"
#include "unsorted/145109ec0.h"

void sub_1438abd10(struct class_146519000 *a1)
{
    struct s_144efd1d0_0 *v1;
    struct s_1438abd10_32 *v2;
    uint64_t local_10;

    v1 = (struct s_144efd1d0_0 *)a1->f0x10_64;
    local_10 = 0;
    if ((uint8_t)sub_145112fe0(v1, &local_10) != 0) {
        v2 = (struct s_1438abd10_32 *)local_10;
        if (v2 != NULL) {
            if (v2->f0x8_32 != 5) {
                return;
            }
            sub_1414597e0(a1);
            return;
        }
    }
    sub_141459430(a1, 0);
    return;
}
