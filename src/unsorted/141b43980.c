#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b43980.h"
#include "unsorted/14007a980.h"
#include "unsorted/140317110.h"
#include "unsorted/1409517a0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/1423ff8e0.h"
#include "unsorted/144da31b0.h"

uint128_t sub_141b43980(struct s_141b43980_0 *a1)
{
    struct s_1409519a0_0 *v1;
    uint128_t v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = sub_1424005f0((void *)a1 + 16);
    sub_14007b220((void *)a1 + 124);
    sub_14007b220((void *)a1 + 128);
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x84_64 = 0;
    a1->f0x8c_32 = 0xffffffff;
    a1->f0x92_16 = 0;
    return v2;
}
