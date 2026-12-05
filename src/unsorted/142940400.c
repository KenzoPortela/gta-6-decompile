#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142940400.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140dd2a90.h"
#include "unsorted/144d9a260.h"

void sub_142940400(uint64_t a1, struct s_142940400_1 *a2)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    void *v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1403c9020_0 *)a2->f0x0_64;
    v3 = v2;
    do {
        sub_1403c9020(v3);
        v4 = (void *)v3 + 16;
        sub_1403c9020(v4);
        sub_1403c9020((void *)v3 + 80);
        sub_1403c9020((void *)v3 + 64);
        sub_1403c9020((void *)v3 + 48);
        sub_1403c9020((void *)v3 + 32);
        sub_1403c9020(v4);
        sub_1403c9020(v3);
        v3 = (void *)v3 + 192;
    } while ((uint64_t)v3 != (uint64_t)v1 * 192 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
