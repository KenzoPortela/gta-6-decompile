#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c12e50.h"

void *sub_141c12e50(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = 0;
    do {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 == 0) break;
        *(uint8_t *)(a1 + v1) = v2;
        v1 = v1 + 1;
    } while (a3 - 1 != v1);
    *(uint8_t *)(a1 + v1) = 0;
    return a1;
}
