#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da62d0.h"

uint64_t sub_144da62d0(void *a1, uint64_t a2)
{
    uint8_t v1, v2, v7;
    void *v3;
    uint64_t v4, v5, v6, v8;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)(a1 + 1);
    if (v1 + (uint32_t)v2 == 0) {
        __trap("bp");
    }
    v3 = a1 + 32;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v3 - 16);
        v6 = *(uint64_u *)v3 + v5;
        if (v5 > a2) {
            v7 = 0;
        } else {
            v7 = v6 > a2;
        }
        if (v7 != 0) {
            v8 = (uint64_t)a1 + 16 + (uint64_t)(uint32_t)v4 * 24;
            return *(uint64_u *)(v8 + 8) - *(uint64_u *)v8;
        }
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v1 + (uint64_t)v2 != v4);
    __trap("bp");
}
