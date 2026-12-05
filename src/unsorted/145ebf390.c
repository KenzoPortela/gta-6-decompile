#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebf390.h"
#include "unsorted/1417c4a50.h"

void sub_145ebf390(uint16_t a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    uint32_t v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1;
    if (*(uint16_u *)(g_147bbb9e0 + (v1 << 1)) != a2) {
        return;
    }
    v2 = (uint64_t)((uint32_t)a1 >> 6) << 3;
    if (!((*(uint64_u *)(g_147bbbc00 + v2) >> (v1 & 0x3f)) & 1)) {
        return;
    }
    v3 = v2 + (uint64_t)g_147bbbc20;
    v4 = (uint64_t)1 << ((uint8_t)a1 & 0x3f);
    if ((*(uint64_u *)v3 & v4) != 0) {
        return;
    }
    v5 = 2048;
    do {
        v6 = *(uint64_u *)v3;
        v7 = *(uint64_u *)v3;
        *(uint64_u *)v3 = v6 == v7 ? v6 | v4 : v7;
        if (v6 == v7) {
            return;
        }
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
