#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9d4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404b24e0.h"
#include "unsorted/1408e1950.h"

int8_t sub_141a9d4b0(struct s_141a9d4b0_0 *a1, struct s_1404b2810_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_14;

    local_14 = a3;
    sub_1408e2260(a1, &local_14);
    v1 = sub_1402130b0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else if (a1->f0x50_64 != 0) {
        v2 = 1;
    } else {
        sub_1402104d0(a1, a2, &local_14, 0);
        v2 = a1->f0x50_64 != 0;
    }
    return v2;
}
