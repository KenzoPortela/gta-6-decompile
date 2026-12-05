#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b4180.h"

void *sub_1455b4180(void *a1, void *a2)
{
    uint64_t r9;
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;

    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 == 0) break;
        v3 = v2 == 92 ? 47 : (uint32_t)v2;
        *(uint8_t *)(a1 + v1) = (uint8_t)(((r9 & 0xffffffffffffff00) | v2) - 65) > 25 ? v3 : (uint32_t)(v2 | 0x20);
        v4 = v1 + 1;
        if (v1 == 254) {
            v1 = v4;
            break;
        }
        v1 = v4;
        r9 = v3;
    }
    *(uint8_t *)(a1 + v1) = 0;
    return a1;
}
