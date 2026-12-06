#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142886210.h"
#include "unsorted/1407db570.h"
#include "unsorted/144d9a260.h"

struct s_142886210_16 *sub_142886210(void)
{
    struct s_142886210_16 *v1;

    v1 = (struct s_142886210_16 *)sub_144d9c160(20, 4);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x10_16 = 0xffff;
        v1->f0x12_8 = 255;
    }
    return v1;
}
