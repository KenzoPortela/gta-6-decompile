#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fa330.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402ad250.h"

void sub_1456fa330(void *a1, struct s_1456fa330_1 *a2, struct s_1456fa330_2 *a3)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7;
    uint8_t local_31;

    if (a2 != NULL) {
        v1 = a2->f0x7c_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x80_64;
            v3 = 0;
            for (;;) {
                sub_1402191e0(a1 + 64, *(uint32_u *)(v2 + v3));
                v3 = v3 + 4;
                if ((uint64_t)v1 << 2 == v3) break;
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    v4 = a3->f0x7c_32;
    if (v4 != 0) {
        v5 = (void *)a3->f0x80_64;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v5 + v6);
            local_31 = 1;
            sub_140264ac0(a1 + 64, v7, &local_31, 0x8000);
            v6 = v6 + 4;
            if ((uint64_t)v4 << 2 == v6) break;
        }
    }
    return;
}
