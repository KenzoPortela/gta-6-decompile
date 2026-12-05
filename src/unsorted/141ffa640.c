#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffa640.h"
#include "unsorted/14063af30.h"
#include "unsorted/14522eca0.h"

int8_t sub_141ffa640(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    uint8_t v5;
    bool v6;

    v1 = (uint64_t)a1 * 40;
    if ((uint8_t)sub_14522f190(*(uint16_u *)(g_14a1e8a20 + v1)) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(g_14a1e8a34 + v1);
    if (v2 != 0) {
        v3 = *(ptr_u *)(g_14a1e8a38 + v1);
        v4 = 0;
        v5 = (uint64_t)v2 * 3;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v4) == a2;
            v5 = v6;
            if (v6) {
                return v5;
            }
            if ((uint64_t)v2 * 24 - 24 == v4) {
                return v5;
            }
            v4 = v4 + 24;
        }
    }
    return 0;
}
