#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145be7f00.h"
#include "unsorted/141de07d0.h"
#include "unsorted/145767de0.h"

void *sub_145be7f00(void *a1, void *a2, uint16_t a3)
{
    uint32_t local_1c;

    sub_145767de0(a1);
    if (a3 != 0) {
        sub_141de07d0(&local_1c, a2, a3);
        *(uint32_u *)a1 = local_1c;
    }
    return a1;
}
