#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4f610.h"

void *sub_141a4f610(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if (a3 == 1) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    v2 = 0;
    do {
        v3 = *(uint8_t *)(a2 + v2);
        if (v3 == 0) break;
        *(uint8_t *)(a1 + v2) = v3;
        v2 = v2 + 1;
    } while (a3 - 1 != v2);
    v1 = a1 + v2;
    *(uint8_t *)v1 = 0;
    return a1;
}
