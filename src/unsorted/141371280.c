#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141371280.h"
#include "unsorted/141223540.h"
#include "unsorted/1412dd070.h"

int8_t sub_141371280(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v3, v5;
    uint16_t v2;
    void *v4;
    uint8_t v6;

    if (a1 == a2) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (uint64_t)a1 * 40;
    v2 = *(uint16_u *)(g_149e39868 + v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = v1 + (uint64_t)g_149e39860;
        v4 = *(ptr_u *)v3;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v4 + (v5 << 3)) == a2;
            v3 = (v3 & 0xffffffffffffff00) | v6;
            if ((((uint64_t)v2 - 1 == v5) | v6) != 1) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return v3;
}
