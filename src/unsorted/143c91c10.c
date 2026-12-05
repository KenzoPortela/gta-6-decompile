#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c91c10.h"
#include "unsorted/143a402d0.h"

int32_t sub_143c91c10(struct s_143c91c10_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint8_t v2, v4;

    v1 = a1->f0x6ec8_32;
    v2 = a2 != 0;
    if (((v1 == a2) & v2) != 0) {
        v3 = v1;
    } else {
        v4 = v1 != a2;
        sub_143c91c50(a1, v2 & v4);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    a1->f0x6ec8_32 = a2;
    return v3;
}

void sub_143c91c50(void *a1, uint8_t a2)
{
    *(uint8_t *)(a1 + 0x6ecd) = a2;
    if (a2 != 0) {
        *(uint8_t *)(a1 + 0x6ecc) = 0;
    }
    return;
}
