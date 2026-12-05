#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f3f790.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1407625d0.h"
#include "unsorted/144e98dd0.h"

void sub_143f3f790(struct s_143f3f790_0 *a1)
{
    struct s_143f3f790_33 *v1;
    struct s_143f3f790_34 *v2;
    uint64_t v3;
    struct s_143f3f790_35 *v4;
    void *v5, *v7, *v8;
    uint32_t v6;

    if ((int32_t)a1->f0x4_32 < 274) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 2184);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143f3f790_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v1->f0x8_16 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1->f0x0_64 + (v3 << 3));
            v5 = (void *)v4->f0x10_64;
            if (((uint8_t)*(uint32_u *)v5 & 1) == 0) goto continue_b6;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 & 0xfffffffe;
            if (v6 & 1) {
                v4->f0x20_32 = v4->f0x20_32 - 1;
                sub_144e98dd0(v4, 0, 0);
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v1->f0x8_16);
        v2 = (struct s_143f3f790_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (void *)v2->f0x10_64;
    *(uint32_u *)v7 = *(uint32_u *)v7 | 1;
    sub_144e98dd0(v2, 0, 2);
    v8 = (void *)v2->f0x10_64;
    *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffe;
    return;
}
