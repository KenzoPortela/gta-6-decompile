#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142753d80.h"
#include "unsorted/1403365c0.h"
#include "unsorted/145253d10.h"

void sub_142753d80(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1477dee64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477dee68;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_145253d10(*(uint64_u *)(v2 + v4), 0);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
