#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2a4b0.h"
#include "unsorted/144d9a260.h"

void *sub_142c2a4b0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(28, 4);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 4) = 0;
    }
    return v1;
}
