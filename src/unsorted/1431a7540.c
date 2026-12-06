#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a7540.h"
#include "unsorted/1400525e0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f212e0.h"

int32_t sub_1431a7540(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0xf41124a1));
    v1 = sub_144f21480(local_18, 0);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_1431a7590(a1, 0);
    }
    return v2;
}

int32_t sub_1431a7590(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x7abf27af));
    return sub_144f21480(local_10, 0);
}
