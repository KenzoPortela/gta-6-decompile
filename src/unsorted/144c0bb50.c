#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0bb50.h"
#include "unsorted/1401175d0.h"
#include "unsorted/143162c20.h"
#include "unsorted/144bfd530.h"

uint64_t sub_144c0bb50(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint32_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    v1 = sub_143162eb0(&local_30, &local_28);
    if (local_30 == 0) {
        v2 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = 0;
        if (v2 == 0) {
            v3 = *(uint64_u *)&g_14abce1e8;
            v4 = (uint64_t)a1 - v3;
            v5 = (uint64_t)a1 < v3;
            if (((v4 > 0xffffff) | v5) != 0) {
                v1 = (v1 & 0xffffffffffffff00) | v5;
            } else {
                v1 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v1 + (v4 >> 9)) = 1;
            }
        }
    } else {
        v1 = sub_144bfd530(a1, &local_30);
    }
    return v1;
}
