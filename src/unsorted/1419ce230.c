#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ce230.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140609a20.h"
#include "unsorted/140a34eb0.h"
#include "unsorted/1417773b0.h"

uint64_t sub_1419ce230(struct s_1419ce230_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct s_140a35080_2 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint32_t local_24;

    if (a4 != 0) {
        v1 = (struct s_140a35080_2 *)sub_1400ff260(a1->f0x310_64, a1->f0x318_16, a4);
        if (v1 != NULL) {
            local_38 = 0;
            sub_140100410(&local_24, a2, a3, v1, __unset(stack_28), __unset(stack_30));
            v2 = local_24;
            if (v2 != 0) {
                return sub_1400ff260(a1->f0x148_64, a1->f0x150_16, v2);
            }
        }
    }
    return 0;
}
