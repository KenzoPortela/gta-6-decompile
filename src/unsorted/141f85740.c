#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f85740.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void sub_141f85740(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_141f85740_32 *v3;
    struct s_1452dfd90_0 *v4;

    v1 = 0;
    do {
        v2 = a1 + 6200 + v1;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL || v3->f0x30_8 != 2) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_1452dfd90(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b2:
        v1 = v1 + 8;
    } while (v1 != 256);
    return;
}
