#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f4540.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1433f45c0.h"

void sub_1433f4540(struct s_1433f45c0_0 *a1, struct s_1433f4540_1 *a2, uint16_t a3, uint32_t a4)
{
    struct s_1433f4540_32 *v1;
    uint32_t v2, v3;
    struct s_1433f4540_33 *v4;
    int32_t v5;
    void *v6;
    uint64_t v7;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a2->f0x4c_16;
    v3 = v1->f0xc_32;
    if (v2 < v3 || v3 + v1->f0x9c_32 <= v2) {
        sub_1433f45c0(a1, a2, 0, a4); return;
    }
    v4 = *(ptr_u *)(v1->f0xa0_64 + ((uint64_t)(v2 - v3) << 3));
    v5 = v4->f0xc_32;
    if (v5 < 1) {
        sub_1433f45c0(a1, a2, 0xffffffff, a4); return;
    }
    v6 = (void *)(v4->f0x10_64 + 12);
    v7 = 0;
    while (*(uint16_u *)v6 != a3) {
        v7 = v7 + 1;
        if ((uint64_t)v5 == v7) {
            sub_1433f45c0(a1, a2, 0xffffffff, a4); return;
        }
        v6 = v6 + 24;
    }
    sub_1433f45c0(a1, a2, (uint32_t)v7, a4); return;
}
