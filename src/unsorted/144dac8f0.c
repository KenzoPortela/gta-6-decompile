#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dac8f0.h"

void *sub_144dac8f0(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4;

    if (a3 == 1) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    v2 = 0;
    v1 = a1;
    do {
        v3 = *(ptr_u *)a2;
        if (v3 == NULL) {
            *(uint8_t *)v1 = 0;
            return a1;
        }
        v4 = *(uint8_t *)(v3 + v2);
        if (v4 == 0) break;
        *(uint8_t *)(a1 + v2) = v4;
        v2 = v2 + 1;
        v1 = v1 + 1;
    } while (a3 - 1 != v2);
    v1 = a1 + v2;
    *(uint8_t *)v1 = 0;
    return a1;
}
