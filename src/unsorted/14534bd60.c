#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534bd60.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/144da2360.h"
#include "unsorted/14534bd30.h"

void sub_14534bd60(void *a1, void *a2)
{
    uint32_t v1;
    struct s_14534bd60_32 *v2;

    v1 = *(uint32_u *)a1;
    if ((~v1 & 0xfffffff) == 0) {
        *(uint32_u *)a2 = 0x3fffff;
        return;
    }
    v2 = (struct s_14534bd60_32 *)sub_14534bd30(v1);
    sub_144da2470(v2->f0x8_32, v2->f0xc_32, a2, *(uint32_u *)a1); return;
}
