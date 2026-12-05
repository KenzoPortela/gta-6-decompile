#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144531760.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1405db320.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1448624f0.h"

int32_t sub_144531760(struct class_146627820 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    struct s_144531760_32 *v4;
    uint32_t v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    local_10 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_10 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_10 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a3 = local_10;
        }
    }
    v4 = (struct s_144531760_32 *)sub_1448625d0((void *)a1 + 9744, 6, a3, a4);
    if (v4 == NULL) {
        v5 = 0xffffffff;
    } else {
        sub_140864100(v4, a2);
        v5 = v4->f0x14_32;
    }
    return v5;
}
