#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d7cf30.h"
#include "unsorted/1425c2120.h"
#include "unsorted/1450ba4e0.h"

void sub_143d7cf30(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = *(uint32_u *)&g_1499f7164;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    if (v4 != 0) {
        v5 = ((int64_t)((v3 >= a2 ? a2 : v3) + v2 * a2) << 3) + *(uint64_u *)&g_1499f7168;
        v6 = 0;
        do {
            sub_1450ba4e0(*(uint64_u *)(v5 + v6));
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    return;
}
