#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145debf70.h"
#include "unsorted/140006c10.h"
#include "unsorted/140070140.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141345660.h"
#include "unsorted/141656950.h"

int32_t sub_145debf70(struct class_1465a8b10 *a1, struct s_145debf70_1 *a2)
{
    uint64_t v1;

    v1 = sub_141345660(a1->f0xfa4_32, a1->f0xfa8_64, a2);
    if ((int32_t)v1 > -1) {
        return v1;
    }
    return sub_141656950((void *)a1 + 4000, a2, sub_140070140, a2->f0xc_32);
}
