#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8bc20.h"

float sub_143c8bc20(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = 0;
    for (;;) {
        v2 = a2 + (v1 << 3);
        if (*(uint32_u *)v2 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0.0f;
        }
    }
    return *(float_u *)(v2 + 4);
}
