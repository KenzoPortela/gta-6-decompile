#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c04f0.h"
#include "unsorted/140b8d6d0.h"

int8_t sub_1441c04f0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    bool v4;

    v1 = *(uint32_u *)&g_14a94aca4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a94aca8;
    v3 = 0;
    for (;;) {
        v4 = *(uint8_t *)*(uint64_u *)(v2 + v3) != 11;
        if (v4) break;
        if (((uint64_t)v1 << 3) - 8 != v3) {
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return v4;
}
