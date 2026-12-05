#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145593400.h"
#include "unsorted/14014ede0.h"

uint64_t sub_145593400(void *a1, uint16_t a2, struct s_14014fd80_0 *a3, uint16_t a4)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;

    v1 = a4 - (uint32_t)a2;
    v2 = a1 + v1 * 24;
    v3 = v2 + 12;
    if (*(uint32_u *)v3 == 0) {
        v4 = v1 * 3;
    } else {
        v5 = 0;
        do {
            sub_14014fd80(a3, *(uint16_u *)(*(uint64_u *)(v2 + 16) + (v5 << 1)));
            v4 = *(uint32_u *)v3;
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    return v4;
}
