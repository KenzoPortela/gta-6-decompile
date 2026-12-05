#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e508f0.h"
#include "unsorted/144d9a260.h"

void sub_143e508f0(struct s_143e508f0_0 *a1, uint32_t a2)
{
    struct s_143e508f0_0 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = a1;
    do {
        v2 = v1->f0x162_16;
        if (v2 == 0) goto continue_b9;
        v3 = (void *)v1->f0x158_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (*(uint16_u *)(v5 + 210) == 0) goto continue_b6;
            v6 = *(uint64_u *)(v5 + 200);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b6:
            v4 = v4 + 216;
        } while ((uint64_t)v2 * 216 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b9:
        v1 = (void *)v1 + 368;
    } while ((uint64_t)v1 != (uint64_t)a2 * 368 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
