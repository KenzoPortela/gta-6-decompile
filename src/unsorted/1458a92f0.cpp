#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a92f0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/142449060.h"
#include "unsorted/144088cc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/1458a93b0.h"

struct class_1465a2e30 *sub_1458a92f0(void)
{
    uint64_t v1, v2, v5;
    struct class_1465a2e30 *v3;
    uint32_t v4;
    int64_t v6;
    void *v7, *v8;

    if (*(uint8_t *)&g_149e4ff30 == 1) {
        v1 = *(uint64_u *)&g_149e4ff20;
        v2 = (v1 + 7) & 0xfffffffffffffff8;
        if (v2 + 72 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v3 = (struct class_1465a2e30 *)(v2 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v4 = *(uint32_u *)&g_149e4ff10;
        v5 = v2 - v1 + 72;
        if (v4 != *(uint32_u *)&g_149e4ff14) {
            v6 = v4;
        } else {
            sub_142449060(v4 + 16, v4);
            v6 = *(uint32_u *)&g_149e4ff10;
        }
        v7 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v6 + 1;
        v8 = ((char *)(v7)) + (uint64_t)(uint32_t)v6 * 24;
        *(ptr_u *)v8 = v3;
        *(uint64_u *)(((char *)(v8)) + 8) = v5;
        *(uint8_t *)(((char *)(v8)) + 16) = 1;
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v5;
    } else {
        v3 = (struct class_1465a2e30 *)sub_144d9c140(8, 72);
    }
    if (v3 != NULL) {
        ((struct class_1465a2e30 *)(v3))->ctor_2();
    }
    return v3;
}
