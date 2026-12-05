#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c1060.h"

void sub_1454c1060(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2 + v1;
        if (*(uint8_t *)(v2 + 24) == 1) {
            v3 = *(ptr_u *)v2;
            VCALL(v3, 85)(v3);
        }
        v1 = v1 + 32;
    } while ((uint64_t)a1 << 5 != v1);
    return;
}
