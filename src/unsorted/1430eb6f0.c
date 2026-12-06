#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eb6f0.h"
#include "unsorted/140003c30.h"
#include "unsorted/144d9a260.h"

struct s_1430eb6f0_16 *sub_1430eb6f0(void)
{
    struct s_1430eb6f0_16 *v1;

    v1 = (struct s_1430eb6f0_16 *)sub_144d9c160(20, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x300000000;
        *(uint64_u *)((void *)v1 + 8) = 0xffffffff;
        v1->f0x10_8 = 0;
    }
    return v1;
}
