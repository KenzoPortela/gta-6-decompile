#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548f140.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1450141d0.h"

void sub_14548f140(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    struct s_14548f140_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        v3 = *(uint64_u *)v2->f0x0_64;
        if (v3 != (uint64_t)sub_1450141d0) {
            if (v3 == (uint64_t)sub_1450141d0) {
                v4 = sub_1450141d0(v2);
            } else {
                v4 = ((fn_t)v3)(v2);
            }
        } else {
            v4 = sub_1450141d0(v2);
        }
        if ((uint32_t)v4 == a3) {
            VCALL(v2, 3)(v2, a4);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
