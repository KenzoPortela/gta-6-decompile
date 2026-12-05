#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba7a80.h"
#include "unsorted/145507240.h"

void sub_141ba7a80(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 18) != 0) {
            sub_145507240(*(uint64_u *)(v2 + 8));
        }
        v1 = v1 + 24;
    } while ((uint64_t)((uint32_t)a2 << 3) * 3 != v1);
    sub_145507240(a1); return;
}
