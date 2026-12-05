#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b6c50.h"
#include "unsorted/1416c45e0.h"

double sub_1457b6c50(struct s_1457b6c50_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v7;
    void *v3, *v6;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x170_64;
        v2 = 0;
        v4 = 0;
        do {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(v3 + v4 + 144)));
            v4 = v4 + 608;
        } while ((uint64_t)v1 * 608 != v4);
    }
    v5 = a1->f0x17c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x180_64;
        v7 = 0;
        for (;;) {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(v6 + v7 + 144)));
            v7 = v7 + 352;
            if ((uint64_t)v5 * 352 == v7) break;
        }
    }
    return as_f64(v2);
}
