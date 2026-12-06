#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288f190.h"
#include "unsorted/144d9a260.h"

void *sub_14288f190(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 16) = 0;
    }
    return v1;
}
