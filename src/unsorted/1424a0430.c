#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a0430.h"
#include "unsorted/1413e6540.h"
#include "unsorted/144d9a260.h"

void sub_1424a0430(void)
{
    struct s_1424a0430_32 *v1;

    v1 = (struct s_1424a0430_32 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x3c_32 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return;
}
