#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143182d00.h"
#include "unsorted/143169a00.h"
#include "unsorted/14316bec0.h"
#include "unsorted/144d9a260.h"

void sub_143182d00(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = *(uint16_u *)&g_1480047fa;
    v2 = *(ptr_u *)&g_1480047f0;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 18) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 112;
        } while ((uint64_t)v1 * 112 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1480047f0 = 0;
    *(uint32_u *)&g_1480047f8 = 0;
    *(uint8_t *)&g_1480047e8 = 1;
    return;
}
