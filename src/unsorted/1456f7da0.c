#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f7da0.h"
#include "unsorted/1405d7f00.h"
#include "unsorted/140c42200.h"
#include "unsorted/144d9a260.h"

void sub_1456f7da0(void)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5, v8;

    v1 = *(uint32_u *)&g_14a4acab0;
    if (v1 == 0) {
        *(uint32_u *)&g_14a4acab4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a4acab8;
    v3 = v2 + 264;
    v4 = v2;
    for (;;) {
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v6 - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 - 8) = 0;
            *(uint64_u *)v6 = 0;
            *(uint64_u *)(v6 - 216) = 8;
        continue_b8:
            v5 = v5 + 1;
            v6 = v6 + 288;
        } while (v5 != 16);
        v4 = v4 + 4624;
        if ((uint64_t)v4 == (uint64_t)v1 * 4624 + (uint64_t)v2) break;
        v3 = v3 + 4624;
    }
    *(uint32_u *)&g_14a4acab4 = 0;
    return;
}
