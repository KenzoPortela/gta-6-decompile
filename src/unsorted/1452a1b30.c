#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a1b30.h"
#include "unsorted/14006add0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140487e50.h"

void sub_1452a1b30(uint32_t a1, void *a2, struct class_14652c990 *a3)
{
    uint64_t v1, v2;
    struct s_1452a1b30_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            sub_1452a1b80(v3->f0x7c_32, v3->f0x80_64, a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1452a1b80(uint32_t a1, void *a2, struct class_14652c990 *a3)
{
    uint64_t v1, v2, v4;
    struct s_1452a1b80_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = *(uint64_u *)(v3->f0x0_64 + 56);
        if (v4 != (uint64_t)class_14652bed0__vf7) {
            if (v4 != (uint64_t)class_14652bd10__vf7) {
                ((fn_t)v4)(v3, a3);
            } else {
                class_14652bd10__vf7((struct class_14652bd10 *)v3, a3);
            }
        } else {
            class_14652bed0__vf7((struct class_14652bed0 *)v3, a3);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}
