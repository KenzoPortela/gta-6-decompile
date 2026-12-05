#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe3f70.h"
#include "unsorted/140c52380.h"

void sub_141fe3f70(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_30;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            VCALL(v2, 3)(v2, &local_30);
            sub_140c528f0(v2 + 24, local_30, 8, 0);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
