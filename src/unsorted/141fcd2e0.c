#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcd2e0.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140c8c030.h"

int8_t sub_141fcd2e0(void)
{
    uint32_t v1;
    struct s_141fcd2e0_32 *v2;
    uint64_t v3, v4, v5;
    void *v6, *v7;
    uint8_t v8;

    v1 = *(uint32_u *)&g_1498f6ae4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498f6af0;
        v3 = v1 < 4 ? v1 : 4;
        v4 = sub_140b961d0(v2->f0x70_32);
        if (v4 == 0 || (int32_t)v2->f0x74_32 <= -1) {
            v5 = 0;
            v6 = (void *)v2 + 404;
            for (;;) {
                if (v3 - 1 == v5) {
                    v5 = v3;
                    break;
                }
                v4 = sub_140b961d0(*(uint32_u *)(v6 - 4));
                v7 = v6 + 288;
                v5 = v5 + 1;
                if (v4 == 0) {
                    v6 = v7;
                    continue;
                }
                if (*(int32_u *)v6 > -1) break;
                v6 = v7;
            }
            v8 = v5 < v3;
        } else {
            v8 = 1;
        }
    } else {
        v8 = 0;
    }
    return v8;
}
