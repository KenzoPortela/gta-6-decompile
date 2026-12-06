#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143761b10.h"
#include "unsorted/144d9a260.h"

void *sub_143761b10(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(88, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(v1 + 64) = 0;
    }
    return v1;
}
