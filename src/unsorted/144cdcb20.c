#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cdcb20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016cf40.h"
#include "unsorted/140b240f0.h"
#include "unsorted/145153cb0.h"

void sub_144cdcb20(struct s_145153cc0_0 *a1, struct s_144cdcb20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_145153cb0(a1, a3, v2, &local_28) != 0) {
            local_18 = local_28;
            sub_140b24b30(v1, &local_18);
        }
    }
    return;
}
