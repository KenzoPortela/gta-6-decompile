#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad54c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144ad5520.h"
#include "unsorted/144d9a260.h"

struct s_144ad54c0_16 *sub_144ad54c0(void)
{
    struct s_144ad54c0_16 *v1;

    v1 = (struct s_144ad54c0_16 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x14_32 = 9;
        sub_144ad6350(v1);
    }
    return v1;
}
