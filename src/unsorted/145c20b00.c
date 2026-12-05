#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c20b00.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/141e0fd40.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"

uint64_t sub_145c20b00(void *a1)
{
    struct s_145c20b00_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (struct s_145c20b00_32 *)sub_144f61f00(&local_1c);
    v2 = local_1c;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145c20b00_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x344_8;
    if (v3 == 7) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v4 = *(uint64_u *)a1;
    v5 = *(uint64_u *)&g_14abce178;
    local_18 = v4;
    if (v5 <= v4 && v5 + 0x1fffff >= v4) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_18 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_18 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v4 = local_18;
        }
    }
    v1 = (struct s_145c20b00_32 *)sub_145c20ba0(local_1c, v4);
    return (uint64_t)v1;
}

uint64_t sub_145c20ba0(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a2;
    if (v1 <= a2 && v1 + 0x1fffff >= a2) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return sub_141e0fd40(a1, &local_8);
}
