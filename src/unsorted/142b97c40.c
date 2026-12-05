#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b97c40.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1403e0240.h"
#include "unsorted/1403e0260.h"
#include "unsorted/1407fe850.h"

void sub_142b97c40(struct s_142b97c40_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    bool v5;

    if (a1 != NULL) {
        sub_1403e0260(a1);
        v1 = *(uint64_u *)&g_147c17708 + (uint32_t)((int64_t)((uint64_t)a1 - *(uint64_u *)&g_147c17710) / *(uint32_u *)&g_147c17720);
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
        v2 = (uint16_t)((int64_t)((uint64_t)a1 - *(uint64_u *)&g_147c17710) / *(uint32_u *)&g_147c17720);
        v3 = *(uint64_u *)&g_147c17718;
        for (;;) {
            a1->f0x0_32 = (uint16_t)v3;
            v4 = *(uint64_u *)&g_147c17718;
            v5 = v3 == v4;
            *(uint64_u *)&g_147c17718 = v5 ? ((v3 & 0xffffffff00000000) + 0x100000000) | (((uint32_t)(v3 + 0xffff0000) & 0xffff0000) | v2) : v4;
            if (v3 != v4) {
                v3 = v5 ? v3 : v4;
            } else {
                break;
            }
        }
    }
    return;
}
