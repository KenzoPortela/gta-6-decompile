#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142041a00.h"
#include "unsorted/144d9a260.h"

void *sub_142041a00(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(v1 + 8) = 0;
        *(uint128_u *)(v1 + 20) = 0;
    }
    return v1;
}
