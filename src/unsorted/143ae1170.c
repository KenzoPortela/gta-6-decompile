#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae1170.h"
#include "unsorted/1400189b0.h"
#include "unsorted/142075b30.h"
#include "unsorted/144d9a260.h"

void sub_143ae1170(void)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint32_t v2, v9;
    uint64_t v5;
    struct s_143ae1170_32 *v8;

    v1 = *(ptr_u *)&g_1492510c0;
    v2 = *(uint32_u *)&g_1492510b8;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                v8 = *(ptr_u *)v6;
                if (v8 == NULL) goto continue_b7;
                v9 = v8->f0x10_32;
                v8->f0x10_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            continue_b7:
                v5 = v5 + 1;
                v6 = v6 + 16;
            } while (v5 != 16);
            v4 = v4 + 272;
            v3 = v3 + 272;
        } while ((uint64_t)v4 != (uint64_t)v2 * 272 + (uint64_t)v1);
        v1 = *(ptr_u *)&g_1492510c0;
    }
    *(uint32_u *)&g_1492510bc = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492510b8 = 0;
    *(uint64_u *)&g_1492510c0 = 0;
    return;
}
