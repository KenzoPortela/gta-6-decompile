#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b0ea60.h"
#include "unsorted/144d9a260.h"

void sub_141b0ea60(struct s_141b0ea60_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v17;
    uint16_t v8;
    void *v9, *v11, *v12, *v14, *v16;

    a1->f0x18c_32 = 0;
    v1 = a1->f0x190_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x17c_32 = 0;
    v2 = a1->f0x180_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    if (a1->f0x11a_16 != 0) {
        v3 = a1->f0x110_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v4 = a1->f0x100_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v5 = a1->f0xf0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xea_16 != 0) {
        v6 = a1->f0xe0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xda_16 != 0) {
        v7 = a1->f0xd0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a1->f0xca_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0xc0_64;
    v10 = 0;
    do {
        v11 = v9 + v10;
        *(uint32_u *)(v11 + 44) = 0;
        v12 = v11 + 48;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)(v11 + 40) = 0;
        *(uint64_u *)v12 = 0;
        *(uint32_u *)(v11 + 28) = 0;
        v14 = v11 + 32;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)(v11 + 24) = 0;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(v11 + 12) = 0;
        v16 = v11 + 16;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)(v11 + 8) = 0;
        *(uint64_u *)v16 = 0;
        v10 = v10 + 64;
    } while ((uint32_t)v8 << 6 != v10);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
