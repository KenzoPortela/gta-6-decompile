#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bf640.h"

int8_t sub_1455bf640(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return 0;
    }
    if (*(uint32_u *)a2 != 0) {
        return 1;
    }
    v1 = a1;
    v2 = 0;
    for (;;) {
        if (v1 - 1 == v2) {
            v3 = v1;
            break;
        }
        v3 = v2 + 1;
        if (*(uint32_u *)(a2 + (v2 << 2) + 4) != 0) break;
        v2 = v3;
    }
    return v3 < v1;
}
