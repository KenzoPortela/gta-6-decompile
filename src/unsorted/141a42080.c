#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a42080.h"
#include "unsorted/14007a980.h"
#include "unsorted/1416d1820.h"
#include "unsorted/141810d40.h"

void sub_141a42080(void *a1, struct s_1416d1850_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if (a3 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14647a77c + ((uint64_t)a3 << 2));
    }
    sub_1416d1820(a1, a2, a4, v1); return;
}
