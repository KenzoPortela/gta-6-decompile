#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448e8830.h"
#include "unsorted/1400ff240.h"

void sub_1448e8830(void *a1, struct s_1448e8830_1 *a2)
{
    struct s_1448e8830_32 *v1;

    v1 = (struct s_1448e8830_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xc0_32 = *(uint32_u *)a1;
    }
    return;
}
