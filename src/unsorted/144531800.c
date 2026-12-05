#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144531800.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140194450.h"
#include "unsorted/1405db320.h"
#include "unsorted/14067b160.h"
#include "unsorted/1448624f0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

int32_t sub_144531800(struct class_146627820 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;
    struct s_144531800_32 *v5;
    uint32_t v6;
    void *v7;
    uint64_t local_40;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_140194450(sub_144ddb100(2), a2, local_38) == 0) {
        return 0xffffffff;
    }
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)&g_14abce178;
    local_40 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_40 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_40 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_40;
        }
    }
    v5 = (struct s_144531800_32 *)sub_1448625d0((void *)a1 + 9744, 7, v1, a4);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = *(ptr_u *)local_38;
        sub_14067b3e0(v5, (uint8_t)sub_144dd33e0(v7, *(uint64_u *)&local_38[8], 96, 2) != 0 ? (uint64_t)v7 : 0);
        v6 = v5->f0x14_32;
    }
    return v6;
}
