#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dec070.h"
#include "unsorted/140006c10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141345660.h"
#include "unsorted/141656950.h"
#include "unsorted/145f038f0.h"

int32_t sub_145dec070(struct class_1465a8b10 *a1, struct s_145dec070_1 *a2)
{
    uint64_t v1;

    v1 = sub_141345660(a1->f0xfa4_32, a1->f0xfa8_64, a2);
    if ((int32_t)v1 > -1) {
        return v1;
    }
    return sub_141656950((void *)a1 + 4000, a2, sub_145f038f0, a2->f0xc_32);
}
