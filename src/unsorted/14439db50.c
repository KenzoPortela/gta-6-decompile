#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14439db50.h"

int8_t sub_14439db50(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a3 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = a4;
    do {
        v2 = *(uint32_u *)v1;
        v3 = 0;
        do {
            if (*(uint32_u *)(a2 + v3) == v2) {
                return 1;
            }
            v3 = v3 + 4;
        } while ((uint64_t)a1 << 2 != v3);
        v1 = v1 + 4;
    } while ((uint64_t)v1 != (uint64_t)a4 + ((uint64_t)a3 << 2));
    return 0;
}
