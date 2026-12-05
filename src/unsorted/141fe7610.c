#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe7610.h"
#include "unsorted/144d9a260.h"

void sub_141fe7610(void)
{
    struct s_141fe7610_32 *v1;

    v1 = (struct s_141fe7610_32 *)sub_144d9c160(176);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0xa8_64 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
    }
    return;
}
