#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c638c0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14185e930.h"
#include "unsorted/141a14e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ac2780.h"

void sub_143c638c0(void)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_1492db140;
    if (v1 == 0) {
        *(uint32_u *)&g_1492db140 = 0;
        sub_143c63920(); return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_1492db0a0 + v2);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v2 = v2 + 8;
    } while ((uint64_t)((int64_t)v1 << 3) != v2);
    *(uint32_u *)&g_1492db140 = 0;
    sub_143c63920(); return;
}

void sub_143c63920(void)
{
    struct s_143c63980_0 *v1;

    v1 = *(ptr_u *)&g_14a02df78;
    if (v1 == NULL) {
        return;
    }
    sub_143c63960(v1);
    sub_144d9c130(v1); return;
}

void sub_143c63960(struct s_143c63980_0 *a1)
{
    sub_143c63980(a1);
    *(uint64_u *)&g_14a02df78 = 0;
    return;
}

void sub_143c63980(struct s_143c63980_0 *a1)
{
    uint8_t local_30[24];

    if (a1->f0x80_8 != 0) {
        sub_145ac2780(local_30);
        sub_140107cf0(local_30, (void *)a1 + 8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    a1->f0x0_64 = 0;
    return;
}
