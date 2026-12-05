#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f652b0.h"
#include "unsorted/144d9a260.h"

void sub_141f652b0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a1 + v1 + 160);
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 15 + v1) & 0xfffffffffffffff0);
        }
        v1 = v1 + 168;
    } while ((uint64_t)a2 * 168 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
