#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142069e00.h"
#include "unsorted/140074070.h"
#include "unsorted/140531240.h"
#include "unsorted/1416b6b50.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/145227370.h"
#include "unsorted/145315c50.h"

void sub_142069e00(struct s_142069e00_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    struct s_142069e00_33 *v6;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_145227370(v1) == 0) {
        if ((uint8_t)sub_145315c50(a1->f0x90_64) == 0) {
            return;
        }
    }
    v2 = (void *)a1 + 88;
    v3 = (void *)a1 + 136;
    v4 = 0;
    v5 = (void *)&g_14670ec90;
    do {
        if (((uint64_t)1551 >> (v4 & 0x3f)) & 1) {
            v6 = v3 + (int64_t)*(int32_u *)v5 * 40;
        } else {
            v6 = (struct s_142069e00_33 *)&g_14ab6c948;
        }
        if ((uint8_t)sub_145315c50(v6->f0x8_64) != 0) {
            sub_1416b6b50(v2, (uint32_t)v4, (a3 & 0xffffffffffffff00) | 1);
            a3 = __clobbered_r8;
        }
        v4 = v4 + 1;
        v5 = v5 + 4;
    } while (v4 != 18);
    return;
}
