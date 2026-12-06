#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d75490.h"
#include "unsorted/1407e1060.h"
#include "unsorted/143153db0.h"
#include "unsorted/144c9ddf0.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"

int8_t sub_143d75490(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_144fab4b0(0x100000);
    v1 = *(ptr_u *)&g_14ab43050;
    v2 = *(uint32_u *)&g_14ab4304c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_144c9ddf0(*(uint64_u *)(v1 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14ab4304c = 0;
    sub_144da28d0(0x100000);
    return 1;
}
