#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142146410.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14526e340.h"
#include "unsorted/145282ed0.h"
#include "unsorted/145283050.h"

int32_t sub_142146410(struct s_142146410_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_142146410_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142146410_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        if (a2 == 0) {
            v4 = sub_145282ed0(v3, 0, 1, 0, 0);
            return v4;
        }
        return sub_145283050(v3->f0x9c_32, 0, 0, 0);
    }
    return 0;
}
