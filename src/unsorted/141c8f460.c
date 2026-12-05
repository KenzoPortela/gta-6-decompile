#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8f460.h"

void *sub_141c8f460(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v5, v6;
    uint8_t v3, v4, v7;

    if (a3 == 0) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)strlen(a1);
    }
    v3 = *(uint8_t *)a2;
    v1 = a1 + v2;
    if (v3 == 0 || ~v2 + a3 == 0) {
        *(uint8_t *)v1 = 0;
        return a1;
    }
    v4 = v3;
    v5 = 0;
    for (;;) {
        *(uint8_t *)(v1 + v5) = v4;
        v6 = v5 + 1;
        v7 = *(uint8_t *)(a2 + v5 + 1);
        if (v7 == 0 || a3 - v2 - 2 == v5) {
            break;
        } else {
            v4 = v7;
            v5 = v6;
        }
    }
    v1 = v1 + v6;
    *(uint8_t *)v1 = 0;
    return a1;
}
