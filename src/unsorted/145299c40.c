#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145299c40.h"

void *sub_145299c40(uint64_t a1, void *a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v7;
    uint32_t v6;

    if ((uint32_t)a1 == 0) {
        v1 = a2;
        v2 = 1;
    } else {
        v3 = (uint32_t)a1;
        v4 = ror64(a3, 32);
        v1 = a2;
        v5 = (v3 << 3) + (v3 << 4);
        do {
            v6 = *(uint32_u *)v1;
            v7 = ((uint64_t)v6 << 32) | *(uint32_u *)(v1 + 4);
            v2 = v7 != v4;
            if (v7 == v4) {
                return (void *)(v2 == 0 ? (v1 == NULL ? (uint64_t)v1 : (uint64_t)v1 + 8) : 0);
            }
            v1 = v1 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
        v1 = a2 + v3 * 24;
    }
    return (void *)(v2 == 0 ? (v1 == NULL ? (uint64_t)v1 : (uint64_t)v1 + 8) : 0);
}
