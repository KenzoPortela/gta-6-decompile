#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abfcc0.h"
#include "unsorted/140014c50.h"
#include "unsorted/145abfd10.h"

void sub_145abfcc0(void *a1, struct s_145abfcc0_1 *a2, uint8_t a3)
{
    uint8_t local_38[24];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1, a2->f0x0_64)   != 0) {
        *(uint64_u *)&local_38[16] = a2->f0x10_64;
        *(uint128_t *)local_38 = *(uint128_u *)a2;
        sub_145abfd10(a1 + 672, local_38, a3);
    }
    return;
}
