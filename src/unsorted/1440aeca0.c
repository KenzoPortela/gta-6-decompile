#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440aeca0.h"
#include "unsorted/1410e7090.h"
#include "unsorted/14403a310.h"
#include "unsorted/144089bd0.h"

uint64_t sub_1440aeca0(struct s_1440aeca0_0 *a1, float a2)
{
    uint64_t v1;

    a1->f0x48_32 = as_u32(a2);
    v1 = sub_1410e74a0(a1->f0x30_64);
    if (v1 == 0) {
        return v1;
    }
    return sub_14408e290(sub_1410e74a0(a1->f0x30_64));
}
