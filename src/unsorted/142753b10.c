#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142753b10.h"
#include "unsorted/1403365c0.h"
#include "unsorted/145497400.h"

void sub_142753b10(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1477e0db4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477e0db8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_145497400(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
