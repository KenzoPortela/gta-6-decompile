#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145520130.h"
#include "unsorted/145ecd680.h"

void sub_145520130(uint32_t a1, void *a2)
{
    uint64_t v1, v4;
    struct s_145520130_32 *v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        v3 = (void *)v2->f0x0_64;
        v4 = *(uint64_u *)(v3 + 56);
        if (v4 != (uint64_t)class_14638d650__vf7) {
            if ((uint8_t)((fn_t)v4)(v2)   == 0) goto continue_b4;
            v3 = (void *)v2->f0x0_64;
        } else if (v2->f0x6e_8 != 1) goto continue_b4;
        ((fn_t)*(uint64_u *)(v3 + 48))(v2);
    continue_b4:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
