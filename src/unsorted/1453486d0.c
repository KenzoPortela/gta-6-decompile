#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453486d0.h"
#include "unsorted/140001000.h"
#include "unsorted/142d6cee0.h"

void *sub_1453486d0(struct s_1453486d0_0 *a1, uint32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    if (a1->f0x548c_32 != 1) {
        v1 = NULL;
    } else {
        v2 = a1->f0x5410_32;
        if (v2 <= 0) {
            return NULL;
        }
        v3 = 0;
        v4 = (uint32_t)(v2 - 1);
        for (;;) {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v1 = (void *)a1 + 16 + (uint64_t)v5 * 96;
            v6 = sub_142d6d1e0(*(uint32_u *)(v1 + 64), a2);
            if ((uint32_t)v6 == 0) break;
            if ((v6 >> 31) & 1) {
                v4 = v5 - 1;
            } else {
                v3 = v5 + 1;
            }
            if ((int32_t)v3 > (int32_t)v4) {
                return NULL;
            }
        }
    }
    return v1;
}
