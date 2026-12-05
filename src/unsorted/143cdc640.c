#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdc640.h"
#include "unsorted/140001000.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/141c80a00.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1457f36c0.h"
#include "unsorted/145855030.h"

void sub_143cdc640(uint32_t a1, uint32_t a2, uint128_t a3)
{
    struct s_141c80a00_0 *v1;

    v1 = (struct s_141c80a00_0 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            sub_1457f36c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_14030a660(v1, a2, a3, 1, 0);
        }
    }
    return;
}
