#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143166810.h"
#include "unsorted/1407e1060.h"
#include "unsorted/1414235d0.h"
#include "unsorted/143153db0.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"

int8_t sub_143166810(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_144fab4b0(0x100000);
    v1 = *(ptr_u *)&g_14ab56468;
    v2 = *(uint32_u *)&g_14ab56464;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_1414235d0(*(uint64_u *)(v1 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14ab56464 = 0;
    sub_144da28d0(0x100000);
    return 1;
}
