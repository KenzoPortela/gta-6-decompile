#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d3ec0.h"

void sub_1455d3ec0(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    if (a3 >= 1) {
        v1 = 0;
        v2 = a1 + 8;
        do {
            v3 = a2 + v1;
            *(uint32_u *)(v2 - 8) = *(uint32_u *)v3;
            *(uint32_u *)(v2 - 4) = *(uint32_u *)(v3 + 4);
            v1 = v1 + 16;
            *(uint32_u *)v2 = *(uint32_u *)(v3 + 8);
            v2 = v2 + 12;
        } while ((uint64_t)(uint32_t)a3 << 4 != v1);
    }
    return;
}
