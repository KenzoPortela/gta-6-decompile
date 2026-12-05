#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c02c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1414e4e60.h"
#include "unsorted/14183b510.h"
#include "unsorted/1419770a0.h"
#include "unsorted/142432340.h"
#include "unsorted/144ec11e0.h"

void sub_144c02c50(struct s_144c02c50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_14183b510_0 *v3;
    struct s_1414e4fc0_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14183b510_0 *)sub_140d35050(local_28);
    if (v3 != NULL) {
        sub_144ec35b0(v3, 24, a2);
        if (a2 == 0) {
            v4 = (struct s_1414e4fc0_0 *)sub_14183b510(v3);
            if (v4 != NULL) {
                sub_1419770a0(local_28, 8, 0);
                sub_142432610(v4, 8, *(uint32_u *)local_28, 0);
            }
        }
    }
    return;
}
