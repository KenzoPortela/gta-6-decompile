#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14471e360.h"
#include "unsorted/140013a90.h"
#include "unsorted/140a71f30.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1458f2e00.h"

void sub_14471e360(struct class_14666dee0 *a1)
{
    struct s_14471e360_33 *v1;
    uint64_t v2;

    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    v1 = (struct s_14471e360_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        if ((a1->f0x110_8 & 1) == 0) {
            v2 = 9;
        } else {
            v2 = 7;
        }
        sub_1458f2e80(a1, v2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}
