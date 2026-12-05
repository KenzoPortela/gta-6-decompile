#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c39370.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/14526e340.h"

void sub_143c39370(struct s_143c39370_0 *a1)
{
    uint64_t v1, v2;
    struct s_1417def00_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1417def00_0 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            sub_1417decc0(v3, 1); return;
        }
    }
    return;
}
