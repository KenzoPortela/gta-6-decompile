#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14438f430.h"
#include "unsorted/140019d80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/143ed7dc0.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145074600.h"

void sub_14438f430(struct s_144da64b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_14039b100_0 *v1;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    sub_140092750(&local_30, sub_140019d80(a1, 0x169a8abc));
    v1 = (struct s_14039b100_0 *)local_30;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        if ((uint8_t)sub_143ed8c40(v1, &local_48, a3) != 0) {
            *(uint128_t *)a2 = local_48;
            return;
        }
    }
    sub_144debac0(&local_38, sub_140019d80(a1, 0x32b71030));
    if ((uint8_t)sub_145075d60(local_38, &local_48) == 0) {
        *(uint64_u *)a2 = 0x3f80000000000000;
        *(uint64_u *)(a2 + 8) = 0;
        return;
    }
    *(uint128_t *)a2 = local_48;
    return;
}
