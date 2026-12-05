#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143fb4d30.h"
#include "unsorted/1407e1060.h"
#include "unsorted/143153db0.h"
#include "unsorted/144c9e950.h"
#include "unsorted/144c9e990.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"

int8_t sub_143fb4d30(void)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    sub_144fab4b0(0x100000);
    v1 = *(ptr_u *)&g_14ab43ba8;
    v2 = *(uint32_u *)&g_14ab43ba4;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_144c9e950(*(uint64_u *)(v1 + v3));
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    *(uint32_u *)&g_14ab43ba4 = 0;
    v4 = *(ptr_u *)&g_14ab43bc8;
    v5 = *(uint32_u *)&g_14ab43bc4;
    if (v5 != 0) {
        v6 = 0;
        do {
            sub_144c9e990(*(uint64_u *)(v4 + v6));
            v6 = v6 + 8;
        } while ((uint64_t)v5 << 3 != v6);
    }
    *(uint32_u *)&g_14ab43bc4 = 0;
    sub_144da28d0(0x100000);
    return 1;
}
