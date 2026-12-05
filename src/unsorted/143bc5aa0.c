#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bc5aa0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1411a5670.h"
#include "unsorted/143bb9670.h"
#include "unsorted/143bcd790.h"

void sub_143bc5aa0(uint64_t a1, struct s_143bc5aa0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bc5aa0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bc5aa0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = (void *)v1 + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bcd910(a1, a2, a3, local_250, a4);
        } else {
            sub_143bb9670(local_140, 1, v4);
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bcd890(a1, a2, a3, local_250, a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bcd810(a1, a2, a3, local_250, a4);
    } else {
        sub_143bb9670(local_140, 1, v4);
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bcd790(a1, a2, a3, local_250, a4);
    }
    return;
}
