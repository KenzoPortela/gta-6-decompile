#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c29aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140350170.h"
#include "unsorted/1406e3d60.h"

void sub_143c29aa0(struct s_143c29aa0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143c29aa0_32 *v3;
    struct s_1406e5090_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c29aa0_32 *)sub_140350170(local_18);
        if (v3 != NULL) {
            v4 = (struct s_1406e5090_0 *)sub_1406e43d0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1406e5090(v4, a2, 1); return;
            }
        }
    }
    return;
}
