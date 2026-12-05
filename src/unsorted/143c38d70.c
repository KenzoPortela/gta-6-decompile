#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c38d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140350170.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/14121cce0.h"

void sub_143c38d70(struct s_143c38d70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143c38d70_32 *v3;
    struct s_14121cce0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c38d70_32 *)sub_140350170(local_20);
    if (v3 != NULL) {
        v4 = (struct s_14121cce0_0 *)sub_1406e43d0(v3->f0x9c_32);
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 38, 1, 1, 1, 1, 5);
            v4 = (struct s_14121cce0_0 *)sub_1406e43d0(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        sub_14121cce0(v4, a2); return;
    }
    return;
}
