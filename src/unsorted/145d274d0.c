#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d274d0.h"
#include "unsorted/14063af30.h"
#include "unsorted/1455350b0.h"

void sub_145d274d0(struct s_145d274d0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)(v1 + v3) == (uint32_t)a2) {
                return;
            }
            v3 = v3 + 4;
            if ((uint64_t)v2 << 2 == v3) break;
        }
    }
    if (v2 == a1->f0x0_32) {
        sub_1455350b0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x4_32;
        a2 = (uint32_t)a2;
        v1 = (void *)a1->f0x8_64;
    } else {
        v4 = v2;
    }
    a1->f0x4_32 = (uint32_t)v4 + 1;
    *(uint32_u *)(v1 + (v4 << 2)) = a2;
    return;
}
