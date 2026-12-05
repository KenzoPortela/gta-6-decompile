#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145050850.h"

void *sub_145050850(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t local_34;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            VCALL(v2, 2)(v2, &local_34);
            if (local_34 == a3) {
                return v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return NULL;
}
