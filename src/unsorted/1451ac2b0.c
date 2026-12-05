#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ac2b0.h"
#include "unsorted/140037af0.h"
#include "unsorted/144e3afd0.h"

void sub_1451ac2b0(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v4;
    bool v3;

    if (a2 > 3) {
        return;
    }
    if ((*(uint32_u *)a1 & 0x1fffffff) == 0) {
        return;
    }
    if (*(uint64_u *)&g_1498cc2c8 != 0) {
        do {
            v1 = *(uint32_u *)a1;
            v2 = *(uint32_u *)a1;
            v3 = v1 == v2;
            *(uint32_u *)a1 = v3 ? (v1 & 0x1fffffff) | ((uint32_t)a2 << 29) : v2;
        } while (v1 != (uint32_t)(v3 ? (uint64_t)v1 : (uint64_t)v2));
        v4 = *(uint32_u *)a1 & 0x1fffffff;
        sub_144e3afd0(v4 != 0 ? ((uint64_t)(v4 - 1) << 4) + *(uint64_u *)&g_1498cc2c8 : 0, (uint8_t)(v1 >> 29), a2); return;
    }
    return;
}
