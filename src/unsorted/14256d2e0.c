#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256d2e0.h"
#include "unsorted/144d9a260.h"

void *sub_14256d2e0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(28, 4);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 12) = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
