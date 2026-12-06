#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145282880.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1411d9b40.h"
#include "unsorted/141fee800.h"
#include "unsorted/14300a290.h"

void sub_145282880(struct s_145282880_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v7;
    void *v3, *v8;
    uint16_t v5;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    *(uint16_u *)&g_147f02688 = 0;
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(uint16_u *)&g_147f02688;
        v6 = *(uint32_u *)(v3 + v4);
        if (v5 == *(uint16_u *)&g_147f0268a) {
            sub_1411da310(&g_147f02680, (uint64_t)v5 + 16, v5);
            v7 = *(uint16_u *)&g_147f02688;
        } else {
            v7 = v5;
        }
        v8 = *(ptr_u *)&g_147f02680;
        v4 = v4 + 4;
        *(uint16_u *)&g_147f02688 = v7 + 1;
        *(uint32_u *)(v8 + ((uint64_t)(uint16_t)v7 << 2)) = v6;
    } while (v2 != v4);
    return;
}
