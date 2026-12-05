#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145024890.h"

int32_t sub_145024890(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t rbx;
    uint32_t v1, v3, v5;
    uint64_t v2;
    uint8_t v4;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = a3 & 0x3fffff;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a2 + (v2 << 3)) & 0x3fffff;
        v4 = v1 == v3;
        if (v3 == 0x3fffff) {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x3fffff);
            rsi = (rsi & 0xffffffffffffff00) | v4;
        } else {
            rsi = (rsi & 0xffffffffffffff00) | (v4 & (v1 != 0x3fffff));
            rbx = (uint32_t)rsi;
        }
        if ((uint8_t)rbx != 0) {
            v5 = v2;
            break;
        }
        v2 = v2 + 1;
        if ((uint32_t)a1 == v2) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5;
}
