#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451036c0.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda870.h"

int32_t sub_1451036c0(struct s_1451036c0_0 *a1)
{
    struct s_1402430f0_0 *v1;
    uint64_t local_10;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_10, a1->f0x8_32, 1);
        v1 = (struct s_1402430f0_0 *)local_10;
        if (v1 != NULL) {
            return sub_1402430f0(v1);
        }
    }
    return 0;
}
