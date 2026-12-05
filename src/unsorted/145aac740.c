#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aac740.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/145aac780.h"

void sub_145aac740(struct s_145aac740_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_145aac780_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145aac780_0 *)sub_140d35050(local_18);
    }
    sub_145aac780(v3, 0, a2, 0); return;
}
