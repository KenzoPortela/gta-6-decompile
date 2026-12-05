#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f72ad0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/142f71e10.h"
#include "unsorted/142f72b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145aa0220.h"

void sub_142f72ad0(uint32_t a1, uint32_t a2, struct s_145aa0220_1 *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    sub_145aa0220(local_30, a3);
    sub_142f71e10(a1, a2, local_30, sub_142f72b60);
    v1 = *(ptr_u *)&local_30[8];
    v2 = *(uint32_u *)&local_30[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + v3 + 96);
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 15 + v3) & 0xfffffffffffffff0);
            }
            v3 = v3 + 104;
        } while ((uint64_t)v2 * 104 != v3);
        v1 = *(ptr_u *)&local_30[8];
    }
    *(uint32_u *)&local_30[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
