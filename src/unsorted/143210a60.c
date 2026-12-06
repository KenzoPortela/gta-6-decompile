#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143210a60.h"
#include "unsorted/140001000.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

void sub_143210a60(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;

    v1 = *(ptr_u *)&g_149e38448;
    v2 = *(uint32_u *)&g_149e38444;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = v1 + v4;
            v6 = v5 + 16;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(v5 + 8));
            }
            *(uint64_u *)v6 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149e38448;
    }
    *(uint32_u *)&g_149e38444 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e38440 = 0;
    *(uint64_u *)&g_149e38448 = 0;
    return;
}
