#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141956af0.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/145121fa0.h"
#include "unsorted/145647140.h"

void sub_141956af0(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint16_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v5;
    uint8_t v6;
    uint8_t local_58[8];
    uint8_t local_50[64];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    v1 = *(uint16_u *)&g_1492dd2c0;
    __chkstk();
    v2 = (uint64_t)local_58 - ((uint32_t)((uint64_t)v1 * 12 + 15) & 0xfffffff0);
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1492dd2b8;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            v6 = *(uint8_t *)(((char *)(v5)) + 8);
            if (v6 <= 6) {
                *(uint8_t *)(v2 + v4 + 8) = v6;
            }
            v7 = v2 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v5;
            *(uint32_u *)(v7 + 4) = *(uint32_u *)(((char *)(v5)) + 4);
            v4 = v4 + 12;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v4);
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_50))->ctor_2(v1, ((void *)(v2)), 1);
    sub_144db8f30(((struct class_14667a880 *)(local_50)), ((struct s_140075a70_38 *)(&g_149e39bb8)));
    return;
}
