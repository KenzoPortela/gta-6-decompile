#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144551800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/145069f10.h"

void sub_144551800(struct s_144551800_0 *a1, struct s_144551800_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_1412b0f80_0 *v1;
    struct s_144551800_32 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_40[24];

    if (a2 != NULL) {
        v1 = (struct s_1412b0f80_0 *)sub_14506c3d0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144551800_32 *)sub_1412b0d00(v1, a2->f0x60_32);
            if (v2 != NULL) {
                v3 = v2->f0x4_64;
                v4 = a3 != 0 ? (uint32_t)0x117a36c3 : 0x98bab591;
                *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
                *(uint64_u *)local_40 = v3;
                *(uint32_u *)&local_40[8] = v4;
                *(uint32_u *)&local_40[12] = (uint32_t)(v3 >> 32);
                sub_1413280b0(local_40, (uint8_t)v4);
                sub_1412b28c0(v1, a2, local_40, 0, a4, 0, 0x3f800000, 0, 0);
            }
        }
    }
    return;
}
