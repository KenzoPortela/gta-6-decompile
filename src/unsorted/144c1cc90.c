#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1cc90.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/1403c95a0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/14333fed0.h"
#include "unsorted/1458979e0.h"
#include "unsorted/1459ac220.h"

void sub_144c1cc90(void *a1)
{
    struct s_14333fed0_1 *v1;
    struct s_144c1cc90_32 *v2;
    struct s_140d0edd0_0 *v3;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14333fed0_1 *)sub_1458979e0(&local_18);
    if (v1 != NULL) {
        sub_14333fed0(*(uint64_u *)&g_14aad4508, v1); return;
    }
    local_28 = *(uint128_u *)a1;
    v2 = (struct s_144c1cc90_32 *)sub_1459ac220(&local_28);
    if (v2 != NULL) {
        v3 = (struct s_140d0edd0_0 *)sub_140adfb80(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_140d0edd0(v3, 44); return;
        }
    }
    return;
}
