#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf3d10.h"
#include "unsorted/140006c10.h"
#include "unsorted/140163e40.h"
#include "unsorted/142bf8980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459ba260.h"

void sub_145cf3d10(void)
{
    uint32_t v1;
    struct s_145cf3d10_32 *v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7;

    v1 = *(uint32_u *)&g_1499a7edc;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1499a9f78;
        *(uint32_u *)&g_1499a7ef4 = 0;
        sub_1459ba340(&g_1499a7ed8, (v2->f0xc_32 + 7) & 0xfffffff8); return;
    }
    v3 = *(ptr_u *)&g_1499a7ee0;
    v4 = 0;
    do {
        v5 = v3 + v4;
        *(uint32_u *)(v5 + 4) = 0;
        v6 = v5 + 8;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)v6 = 0;
        *(uint32_u *)v5 = 0;
        v4 = v4 + 40;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v4);
    v2 = *(ptr_u *)&g_1499a9f78;
    *(uint32_u *)&g_1499a7ef4 = 0;
    sub_1459ba340(&g_1499a7ed8, (v2->f0xc_32 + 7) & 0xfffffff8); return;
}
