#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447cd50.h"
#include "unsorted/140001000.h"
#include "unsorted/14332abe0.h"
#include "unsorted/143334fd0.h"
#include "unsorted/14526e340.h"

void sub_14447cd50(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1;
    struct s_14332b840_1 *v2;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_38 = v1;
        *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_14332b840_1 *)sub_14526e340(local_38);
            if (v2 != NULL) {
                sub_14332b840(local_38, v2);
                sub_143334fd0(*(uint32_u *)local_38, a2, a3);
            }
        }
    }
    return;
}
