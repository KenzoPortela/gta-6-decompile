#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c2e00.h"
#include "unsorted/1439c8950.h"

int8_t sub_1455c2e00(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14ab3cc7c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab3cc80;
        if (*(uint32_u *)v3 == a1) {
            v2 = 1;
        } else {
            v4 = 0;
            v5 = v3 + 24;
            for (;;) {
                if ((uint64_t)v1 - 1 == v4) {
                    v4 = v1;
                    break;
                }
                v4 = v4 + 1;
                if (*(uint32_u *)v5 == a1) break;
                v5 = v5 + 24;
            }
            v2 = v4 < v1;
        }
    }
    return v2;
}
