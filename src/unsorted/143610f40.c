#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143610f40.h"

void sub_143610f40(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 != NULL) {
            VCALL(v2, 5)(v2, a3);
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}
