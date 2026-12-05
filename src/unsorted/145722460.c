#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145722460.h"
#include "unsorted/140d72970.h"

void sub_145722460(uint32_t a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v4;
    uint128_t v3;
    uint128_t local_78;

    if (a2 != 0) {
        v1 = a7;
        v2 = a6;
        v3 = a5;
        v4 = a2 - 1;
        for (;;) {
            local_78 = *(uint128_t *)a3;
            if (sub_140d735a0(a1, &local_78, a4, v3, v2, v1, 0) == 0 || v4 == 0) {
                break;
            } else {
                v4 = v4 - 1;
            }
        }
    }
    return;
}
