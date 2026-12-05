#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea5720.h"
#include "unsorted/140d475f0.h"
#include "unsorted/1412dc480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454c85d0.h"

void sub_145ea5720(void)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5, v8, v9, v10;

    v1 = *(uint32_u *)&g_147129288;
    if (v1 == 0) {
        *(uint32_u *)&g_14712928c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147129290;
    v3 = v2 + 64;
    v4 = v2;
    for (;;) {
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b5;
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v6 - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 - 8) = 0;
            *(uint64_u *)v6 = 0;
            if (*(uint16_u *)(v6 - 14) != 0) {
                v9 = *(uint64_u *)(v6 - 24);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            if (*(uint16_u *)(v6 - 30) == 0) goto continue_b5;
            v10 = *(uint64_u *)(v6 - 40);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b5:
            v5 = v5 + 1;
            v6 = v6 + 64;
        } while (v5 != 16);
        v4 = v4 + 1040;
        if ((uint64_t)v4 == (uint64_t)v1 * 1040 + (uint64_t)v2) break;
        v3 = v3 + 1040;
    }
    *(uint32_u *)&g_14712928c = 0;
    return;
}
