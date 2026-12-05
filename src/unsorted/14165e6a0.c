#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165e6a0.h"

int32_t sub_14165e6a0(void *a1, uint8_t a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;

    *(uint8_t *)(a1 + 11) = a2;
    if (a2 != 0) {
        v1 = a1 + 9;
        v2 = *(uint8_t *)v1;
        *(uint8_t *)v1 = v2 == 255 ? 1 : (v2 >= *(uint8_t *)(a1 + 8) ? 1 : (uint32_t)(uint8_t)(((rax & 0xffffffffffffff00) | v2) + 1));
        return sub_14165e6d0(a1);
    }
    return 0;
}

int8_t sub_14165e6d0(void *a1)
{
    uint8_t v1, v2, v3, v4;

    if (*(uint8_t *)(a1 + 11) == 1) {
        v1 = *(uint8_t *)(a1 + 8);
        v2 = *(uint8_t *)(a1 + 9);
        v3 = v1 < 2;
        if (((v2 == 0) | v3) == 0) {
            v4 = v2 % v1 == 0;
        } else {
            v4 = v3 & (v2 != 0);
        }
    } else {
        v4 = 0;
    }
    return v4;
}
