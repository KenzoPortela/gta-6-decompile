#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a6ee0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140c69ed0.h"

void sub_1454a6ee0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    struct s_1454a6ee0_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        v3 = *(uint64_u *)(v2->f0x0_64 + 80);
        if (v3 != (uint64_t)class_14638d570__vf10) {
            ((fn_t)v3)(v2);
        } else {
            class_14638d570__vf10((struct class_14638d570 *)v2);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
