#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145896da0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1409ad560.h"
#include "unsorted/141ba6170.h"

int32_t sub_145896da0(struct s_145896da0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1409ad560_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1409ad560_0 *)sub_1407ba630(local_18);
    }
    if ((uint8_t)sub_1409ad560(v3) == 0) {
        return 0;
    }
    return sub_141ba6170(v3);
}
