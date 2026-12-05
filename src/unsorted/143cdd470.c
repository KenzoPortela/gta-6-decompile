#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdd470.h"
#include "unsorted/140001000.h"
#include "unsorted/1418f83e0.h"
#include "unsorted/142786660.h"
#include "unsorted/1452da260.h"

void sub_143cdd470(struct s_1452da260_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = sub_1452da260(a1);
        if (v1 != 0) {
            local_28 = *(uint128_t *)a2;
            sub_142786660(v1 + 7024, a3, &local_28);
            sub_1418f83e0(a1); return;
        }
    }
    return;
}
