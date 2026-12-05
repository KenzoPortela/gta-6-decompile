#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e2ce0.h"
#include "unsorted/1437e2ba0.h"

uint64_t sub_1437e2ce0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1437e2ba0(a1, a2, a3);
    if (v1 != 0) {
        v2 = (*(uint8_t *)v1 >> 6) & 1;
        *(uint8_t *)a4 = v2;
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v1;
}
