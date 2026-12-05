#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145282880.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1411d9b40.h"
#include "unsorted/141fee800.h"
#include "unsorted/14300a290.h"

void sub_145282880(struct s_145282880_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v7;
    uint64_t v3, v6;
    uint16_t v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    *(uint16_u *)&g_147f02688 = 0;
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)&g_147f02688;
        v5 = *(uint32_u *)(v2 + v3);
        if (v4 == *(uint16_u *)&g_147f0268a) {
            sub_1411da310(&g_147f02680, (uint64_t)v4 + 16, v4);
            v6 = *(uint16_u *)&g_147f02688;
        } else {
            v6 = v4;
        }
        v7 = *(ptr_u *)&g_147f02680;
        v3 = v3 + 4;
        *(uint16_u *)&g_147f02688 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)(uint16_t)v6 << 2)) = v5;
    } while ((uint64_t)v1 << 2 != v3);
    return;
}
