#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e26560.h"
#include "unsorted/144d9a260.h"

void *sub_143e26560(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(uint128_u *)(v1 + 24) = 0;
    }
    return v1;
}
