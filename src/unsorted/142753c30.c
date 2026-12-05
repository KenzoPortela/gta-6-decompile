#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142753c30.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1451f20f0.h"

void sub_142753c30(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1477d9074;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477d9078;
        v3 = 0;
        do {
            sub_1451f2f80(*(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}
