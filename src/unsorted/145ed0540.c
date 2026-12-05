#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed0540.h"
#include "unsorted/140001000.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/142f39b80.h"
#include "unsorted/1452e25d0.h"

void sub_145ed0540(struct s_145ed0540_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 32;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)a1 + v2;
        v4 = v3 + 136;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_1452e2b10(v5, *(uint16_u *)(v3 + 128));
        }
        *(uint64_u *)v4 = 0;
        v6 = v3 + 56;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_1452e2b10(v7, *(uint16_u *)(v3 + 48));
        }
        *(uint64_u *)v6 = 0;
        v8 = v3 + 40;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            sub_1452e2b10(v9, *(uint16_u *)(v3 + 32));
        }
        *(uint64_u *)v8 = 0;
        v10 = v3 + 24;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            sub_1452e2b10(v11, *(uint16_u *)(v3 + 16));
        }
        *(uint64_u *)v10 = 0;
        v2 = v2 + 272;
        if ((uint64_t)v1 * 272 == v2) break;
    }
    a1->f0x0_64 = 32;
    return;
}
