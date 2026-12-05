#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456be700.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1451889f0.h"

void sub_1456be700(struct s_1456be700_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    struct s_145189ef0_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1); return;
    }
    v4 = v1 + (v2 << 4) - 8;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_145189ef0(v5);
        }
        v4 = v4 - 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_14abcc310;
    VCALL(v3, 12)(v3, v1); return;
}
