#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fb600.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1418fb640.h"

void sub_1418fb600(uint64_t a1, struct s_1418fb610_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418fb610(a2); return;
}

struct s_1418fb610_0 *sub_1418fb610(struct s_1418fb610_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    sub_1418fb640((void *)a1 + 24);
    a1->f0x30_32 = 0;
    return a1;
}
