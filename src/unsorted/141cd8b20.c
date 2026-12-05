#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd8b20.h"
#include "unsorted/14088add0.h"
#include "unsorted/140b60ab0.h"
#include "unsorted/141758170.h"
#include "unsorted/14263c950.h"

void sub_141cd8b20(void)
{
    struct s_141cd8b20_32 *v1;
    uint128_t local_18;

    if (*(uint128_t *)&g_1476d1990 == 0) {
        sub_140b60ab0(&local_18);
        *(uint128_t *)&g_1476d1990 = local_18;
    }
    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x138_32 == 0 && v1->f0x13c_32 == 0 && v1->f0x140_32 == 0 && v1->f0x144_32 == 0) {
        sub_14263ca10((void *)v1 + 296); return;
    }
    return;
}
