#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edaef0.h"
#include "unsorted/141150440.h"

int8_t sub_145edaef0(struct s_1411505e0_0 *a1)
{
    uint64_t rdx;
    uint16_t v1, v4, v6;
    void *v2, *v5;
    uint32_t v3;

    if (*(uint16_u *)&g_14a95e6ca != 0xffff) {
        sub_1411505e0(a1);
        return 1;
    }
    v1 = *(uint16_u *)&g_14a95e6c8;
    *(uint16_u *)&g_14a95e6c8 = 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a95e6d0;
    v3 = (rdx & 0xffffffffffff0000) | v1;
    v4 = 0xffff;
    for (;;) {
        v5 = v2 + ((uint64_t)(uint16_t)v3 << 1);
        v6 = *(uint16_u *)v5;
        *(uint16_u *)v5 = v4;
        if (v6 != 0xffff) {
            v4 = v3;
            v3 = v6;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_14a95e6ca = v3;
    sub_1411505e0(a1);
    return 1;
}
