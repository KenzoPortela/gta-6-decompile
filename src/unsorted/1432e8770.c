#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e8770.h"
#include "unsorted/1432c0ca0.h"

int8_t sub_1432e8770(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    bool v4;

    v1 = *(uint32_u *)&g_14a4a03c4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4a03c8;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(*(uint64_u *)(v2 + v3) + 32) == a1;
        if (v4) break;
        if (((uint64_t)v1 << 4) - 16 != v3) {
            v3 = v3 + 16;
        } else {
            break;
        }
    }
    return v4;
}
