#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a83f0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1406b1d50.h"
#include "unsorted/1431a8480.h"
#include "unsorted/144d9e2f0.h"

void sub_1431a83f0(struct s_144d9e2f0_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t local_3c;

    local_3c = 0;
    if ((uint8_t)sub_1431a8480(a1, *(uint32_u *)*(uint64_u *)(g_1463cfc40 + ((int64_t)a2 << 4)), a3, &local_3c) == 0) {
        if (a2 == 18) {
            v1 = 14;
        } else {
            if (a2 != 17) {
                return;
            }
            v1 = 13;
        }
        sub_1431a83f0(a1, v1, a3);
    }
    return;
}
