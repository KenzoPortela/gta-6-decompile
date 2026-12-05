#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eae970.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/145dc38b0.h"

int8_t sub_143eae970(struct s_143eae970_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_145dc38b0_1 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145dc38b0_1 *)sub_14133bbd0(local_10);
        if (v3 != NULL) {
            v4 = sub_145dc38b0(*(uint64_u *)&g_14ab56e30, v3);
            return v4 != 0;
        }
    }
    return 0;
}
