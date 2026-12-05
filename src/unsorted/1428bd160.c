#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428bd160.h"

void *sub_1428bd160(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint16_t v3;

    if (a2 == NULL) {
        v1 = a1;
    } else {
        v2 = 0;
        v1 = a1;
        do {
            v3 = *(uint16_u *)(a2 + (v2 << 1));
            if (v3 == 0) break;
            *(uint16_u *)v1 = v3;
            v1 = v1 + 2;
            v2 = v2 + 1;
        } while (a3 - 1 != v2);
    }
    *(uint16_u *)v1 = 0;
    return a1;
}
