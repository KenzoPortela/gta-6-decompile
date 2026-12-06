#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423f4540.h"
#include "unsorted/1406ed210.h"

void sub_1423f4540(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_14854fe80;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 2896;
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_148528c27;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
            v3 = v3 + 2896;
        } while (v2 != v3);
    }
    return;
}
