#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4dfe0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14168bd30.h"

struct s_142a4dfe0_1 *sub_142a4dfe0(uint64_t a1, struct s_142a4dfe0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return a2;
    }
    return sub_14168c440(a2->f0x0_64, v1);
}
