#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143324e70.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/141ab0690.h"
#include "unsorted/141cd5270.h"
#include "unsorted/143306930.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145059fe0.h"
#include "unsorted/145389480.h"

int32_t sub_143324e70(struct s_141ab0690_0 *a1, struct s_145059fe0_1 *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint32_t local_2c;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (void *)a1 + 8;
    if ((uint8_t)sub_1433083c0(v1, a2, 16) == 0) {
        if ((uint8_t)sub_1433083c0(v1, a2, 3) != 0) {
            v2 = strlen(a3);
            v3 = sub_145389480(a1, a2, a3, (uint32_t)v2, a4);
            return v3;
        }
    } else {
        local_2c = (uint32_t)sub_144fc21d0(a3, 0);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v4);
        if ((uint8_t)sub_141cd5270((uint32_t)v4) != 0) {
            v3 = sub_145389480(a1, a2, &local_2c, 4, a4);
            return v3;
        }
    }
    return 0;
}
