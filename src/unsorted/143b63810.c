#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b63810.h"
#include "unsorted/144d9a260.h"

void *sub_143b63810(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return v1;
}
