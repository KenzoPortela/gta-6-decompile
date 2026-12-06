#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525f2c0.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/14041e300.h"
#include "unsorted/144f39a00.h"
#include "unsorted/14525f310.h"

uint64_t sub_14525f2c0(struct s_14525f2c0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x224_32;
    if (sub_144f3a220(v1) == 0) {
        sub_14041e300((void *)a1 + 304, a2);
        v2 = a1->f0x224_32;
    } else {
        v2 = v1;
    }
    return sub_14525f310(v2, a1->f0x2cc_32);
}
