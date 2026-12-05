#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145299b00.h"
#include "unsorted/14006d010.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/145299a50.h"

void sub_145299b00(struct s_144ec2da0_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint8_t local_30[8];
    uint128_t local_28;

    if ((uint8_t)sub_144fcf9d0(a1) == 0 && a2 == 0) {
        return;
    }
    if (a2 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    *(uint32_u *)local_30 = 0;
    sub_144ec2e30(local_30, v1);
    local_28 = *(uint64_u *)local_30;
    sub_145299a50(a1, 0x281e61a500000000, &local_28, 0, 0);
    return;
}
