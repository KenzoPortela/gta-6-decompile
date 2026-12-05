#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a89090.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006410.h"
#include "unsorted/1451d2260.h"

void sub_145a89090(struct s_145a890a0_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_145a890a0(a1, a2); return;
}

void sub_145a890a0(struct s_145a890a0_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_1451d2260(a2, (void *)a1 + 8, 4);
    if ((a1->f0x8_8 & 3) == 0) {
        return;
    }
    sub_1451d2260(a2, (void *)a1 + 12, 4); return;
}
