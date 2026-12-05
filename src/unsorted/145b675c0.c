#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b675c0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/141d82f00.h"

void sub_145b675c0(uint64_t a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a1;
    if (v1 <= a1 && v1 + 0x1fffff >= a1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    sub_141d82f00(&local_8);
    return;
}
