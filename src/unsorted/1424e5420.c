#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e5420.h"
#include "unsorted/1402af490.h"
#include "unsorted/1438193e0.h"

void sub_1424e5420(struct s_1424e5420_0 *a1)
{
    struct s_1424e5420_32 *v1;

    v1 = (struct s_1424e5420_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1438193e0(a1->f0x10_64 + 1288, a1->f0x8_16, a1->f0xc_32) != 0) {
        v1->f0xa8_8 = v1->f0xa8_8 - 1;
        return;
    }
    __trap("bp");
}
