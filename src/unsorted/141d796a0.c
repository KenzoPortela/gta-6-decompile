#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d796a0.h"
#include "unsorted/140a36880.h"

void *sub_141d796a0(uint32_t a1)
{
    uint32_t v1, v3, v6, v9;
    uint64_t v2, v4, v5, v8;
    uint8_t v7;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_149e407a8;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_149e407b0;
        v5 = v3 & a1;
        v2 = v4 + v5 * 56;
        v6 = *(uint32_u *)v2;
        if (((v6 == a1) | (v6 == 0)) != 0) {
            v7 = v6 != 0;
        } else {
            do {
                v5 = ((uint32_t)((v5 * 56 + (v4 + 56) - v4) >> 3) * 0xb6db6db7) & v3;
                v8 = v5 * 56;
                v2 = v4 + v8;
                v9 = *(uint32_u *)v2;
                v7 = v9 != 0;
                if (v9 == 0) {
                    if (v7 != 0) {
                        return (void *)(v2 == 0 ? v2 : v2 + 8);
                    }
                    v2 = 0;
                    return (void *)(v2 == 0 ? v2 : v2 + 8);
                }
            } while (v9 != a1);
        }
        if (v7 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return NULL;
}
