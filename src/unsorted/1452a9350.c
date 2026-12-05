#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a9350.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1404933f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void sub_1452a9350(struct s_1452a9350_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1452dfd90_0 *v3;

    v1 = 0;
    do {
        v2 = (void *)a1 + v1;
        if (*(uint64_u *)v2 == 0) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1452dfd90(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b2:
        *(uint64_u *)(v2 + 8) = 0x23f800000;
        v1 = v1 + 24;
    } while (v1 != 768);
    a1->f0x330_32 = 0;
    return;
}
