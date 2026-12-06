#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447bdf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140d35050.h"
#include "unsorted/14332cb00.h"
#include "unsorted/14332e730.h"

void sub_14447bdf0(void *a1)
{
    uint128_t v1;
    struct s_14332ce00_1 *v2;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_14332ce00_1 *)sub_140d35050(local_10);
            sub_143330dd0(v2); return;
        }
    }
    v2 = NULL;
    sub_143330dd0(v2); return;
}
