#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417048b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

uint128_t sub_1417048b0(struct s_1417048b0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x10_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_t *)a1 = 0;
    return 0;
}
