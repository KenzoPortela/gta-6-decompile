#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142617e10.h"
#include "unsorted/1406c0e90.h"
#include "unsorted/141e70010.h"

void sub_142617e10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_147660be4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (*(uint8_t *)(g_147660c74 + v2) != 1) goto continue_142617e37;
        v3 = v2 + (uint64_t)g_147660c75;
        if (*(uint8_t *)v3 == 0 && (*(uint8_t *)(g_147660c5d + v2) & 2) != 0 && *(uint32_u *)(g_147660c20 + v2) == a2 && *(uint32_u *)(g_147660c24 + v2) == a3) {
            *(uint8_t *)v3 = 1;
            v4 = v2 + (uint64_t)g_147660be8;
            *(uint32_u *)(g_147660c70 + v2) = *(uint32_u *)v4;
            *(uint32_u *)v4 = a1;
            return;
        }
    continue_142617e37:
        v2 = v2 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v2);
    return;
}

void sub_142617e90(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_147660be4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (*(uint8_t *)(g_147660c74 + v2) != 1) goto continue_142617ebe;
        v3 = v2 + (uint64_t)g_147660be8;
        if (*(uint32_u *)v3 == a1) {
            *(uint8_t *)(g_147660c75 + v2) = 0;
            v4 = v2 + (uint64_t)g_147660c70;
            *(uint32_u *)v3 = *(uint32_u *)v4;
            *(uint32_u *)v4 = 0;
        }
    continue_142617ebe:
        v2 = v2 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v2);
    return;
}
