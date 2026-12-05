#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c261f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/14157b6c0.h"

void sub_143c261f0(struct s_143c261f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_14157b6c0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14157b6c0_0 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            sub_14157b6c0(v3, 5, a2); return;
        }
    }
    return;
}
