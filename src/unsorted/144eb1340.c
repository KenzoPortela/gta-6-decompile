#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb1340.h"
#include "unsorted/140013900.h"
#include "unsorted/1400699b0.h"
#include "unsorted/140069cd0.h"
#include "unsorted/1425d7e50.h"

void sub_144eb1340(struct s_144eb1340_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v7, v13;
    uint32_t v3, v4, v5, v12;
    struct s_144eb1340_32 *v8;
    uint16_t v9, v10, v11;

    if (a3 <= a2) {
        return;
    }
    v1 = ((int64_t)(int32_t)a1->f0x184_32 << 4) + (uint64_t)g_148563b90;
    v2 = ((uint64_t)a2 << 4) | 0xc;
    v3 = a3 - a2;
    do {
        v4 = a1->f0x188_32;
        v5 = a1->f0x180_32;
        v6 = a1->f0x150_64;
        v7 = *(uint64_u *)v1 + v2;
        v8 = *(ptr_u *)(v7 - 12);
        v9 = *(uint16_u *)v7;
        v10 = *(uint16_u *)(v7 - 2);
        v11 = *(uint16_u *)(v7 - 4);
        v12 = a1->f0x184_32;
        v13 = *(uint64_u *)(v8->f0x0_64 + 408);
        if (v13 == (uint64_t)class_14646d6d0__vf51) {
            ((void (*)(FD_ANYARGS))class_14646d6d0__vf51)((struct class_14646d6d0 *)v8, a1, v6, v5, v12, v11, v4, v10, v9);
        } else if (v13 != (uint64_t)class_14646dd30__vf51) {
            ((fn_t)v13)(v8, a1, v6, v5, v12, v11, v4, v10, v9);
        } else {
            ((void (*)(FD_ANYARGS))class_14646dd30__vf51)((struct class_14646dd30 *)v8, a1, v6, v5, v12, v11, v4, v10, v9);
        }
        v2 = v2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
