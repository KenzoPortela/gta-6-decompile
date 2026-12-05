#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b1ff0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14277f5f0.h"
#include "unsorted/142780580.h"

void sub_1455b1ff0(void)
{
    struct s_1455b1ff0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_1492c7418;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_14277f850(v4 + v5 * v1->f0x8_32);
            v1 = *(ptr_u *)&g_1492c7418;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}
