#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cfc8a0.h"
#include "unsorted/140358c00.h"
#include "unsorted/141cd3390.h"

void sub_141cfc8a0(void *a1, uint32_t a2)
{
    int32_t v1;
    struct s_141cfc8a0_32 *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1476514c0;
    if (v1 < 1) {
        return;
    }
    if (*(uint64_u *)&g_1476513c0 == (uint64_t)a1) {
        v2 = (struct s_141cfc8a0_32 *)&g_1476513c0;
    } else {
        v3 = v1;
        v4 = (struct s_141cfc8a0_32 *)&g_1476513c0;
        for (;;) {
            if (v3 == 1) {
                return;
            }
            if (v4->f0x10_64 != (uint64_t)a1) {
                v3 = v3 - 1;
                v4 = (void *)v4 + 16;
            } else {
                break;
            }
        }
        v2 = (void *)v4 + 16;
    }
    v2->f0x8_32 = a2;
    return;
}
