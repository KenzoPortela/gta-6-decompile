#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424320d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140ad6430.h"
#include "unsorted/1450caf90.h"

void sub_1424320d0(struct s_1450caf90_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14759493c;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (*(uint64_u *)(g_147594948 + v2) == (uint64_t)a1) {
                return;
            }
            v2 = v2 + 16;
        } while ((uint64_t)v1 << 4 != v2);
    }
    if (v1 != *(uint32_u *)&g_147594938) {
        v3 = (uint64_t)v1 << 4;
        *(uint32_u *)&g_14759493c = v1 + 1;
        v4 = v3 + (uint64_t)g_147594948;
        *(ptr_u *)v4 = a1;
        *(uint16_u *)(g_147594940 + v3) = (uint16_t)sub_1450caf90(a1, v4);
    }
    return;
}
