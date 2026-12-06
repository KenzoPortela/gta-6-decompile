#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ab630.h"
#include "unsorted/142049160.h"
#include "unsorted/144d9a260.h"

struct s_1420ab630_16 *sub_1420ab630(void)
{
    struct s_1420ab630_16 *v1;

    v1 = (struct s_1420ab630_16 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
    }
    return v1;
}
