#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e95f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1407a9650.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145812650.h"

void sub_143e95f80(struct s_143e95f80_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_143e95f80_32 *v3;
    struct s_1407a9710_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143e95f80_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_145812650(v3, a2);
            v4 = (struct s_1407a9710_0 *)sub_144e59150(v3->f0x9c_32);
            v5 = sub_144ef62d0(v4, 0);
            sub_1407a9710(v4, 128, (uint8_t)v5); return;
        }
    }
    return;
}
