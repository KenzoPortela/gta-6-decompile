#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448faed0.h"
#include "unsorted/14000dce0.h"

void sub_1448faed0(void *a1, struct s_1448faed0_1 *a2)
{
    struct s_1448faed0_32 *v1;

    v1 = (struct s_1448faed0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xb0_32 = *(uint32_u *)a1;
    }
    return;
}
