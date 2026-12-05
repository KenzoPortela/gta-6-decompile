#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c07d0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/143981e50.h"

void sub_1439c07d0(void)
{
    uint16_t v1, v6, v8, v10;
    uint32_t v2;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v1 = *(uint16_u *)&g_1499753b8;
    if (v1 == *(uint16_u *)&g_1499753bc) {
        v2 = 0;
        *(uint32_u *)&g_1490996ac = *(uint32_u *)&g_1490996ac - v2;
        return;
    }
    v3 = v1;
    v2 = 0;
    do {
        v4 = *(uint64_u *)&g_1499753a8 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = *(uint16_u *)&g_1499753be;
        v6 = *(uint16_u *)&g_1499753b8;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = *(uint16_u *)&g_1499753b8;
            v9 = v6 == v8;
            *(uint16_u *)&g_1499753b8 = v9 ? (uint16_t)v3 : v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
        v2 = v2 + 1;
    } while (*(uint16_u *)&g_1499753bc != (uint16_t)v3);
    *(uint32_u *)&g_1490996ac = *(uint32_u *)&g_1490996ac - v2;
    return;
}
