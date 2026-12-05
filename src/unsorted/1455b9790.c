#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b9790.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/143102ac0.h"

void sub_1455b9790(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_14a4a0454;
    v2 = (uint64_t)v1 << 2;
    v3 = v2 + (uint64_t)g_14a4a0458;
    if (v1 == 0) {
        v4 = (uint64_t)g_14a4a0458;
    } else {
        v4 = (uint64_t)g_14a4a0458;
        while (*(uint32_u *)v4 != a1) {
            if (v2 == 4) {
                v4 = v3;
                break;
            }
            v4 = v4 + 4;
            v2 = v2 - 4;
        }
    }
    if (v4 == v3 && v1 != *(uint32_u *)&g_14a4a0450) {
        *(uint32_u *)&g_14a4a0454 = v1 + 1;
        *(uint32_u *)v3 = a1;
    }
    return;
}
