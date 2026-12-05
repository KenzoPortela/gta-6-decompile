#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f4000.h"

void *sub_1419f4000(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6;
    uint8_t v2, v4, v7;
    void *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (int32_t)strlen(a1);
    }
    v2 = *(uint8_t *)a2;
    v3 = a1 + v1;
    if (v2 == 0 || ~v1 + a3 == 0) {
        *(uint8_t *)v3 = 0;
        return a1;
    }
    v4 = v2;
    v5 = 0;
    for (;;) {
        *(uint8_t *)(v3 + v5) = v4;
        v6 = v5 + 1;
        v7 = *(uint8_t *)(a2 + v5 + 1);
        if (v7 == 0 || a3 - v1 - 2 == v5) {
            break;
        } else {
            v4 = v7;
            v5 = v6;
        }
    }
    v3 = v3 + v6;
    *(uint8_t *)v3 = 0;
    return a1;
}
