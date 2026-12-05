#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d11b0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c6b570.h"

void sub_1432d11b0(struct s_1432d11b0_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v8, *v10;
    uint16_t v3;
    uint64_t v4, v7, v9, v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, 1024);
    if (v2 != NULL) {
        sub_145c6b570(v2);
        sub_145c6b570(v2 + 64);
        sub_145c6b570(v2 + 128);
        sub_145c6b570(v2 + 192);
        sub_145c6b570(v2 + 256);
        sub_145c6b570(v2 + 320);
        sub_145c6b570(v2 + 384);
        sub_145c6b570(v2 + 448);
        sub_145c6b570(v2 + 512);
        sub_145c6b570(v2 + 576);
        sub_145c6b570(v2 + 640);
        sub_145c6b570(v2 + 704);
        sub_145c6b570(v2 + 768);
        sub_145c6b570(v2 + 832);
        sub_145c6b570(v2 + 896);
        sub_145c6b570(v2 + 960);
    }
    v3 = a1->f0xa_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 36) = 0;
            v6 = v5 + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 32) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 20) = 0;
            v8 = v5 + 24;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 4) = 0;
            v10 = v5 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v10 = 0;
            v4 = v4 + 64;
        } while ((uint32_t)v3 << 6 != v4);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
