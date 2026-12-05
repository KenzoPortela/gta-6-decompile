#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145436af0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140997a10.h"

uint128_t sub_145436af0(struct s_145436af0_0 *a1)
{
    struct s_140997ec0_0 *v1;

    v1 = (struct s_140997ec0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140997ec0(v1, a1);
    }
    a1->f0x14_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}
