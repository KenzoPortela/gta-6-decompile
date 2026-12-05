#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142222370.h"
#include "unsorted/144d9a260.h"

void sub_142222370(void)
{
    struct s_142222370_32 *v1;

    v1 = (struct s_142222370_32 *)sub_144d9c160(80);
    if (v1 != NULL) {
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        v1->f0x38_8 = 1;
    }
    return;
}
