#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f00af0.h"
#include "unsorted/14402cc00.h"

void *sub_145f00af0(void *a1, struct s_145f00af0_1 *a2)
{
    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    return a1;
}
