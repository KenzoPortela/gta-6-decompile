#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d43980.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/144d9a260.h"

void sub_143d43980(struct s_143d43980_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v9, v11;
    void *v2, *v7, *v8;
    struct s_143d43980_32 *v10;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 3);
    v4 = sub_144d9c140(4, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 8);
                *(uint64_u *)v7 = *(uint64_u *)v8;
            }
            v6 = v6 + 12;
        } while ((v5 << 2) + (v5 << 3) != v6);
    }
    if (a3 != a2) {
        v9 = (v5 << 2) + (v5 << 3);
        v10 = (struct s_143d43980_32 *)(v4 + v9);
        v11 = v3 - v9;
        do {
            if (v10 != NULL) {
                v10->f0x0_64 = 0;
                v10->f0x8_16 = 0xffff;
            }
            v10 = (void *)v10 + 12;
            v11 = v11 - 12;
        } while (v11 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
