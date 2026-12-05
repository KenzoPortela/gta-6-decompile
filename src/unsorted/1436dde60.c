#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436dde60.h"
#include "unsorted/14003c8e0.h"

void sub_1436dde60(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            VCALL(v3, 68)(v3, v1);
        }
        v2 = v2 + 8;
        if ((uint64_t)a1 << 3 == v2) break;
    }
    return;
}
