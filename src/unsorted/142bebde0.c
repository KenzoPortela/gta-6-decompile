#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bebde0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9a260.h"

struct s_142bebde0_16 *sub_142bebde0(void)
{
    struct s_142bebde0_16 *v1;

    v1 = (struct s_142bebde0_16 *)sub_144d9c160(80, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 44) = v256(0, 0, 0, 0);
    }
    return v1;
}
