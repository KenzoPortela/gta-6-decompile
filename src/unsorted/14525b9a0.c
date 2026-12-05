#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525b9a0.h"
#include "unsorted/140134770.h"
#include "unsorted/145037ab0.h"

int32_t sub_14525b9a0(void)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8;
    bool v9;

    v1 = 0;
    do {
        v2 = sub_145037ab0();
        v3 = v1 + (uint64_t)g_14856f200;
        v4 = *(uint32_u *)v3;
        v5 = (uint32_t)v2 + 1;
        if (v4 == v5) {
            v6 = v4;
            goto continue_b4;
        }
        v7 = v4;
        for (;;) {
            if (v7 == 0) {
                v8 = *(uint32_u *)v3;
                v9 = v8 == 0;
                *(uint32_u *)v3 = v9 ? v5 : v8;
                if (-v8 == 0) {
                    v6 = v9 ? 0 : (uint64_t)v8;
                    break;
                }
            }
            pause();
            v7 = *(uint32_u *)v3;
        }
    continue_b4:
        v1 = v1 + 64;
    } while (v1 != 4096);
    return v6;
}
