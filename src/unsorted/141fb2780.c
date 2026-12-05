#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb2780.h"
#include "unsorted/140038300.h"
#include "unsorted/14087aec0.h"

struct s_141fb2780_0 *sub_141fb2780(struct s_141fb2780_0 *a1, uint32_t a2, struct s_14087af70_1 *a3, void *a4)
{
    a1->f0x0_32 = 2;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    if (a3 != NULL) {
        sub_14087aec0(a1, a2, a3, a4);
    }
    return a1;
}
