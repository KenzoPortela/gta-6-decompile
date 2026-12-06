#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256f210.h"
#include "unsorted/144d9a260.h"

void *sub_14256f210(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32, 16);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 16) = 0;
    }
    return v1;
}
