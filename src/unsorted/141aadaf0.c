#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aadaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403db380.h"
#include "unsorted/140439b40.h"
#include "unsorted/1418a55f0.h"
#include "unsorted/141aadb90.h"

void sub_141aadaf0(struct s_141aadaf0_0 *a1, uint32_t a2)
{
    uint32_t local_c;

    if (a1->f0x10_32 != a2) {
        a1->f0x10_32 = a2;
        local_c = a2;
        sub_141aadb40((void *)a1 + 48, &local_c);
        a1->f0x58_32 = *(uint32_u *)&g_14abbef40;
        sub_141aadb90(a1->f0x8_64); return;
    }
    return;
}

void sub_141aadb40(struct s_141aadb40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_1403db380_0 *v3;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1418a7b90(a1, a1->f0x10_32, a1->f0x0_64);
        v2 = a1->f0x14_32;
    }
    if (v2 == 1) {
        v3 = (struct s_1403db380_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            sub_1403db380(v3, a2); return;
        }
    }
    return;
}
