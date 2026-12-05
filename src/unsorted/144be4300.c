#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be4300.h"
#include "unsorted/14012d480.h"
#include "unsorted/140445600.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/1428552d0.h"

void sub_144be4300(void *a1)
{
    struct s_144be4300_32 *v1;
    struct s_142857ab0_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be4300_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_142857ab0_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            sub_142857ab0(v2); return;
        }
    }
    return;
}
